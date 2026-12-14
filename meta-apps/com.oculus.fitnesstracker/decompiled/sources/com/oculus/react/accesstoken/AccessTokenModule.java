package com.oculus.react.accesstoken;

import X.AbstractC01330Di;
import X.AnonymousClass000;
import X.AnonymousClass001;
import X.C000200j;
import X.C0H2;
import X.C0QP;
import android.accounts.Account;
import android.accounts.AccountManager;
import android.accounts.AccountManagerCallback;
import android.accounts.AccountManagerFuture;
import android.accounts.AuthenticatorException;
import android.accounts.OnAccountsUpdateListener;
import android.accounts.OperationCanceledException;
import android.content.Context;
import android.content.SharedPreferences;
import android.os.BaseBundle;
import android.os.Bundle;
import android.os.Handler;
import com.facebook.common.stringformat.StringFormatUtil;
import com.facebook.quicklog.QuickPerformanceLogger;
import com.facebook.quicklog.QuickPerformanceLoggerProvider;
import com.facebook.react.bridge.Callback;
import com.facebook.react.bridge.NativeArray;
import com.facebook.react.bridge.Promise;
import com.facebook.react.bridge.PromiseImpl;
import com.facebook.react.bridge.ReactMethod;
import com.facebook.react.bridge.ReactModuleWithSpec;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.bridge.WritableNativeArray;
import com.facebook.react.bridge.WritableNativeMap;
import com.facebook.react.module.annotations.ReactModule;
import com.facebook.react.turbomodule.core.interfaces.TurboModule;
import com.oculus.deviceconfigclient.DeviceConfigClient;
import com.oculus.os.VrAccountManager;
import com.oculus.userserver.api.user.OculusUserBundler;
import java.io.IOException;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Calendar;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.concurrent.Executor;
import java.util.concurrent.TimeUnit;
import java.util.concurrent.atomic.AtomicInteger;
import org.json.JSONException;
import org.json.JSONObject;

@ReactModule(name = AccessTokenModule.MODULE_NAME, needsEagerInit = true)
/* loaded from: classes2.dex */
public final class AccessTokenModule extends AbstractC01330Di implements TurboModule, ReactModuleWithSpec {
    public static final String ACCOUNT_DATA_NAME = "name";
    public static final String ACCOUNT_DATA_TYPE = "type";
    public static final String FACEBOOK_ACCOUNT_TYPE = "FACEBOOK";
    public static final String META_ACCOUNT_TYPE = "META";
    public static final String MODULE_NAME = "AccessTokenModule";
    public static final String OCULUS_ACCOUNT_TYPE = "OCULUS";
    public static final String PREF_FILE_NAME_FORMAT = "AccessToken_%s_%s";
    public static final String QPL_CACHE_HIT_ANNOTATION = "access_token_cache_hit";
    public static final long TOKEN_FETCH_TIMEOUT_MS = 10000;
    public static final int TOKEN_TTL_SECS = 604800;
    public static final String WORKPLACE_ACCOUNT_TYPE = "WORKPLACE";
    public final AccountManager mAccountManager;
    public final OnAccountsUpdateListener mAccountsUpdatedListener;
    public final Context mContext;
    public final Map mCurrentRequests;
    public final DeviceConfigClient mDeviceConfigClient;
    public final Executor mExecutor;
    public final Calendar mStartTime;
    public boolean mTokenCacheHitLogged;
    public final AtomicInteger mTokenFetchFailureCount;
    public final VrAccountManager mVrAccountManager;

    public class TokenData {
        public static final String EXPIRATION_KEY = "expiration";
        public static final String TOKEN_KEY = "token";
        public final Calendar mExpiration;
        public final String mToken;

        public static TokenData fromJson(JSONObject jSONObject) {
            String string = jSONObject.getString(TOKEN_KEY);
            Calendar calendar = Calendar.getInstance();
            calendar.setTimeInMillis(jSONObject.getLong(EXPIRATION_KEY));
            return new TokenData(string, calendar);
        }

        public TokenData(String str, Calendar calendar) {
            this.mToken = str;
            this.mExpiration = calendar;
        }

        public Calendar getExpiration() {
            return this.mExpiration;
        }

        public String getToken() {
            return this.mToken;
        }

