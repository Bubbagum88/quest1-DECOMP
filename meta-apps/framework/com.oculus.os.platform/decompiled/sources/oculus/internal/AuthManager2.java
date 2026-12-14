package oculus.internal;

import android.content.BroadcastReceiver;
import android.content.ComponentName;
import android.content.Context;
import android.content.IntentFilter;
import android.content.ServiceConnection;
import android.os.Bundle;
import android.os.IBinder;
import android.os.Looper;
import android.os.RemoteException;
import android.text.TextUtils;
import android.util.Log;
import com.oculus.aidl.IAuthService2;
import com.oculus.aidl.IAuthenticationCallback;
import java.util.HashMap;
import java.util.Map;
import java.util.concurrent.CompletableFuture;
import java.util.concurrent.CountDownLatch;
import java.util.concurrent.TimeUnit;
import java.util.function.Function;

/* loaded from: classes.dex */
public class AuthManager2 {
    private static final String ACTION_ACCESS_TOKEN_CHANGED = "com.oculus.horizon.ACCESS_TOKEN_CHANGED";
    private static final String ACTION_DSAT_ACCESS_TOKEN_CHANGED = "com.oculus.horizon.DEVICE_SCOPED_ACCESS_TOKEN_CHANGED";
    private static final boolean DEBUG = false;
    private static final String EXTRA_ACCESS_TOKEN = "access_token";
    private static final String EXTRA_USER_ID = "user_id";
    private static Long HORIZON_APP_ID = new Long(826037204154824L);
    private static final String HORIZON_AUTH_PERMISSION = "com.oculus.horizon.auth";
    private static final String TAG = "AuthManager2";
    private static AuthManager2 sInstance;
    private final Context mApplicationContext;
    Map<Long, Credentials> mCachedCredentials;
    Map<Long, Credentials> mCachedDeviceScopedCredentials;

    public static class Credentials {
        public final String accessToken;
        public final boolean deviceScoped;
        public final String userId;

        Credentials(String str, String str2, boolean z) {
            this.accessToken = str;
            this.userId = str2;
            this.deviceScoped = z;
        }

        public String getAccessToken() {
            return this.accessToken;
        }

        public String getUserId() {
            return this.userId;
        }
    }

    class BlockingAuthServiceConnection implements ServiceConnection {
        IAuthService2 authService;
        CountDownLatch connection = new CountDownLatch(1);

        public BlockingAuthServiceConnection() {
            android.content.Intent intent = new android.content.Intent();
            intent.setComponent(new ComponentName(Constants.HORIZON_PACKAGE, "com.oculus.auth.service.AuthService2"));
            AuthManager2.this.mApplicationContext.bindService(intent, this, 1);
        }

        @Override // android.content.ServiceConnection
        public void onServiceConnected(ComponentName componentName, IBinder iBinder) {
            this.authService = IAuthService2.Stub.asInterface(iBinder);
            this.connection.countDown();
        }

        @Override // android.content.ServiceConnection
        public void onServiceDisconnected(ComponentName componentName) {
            this.authService = null;
            this.connection.countDown();
        }

        public <T> T connectAndRun(Function<IAuthService2, T> function) {
            if (Thread.currentThread() == Looper.getMainLooper().getThread()) {
                throw new IllegalStateException("Cannot call blocking auth function from main looper.");
            }
            try {
                if (this.authService == null) {
                    Log.d(AuthManager2.TAG, "authService was null, awaiting connection");
                    this.connection.await(5L, TimeUnit.SECONDS);
                }
                if (this.authService == null) {
                    Log.d(AuthManager2.TAG, "authService still null");
                }
            } catch (InterruptedException e) {
                Thread.currentThread().interrupt();
            }
            try {
                return this.authService != null ? function.apply(this.authService) : null;
            } catch (Exception e2) {
                Log.e(AuthManager2.TAG, "Exception in connection to Authentication service", e2);
                return null;
            } finally {
                AuthManager2.this.mApplicationContext.unbindService(this);
                this.authService = null;
            }
        }
    }

    private class CachingAuthenticationFetcher extends IAuthenticationCallback.Stub {
        private final Long mAppId;
        private final CompletableFuture<Credentials> mFuture;
        private final boolean mIsDeviceScoped;
        private final ServiceConnection mServiceConnection;

