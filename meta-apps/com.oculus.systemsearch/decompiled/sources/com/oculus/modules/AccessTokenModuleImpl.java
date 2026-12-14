package com.oculus.modules;

import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.content.SharedPreferences;
import android.util.Log;
import com.oculus.modules.codegen.AccessTokenModule;
import com.oculus.panellib.AccessTokenForwarder;
import com.oculus.panellib.Qpl;
import java.time.Clock;
import java.util.Iterator;
import java.util.Locale;
import java.util.Vector;

/* loaded from: classes.dex */
public class AccessTokenModuleImpl extends AccessTokenModule {
    private static final String ACCESS_TOKEN_KEY = "access_token";
    private static final long CACHE_TTL = 604800;
    private static final String QPL_MARKER_NAME = "AccessToken";
    private static final String SHARED_PREFERENCES_NAME = "com.oculus.AccessToken";
    private static final String TAG = "AccessTokenModuleImpl";
    private static final String TIMESTAMP_KEY = "timestamp";
    private String mAccessToken;
    private String mAppID;
    private com.oculus.c.a mAuthManager;
    private final Clock mClock;
    private final Context mContext;
    private Vector mResolvers;

    class a {
        public final String a;
        public final long b;

        public a(String str, long j) {
            this.a = str;
            this.b = j;
        }
    }

    public AccessTokenModuleImpl(Context context) {
        this.mResolvers = new Vector();
        this.mContext = context;
        this.mClock = Clock.systemUTC();
    }

    public AccessTokenModuleImpl(Context context, Clock clock) {
        this.mResolvers = new Vector();
        this.mContext = context;
        this.mClock = clock;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void cacheAccessToken(String str) {
        SharedPreferences.Editor edit = getSharedPreferences().edit();
        edit.putString(ACCESS_TOKEN_KEY, str);
        edit.putLong(TIMESTAMP_KEY, this.mClock.millis() / 1000);
        edit.apply();
        Log.d(TAG, "Cached access token to disk");
    }

    private com.oculus.c.a createAuthManager() {
        return new com.oculus.c.a(this.mContext, this.mAppID, new com.oculus.modules.a(this));
    }

    private a getAccessTokenCacheEntry() {
        String string;
        SharedPreferences sharedPreferences = getSharedPreferences();
        long millis = this.mClock.millis() / 1000;
        long j = sharedPreferences.getLong(TIMESTAMP_KEY, millis);
        if (millis <= CACHE_TTL + j && (string = sharedPreferences.getString(ACCESS_TOKEN_KEY, null)) != null) {
            return new a(string, j);
        }
        return null;
    }

    private SharedPreferences getSharedPreferences() {
        return this.mContext.getSharedPreferences(SHARED_PREFERENCES_NAME, 0);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void handleAccessTokenError(int i, String str) {
        Exception exc = new Exception(String.format(Locale.ROOT, "Access token error: %d - %s", Integer.valueOf(i), str));
        Iterator it = this.mResolvers.iterator();
        while (it.hasNext()) {
            ((com.oculus.modules.codegen.h) it.next()).a((Throwable) exc);
        }
        this.mResolvers.clear();
    }

    private void handleAccessTokenRequest() {
        a accessTokenCacheEntry = getAccessTokenCacheEntry();
        if (accessTokenCacheEntry != null) {
            Log.d(TAG, "Got cached access token");
            resolveAccessToken(accessTokenCacheEntry.a);
        }
        if (this.mAuthManager == null) {
            Log.d(TAG, "Requesting a new access token");
            this.mAuthManager = createAuthManager();
            com.oculus.c.a aVar = this.mAuthManager;
            try {
                Intent intent = new Intent();
                intent.setComponent(new ComponentName(com.oculus.d.a.a.d, "com.oculus.horizon.service.OVRService"));
                aVar.b.bindService(intent, aVar.c, 1);
            } catch (SecurityException e) {
                Log.e(com.oculus.c.a.a, "Failed to bind to OVRService", e);
            }
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void resolveAccessToken(String str) {
        Iterator it = this.mResolvers.iterator();
        while (it.hasNext()) {
            ((com.oculus.modules.codegen.h) it.next()).a(str);
        }
        this.mResolvers.clear();
        AccessTokenForwarder.getInstance().onGetAccessToken(str);
        if (this.mAccessToken == null) {
            Qpl.markerPointEnd(Qpl.QPL_MARKER_INIT, QPL_MARKER_NAME);
        }
        this.mAccessToken = str;
    }

    @Override // com.oculus.modules.codegen.AccessTokenModule
    public void fetchAccessTokenImpl(com.oculus.modules.codegen.h hVar) {
        String str = this.mAccessToken;
        if (str != null) {
            hVar.a(str);
        } else {
            this.mResolvers.add(hVar);
            handleAccessTokenRequest();
        }
    }

    @Override // com.oculus.modules.codegen.AccessTokenModule
    public void fetchDeviceScopedAccessTokenImpl(com.oculus.modules.codegen.h hVar) {
        hVar.a(new Throwable("Use AuthModule to fetch DSAT in ReactVR."));
    }

    public void init(String str) {
        this.mAppID = str;
        Qpl.markerPointStart(Qpl.QPL_MARKER_INIT, QPL_MARKER_NAME);
        handleAccessTokenRequest();
    }
}
