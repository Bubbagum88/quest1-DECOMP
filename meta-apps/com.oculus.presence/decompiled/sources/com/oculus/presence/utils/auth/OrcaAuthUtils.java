package com.oculus.presence.utils.auth;

import X.C0Hi;
import android.content.Context;

/* loaded from: classes2.dex */
public class OrcaAuthUtils {
    public final Context mContext;
    public final C0Hi mExecutor;

    /* JADX WARN: Code restructure failed: missing block: B:50:0x005c, code lost:
    
        if (r0 == 0) goto L15;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final com.facebook.fblibraries.fblogin.FirstPartySsoSessionInfo A00(com.oculus.presence.utils.auth.OrcaAuthUtils r15) {
        /*
            android.content.Context r7 = r15.mContext
            r6 = 1
            java.lang.String r5 = "com.facebook.messenger"
            com.facebook.fblibraries.fblogin.SsoSource r9 = new com.facebook.fblibraries.fblogin.SsoSource
            r9.<init>()
            int r2 = android.os.Process.myPid()
            int r1 = android.os.Process.myUid()
            java.lang.String r0 = "android.permission.GET_ACCOUNTS"
            r7.checkPermission(r0, r2, r1)
            android.content.Context r0 = r7.getApplicationContext()
            android.accounts.AccountManager r0 = android.accounts.AccountManager.get(r0)
            if (r0 != 0) goto L60
            r0 = 0
            android.accounts.Account[] r4 = new android.accounts.Account[r0]
        L24:
            int r0 = r4.length
            r3 = 0
            if (r0 <= r6) goto L5c
            java.lang.Integer r0 = java.lang.Integer.valueOf(r0)
            java.lang.Object[] r2 = new java.lang.Object[]{r5, r0}
            java.lang.String r1 = "AccountManagerUtils"
            java.lang.String r0 = "Only a single account of type %s is expected, but %d account found"
            X.C0Ki.A0B(r1, r0, r2)
        L37:
            r6 = r4[r3]
            if (r6 == 0) goto L5e
            java.lang.String r1 = "profilePicUrl"
            java.lang.String r5 = "userName"
            java.lang.String r2 = "UnifiedSsoLoginUtil"
            int r4 = android.os.Process.myPid()
            int r3 = android.os.Process.myUid()
            java.lang.String r0 = "android.permission.AUTHENTICATE_ACCOUNTS"
            r7.checkPermission(r0, r4, r3)
            r8 = 0
            android.accounts.AccountManager r3 = android.accounts.AccountManager.get(r7)
            java.lang.String r0 = "sso_data"
            java.lang.String r0 = r3.getUserData(r6, r0)     // Catch: java.lang.SecurityException -> Lcc
            if (r0 == 0) goto L5f
            goto L65
        L5c:
            if (r0 != 0) goto L37
        L5e:
            r8 = 0
        L5f:
            return r8
        L60:
            android.accounts.Account[] r4 = r0.getAccountsByType(r5)
            goto L24
        L65:
            org.json.JSONObject r4 = new org.json.JSONObject     // Catch: org.json.JSONException -> Lc5
            r4.<init>(r0)     // Catch: org.json.JSONException -> Lc5
            java.lang.String r0 = "userId"
            java.lang.String r10 = r4.getString(r0)     // Catch: org.json.JSONException -> Lc5
            java.lang.String r0 = "accessToken"
            java.lang.String r12 = r4.getString(r0)     // Catch: org.json.JSONException -> Lc5
            java.lang.String r0 = "name"
            java.lang.String r11 = r4.getString(r0)     // Catch: org.json.JSONException -> Lc5
            boolean r0 = r4.has(r5)     // Catch: org.json.JSONException -> Lc5
            if (r0 == 0) goto Lbd
            java.lang.String r13 = r4.getString(r5)     // Catch: org.json.JSONException -> Lc5
        L86:
            boolean r0 = r4.has(r1)     // Catch: org.json.JSONException -> Lc5
            if (r0 == 0) goto Lbb
            java.lang.String r14 = r4.getString(r1)     // Catch: org.json.JSONException -> Lc5
        L90:
            java.util.Iterator r5 = r4.keys()     // Catch: org.json.JSONException -> Lc5
            r15 = r8
        L95:
            boolean r0 = r5.hasNext()     // Catch: org.json.JSONException -> Lc5
            if (r0 == 0) goto Lbf
            java.lang.String r3 = X.AnonymousClass001.A0y(r5)     // Catch: org.json.JSONException -> Lc5
            java.lang.String r0 = "customKey"
            boolean r0 = r3.startsWith(r0)     // Catch: org.json.JSONException -> Lc5
            if (r0 == 0) goto L95
            java.lang.String r1 = r4.getString(r3)     // Catch: org.json.JSONException -> Lc5
            r0 = 9
            java.lang.String r0 = r3.substring(r0)     // Catch: org.json.JSONException -> Lc5
            if (r15 != 0) goto Lb7
            java.util.HashMap r15 = X.AnonymousClass001.A11()     // Catch: org.json.JSONException -> Lc5
        Lb7:
            r15.put(r0, r1)     // Catch: org.json.JSONException -> Lc5
            goto L95
        Lbb:
            r14 = r8
            goto L90
        Lbd:
            r13 = r8
            goto L86
        Lbf:
            com.facebook.fblibraries.fblogin.FirstPartySsoSessionInfo r8 = new com.facebook.fblibraries.fblogin.FirstPartySsoSessionInfo
            r8.<init>(r9, r10, r11, r12, r13, r14, r15)
            return r8
        Lc5:
            r1 = move-exception
            java.lang.String r0 = "Invalid data associated with account"
            X.C0Ki.A04(r2, r0, r1)
            return r8
        Lcc:
            r1 = move-exception
            java.lang.String r0 = "Could not read SSO session info from account's user data"
            X.C0Ki.A04(r2, r0, r1)
            return r8
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.presence.utils.auth.OrcaAuthUtils.A00(com.oculus.presence.utils.auth.OrcaAuthUtils):com.facebook.fblibraries.fblogin.FirstPartySsoSessionInfo");
    }

    public OrcaAuthUtils(Context context, C0Hi c0Hi) {
        this.mContext = context;
        this.mExecutor = c0Hi;
    }
}
