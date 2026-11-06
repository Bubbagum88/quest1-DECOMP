package kotlin;

import android.content.Context;
import android.content.Intent;

/* renamed from: X.1Sy, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C1Sy<EndpointType> {
    public final C1TI A00;

    /* JADX WARN: Incorrect types in method signature: (Landroid/content/Context;TEndpointType;Landroid/content/Intent;LX/0tl;)Z */
    /* JADX WARN: Removed duplicated region for block: B:28:0x005e  */
    /* JADX WARN: Removed duplicated region for block: B:48:0x009d  */
    /* JADX WARN: Removed duplicated region for block: B:57:0x0065 A[EDGE_INSN: B:57:0x0065->B:31:0x0065 BREAK  A[LOOP:0: B:9:0x0013->B:58:?], SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:58:? A[LOOP:0: B:9:0x0013->B:58:?, LOOP_END, SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public boolean A00(android.content.Context r12, android.content.Intent r13, kotlin.C04980tl r14, @javax.annotation.Nullable java.lang.Object r15) throws org.json.JSONException {
        /*
            r11 = this;
            X.1TI r6 = r11.A00
            boolean r0 = r6.A6M()
            if (r0 == 0) goto La3
            X.1Sj[] r5 = r6.A2o()
            r10 = 0
            if (r5 == 0) goto L65
            int r4 = r5.length
            if (r4 <= 0) goto L65
            r3 = 0
        L13:
            r7 = r5[r3]
            java.util.regex.Pattern r1 = r7.A03
            if (r1 == 0) goto L23
            java.lang.String r0 = kotlin.AnonymousClass000.A0M(r15)
            boolean r0 = kotlin.C04790l0.A1O(r0, r1)
            if (r0 == 0) goto L9d
        L23:
            X.0Sl r9 = kotlin.C01860Pp.A00(r12, r13)     // Catch: org.json.JSONException -> L9d
            X.1Sk r8 = r7.A00     // Catch: org.json.JSONException -> L9d
            if (r8 == 0) goto L5e
            if (r9 == 0) goto L9d
            org.json.JSONObject r2 = new org.json.JSONObject     // Catch: org.json.JSONException -> L9d
            r2.<init>()     // Catch: org.json.JSONException -> L9d
            int r1 = r9.A00     // Catch: org.json.JSONException -> L9d
            java.lang.String r0 = "caller_uid"
            r2.put(r0, r1)     // Catch: org.json.JSONException -> L9d
            java.lang.String r1 = r9.A00()     // Catch: org.json.JSONException -> L9d
            if (r1 == 0) goto L44
            java.lang.String r0 = "caller_package_name"
            r2.put(r0, r1)     // Catch: org.json.JSONException -> L9d
        L44:
            java.lang.String r1 = r9.A03     // Catch: org.json.JSONException -> L9d
            if (r1 == 0) goto L4d
            java.lang.String r0 = "caller_version_name"
            r2.put(r0, r1)     // Catch: org.json.JSONException -> L9d
        L4d:
            java.lang.String r1 = r9.A02     // Catch: org.json.JSONException -> L9d
            if (r1 == 0) goto L56
            java.lang.String r0 = "caller_domain"
            r2.put(r0, r1)     // Catch: org.json.JSONException -> L9d
        L56:
            r0 = 0
            boolean r0 = r8.A01(r0, r2)     // Catch: org.json.JSONException -> L9d
            if (r0 != 0) goto L5e
            goto L9d
        L5e:
            boolean r0 = r7.A01(r13, r14)
            if (r0 == 0) goto L9d
            r10 = 1
        L65:
            r7 = 0
            if (r10 != 0) goto L96
            X.1TD[] r6 = r6.A2x()
            int r5 = r6.length
            r4 = 0
        L6e:
            if (r4 >= r5) goto La3
            r3 = r6[r4]
            java.lang.String r1 = r3.A02
            if (r1 == 0) goto L80
            java.lang.String r0 = kotlin.AnonymousClass000.A0M(r15)
            boolean r0 = r1.equals(r0)
            if (r0 == 0) goto L9a
        L80:
            android.content.IntentFilter r2 = r3.A01
            if (r2 == 0) goto L96
            android.content.ContentResolver r1 = r3.A00
            java.lang.String r0 = "TAG"
            int r0 = r2.match(r1, r13, r7, r0)
            boolean r1 = kotlin.AnonymousClass000.A1D(r0)
            boolean r0 = r3.A03
            if (r0 == 0) goto L97
            if (r1 != 0) goto L9a
        L96:
            return r7
        L97:
            if (r1 == 0) goto L9a
            return r7
        L9a:
            int r4 = r4 + 1
            goto L6e
        L9d:
            int r3 = r3 + 1
            if (r3 >= r4) goto L65
            goto L13
        La3:
            r7 = 1
            return r7
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C1Sy.A00(android.content.Context, android.content.Intent, X.0tl, java.lang.Object):boolean");
    }

    /* JADX WARN: Incorrect types in method signature: (Landroid/content/Context;TEndpointType;Landroid/content/Intent;)Z */
    public final boolean A01(Context context, Intent intent, Object obj) {
        if (this instanceof C1T8) {
            C1Sz.A02(context);
        }
        return A00(context, intent, null, obj);
    }

    public C1Sy(C1TI c1ti) {
        this.A00 = c1ti;
    }
}
