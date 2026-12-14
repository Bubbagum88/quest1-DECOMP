package com.oculus.modules;

import android.content.Context;
import android.content.SharedPreferences;
import android.util.Log;
import com.oculus.modules.codegen.PanelCookiesModule;
import com.oculus.modules.codegen.Resolver;
import com.oculus.panellib.Qpl;
import com.oculus.panellib.SystraceBlock;
import java.text.DateFormat;
import java.util.ArrayList;
import java.util.Calendar;
import java.util.Date;
import java.util.HashMap;
import java.util.List;
import java.util.Map;
import javax.annotation.Nullable;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public class PanelCookiesModuleImpl extends PanelCookiesModule {
    private static final String COOKIES_JSON_KEY = "cookies";
    private static final String COOKIE_ACCESS_TOKEN_KEY = "Home:CachedAccessToken";
    private static final String COOKIE_JSON_EXPIRES = "expires";
    private static final String COOKIE_JSON_KEY = "key";
    private static final String COOKIE_JSON_VALUE = "value";
    private static final boolean DebugLog = false;
    private static final int MAX_DURATION_IN_SECONDS = 604800;
    private static final String PREF_COOKIES_KEY = "Cookies";
    private static final String PREF_FILE_KEY = "PanelCookies";
    private static final String TAG = "PanelCookiesModuleImpl";
    private static final String VERSION_JSON_KEY = "version";
    private static final String VERSION_JSON_VALUE = "1.0";
    private final Context mContext;
    private boolean mTokenCacheHitLogged = false;
    private final HashMap<String, CookieData> mCookies = new HashMap<>();

    class CookieData {
        public final Date Expires;
        public final String Value;

        public CookieData(String str, Date date) {
            this.Value = str;
            this.Expires = date;
        }

        public boolean equals(Object obj) {
            if (obj instanceof CookieData) {
                CookieData cookieData = (CookieData) obj;
                if (this.Value.equals(cookieData.Value) && this.Expires.equals(cookieData.Expires)) {
                    return true;
                }
            }
            return false;
        }
    }

    public PanelCookiesModuleImpl(Context context) {
        this.mContext = context;
        initializeFromStorageState();
    }

    @Nullable
    public String getAccessToken() {
        CookieData internalGetCookie = internalGetCookie(COOKIE_ACCESS_TOKEN_KEY);
        String str = internalGetCookie != null ? internalGetCookie.Value : null;
        if (!this.mTokenCacheHitLogged) {
            Qpl.markerAnnotate(Qpl.QPL_MARKER_INIT, "access_token_cache_hit", str == null ? "0" : "1");
            this.mTokenCacheHitLogged = true;
        }
        return str;
    }

    @Override // com.oculus.modules.codegen.PanelCookiesModule
    public JSONObject marshallJSConstantCookiesAtStartup() {
        JSONObject jSONObject = new JSONObject();
        for (Map.Entry<String, CookieData> entry : this.mCookies.entrySet()) {
            try {
                jSONObject.put(entry.getKey(), entry.getValue().Value);
            } catch (JSONException unused) {
                Log.e(TAG, "Could not expose constant value for cookie '" + entry.getKey() + "'");
            }
        }
        return jSONObject;
    }

    @Override // com.oculus.modules.codegen.PanelCookiesModule
    public void setCookieImpl(String str, String str2, double d) {
        int min = Math.min((int) d, MAX_DURATION_IN_SECONDS);
        if (min <= 0) {
            internalRemoveCookie(str);
            return;
        }
        Calendar calendar = Calendar.getInstance();
        calendar.add(13, min);
        internalAddCookie(str, new CookieData(str2, calendar.getTime()));
    }

    @Override // com.oculus.modules.codegen.PanelCookiesModule
    public void getCookieImpl(String str, Resolver<String> resolver) {
        CookieData internalGetCookie = internalGetCookie(str);
        resolver.resolve(internalGetCookie != null ? internalGetCookie.Value : null);
    }

    @Override // com.oculus.modules.codegen.PanelCookiesModule
    public void clearCookieImpl(String str) {
        internalRemoveCookie(str);
    }

    @Override // com.oculus.modules.codegen.PanelCookiesModule
    public void DEV_ONLY_clearAllCookiesImpl() {
        this.mCookies.clear();
        updateStorageState();
    }

    @Override // com.oculus.modules.codegen.PanelCookiesModule
    public void DEV_ONLY_getAllCookieNamesImpl(Resolver<List<String>> resolver) {
        resolver.resolve(new ArrayList(this.mCookies.keySet()));
    }

    @Override // com.oculus.modules.codegen.PanelCookiesModule
    public void DEV_ONLY_getCookieExpirationImpl(String str, Resolver<String> resolver) {
        CookieData internalGetCookie = internalGetCookie(str);
        resolver.resolve(internalGetCookie != null ? internalGetCookie.Expires.toString() : null);
    }

    @Override // com.oculus.modules.codegen.PanelCookiesModule
    public void DEV_ONLY_setCookieWithNoExpirationImpl(String str, String str2) {
        Calendar calendar = Calendar.getInstance();
        calendar.add(1, 1000);
        internalAddCookie(str, new CookieData(str2, calendar.getTime()));
    }

    private void internalAddCookie(String str, CookieData cookieData) {
        CookieData cookieData2 = this.mCookies.get(str);
        this.mCookies.put(str, cookieData);
        if (cookieData.equals(cookieData2)) {
            return;
        }
        updateStorageState();
    }

    private void internalRemoveCookie(String str) {
        if (this.mCookies.remove(str) != null) {
            updateStorageState();
        }
    }

    private CookieData internalGetCookie(String str) {
        CookieData cookieData = this.mCookies.get(str);
        if (cookieData == null) {
            return null;
        }
        if (!cookieData.Expires.before(new Date())) {
            return cookieData;
        }
        this.mCookies.remove(str);
        updateStorageState();
        return null;
    }

    private static String getJSONValue(JSONObject jSONObject, String str, String str2) {
        try {
            if (jSONObject.has(str)) {
                return jSONObject.getString(str);
            }
        } catch (JSONException unused) {
        }
        return str2;
    }

    /* JADX WARN: Removed duplicated region for block: B:56:0x0159  */
    /* JADX WARN: Removed duplicated region for block: B:58:? A[RETURN, SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void initializeFromStorageState() {
        /*
            Method dump skipped, instructions count: 356
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.modules.PanelCookiesModuleImpl.initializeFromStorageState():void");
    }

    private void updateStorageState() {
        SystraceBlock systraceBlock = new SystraceBlock(TAG, "updateStorageState");
        try {
            JSONObject jSONObject = new JSONObject();
            JSONArray jSONArray = new JSONArray();
            DateFormat dateTimeInstance = DateFormat.getDateTimeInstance();
            for (Map.Entry<String, CookieData> entry : this.mCookies.entrySet()) {
                CookieData value = entry.getValue();
                JSONObject jSONObject2 = new JSONObject();
                jSONObject2.put(COOKIE_JSON_KEY, entry.getKey());
                jSONObject2.put(COOKIE_JSON_VALUE, value.Value);
                jSONObject2.put(COOKIE_JSON_EXPIRES, dateTimeInstance.format(value.Expires));
                jSONArray.put(jSONObject2);
            }
            jSONObject.put(COOKIES_JSON_KEY, jSONArray);
            jSONObject.put(VERSION_JSON_KEY, VERSION_JSON_VALUE);
            String jSONObject3 = jSONObject.toString();
            SharedPreferences.Editor edit = this.mContext.getSharedPreferences(PREF_FILE_KEY, 0).edit();
            edit.putString(PREF_COOKIES_KEY, jSONObject3);
            edit.apply();
        } catch (Throwable th) {
            try {
                Log.e(TAG, "Failure to write cookies: " + th.getMessage());
            } catch (Throwable th2) {
                try {
                    systraceBlock.close();
                } catch (Throwable unused) {
                }
                throw th2;
            }
        }
        systraceBlock.close();
    }
}