        public JSONObject toJson() {
            JSONObject A0T = AnonymousClass001.A0T();
            A0T.put(TOKEN_KEY, this.mToken);
            A0T.put(EXPIRATION_KEY, this.mExpiration.getTimeInMillis());
            return A0T;
        }
    }

    private void fetchToken(String str, String str2, Promise promise) {
        fetchToken(str, null, str2, promise, isCachingEnabled());
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue
    java.lang.NullPointerException: Cannot invoke "java.util.List.iterator()" because the return value of "jadx.core.dex.visitors.regions.SwitchOverStringVisitor$SwitchData.getNewCases()" is null
    	at jadx.core.dex.visitors.regions.SwitchOverStringVisitor.restoreSwitchOverString(SwitchOverStringVisitor.java:109)
    	at jadx.core.dex.visitors.regions.SwitchOverStringVisitor.visitRegion(SwitchOverStringVisitor.java:66)
    	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseIterativeStepInternal(DepthRegionTraversal.java:77)
    	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseIterativeStepInternal(DepthRegionTraversal.java:82)
     */
    public static String toAccountPackageName(String str) {
        if (str != null) {
            switch (str.hashCode()) {
                case -1968780471:
                    if (str.equals(OCULUS_ACCOUNT_TYPE)) {
                        return "com.oculus";
                    }
                    break;
                case -402398090:
                    if (str.equals(WORKPLACE_ACCOUNT_TYPE)) {
                        return "com.meta.work";
                    }
                    break;
                case 2362885:
                    if (str.equals(META_ACCOUNT_TYPE)) {
                        return "com.meta";
                    }
                    break;
                case 1279756998:
                    if (str.equals(FACEBOOK_ACCOUNT_TYPE)) {
                        return "com.facebook";
                    }
                    break;
            }
        }
        return null;
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue
    java.lang.NullPointerException: Cannot invoke "java.util.List.iterator()" because the return value of "jadx.core.dex.visitors.regions.SwitchOverStringVisitor$SwitchData.getNewCases()" is null
    	at jadx.core.dex.visitors.regions.SwitchOverStringVisitor.restoreSwitchOverString(SwitchOverStringVisitor.java:109)
    	at jadx.core.dex.visitors.regions.SwitchOverStringVisitor.visitRegion(SwitchOverStringVisitor.java:66)
    	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseIterativeStepInternal(DepthRegionTraversal.java:77)
    	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseIterativeStepInternal(DepthRegionTraversal.java:82)
     */
    public static String toAccountType(String str) {
        if (str != null) {
            switch (str.hashCode()) {
                case -1697149651:
                    if (str.equals("com.meta.work")) {
                        return WORKPLACE_ACCOUNT_TYPE;
                    }
                    break;
                case -660367790:
                    if (str.equals("com.meta")) {
                        return META_ACCOUNT_TYPE;
                    }
                    break;
                case 1097168982:
                    if (str.equals("com.oculus")) {
                        return OCULUS_ACCOUNT_TYPE;
                    }
                    break;
                case 1309617299:
                    if (str.equals("com.facebook")) {
                        return FACEBOOK_ACCOUNT_TYPE;
                    }
                    break;
            }
        }
        return null;
    }

    @Override // com.facebook.react.bridge.NativeModule
    public String getName() {
        return MODULE_NAME;
    }

    @ReactMethod(isBlockingSynchronousMethod = true)
    public boolean isSimileSession() {
        try {
            Account defaultAccount = this.mVrAccountManager.getDefaultAccount("com.meta");
            if (defaultAccount != null) {
                if (this.mAccountManager.getAuthToken(defaultAccount, "", (Bundle) null, false, (AccountManagerCallback<Bundle>) null, (Handler) null).getResult().getString("authtoken") != null) {
                    return true;
                }
            }
        } catch (AuthenticatorException | OperationCanceledException | IOException e) {
            C0H2.A04(MODULE_NAME, "Exception while checking if is Simile session", e);
        }
        return false;
    }

    /* renamed from: lambda$fetchToken$0$com-oculus-react-accesstoken-AccessTokenModule, reason: not valid java name */
    public /* synthetic */ void m58xd2b86e9f(Account account, String str) {
        try {
            onFetchResult(account, str, this.mAccountManager.getAuthToken(account, str, (Bundle) null, false, (AccountManagerCallback<Bundle>) null, (Handler) null).getResult(TOKEN_FETCH_TIMEOUT_MS, TimeUnit.MILLISECONDS).getString("authtoken"), true);
        } catch (AuthenticatorException | OperationCanceledException | IOException e) {
            rejectWithException(account, str, e);
        }
    }

    private void fetchAccountToken(ReadableMap readableMap, String str, Promise promise) {
        String string = readableMap.getString("type");
        String accountPackageName = toAccountPackageName(string);
        if (accountPackageName != null) {
            fetchToken(accountPackageName, readableMap.getString("name"), str, promise, isCachingEnabled());
        } else {
            promise.reject("INVALID_ACCOUNT_TYPE", C000200j.A0E("Invalid account type specified: ", string));
            logTokenFetchFailure();
        }
    }

    private SharedPreferences getPref(Account account) {
        return this.mContext.getSharedPreferences(StringFormatUtil.formatStrLocaleSafe(PREF_FILE_NAME_FORMAT, account.name, account.type), 0);
    }

    public static String getTokenKey(Account account, String str) {
        return C000200j.A0H(account.type, account.name, str);
    }

    private boolean isCachingEnabled() {
        DeviceConfigClient deviceConfigClient = this.mDeviceConfigClient;
        return deviceConfigClient != null && deviceConfigClient.internalGetBoolean("oculus_rn_core:oculus_rn_enable_access_token_caching");
    }

    private void logTokenFetchFailure() {
        int andIncrement = this.mTokenFetchFailureCount.getAndIncrement() + 1;
        QuickPerformanceLogger qPLInstance = QuickPerformanceLoggerProvider.getQPLInstance();
        if (qPLInstance != null) {
            qPLInstance.markerAnnotate(51707905, 0, "access_token_fetch_failures", andIncrement);
        }
    }

    private void onFetchResult(Account account, String str, String str2, boolean z) {
        synchronized (this.mCurrentRequests) {
            String tokenKey = getTokenKey(account, str);
            List list = (List) this.mCurrentRequests.get(tokenKey);
            if (list == null) {
                return;
            }
            this.mCurrentRequests.remove(tokenKey);
            if (str2 == null) {
                Iterator it = list.iterator();
                while (it.hasNext()) {
                    ((Promise) it.next()).reject("INVALID_TOKEN", "Couldn't retrieve a valid access token.");
                }
                logTokenFetchFailure();
                return;
            }
            if (z && isCachingEnabled()) {
                setCachedToken(account, str, str2);
            }
            Iterator it2 = list.iterator();
            while (it2.hasNext()) {
                ((Promise) it2.next()).resolve(str2);
            }
        }
    }

    private void rejectWithException(Account account, String str, Exception exc) {
        synchronized (this.mCurrentRequests) {
            String tokenKey = getTokenKey(account, str);
            List list = (List) this.mCurrentRequests.get(tokenKey);
            if (list == null) {
                return;
            }
            this.mCurrentRequests.remove(tokenKey);
            Iterator it = list.iterator();
            while (it.hasNext()) {
                ((Promise) it.next()).reject(exc);
            }
            logTokenFetchFailure();
        }
    }

    public static NativeArray toAccountsData(Account[] accountArr) {
        WritableNativeArray writableNativeArray = new WritableNativeArray();
        for (Account account : accountArr) {
            String accountType = toAccountType(account.type);
            String str = account.name;
            if (accountType != null && str != null) {
                WritableNativeMap writableNativeMap = new WritableNativeMap();
                writableNativeMap.putString("type", accountType);
                writableNativeMap.putString("name", str);
                writableNativeArray.pushMap(writableNativeMap);
            }
        }
        return writableNativeArray;
    }

    @ReactMethod
    public void fetchAccessToken(Promise promise) {
        fetchToken("com.oculus", "", promise);
    }

    @ReactMethod
    public void fetchAccountAccessToken(ReadableMap readableMap, Promise promise) {
        fetchAccountToken(readableMap, "", promise);
    }

    @ReactMethod
    public void fetchAccountUserId(ReadableMap readableMap, Promise promise) {
        fetchAccountToken(readableMap, OculusUserBundler.KEY_USER_ID, promise);
    }

    @ReactMethod
    public void fetchAccounts(Promise promise) {
        promise.resolve(toAccountsData(this.mAccountManager.getAccounts()));
    }

    @ReactMethod
    public void fetchDeviceScopedAccessToken(Promise promise) {
        fetchToken("com.oculus", "dsat", promise);
    }

    @ReactMethod
    public void fetchFRLAccessToken(Promise promise) {
        fetchToken("com.meta", "", promise);
    }

    @ReactMethod
    public void invalidateAccessToken(String str, Promise promise) {
        this.mAccountManager.invalidateAuthToken("com.oculus", str);
        Account defaultAccount = this.mVrAccountManager.getDefaultAccount("com.oculus");
        if (defaultAccount != null) {
            clearCache(defaultAccount);
        }
        promise.resolve(null);
    }

    public AccessTokenModule(C0QP c0qp, Executor executor, DeviceConfigClient deviceConfigClient) {
        super(c0qp);
        this.mTokenFetchFailureCount = new AtomicInteger();
        this.mTokenCacheHitLogged = false;
        this.mStartTime = Calendar.getInstance();
        this.mCurrentRequests = AnonymousClass000.A0j();
        OnAccountsUpdateListener onAccountsUpdateListener = new OnAccountsUpdateListener() { // from class: com.oculus.react.accesstoken.AccessTokenModule.1
            @Override // android.accounts.OnAccountsUpdateListener
            public void onAccountsUpdated(Account[] accountArr) {
                for (Account account : accountArr) {
                    AccessTokenModule.this.clearCache(account);
                }
            }
        };
        this.mAccountsUpdatedListener = onAccountsUpdateListener;
        this.mContext = c0qp;
        this.mExecutor = executor;
        this.mDeviceConfigClient = deviceConfigClient;
        AccountManager accountManager = AccountManager.get(c0qp);
        this.mAccountManager = accountManager;
        this.mVrAccountManager = new VrAccountManager(c0qp);
        if (isCachingEnabled()) {
            accountManager.addOnAccountsUpdatedListener(onAccountsUpdateListener, null, false);
        }
        warmupAccessTokens();
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void clearCache(Account account) {
        getPref(account).edit().clear().apply();
    }

    private void clearCachedToken(Account account, String str) {
        SharedPreferences.Editor edit = getPref(account).edit();
        edit.remove(str);
        edit.apply();
    }

    private TokenData getCachedToken(Account account, String str) {
        TokenData tokenData = null;
        String string = getPref(account).getString(str, null);
        if (string != null) {
            try {
                tokenData = TokenData.fromJson(new JSONObject(string));
                return tokenData;
            } catch (JSONException e) {
                C0H2.A03(MODULE_NAME, "Failed to read token from cache", e);
            }
        }
        return tokenData;
    }

    private void setCachedToken(Account account, String str, String str2) {
        try {
            Calendar calendar = Calendar.getInstance();
            calendar.add(13, TOKEN_TTL_SECS);
            TokenData tokenData = new TokenData(str2, calendar);
            SharedPreferences.Editor edit = getPref(account).edit();
            edit.putString(str, tokenData.toJson().toString());
            edit.apply();
        } catch (JSONException e) {
            C0H2.A03(MODULE_NAME, "Failed to write token to cache", e);
        }
    }

    private void warmupAccessTokens() {
        final QuickPerformanceLogger qPLInstance = QuickPerformanceLoggerProvider.getQPLInstance();
        if (qPLInstance != null) {
            qPLInstance.markerPoint(51707905, 0, "prefetch_access_token_start");
            qPLInstance.markerPoint(51707905, 0, "prefetch_device_scoped_access_token_start");
        }
        fetchAccessToken(new PromiseImpl(new Callback() { // from class: com.oculus.react.accesstoken.AccessTokenModule.2
            @Override // com.facebook.react.bridge.Callback
            public void invoke(Object... objArr) {
                QuickPerformanceLogger quickPerformanceLogger = qPLInstance;
                if (quickPerformanceLogger != null) {
                    quickPerformanceLogger.markerPoint(51707905, 0, "prefetch_access_token_end");
                }
            }
        }, null));
        fetchDeviceScopedAccessToken(new PromiseImpl(new Callback() { // from class: com.oculus.react.accesstoken.AccessTokenModule.3
            @Override // com.facebook.react.bridge.Callback
            public void invoke(Object... objArr) {
                QuickPerformanceLogger quickPerformanceLogger = qPLInstance;
                if (quickPerformanceLogger != null) {
                    quickPerformanceLogger.markerPoint(51707905, 0, "prefetch_device_scoped_access_token_end");
                }
            }
        }, null));
    }

    @Override // com.facebook.react.bridge.BaseJavaModule, com.facebook.react.bridge.NativeModule, com.facebook.react.turbomodule.core.interfaces.TurboModule
    public void invalidate() {
        if (isCachingEnabled()) {
            this.mAccountManager.removeOnAccountsUpdatedListener(this.mAccountsUpdatedListener);
        }
        super.invalidate();
    }

    /* renamed from: lambda$fetchToken$1$com-oculus-react-accesstoken-AccessTokenModule, reason: not valid java name */
    public /* synthetic */ void m59xc83107e(Account account, String str, AccountManagerFuture accountManagerFuture) {
        try {
            onFetchResult(account, str, ((BaseBundle) accountManagerFuture.getResult()).getString("authtoken"), true);
        } catch (AuthenticatorException | OperationCanceledException | IOException e) {
            rejectWithException(account, str, e);
        }
    }

    public AccessTokenModule(C0QP c0qp, int i) {
        super(c0qp);
    }

    private void fetchToken(String str, String str2, final String str3, Promise promise, boolean z) {
        final Account account;
        if (str2 == null) {
            account = this.mVrAccountManager.getDefaultAccount(str);
            if (account == null) {
                promise.reject("NO_ACCOUNT", C000200j.A0E("Couldn't retrieve logged in user for account type: ", str));
                logTokenFetchFailure();
                return;
            }
        } else {
            account = new Account(str2, str);
        }
        QuickPerformanceLogger qPLInstance = QuickPerformanceLoggerProvider.getQPLInstance();
        TokenData tokenData = null;
        if (z) {
            TokenData cachedToken = getCachedToken(account, str3);
            if (cachedToken != null && cachedToken.mExpiration.before(Calendar.getInstance())) {
                clearCachedToken(account, str3);
            } else {
                tokenData = cachedToken;
            }
            if (qPLInstance != null && !this.mTokenCacheHitLogged && str3 == "") {
                qPLInstance.markerAnnotate(51707905, 0, QPL_CACHE_HIT_ANNOTATION, tokenData == null ? 0 : 1);
                this.mTokenCacheHitLogged = true;
            }
        }
        synchronized (this.mCurrentRequests) {
            String tokenKey = getTokenKey(account, str3);
            List list = (List) this.mCurrentRequests.get(tokenKey);
            if (list != null) {
                list.add(promise);
                if (tokenData == null) {
                    return;
                }
            } else {
                this.mCurrentRequests.put(tokenKey, new ArrayList(Arrays.asList(promise)));
            }
            if (tokenData != null) {
                onFetchResult(account, str3, tokenData.mToken, false);
                Calendar calendar = (Calendar) tokenData.mExpiration.clone();
                calendar.add(13, -604800);
                if (!calendar.before(this.mStartTime)) {
                    return;
                }
                fetchToken(account.type, account.name, str3, new PromiseImpl(new Callback() { // from class: com.oculus.react.accesstoken.AccessTokenModule.4
                    @Override // com.facebook.react.bridge.Callback
                    public void invoke(Object... objArr) {
                    }
                }, new Callback() { // from class: com.oculus.react.accesstoken.AccessTokenModule.5
                    @Override // com.facebook.react.bridge.Callback
                    public void invoke(Object... objArr) {
                        C0H2.A08(AccessTokenModule.MODULE_NAME, "Failed to fetch token of type '%s' after cache hit", str3);
                    }
                }), false);
                return;
            }
            Executor executor = this.mExecutor;
            if (executor != null) {
                executor.execute(new Runnable() { // from class: com.oculus.react.accesstoken.AccessTokenModule$$ExternalSyntheticLambda1
                    @Override // java.lang.Runnable
                    public final void run() {
                        AccessTokenModule.this.m58xd2b86e9f(account, str3);
                    }
                });
            } else {
                this.mAccountManager.getAuthToken(account, str3, (Bundle) null, false, new AccountManagerCallback() { // from class: com.oculus.react.accesstoken.AccessTokenModule$$ExternalSyntheticLambda0
                    @Override // android.accounts.AccountManagerCallback
                    public final void run(AccountManagerFuture accountManagerFuture) {
                        AccessTokenModule.this.m59xc83107e(account, str3, accountManagerFuture);
                    }
                }, AnonymousClass001.A05());
            }
        }
    }

    public AccessTokenModule(C0QP c0qp) {
        this(c0qp, null, null);
    }
}
