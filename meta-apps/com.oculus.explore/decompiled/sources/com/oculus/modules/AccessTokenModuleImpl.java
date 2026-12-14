package com.oculus.modules;

import android.accounts.Account;
import android.accounts.AccountManager;
import android.accounts.AccountsException;
import android.accounts.AuthenticatorException;
import android.accounts.OperationCanceledException;
import android.content.Context;
import android.content.SharedPreferences;
import android.util.Log;
import com.oculus.auth.AuthManager;
import com.oculus.common.build.BuildConfig;
import com.oculus.modules.codegen.AccessTokenModule;
import com.oculus.modules.codegen.Resolver;
import com.oculus.os.VrAccountManager;
import com.oculus.panellib.AccessTokenForwarder;
import com.oculus.panellib.Qpl;
import java.io.IOException;
import java.time.Clock;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import java.util.Locale;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public class AccessTokenModuleImpl extends AccessTokenModule {
    private static final String ACCESS_TOKEN_KEY = "access_token";
    private static final long CACHE_TTL = 604800;
    private static final String QPL_MARKER_NAME = "AccessToken";
    private static final String SHARED_PREFERENCES_NAME = "com.oculus.AccessToken";
    private static final String TAG = "AccessTokenModuleImpl";
    private static final String TIMESTAMP_KEY = "timestamp";

    @Nullable
    private String mAccessToken;
    private String mAppID;

    @Nullable
    private AuthManager mAuthManager;
    private final Clock mClock;
    private final Context mContext;
    private final List<Resolver<String>> mResolvers;

    public AccessTokenModuleImpl(Context context) {
        this.mResolvers = new ArrayList();
        this.mContext = context;
        this.mClock = Clock.systemUTC();
    }

    public AccessTokenModuleImpl(Context context, Clock clock) {
        this.mResolvers = new ArrayList();
        this.mContext = context;
        this.mClock = clock;
    }

    public void init(String str) {
        this.mAppID = str;
        Qpl.markerPointStart(Qpl.QPL_MARKER_INIT, QPL_MARKER_NAME);
        Log.w(TAG, "[init]");
        handleAccessTokenRequest();
    }

    @Override // com.oculus.modules.codegen.AccessTokenModule
    public synchronized void fetchAccessTokenImpl(Resolver<String> resolver) {
        if (this.mAccessToken != null) {
            Log.w(TAG, "[fetchAccessTokenImpl] access token was ready immediately");
            resolver.resolve(this.mAccessToken);
        } else {
            Log.w(TAG, "[fetchAccessTokenImpl] deferring access token fetch");
            this.mResolvers.add(resolver);
            handleAccessTokenRequest();
        }
    }

    @Override // com.oculus.modules.codegen.AccessTokenModule
    public void fetchDeviceScopedAccessTokenImpl(Resolver<String> resolver) {
        resolver.reject(new Throwable("Use AuthModule to fetch DSAT in ReactVR."));
    }

    @Override // com.oculus.modules.codegen.AccessTokenModule
    public void fetchFRLAccessTokenImpl(Resolver<String> resolver) {
        try {
            resolver.resolve(fetchAccessToken(this.mContext, "com.meta"));
        } catch (AccountsException | IOException e) {
            Log.e(TAG, "Unable to generate meta access token", e);
            resolver.reject(e);
        }
    }

    private static String fetchAccessToken(Context context, String str) throws AccountsException, AuthenticatorException, IOException, OperationCanceledException {
        Account defaultAccount = new VrAccountManager(context).getDefaultAccount(str);
        if (defaultAccount == null) {
            throw new AccountsException("No account of the given account type.");
        }
        String blockingGetAuthToken = AccountManager.get(context).blockingGetAuthToken(defaultAccount, BuildConfig.PROVIDER_SUFFIX, false);
        if (blockingGetAuthToken != null) {
            return blockingGetAuthToken;
        }
        throw new AccountsException("Account did not have an associated authentication token.");
    }

    @Override // com.oculus.modules.codegen.AccessTokenModule
    public void fetchAccountAccessTokenImpl(AccessTokenModule.NativeAccount nativeAccount, Resolver<String> resolver) {
        try {
            resolver.resolve(fetchAccessToken(this.mContext, nativeAccount.type));
        } catch (AccountsException | IOException e) {
            Log.e(TAG, "Unable to generate access token for requested type", e);
            resolver.reject(e);
        }
    }

    @Override // com.oculus.modules.codegen.AccessTokenModule
    public void invalidateAccessTokenImpl(String str, Resolver<Void> resolver) {
        clearCachedAccessToken();
        resolver.resolve(null);
    }

    class CacheEntry {
        public final String accessToken;
        public final long timestamp;

        public CacheEntry(String str, long j) {
            this.accessToken = str;
            this.timestamp = j;
        }
    }

    private SharedPreferences getSharedPreferences() {
        return this.mContext.getSharedPreferences(SHARED_PREFERENCES_NAME, 0);
    }

    @Nullable
    private CacheEntry getAccessTokenCacheEntry() {
        String string;
        SharedPreferences sharedPreferences = getSharedPreferences();
        long millis = this.mClock.millis() / 1000;
        long j = sharedPreferences.getLong(TIMESTAMP_KEY, millis);
        if (millis <= CACHE_TTL + j && (string = sharedPreferences.getString("access_token", null)) != null) {
            return new CacheEntry(string, j);
        }
        return null;
    }

    private void clearCachedAccessToken() {
        SharedPreferences.Editor edit = getSharedPreferences().edit();
        edit.remove("access_token");
        edit.remove(TIMESTAMP_KEY);
        edit.apply();
        Log.i(TAG, "Remove cached access token");
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void cacheAccessToken(String str) {
        SharedPreferences.Editor edit = getSharedPreferences().edit();
        edit.putString("access_token", str);
        edit.putLong(TIMESTAMP_KEY, this.mClock.millis() / 1000);
        edit.apply();
        Log.d(TAG, "Cached access token to disk");
    }

    private void handleAccessTokenRequest() {
        CacheEntry accessTokenCacheEntry = getAccessTokenCacheEntry();
        if (accessTokenCacheEntry != null) {
            Log.d(TAG, "Got cached access token");
            resolveAccessToken(accessTokenCacheEntry.accessToken);
        }
        if (this.mAuthManager == null) {
            Log.d(TAG, "Requesting a new access token");
            AuthManager createAuthManager = createAuthManager();
            this.mAuthManager = createAuthManager;
            createAuthManager.requestUserAccessToken();
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public synchronized void resolveAccessToken(String str) {
        Iterator<Resolver<String>> it = this.mResolvers.iterator();
        while (it.hasNext()) {
            it.next().resolve(str);
        }
        this.mResolvers.clear();
        AccessTokenForwarder.getInstance().onGetAccessToken(str);
        if (this.mAccessToken == null) {
            Qpl.markerPointEnd(Qpl.QPL_MARKER_INIT, QPL_MARKER_NAME);
        }
        this.mAccessToken = str;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public synchronized void handleAccessTokenError(int i, String str) {
        String format = String.format(Locale.ROOT, "Access token error: %d - %s", Integer.valueOf(i), str);
        Log.w(TAG, format);
        Exception exc = new Exception(format);
        Iterator<Resolver<String>> it = this.mResolvers.iterator();
        while (it.hasNext()) {
            it.next().reject(exc);
        }
        this.mResolvers.clear();
    }

    private AuthManager createAuthManager() {
        return new AuthManager(this.mContext, this.mAppID, new AuthManager.AuthListener() { // from class: com.oculus.modules.AccessTokenModuleImpl.1
            @Override // com.oculus.auth.AuthManager.AuthListener
            public void onUserAccessToken(String str) {
                AccessTokenModuleImpl.this.mAuthManager = null;
                if (str == null || str.length() <= 0) {
                    AccessTokenModuleImpl.this.handleAccessTokenError(-1, "Received null result");
                } else {
                    AccessTokenModuleImpl.this.resolveAccessToken(str);
                    AccessTokenModuleImpl.this.cacheAccessToken(str);
                }
            }

            @Override // com.oculus.auth.AuthManager.AuthListener
            public void onUserAccessTokenError(int i, String str) {
                AccessTokenModuleImpl.this.mAuthManager = null;
                AccessTokenModuleImpl.this.handleAccessTokenError(i, str);
            }
        });
    }
}
