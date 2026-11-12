package X;

import android.content.Context;
import android.content.SharedPreferences;
import android.webkit.CookieManager;
import android.webkit.CookieSyncManager;
import org.json.JSONObject;

/* renamed from: X.0xL, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC20660xL {
    public static volatile boolean A00;

    /* JADX WARN: Removed duplicated region for block: B:22:0x00ac  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static java.lang.String A00(android.content.Context r8) throws org.json.JSONException {
        /*
            r6 = 0
            r2 = 0
            r3 = 0
            boolean r0 = X.AbstractC20660xL.A00
            if (r0 != 0) goto L95
            java.lang.String r4 = "EndToEnd-Test"
            java.lang.String r7 = "Using auth data: "
            boolean r0 = X.C19640vH.A00()
            if (r0 == 0) goto L95
            org.json.JSONObject r0 = X.C19640vH.A03
            if (r0 == 0) goto L95
            org.json.JSONObject r1 = X.C19640vH.A03
            java.lang.String r0 = "auth_data"
            org.json.JSONObject r5 = r1.optJSONObject(r0)
            if (r5 == 0) goto L95
            java.lang.StringBuilder r0 = new java.lang.StringBuilder     // Catch: org.json.JSONException -> L8f
            r0.<init>(r7)     // Catch: org.json.JSONException -> L8f
            r0.append(r5)     // Catch: org.json.JSONException -> L8f
            java.lang.String r0 = r0.toString()     // Catch: org.json.JSONException -> L8f
            X.C18D.A01(r4, r0)     // Catch: org.json.JSONException -> L8f
            java.lang.String r0 = "user_id"
            r5.getString(r0)     // Catch: org.json.JSONException -> L8f
            java.lang.String r0 = "access_token"
            java.lang.String r6 = r5.getString(r0)     // Catch: org.json.JSONException -> L8f
            java.lang.String r0 = "user_data"
            A02(r0, r5)     // Catch: org.json.JSONException -> L8f
            java.lang.String r0 = "admin_id"
            A02(r0, r5)     // Catch: org.json.JSONException -> L8f
            java.lang.String r0 = "admin_token"
            A02(r0, r5)     // Catch: org.json.JSONException -> L8f
            java.lang.String r0 = "session_cookies_string"
            A02(r0, r5)     // Catch: org.json.JSONException -> L8f
            java.lang.String r0 = "session_secret"
            A02(r0, r5)     // Catch: org.json.JSONException -> L8f
            java.lang.String r0 = "session_key"
            A02(r0, r5)     // Catch: org.json.JSONException -> L8f
            java.lang.String r0 = "username"
            A02(r0, r5)     // Catch: org.json.JSONException -> L8f
            java.lang.String r0 = "analytics_claim"
            A02(r0, r5)     // Catch: org.json.JSONException -> L8f
            java.lang.String r0 = "horizon_id"
            A02(r0, r5)     // Catch: org.json.JSONException -> L8f
            java.lang.String r0 = "horizon_token"
            java.lang.String r3 = A02(r0, r5)     // Catch: org.json.JSONException -> L8f
            java.lang.String r0 = "frl_account_id"
            A02(r0, r5)     // Catch: org.json.JSONException -> L8f
            java.lang.String r0 = "frl_access_token"
            A02(r0, r5)     // Catch: org.json.JSONException -> L8f
            java.lang.String r0 = "app_id"
            java.lang.String r1 = A02(r0, r5)     // Catch: org.json.JSONException -> L8f
            if (r1 == 0) goto L88
            r0 = 10
            long r0 = java.lang.Long.parseLong(r1, r0)     // Catch: org.json.JSONException -> L8f
            java.lang.Long r2 = java.lang.Long.valueOf(r0)     // Catch: org.json.JSONException -> L8f
        L88:
            java.lang.String r0 = "traffic_telemetry_claim"
            A02(r0, r5)     // Catch: org.json.JSONException -> L8f
            r0 = 1
            goto L96
        L8f:
            r1 = move-exception
            java.lang.String r0 = "Failed to parse auth data"
            X.C18D.A03(r4, r0, r1)
        L95:
            r0 = 0
        L96:
            if (r0 == 0) goto Lb1
            if (r3 == 0) goto Lac
            if (r2 == 0) goto Lac
            r0 = 624536201004543(0x238032a6905ff, double:3.08561881500548E-309)
            java.lang.Long r0 = java.lang.Long.valueOf(r0)
            boolean r1 = r2.equals(r0)
            r0 = 1
            if (r1 != 0) goto Lad
        Lac:
            r0 = 0
        Lad:
            if (r0 != 0) goto Lb0
            return r6
        Lb0:
            return r3
        Lb1:
            java.lang.String r1 = "LoginPreferences"
            r0 = 0
            android.content.SharedPreferences r2 = r8.getSharedPreferences(r1, r0)
            java.lang.String r1 = "AccessToken"
            r0 = 0
            java.lang.String r3 = r2.getString(r1, r0)
            return r3
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractC20660xL.A00(android.content.Context):java.lang.String");
    }

    /* JADX WARN: Removed duplicated region for block: B:22:0x00ac  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static java.lang.String A01(android.content.Context r8) throws org.json.JSONException {
        /*
            r2 = 0
            r3 = 0
            r6 = 0
            boolean r0 = X.AbstractC20660xL.A00
            if (r0 != 0) goto L95
            java.lang.String r4 = "EndToEnd-Test"
            java.lang.String r7 = "Using auth data: "
            boolean r0 = X.C19640vH.A00()
            if (r0 == 0) goto L95
            org.json.JSONObject r0 = X.C19640vH.A03
            if (r0 == 0) goto L95
            org.json.JSONObject r1 = X.C19640vH.A03
            java.lang.String r0 = "auth_data"
            org.json.JSONObject r5 = r1.optJSONObject(r0)
            if (r5 == 0) goto L95
            java.lang.StringBuilder r0 = new java.lang.StringBuilder     // Catch: org.json.JSONException -> L8f
            r0.<init>(r7)     // Catch: org.json.JSONException -> L8f
            r0.append(r5)     // Catch: org.json.JSONException -> L8f
            java.lang.String r0 = r0.toString()     // Catch: org.json.JSONException -> L8f
            X.C18D.A01(r4, r0)     // Catch: org.json.JSONException -> L8f
            java.lang.String r0 = "user_id"
            java.lang.String r6 = r5.getString(r0)     // Catch: org.json.JSONException -> L8f
            java.lang.String r0 = "access_token"
            r5.getString(r0)     // Catch: org.json.JSONException -> L8f
            java.lang.String r0 = "user_data"
            A02(r0, r5)     // Catch: org.json.JSONException -> L8f
            java.lang.String r0 = "admin_id"
            A02(r0, r5)     // Catch: org.json.JSONException -> L8f
            java.lang.String r0 = "admin_token"
            A02(r0, r5)     // Catch: org.json.JSONException -> L8f
            java.lang.String r0 = "session_cookies_string"
            A02(r0, r5)     // Catch: org.json.JSONException -> L8f
            java.lang.String r0 = "session_secret"
            A02(r0, r5)     // Catch: org.json.JSONException -> L8f
            java.lang.String r0 = "session_key"
            A02(r0, r5)     // Catch: org.json.JSONException -> L8f
            java.lang.String r0 = "username"
            A02(r0, r5)     // Catch: org.json.JSONException -> L8f
            java.lang.String r0 = "analytics_claim"
            A02(r0, r5)     // Catch: org.json.JSONException -> L8f
            java.lang.String r0 = "horizon_id"
            java.lang.String r3 = A02(r0, r5)     // Catch: org.json.JSONException -> L8f
            java.lang.String r0 = "horizon_token"
            A02(r0, r5)     // Catch: org.json.JSONException -> L8f
            java.lang.String r0 = "frl_account_id"
            A02(r0, r5)     // Catch: org.json.JSONException -> L8f
            java.lang.String r0 = "frl_access_token"
            A02(r0, r5)     // Catch: org.json.JSONException -> L8f
            java.lang.String r0 = "app_id"
            java.lang.String r1 = A02(r0, r5)     // Catch: org.json.JSONException -> L8f
            if (r1 == 0) goto L88
            r0 = 10
            long r0 = java.lang.Long.parseLong(r1, r0)     // Catch: org.json.JSONException -> L8f
            java.lang.Long r2 = java.lang.Long.valueOf(r0)     // Catch: org.json.JSONException -> L8f
        L88:
            java.lang.String r0 = "traffic_telemetry_claim"
            A02(r0, r5)     // Catch: org.json.JSONException -> L8f
            r0 = 1
            goto L96
        L8f:
            r1 = move-exception
            java.lang.String r0 = "Failed to parse auth data"
            X.C18D.A03(r4, r0, r1)
        L95:
            r0 = 0
        L96:
            if (r0 == 0) goto Lb1
            if (r3 == 0) goto Lac
            if (r2 == 0) goto Lac
            r0 = 624536201004543(0x238032a6905ff, double:3.08561881500548E-309)
            java.lang.Long r0 = java.lang.Long.valueOf(r0)
            boolean r1 = r2.equals(r0)
            r0 = 1
            if (r1 != 0) goto Lad
        Lac:
            r0 = 0
        Lad:
            if (r0 != 0) goto Lb0
            return r6
        Lb0:
            return r3
        Lb1:
            java.lang.String r1 = "LoginPreferences"
            r0 = 0
            android.content.SharedPreferences r2 = r8.getSharedPreferences(r1, r0)
            java.lang.String r1 = "UserId"
            r0 = 0
            java.lang.String r3 = r2.getString(r1, r0)
            return r3
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractC20660xL.A01(android.content.Context):java.lang.String");
    }

    public static String A02(String str, JSONObject jSONObject) {
        if (jSONObject.isNull(str)) {
            return null;
        }
        return jSONObject.getString(str);
    }

    public static void A03(Context context) {
        A00 = true;
        SharedPreferences.Editor editorEdit = context.getSharedPreferences("LoginPreferences", 0).edit();
        editorEdit.remove("UserId");
        editorEdit.remove("AccessToken");
        editorEdit.apply();
        CookieSyncManager.createInstance(context);
        CookieManager cookieManager = CookieManager.getInstance();
        cookieManager.setAcceptCookie(true);
        cookieManager.removeAllCookie();
        CookieSyncManager.createInstance(context).sync();
    }
}
