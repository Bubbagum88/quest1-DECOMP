package com.oculus.deviceauthserver;

import android.content.Context;
import android.content.Intent;
import android.os.UserHandle;
import android.text.TextUtils;
import android.util.Log;
import com.android.volley.NetworkError;
import com.android.volley.ServerError;
import com.oculus.devicecertservice.DeviceAuth;
import com.oculus.devicecertservice.DeviceAuthErrorCallback;
import com.oculus.devicecertservice.DeviceIdentityException;
import com.oculus.os.SettingsManager;
import java.io.PrintWriter;
import java.util.NoSuchElementException;
import java.util.concurrent.CompletableFuture;
import java.util.concurrent.ExecutionException;
import java.util.concurrent.ExecutorService;
import java.util.concurrent.Executors;
import java.util.concurrent.TimeUnit;
import java.util.concurrent.TimeoutException;
import java.util.function.Function;

/* loaded from: classes.dex */
final class DeviceAuthenticator {
    private static final String NOTIFICATION_NEW_TOKEN_AVAILABLE = "com.oculus.deviceauthservice.NEW_TOKEN_AVAILABLE";
    private static final String TAG = "DeviceAuthenticator";
    private static DeviceAuthenticator sInstance;
    private final Context mContext;
    private final DeviceAuth mDeviceAuth;
    private final ExecutorService mExecutorService = Executors.newSingleThreadExecutor();
    private CompletableFuture<DeviceCredentials> mFuture;
    private final DeviceAuthStore mStore;
    private static final long EXPIRATION_BUFFER_MILLIS = TimeUnit.MINUTES.toMillis(10);
    private static final long TIMEOUT_MILLIS = TimeUnit.SECONDS.toMillis(15);

    static /* synthetic */ Void lambda$refreshCredentialsAsync$0(DeviceCredentials deviceCredentials) {
        return null;
    }

    private DeviceAuthenticator(Context context) {
        this.mContext = context.getApplicationContext().createDeviceProtectedStorageContext();
        this.mStore = new DeviceAuthStore(this.mContext);
        this.mDeviceAuth = initDeviceAuth(this.mContext);
    }

    private static DeviceAuth initDeviceAuth(Context context) {
        try {
            return new DeviceAuth(context, DeviceAuthUtils.getSandbox());
        } catch (NoSuchElementException e) {
            Log.e(TAG, "Error initializing DeviceAuth", e);
            return null;
        }
    }

    static synchronized DeviceAuthenticator getInstance(Context context) {
        DeviceAuthenticator deviceAuthenticator;
        synchronized (DeviceAuthenticator.class) {
            if (sInstance == null) {
                sInstance = new DeviceAuthenticator(context);
            }
            deviceAuthenticator = sInstance;
        }
        return deviceAuthenticator;
    }

    DeviceCredentials getCachedCredentials() {
        return this.mStore.getCredentials();
    }

    public void invalidateCredentials(String str) {
        Log.d(TAG, "Invalidating token");
        this.mStore.invalidateCredentials(str);
    }

    DeviceCredentials fetchCredentials() throws DeviceIdentityException, NetworkError, ServerError, InterruptedException {
        Log.d(TAG, "Fetching credentials");
        DeviceCredentials credentials = this.mStore.getCredentials();
        if (areCredentialsValid(credentials)) {
            Log.d(TAG, "Returning stored credentials");
            return credentials;
        }
        Log.d(TAG, "Fetching new credentials");
        try {
            DeviceCredentials deviceCredentials = fetchNewCredentialsAsync().get(TIMEOUT_MILLIS, TimeUnit.MILLISECONDS);
            Log.d(TAG, "New credentials fetched successfully");
            return deviceCredentials;
        } catch (ExecutionException e) {
            Throwable cause = e.getCause();
            Log.e(TAG, "Error fetching new credentials", cause);
            try {
                throw cause;
            } catch (NetworkError | ServerError | DeviceIdentityException e2) {
                throw e2;
            } catch (Throwable th) {
                throw new DeviceIdentityException(th);
            }
        } catch (TimeoutException e3) {
            Log.e(TAG, "Timeout fetching new credentials", e3);
            throw new NetworkError(e3);
        }
    }