        private CachingAuthenticationFetcher(final Long l, boolean z, final boolean z2) {
            this.mFuture = new CompletableFuture<>();
            this.mAppId = l;
            this.mIsDeviceScoped = z;
            this.mServiceConnection = new ServiceConnection() { // from class: oculus.internal.AuthManager2.CachingAuthenticationFetcher.1
                @Override // android.content.ServiceConnection
                public void onServiceConnected(ComponentName componentName, IBinder iBinder) {
                    IAuthService2 asInterface = IAuthService2.Stub.asInterface(iBinder);
                    try {
                        if (CachingAuthenticationFetcher.this.mIsDeviceScoped) {
                            asInterface.fetchDeviceScopedCredentials(AuthManager2.this.mApplicationContext.getPackageName(), CachingAuthenticationFetcher.this.mAppId.longValue(), z2, CachingAuthenticationFetcher.this);
                        } else {
                            asInterface.fetchCredentials(AuthManager2.this.mApplicationContext.getPackageName(), l.longValue(), z2, CachingAuthenticationFetcher.this);
                        }
                    } catch (RemoteException e) {
                        CachingAuthenticationFetcher.this.mFuture.completeExceptionally(e);
                    }
                }

                @Override // android.content.ServiceConnection
                public void onServiceDisconnected(ComponentName componentName) {
                    CachingAuthenticationFetcher.this.mFuture.completeExceptionally(new RuntimeException("Service disconnected"));
                }
            };
        }

        @Override // com.oculus.aidl.IAuthenticationCallback
        public void onSuccess(Bundle bundle) {
            Credentials credentials = new Credentials(bundle.getString(AuthManager2.EXTRA_ACCESS_TOKEN), bundle.getString("user_id"), this.mIsDeviceScoped);
            if (this.mIsDeviceScoped) {
                AuthManager2.this.mCachedDeviceScopedCredentials.put(this.mAppId, credentials);
            } else {
                AuthManager2.this.mCachedCredentials.put(this.mAppId, credentials);
            }
            this.mFuture.complete(credentials);
            AuthManager2.this.mApplicationContext.unbindService(this.mServiceConnection);
        }

        @Override // com.oculus.aidl.IAuthenticationCallback
        public void onFailure(int i, Bundle bundle) {
            this.mFuture.completeExceptionally(new RuntimeException(String.format("Failed to authenticate with error code: %d", Integer.valueOf(i))));
            AuthManager2.this.mApplicationContext.unbindService(this.mServiceConnection);
        }
    }

    private CompletableFuture<Credentials> internalFetchCredentials(long j, boolean z, boolean z2) {
        CachingAuthenticationFetcher cachingAuthenticationFetcher = new CachingAuthenticationFetcher(Long.valueOf(j), z, z2);
        android.content.Intent intent = new android.content.Intent();
        intent.setComponent(new ComponentName(Constants.HORIZON_PACKAGE, "com.oculus.auth.service.AuthService2"));
        if (this.mApplicationContext.bindService(intent, cachingAuthenticationFetcher.mServiceConnection, 1)) {
            return cachingAuthenticationFetcher.mFuture;
        }
        throw new SecurityException("Unable to bind to service");
    }

    private AuthManager2(Context context) {
        if (context == null) {
            throw new RuntimeException("context cannot be null");
        }
        this.mApplicationContext = context.getApplicationContext();
        this.mCachedCredentials = new HashMap();
        this.mCachedDeviceScopedCredentials = new HashMap();
        IntentFilter intentFilter = new IntentFilter();
        intentFilter.addAction(ACTION_ACCESS_TOKEN_CHANGED);
        intentFilter.addAction(ACTION_DSAT_ACCESS_TOKEN_CHANGED);
        this.mApplicationContext.registerReceiver(new BroadcastReceiver() { // from class: oculus.internal.AuthManager2.1
            @Override // android.content.BroadcastReceiver
            public void onReceive(Context context2, android.content.Intent intent) {
                if (intent != null) {
                    synchronized (AuthManager2.sInstance) {
                        String action = intent.getAction();
                        if (TextUtils.equals(AuthManager2.ACTION_ACCESS_TOKEN_CHANGED, action)) {
                            AuthManager2.this.mCachedCredentials.clear();
                        } else if (TextUtils.equals(AuthManager2.ACTION_DSAT_ACCESS_TOKEN_CHANGED, action)) {
                            AuthManager2.this.mCachedDeviceScopedCredentials.clear();
                        }
                    }
                }
            }
        }, intentFilter, HORIZON_AUTH_PERMISSION, null);
    }

