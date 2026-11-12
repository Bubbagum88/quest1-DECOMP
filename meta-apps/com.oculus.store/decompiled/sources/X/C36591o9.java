package X;

import java.util.ArrayList;

/* renamed from: X.1o9, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C36591o9 {
    public C36931oj A01;
    public String A02;
    public String A05;
    public ArrayList<C36481nx> A04 = AnonymousClass000.A0t();
    public ArrayList<C36561o6> A03 = AnonymousClass000.A0t();
    public C1P2 A00 = C1P2.NONE;

    public C36591o9(String str) {
        this.A05 = str;
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:31:0x0089  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final org.json.JSONObject A00() throws org.json.JSONException {
        /*
            r9 = this;
            org.json.JSONObject r3 = X.AnonymousClass000.A13()
            java.lang.String r1 = r9.A05     // Catch: org.json.JSONException -> Lca
            if (r1 == 0) goto L13
            boolean r0 = r1.isEmpty()     // Catch: org.json.JSONException -> Lca
            if (r0 != 0) goto L13
            java.lang.String r0 = "queryId"
            r3.put(r0, r1)     // Catch: org.json.JSONException -> Lca
        L13:
            X.1P2 r1 = r9.A00     // Catch: org.json.JSONException -> Lca
            X.1P2 r0 = X.C1P2.NONE     // Catch: org.json.JSONException -> Lca
            if (r1 == r0) goto L27
            java.lang.String r0 = "errorCode"
            r3.put(r0, r1)     // Catch: org.json.JSONException -> Lca
            java.lang.String r5 = "error"
            java.lang.String r4 = r9.A02     // Catch: org.json.JSONException -> Lca
        L22:
            r3.put(r5, r4)     // Catch: org.json.JSONException -> Lca
            goto Lc9
        L27:
            org.json.JSONArray r2 = new org.json.JSONArray     // Catch: org.json.JSONException -> Lca
            r2.<init>()     // Catch: org.json.JSONException -> Lca
            java.util.ArrayList<X.1nx> r0 = r9.A04     // Catch: org.json.JSONException -> Lca
            java.util.Iterator r1 = r0.iterator()     // Catch: org.json.JSONException -> Lca
        L32:
            boolean r0 = r1.hasNext()     // Catch: org.json.JSONException -> Lca
            if (r0 == 0) goto L48
            java.lang.Object r0 = r1.next()     // Catch: org.json.JSONException -> Lca
            X.1nx r0 = (X.C36481nx) r0     // Catch: org.json.JSONException -> Lca
            org.json.JSONObject r0 = r0.A0C()     // Catch: org.json.JSONException -> Lca
            if (r0 == 0) goto L32
            r2.put(r0)     // Catch: org.json.JSONException -> Lca
            goto L32
        L48:
            java.lang.String r0 = "items"
            r3.put(r0, r2)     // Catch: org.json.JSONException -> Lca
            org.json.JSONArray r2 = new org.json.JSONArray     // Catch: org.json.JSONException -> Lca
            r2.<init>()     // Catch: org.json.JSONException -> Lca
            java.util.ArrayList<X.1o6> r0 = r9.A03     // Catch: org.json.JSONException -> Lca
            java.util.Iterator r1 = r0.iterator()     // Catch: org.json.JSONException -> Lca
        L58:
            boolean r0 = r1.hasNext()     // Catch: org.json.JSONException -> Lca
            if (r0 == 0) goto L6e
            java.lang.Object r0 = r1.next()     // Catch: org.json.JSONException -> Lca
            X.1o6 r0 = (X.C36561o6) r0     // Catch: org.json.JSONException -> Lca
            org.json.JSONObject r0 = r0.A00()     // Catch: org.json.JSONException -> Lca
            if (r0 == 0) goto L58
            r2.put(r0)     // Catch: org.json.JSONException -> Lca
            goto L58
        L6e:
            java.lang.String r0 = "folders"
            r3.put(r0, r2)     // Catch: org.json.JSONException -> Lca
            X.1oj r8 = r9.A01     // Catch: org.json.JSONException -> Lca
            if (r8 == 0) goto Ld8
            java.lang.String r5 = "page_info"
            org.json.JSONObject r4 = X.AnonymousClass000.A13()     // Catch: org.json.JSONException -> Lca
            java.lang.String r7 = r8.A01     // Catch: org.json.JSONException -> Lb9 org.json.JSONException -> Lca
            r6 = 1
            if (r7 == 0) goto L89
            boolean r0 = r7.isEmpty()     // Catch: org.json.JSONException -> Lb9 org.json.JSONException -> Lca
            r2 = 1
            if (r0 == 0) goto L8a
        L89:
            r2 = 0
        L8a:
            java.lang.String r1 = r8.A02     // Catch: org.json.JSONException -> Lb9 org.json.JSONException -> Lca
            if (r1 == 0) goto L95
            boolean r0 = r1.isEmpty()     // Catch: org.json.JSONException -> Lb9 org.json.JSONException -> Lca
            if (r0 != 0) goto L95
            goto L96
        L95:
            r6 = 0
        L96:
            if (r6 == 0) goto L9d
            java.lang.String r0 = "start_cursor"
            r4.put(r0, r1)     // Catch: org.json.JSONException -> Lb9 org.json.JSONException -> Lca
        L9d:
            if (r2 == 0) goto La4
            java.lang.String r0 = "end_cursor"
            r4.put(r0, r7)     // Catch: org.json.JSONException -> Lb9 org.json.JSONException -> Lca
        La4:
            java.lang.String r0 = "has_next_page"
            r4.put(r0, r2)     // Catch: org.json.JSONException -> Lb9 org.json.JSONException -> Lca
            java.lang.String r0 = "has_previous_page"
            r4.put(r0, r6)     // Catch: org.json.JSONException -> Lb9 org.json.JSONException -> Lca
            int r1 = r8.A00     // Catch: org.json.JSONException -> Lb9 org.json.JSONException -> Lca
            if (r1 < 0) goto L22
            java.lang.String r0 = "total_count"
            r4.put(r0, r1)     // Catch: org.json.JSONException -> Lb9 org.json.JSONException -> Lca
            goto L22
        Lb9:
            r2 = move-exception
            java.lang.String r0 = X.C36511o0.A0C     // Catch: org.json.JSONException -> Lca
            java.lang.String r1 = "LocalMediaManager"
            java.lang.String r0 = "Could not serialize pageInfo : "
            java.lang.String r0 = X.AnonymousClass003.A0c(r0, r2)     // Catch: org.json.JSONException -> Lca
            android.util.Log.e(r1, r0)     // Catch: org.json.JSONException -> Lca
            goto L22
        Lc9:
            return r3
        Lca:
            r2 = move-exception
            java.lang.String r0 = X.C36511o0.A0C
            java.lang.String r1 = "LocalMediaManager"
            java.lang.String r0 = "Could not serialize query response : "
            java.lang.String r0 = X.AnonymousClass003.A0c(r0, r2)
            android.util.Log.e(r1, r0)
        Ld8:
            return r3
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C36591o9.A00():org.json.JSONObject");
    }

    public final String toString() {
        return A00().toString();
    }
}