    CompletableFuture<Void> refreshCredentialsAsync() {
        if (Log.isLoggable(TAG, 3)) {
            Log.d(TAG, "refreshCredentialsAsync called");
        }
        return fetchNewCredentialsAsync().thenApply((Function<? super DeviceCredentials, ? extends U>) new Function() { // from class: com.oculus.deviceauthserver.-$$Lambda$DeviceAuthenticator$xhU7uicAOmjmyOMXEJh3OtkTQL4
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return DeviceAuthenticator.lambda$refreshCredentialsAsync$0((DeviceCredentials) obj);
            }
        });
    }

    void dump(PrintWriter printWriter) {
        DeviceCredentials credentials = this.mStore.getCredentials();
        Object[] objArr = new Object[2];
        objArr[0] = Boolean.valueOf(credentials != null);
        objArr[1] = Boolean.valueOf(areCredentialsValid(credentials));
        printWriter.format("Credentials available: %b, valid: %b\n", objArr);
    }

    private boolean areCredentialsValid(DeviceCredentials deviceCredentials) {
        if (deviceCredentials != null) {
            return BootCountedRealtime.current(this.mContext).sameBootCountAndEarlierThan(deviceCredentials.mToken.mExpirationTime, EXPIRATION_BUFFER_MILLIS);
        }
        return false;
    }

    private synchronized CompletableFuture<DeviceCredentials> fetchNewCredentialsAsync() {
        Log.d(TAG, "Fetching new credentials asynchronously");
        if (this.mFuture != null && !this.mFuture.isDone()) {
            Log.d(TAG, "Returning ongoing future");
            return this.mFuture;
        }
        this.mFuture = new CompletableFuture<>();
        final Request request = new Request(this.mContext, this.mFuture);
        final DeviceCredentials credentials = this.mStore.getCredentials();
        this.mExecutorService.execute(new Runnable() { // from class: com.oculus.deviceauthserver.-$$Lambda$DeviceAuthenticator$CLuVM-X4OhcUP3ucLmeppYP-qwY
            @Override // java.lang.Runnable
            public final void run() {
                DeviceAuthenticator.this.lambda$fetchNewCredentialsAsync$3$DeviceAuthenticator(credentials, request);
            }
        });
        return this.mFuture;
    }

    public /* synthetic */ void lambda$fetchNewCredentialsAsync$3$DeviceAuthenticator(DeviceCredentials deviceCredentials, final Request request) {
        if (!DeviceAuthUtils.isOculusAddressResolvable()) {
            this.mFuture.completeExceptionally(new NetworkError(new Exception("Unable to resolve graph.facebook-hardware.com")));
        } else if (this.mDeviceAuth == null) {
            this.mFuture.completeExceptionally(new DeviceIdentityException("DeviceAuth not initialized"));
        } else {
            Log.d(TAG, "Calling DeviceAuth.authenticate()");
            this.mDeviceAuth.authenticate(Constants.DEVICE_AUTH_SERVICE_ACCESS_TOKEN, deviceCredentials != null ? deviceCredentials.mEntId : null, new DeviceAuth.AccessTokenCallback() { // from class: com.oculus.deviceauthserver.-$$Lambda$DeviceAuthenticator$631k2lWVVCO-KB_nnw9NH1kEalE
                @Override // com.oculus.devicecertservice.DeviceAuth.AccessTokenCallback
                public final void call(String str, int i, String str2) {
                    DeviceAuthenticator.this.lambda$fetchNewCredentialsAsync$1$DeviceAuthenticator(request, str, i, str2);
                }
            }, new DeviceAuthErrorCallback() { // from class: com.oculus.deviceauthserver.-$$Lambda$DeviceAuthenticator$Mzi5CiZ7FzljcPN419zjPcKoFMI
                @Override // com.oculus.devicecertservice.DeviceAuthErrorCallback
                public final void call(String str, Exception exc) {
                    DeviceAuthenticator.this.lambda$fetchNewCredentialsAsync$2$DeviceAuthenticator(request, str, exc);
                }
            });
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* renamed from: handleResponse, reason: merged with bridge method [inline-methods] */
    public void lambda$fetchNewCredentialsAsync$1$DeviceAuthenticator(String str, String str2, int i, Request request) {
        Log.d(TAG, "Received new credentials");
        DeviceCredentials deviceCredentials = new DeviceCredentials(new DeviceToken(str, request.mStartTime.plus(TimeUnit.SECONDS.toMillis(i))), str2);
        this.mStore.setCredentials(deviceCredentials);
        if (!TextUtils.isEmpty(str2)) {
            new SettingsManager().setString("device_ent_id", str2);
        } else {
            Log.e(TAG, "entId is null or empty");
        }
        request.mFuture.complete(deviceCredentials);
        notifyClients();
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* renamed from: handleError, reason: merged with bridge method [inline-methods] */
    public void lambda$fetchNewCredentialsAsync$2$DeviceAuthenticator(String str, Exception exc, Request request) {
        Log.e(TAG, "\n\nERROR: " + str + "\n\n" + exc.toString() + "\n\n");
        request.mFuture.completeExceptionally(exc);
    }

    private void notifyClients() {
        Intent intent = new Intent();
        intent.setAction(NOTIFICATION_NEW_TOKEN_AVAILABLE);
        this.mContext.sendBroadcastAsUser(intent, UserHandle.ALL);
    }

    /* JADX INFO: Access modifiers changed from: private */
    static final class Request {
        final CompletableFuture<DeviceCredentials> mFuture;
        final BootCountedRealtime mStartTime;

        Request(Context context, CompletableFuture<DeviceCredentials> completableFuture) {
            this.mFuture = completableFuture;
            this.mStartTime = BootCountedRealtime.current(context);
        }
    }
}
