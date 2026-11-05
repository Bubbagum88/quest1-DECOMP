package com.facebook;

import android.content.Intent;
import android.os.Bundle;
import android.os.Looper;
import android.util.Log;
import com.facebook.AccessToken;
import com.facebook.GraphRequest;
import com.facebook.GraphRequestBatch;
import com.facebook.internal.Utility;
import com.facebook.internal.Validate;
import com.oculus.horizon.abuse_prevention.VideoUploaderCleanerServiceManager;
import com.oculus.horizon.provider.OVRPlatformContentProvider;
import java.util.Date;
import java.util.HashSet;
import java.util.Set;
import java.util.concurrent.atomic.AtomicBoolean;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass001;
import kotlin.C003303x;
import kotlin.C01810Er;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C08540qd;
import org.json.JSONArray;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public final class AccessTokenManager {
    public static final String ACTION_CURRENT_ACCESS_TOKEN_CHANGED = "com.facebook.sdk.ACTION_CURRENT_ACCESS_TOKEN_CHANGED";
    public static final String EXTRA_NEW_ACCESS_TOKEN = "com.facebook.sdk.EXTRA_NEW_ACCESS_TOKEN";
    public static final String EXTRA_OLD_ACCESS_TOKEN = "com.facebook.sdk.EXTRA_OLD_ACCESS_TOKEN";
    public static final String ME_PERMISSIONS_GRAPH_PATH = "me/permissions";
    public static final String SHARED_PREFERENCES_NAME = "com.facebook.AccessTokenManager.SharedPreferences";
    public static final String TAG = "AccessTokenManager";
    public static final String TOKEN_EXTEND_GRAPH_PATH = "oauth/access_token";
    public static final int TOKEN_EXTEND_RETRY_SECONDS = 3600;
    public static final int TOKEN_EXTEND_THRESHOLD_SECONDS = 86400;
    public static volatile AccessTokenManager instance;
    public final AccessTokenCache accessTokenCache;
    public AccessToken currentAccessToken;
    public final C01810Er localBroadcastManager;
    public AtomicBoolean tokenRefreshInProgress = C08540qd.A0y();
    public Date lastAttemptedTokenExtendDate = new Date(0);

    /* JADX INFO: Access modifiers changed from: private */
    public void refreshCurrentAccessTokenImpl(final AccessToken.AccessTokenRefreshCallback accessTokenRefreshCallback) {
        String str;
        final AccessToken accessToken = this.currentAccessToken;
        if (accessToken == null) {
            if (accessTokenRefreshCallback == null) {
                return;
            } else {
                str = "No current access token to refresh";
            }
        } else {
            if (this.tokenRefreshInProgress.compareAndSet(false, true)) {
                this.lastAttemptedTokenExtendDate = new Date();
                final HashSet hashSetA03 = AnonymousClass001.A03();
                final HashSet hashSetA032 = AnonymousClass001.A03();
                final AtomicBoolean atomicBoolean = new AtomicBoolean(false);
                final RefreshResult refreshResult = new RefreshResult();
                GraphRequestBatch graphRequestBatch = new GraphRequestBatch(createGrantedPermissionsRequest(accessToken, new GraphRequest.Callback() { // from class: com.facebook.AccessTokenManager.2
                    @Override // com.facebook.GraphRequest.Callback
                    public void onCompleted(GraphResponse graphResponse) {
                        JSONArray jSONArrayOptJSONArray;
                        Set set;
                        JSONObject jSONObject = graphResponse.graphObject;
                        if (jSONObject == null || (jSONArrayOptJSONArray = jSONObject.optJSONArray("data")) == null) {
                            return;
                        }
                        atomicBoolean.set(true);
                        for (int i = 0; i < jSONArrayOptJSONArray.length(); i++) {
                            JSONObject jSONObjectOptJSONObject = jSONArrayOptJSONArray.optJSONObject(i);
                            if (jSONObjectOptJSONObject != null) {
                                String strOptString = jSONObjectOptJSONObject.optString("permission");
                                String strOptString2 = jSONObjectOptJSONObject.optString("status");
                                if (!Utility.isNullOrEmpty(strOptString) && !Utility.isNullOrEmpty(strOptString2)) {
                                    String strA0n = C08540qd.A0n(strOptString2);
                                    if (strA0n.equals(OVRPlatformContentProvider.PERMISSION_STATUS_GRANTED)) {
                                        set = hashSetA03;
                                    } else if (strA0n.equals("declined")) {
                                        set = hashSetA032;
                                    } else {
                                        Log.w(AccessTokenManager.TAG, C003303x.A02("Unexpected status: ", strA0n));
                                    }
                                    set.add(strOptString);
                                }
                            }
                        }
                    }
                }), createExtendAccessTokenRequest(accessToken, new GraphRequest.Callback() { // from class: com.facebook.AccessTokenManager.3
                    @Override // com.facebook.GraphRequest.Callback
                    public void onCompleted(GraphResponse graphResponse) {
                        JSONObject jSONObject = graphResponse.graphObject;
                        if (jSONObject != null) {
                            refreshResult.accessToken = jSONObject.optString("access_token");
                            refreshResult.expiresAt = jSONObject.optInt(AccessToken.EXPIRES_AT_KEY);
                        }
                    }
                }));
                graphRequestBatch.addCallback(new GraphRequestBatch.Callback() { // from class: com.facebook.AccessTokenManager.4
                    @Override // com.facebook.GraphRequestBatch.Callback
                    public void onBatchCompleted(GraphRequestBatch graphRequestBatch2) throws Throwable {
                        AccessToken.AccessTokenRefreshCallback accessTokenRefreshCallback2;
                        FacebookException facebookExceptionA0K;
                        AccessToken accessToken2 = null;
                        try {
                            if (AccessTokenManager.getInstance().currentAccessToken != null && AccessTokenManager.getInstance().currentAccessToken.userId == accessToken.userId) {
                                if (!atomicBoolean.get()) {
                                    RefreshResult refreshResult2 = refreshResult;
                                    if (refreshResult2.accessToken == null && refreshResult2.expiresAt == 0) {
                                        accessTokenRefreshCallback2 = accessTokenRefreshCallback;
                                        if (accessTokenRefreshCallback2 != null) {
                                            facebookExceptionA0K = C08540qd.A0K("Failed to refresh access token");
                                            accessTokenRefreshCallback2.OnTokenRefreshFailed(facebookExceptionA0K);
                                        }
                                    }
                                }
                                String str2 = refreshResult.accessToken;
                                if (str2 == null) {
                                    str2 = accessToken.token;
                                }
                                AccessToken accessToken3 = accessToken;
                                String str3 = accessToken3.applicationId;
                                String str4 = accessToken3.userId;
                                Set<String> set = atomicBoolean.get() ? hashSetA03 : accessToken.permissions;
                                Set<String> set2 = atomicBoolean.get() ? hashSetA032 : accessToken.declinedPermissions;
                                AccessToken accessToken4 = accessToken;
                                AccessTokenSource accessTokenSource = accessToken4.source;
                                int i = refreshResult.expiresAt;
                                AccessToken accessToken5 = new AccessToken(str2, str3, str4, set, set2, accessTokenSource, i != 0 ? new Date(i * 1000) : accessToken4.expires, new Date());
                                try {
                                    AccessTokenManager.getInstance().setCurrentAccessToken(accessToken5);
                                    AccessTokenManager.this.tokenRefreshInProgress.set(false);
                                    AccessToken.AccessTokenRefreshCallback accessTokenRefreshCallback3 = accessTokenRefreshCallback;
                                    if (accessTokenRefreshCallback3 != null) {
                                        accessTokenRefreshCallback3.OnTokenRefreshed(accessToken5);
                                        return;
                                    }
                                    return;
                                } catch (Throwable th) {
                                    th = th;
                                    accessToken2 = accessToken5;
                                    AccessTokenManager.this.tokenRefreshInProgress.set(false);
                                    AccessToken.AccessTokenRefreshCallback accessTokenRefreshCallback4 = accessTokenRefreshCallback;
                                    if (accessTokenRefreshCallback4 != null && accessToken2 != null) {
                                        accessTokenRefreshCallback4.OnTokenRefreshed(accessToken2);
                                    }
                                    throw th;
                                }
                            }
                            accessTokenRefreshCallback2 = accessTokenRefreshCallback;
                            if (accessTokenRefreshCallback2 != null) {
                                facebookExceptionA0K = C08540qd.A0K("No current access token to refresh");
                                accessTokenRefreshCallback2.OnTokenRefreshFailed(facebookExceptionA0K);
                            }
                            AccessTokenManager.this.tokenRefreshInProgress.set(false);
                        } catch (Throwable th2) {
                            th = th2;
                        }
                    }
                });
                GraphRequest.executeBatchAsync(graphRequestBatch);
                return;
            }
            if (accessTokenRefreshCallback == null) {
                return;
            } else {
                str = "Refresh already in progress";
            }
        }
        accessTokenRefreshCallback.OnTokenRefreshFailed(C08540qd.A0K(str));
    }

    public static AccessTokenManager getInstance() {
        if (instance == null) {
            synchronized (AccessTokenManager.class) {
                if (instance == null) {
                    instance = new AccessTokenManager(C01810Er.A00(C08530qc.A05()), new AccessTokenCache());
                }
            }
        }
        return instance;
    }

    private void sendCurrentAccessTokenChangedBroadcast(AccessToken accessToken, AccessToken accessToken2) {
        Intent intentA07 = C08530qc.A07(ACTION_CURRENT_ACCESS_TOKEN_CHANGED);
        intentA07.putExtra(EXTRA_OLD_ACCESS_TOKEN, accessToken);
        intentA07.putExtra(EXTRA_NEW_ACCESS_TOKEN, accessToken2);
        this.localBroadcastManager.A03(intentA07);
    }

    private void setCurrentAccessToken(AccessToken accessToken, boolean z) {
        AccessToken accessToken2 = this.currentAccessToken;
        this.currentAccessToken = accessToken;
        this.tokenRefreshInProgress.set(false);
        this.lastAttemptedTokenExtendDate = new Date(0L);
        if (z) {
            AccessTokenCache accessTokenCache = this.accessTokenCache;
            if (accessToken != null) {
                accessTokenCache.save(accessToken);
            } else {
                accessTokenCache.clear();
                Utility.clearFacebookCookies(C08530qc.A05());
            }
        }
        if (Utility.areObjectsEqual(accessToken2, accessToken)) {
            return;
        }
        sendCurrentAccessTokenChangedBroadcast(accessToken2, accessToken);
    }

    private boolean shouldExtendAccessToken() {
        if (this.currentAccessToken == null) {
            return false;
        }
        long time = new Date().getTime();
        return this.currentAccessToken.source.canExtendToken() && time - this.lastAttemptedTokenExtendDate.getTime() > 3600000 && time - this.currentAccessToken.lastRefresh.getTime() > VideoUploaderCleanerServiceManager.STALE_THRESHOLD_MILLIS;
    }

    public boolean loadCurrentAccessToken() {
        AccessToken accessTokenLoad = this.accessTokenCache.load();
        if (accessTokenLoad == null) {
            return false;
        }
        setCurrentAccessToken(accessTokenLoad, false);
        return true;
    }

    public static class RefreshResult {
        public String accessToken;
        public int expiresAt;

        public /* synthetic */ RefreshResult(AnonymousClass1 anonymousClass1) {
        }

        public RefreshResult() {
        }
    }

    public AccessTokenManager(C01810Er c01810Er, AccessTokenCache accessTokenCache) {
        Validate.notNull(c01810Er, "localBroadcastManager");
        Validate.notNull(accessTokenCache, "accessTokenCache");
        this.localBroadcastManager = c01810Er;
        this.accessTokenCache = accessTokenCache;
    }

    public static GraphRequest createExtendAccessTokenRequest(AccessToken accessToken, GraphRequest.Callback callback) {
        Bundle bundleA06 = AnonymousClass000.A06();
        bundleA06.putString("grant_type", "fb_extend_sso_token");
        return new GraphRequest(accessToken, TOKEN_EXTEND_GRAPH_PATH, bundleA06, HttpMethod.GET, callback);
    }

    public static GraphRequest createGrantedPermissionsRequest(AccessToken accessToken, GraphRequest.Callback callback) {
        return new GraphRequest(accessToken, ME_PERMISSIONS_GRAPH_PATH, AnonymousClass000.A06(), HttpMethod.GET, callback);
    }

    public void extendAccessTokenIfNeeded() {
        if (shouldExtendAccessToken()) {
            refreshCurrentAccessToken(null);
        }
    }

    public AccessToken getCurrentAccessToken() {
        return this.currentAccessToken;
    }

    public void refreshCurrentAccessToken(final AccessToken.AccessTokenRefreshCallback accessTokenRefreshCallback) {
        if (Looper.getMainLooper().equals(Looper.myLooper())) {
            refreshCurrentAccessTokenImpl(accessTokenRefreshCallback);
        } else {
            C08520qb.A0K().post(new Runnable() { // from class: com.facebook.AccessTokenManager.1
                @Override // java.lang.Runnable
                public void run() {
                    AccessTokenManager.this.refreshCurrentAccessTokenImpl(accessTokenRefreshCallback);
                }
            });
        }
    }

    public void setCurrentAccessToken(AccessToken accessToken) {
        setCurrentAccessToken(accessToken, true);
    }
}