    public static synchronized AuthManager2 getInstance(Context context) {
        AuthManager2 authManager2;
        synchronized (AuthManager2.class) {
            if (sInstance == null) {
                sInstance = new AuthManager2(context);
            }
            authManager2 = sInstance;
        }
        return authManager2;
    }

    public String getAccessTokenBlocking(boolean z) {
        Credentials credentialsBlocking = getCredentialsBlocking(z);
        if (credentialsBlocking == null) {
            return null;
        }
        return credentialsBlocking.getAccessToken();
    }

    public String getDeviceScopedAccessTokenBlocking(boolean z) {
        Credentials deviceScopedCredentialsBlocking = getDeviceScopedCredentialsBlocking(z);
        if (deviceScopedCredentialsBlocking == null) {
            return null;
        }
        return deviceScopedCredentialsBlocking.accessToken;
    }

    public Credentials getCredentialsBlocking(boolean z) {
        synchronized (sInstance) {
            if (!z) {
                if (this.mCachedCredentials.get(HORIZON_APP_ID) != null) {
                    return this.mCachedCredentials.get(HORIZON_APP_ID);
                }
            }
            return (Credentials) new BlockingAuthServiceConnection().connectAndRun(new Function() { // from class: oculus.internal.-$$Lambda$AuthManager2$jjsJrqYQWyx0bEtDfmMiuUTb0cs
                @Override // java.util.function.Function
                public final Object apply(Object obj) {
                    return AuthManager2.this.lambda$getCredentialsBlocking$0$AuthManager2((IAuthService2) obj);
                }
            });
        }
    }

    public /* synthetic */ Credentials lambda$getCredentialsBlocking$0$AuthManager2(IAuthService2 iAuthService2) {
        Credentials credentials;
        try {
            Bundle credentials2 = iAuthService2.getCredentials();
            if (credentials2 == null) {
                return null;
            }
            synchronized (sInstance) {
                credentials = new Credentials(credentials2.getString(EXTRA_ACCESS_TOKEN), credentials2.getString("user_id"), false);
                this.mCachedCredentials.put(HORIZON_APP_ID, credentials);
            }
            return credentials;
        } catch (RemoteException e) {
            return null;
        }
    }

    public Credentials getDeviceScopedCredentialsBlocking(boolean z) {
        synchronized (sInstance) {
            if (!z) {
                if (this.mCachedDeviceScopedCredentials.get(HORIZON_APP_ID) != null) {
                    return this.mCachedDeviceScopedCredentials.get(HORIZON_APP_ID);
                }
            }
            return (Credentials) new BlockingAuthServiceConnection().connectAndRun(new Function() { // from class: oculus.internal.-$$Lambda$AuthManager2$YkZONo2sOP1_I5FghL1BjQtqhqo
                @Override // java.util.function.Function
                public final Object apply(Object obj) {
                    return AuthManager2.this.lambda$getDeviceScopedCredentialsBlocking$1$AuthManager2((IAuthService2) obj);
                }
            });
        }
    }

    public /* synthetic */ Credentials lambda$getDeviceScopedCredentialsBlocking$1$AuthManager2(IAuthService2 iAuthService2) {
        Credentials credentials;
        try {
            Bundle deviceScopedCredentials = iAuthService2.getDeviceScopedCredentials();
            if (deviceScopedCredentials == null) {
                return null;
            }
            synchronized (sInstance) {
                credentials = new Credentials(deviceScopedCredentials.getString(EXTRA_ACCESS_TOKEN), deviceScopedCredentials.getString("user_id"), true);
                this.mCachedDeviceScopedCredentials.put(HORIZON_APP_ID, credentials);
            }
            return credentials;
        } catch (RemoteException e) {
            Log.e(TAG, "Failed to get user credentials");
            return null;
        }
    }

    public CompletableFuture<Credentials> fetchCredentials(Long l, boolean z) {
        synchronized (sInstance) {
            if (!z) {
                if (this.mCachedCredentials.get(l) != null) {
                    return CompletableFuture.completedFuture(this.mCachedCredentials.get(l));
                }
            }
            return internalFetchCredentials(l.longValue(), false, z);
        }
    }

    public CompletableFuture<Credentials> fetchDeviceScopedCredentials(Long l, boolean z) {
        synchronized (sInstance) {
            if (!z) {
                if (this.mCachedDeviceScopedCredentials.get(l) != null) {
                    return CompletableFuture.completedFuture(this.mCachedDeviceScopedCredentials.get(l));
                }
            }
            return internalFetchCredentials(l.longValue(), true, z);
        }
    }
}
