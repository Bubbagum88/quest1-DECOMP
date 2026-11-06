package X;

import java.util.regex.Pattern;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

/* renamed from: X.0v6, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C19530v6 {
    public static final C19530v6[] A04 = new C19530v6[0];
    public final C19540v7 A00;
    public final C19540v7 A01;
    public final C19550v8 A02;
    public final Pattern A03;

    public C19530v6(C19540v7 c19540v7, C19540v7 c19540v72, C19550v8 c19550v8, String str) {
        this.A03 = str == null ? null : Pattern.compile(str, 32);
        this.A01 = c19540v72;
        this.A00 = c19540v7;
        this.A02 = c19550v8;
    }

    public static C19530v6[] A00(String str) {
        if (str == null) {
            return A04;
        }
        try {
            JSONArray jSONArray = new JSONArray(str);
            if (jSONArray.length() > 0) {
                C19530v6[] c19530v6Arr = new C19530v6[jSONArray.length()];
                for (int i = 0; i < jSONArray.length(); i++) {
                    JSONObject jSONObject = jSONArray.getJSONObject(i);
                    C19540v7 c19540v7A00 = null;
                    String string = jSONObject.has("endpoint_name") ? jSONObject.getString("endpoint_name") : null;
                    C19540v7 c19540v7A002 = jSONObject.has("caller_info") ? C19540v7.A00(jSONObject.getJSONObject("caller_info")) : null;
                    C19550v8 c19550v8A00 = jSONObject.has("uri_component") ? C19550v8.A00(jSONObject.getJSONObject("uri_component")) : null;
                    if (jSONObject.has("intent_field")) {
                        c19540v7A00 = C19540v7.A00(jSONObject.getJSONObject("intent_field"));
                    }
                    c19530v6Arr[i] = new C19530v6(c19540v7A002, c19540v7A00, c19550v8A00, string);
                }
                return c19530v6Arr;
            }
        } catch (JSONException unused) {
        }
        return A04;
    }

    /* JADX WARN: Code restructure failed: missing block: B:55:0x001f, code lost:
    
        continue;
     */
    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue
    java.lang.NullPointerException: Cannot invoke "java.util.List.iterator()" because the return value of "jadx.core.dex.visitors.regions.SwitchOverStringVisitor$SwitchData.getNewCases()" is null
    	at jadx.core.dex.visitors.regions.SwitchOverStringVisitor.restoreSwitchOverString(SwitchOverStringVisitor.java:109)
    	at jadx.core.dex.visitors.regions.SwitchOverStringVisitor.visitRegion(SwitchOverStringVisitor.java:66)
    	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseIterativeStepInternal(DepthRegionTraversal.java:77)
    	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseIterativeStepInternal(DepthRegionTraversal.java:82)
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean A01(android.content.Intent r10) {
        /*
            r9 = this;
            r8 = 0
            if (r10 == 0) goto L9b
            X.0uv r1 = new X.0uv     // Catch: org.json.JSONException -> L9a
            r1.<init>()     // Catch: org.json.JSONException -> L9a
            r0 = 1
            X.0ux r0 = X.C19420uv.A01(r10, r1, r0)     // Catch: org.json.JSONException -> L9a
            org.json.JSONObject r3 = r0.A01     // Catch: org.json.JSONException -> L9a
            java.util.List<android.net.Uri> r1 = r0.A00     // Catch: org.json.JSONException -> L9a
            X.0v8 r2 = r9.A02     // Catch: org.json.JSONException -> L9a
            if (r2 == 0) goto L89
            boolean r0 = r1.isEmpty()     // Catch: org.json.JSONException -> L9a
            if (r0 != 0) goto L9b
            java.util.Iterator r7 = r1.iterator()     // Catch: org.json.JSONException -> L9a
        L1f:
            boolean r0 = r7.hasNext()     // Catch: org.json.JSONException -> L9a
            if (r0 == 0) goto L9b
            java.lang.Object r6 = r7.next()     // Catch: org.json.JSONException -> L9a
            android.net.Uri r6 = (android.net.Uri) r6     // Catch: org.json.JSONException -> L9a
            java.util.Map<java.lang.String, X.0v9> r0 = r2.A00     // Catch: org.json.JSONException -> L9a
            java.util.Iterator r5 = X.AnonymousClass002.A10(r0)     // Catch: org.json.JSONException -> L9a
        L31:
            boolean r0 = r5.hasNext()     // Catch: org.json.JSONException -> L9a
            if (r0 == 0) goto L89
            java.util.Map$Entry r4 = X.AnonymousClass001.A0x(r5)     // Catch: org.json.JSONException -> L9a
            java.lang.String r1 = X.AnonymousClass001.A0m(r4)     // Catch: org.json.JSONException -> L9a
            int r0 = r1.hashCode()     // Catch: org.json.JSONException -> L9a
            switch(r0) {
                case -907987547: goto L47;
                case 3433509: goto L54;
                case 107944136: goto L61;
                case 1475610435: goto L6e;
                default: goto L46;
            }     // Catch: org.json.JSONException -> L9a
        L46:
            goto L1f
        L47:
            java.lang.String r0 = "scheme"
            boolean r0 = r1.equals(r0)     // Catch: org.json.JSONException -> L9a
            if (r0 == 0) goto L1f
            java.lang.String r1 = r6.getScheme()     // Catch: org.json.JSONException -> L9a
            goto L7a
        L54:
            java.lang.String r0 = "path"
            boolean r0 = r1.equals(r0)     // Catch: org.json.JSONException -> L9a
            if (r0 == 0) goto L1f
            java.lang.String r1 = r6.getPath()     // Catch: org.json.JSONException -> L9a
            goto L7a
        L61:
            java.lang.String r0 = "query"
            boolean r0 = r1.equals(r0)     // Catch: org.json.JSONException -> L9a
            if (r0 == 0) goto L1f
            java.lang.String r1 = r6.getQuery()     // Catch: org.json.JSONException -> L9a
            goto L7a
        L6e:
            java.lang.String r0 = "authority"
            boolean r0 = r1.equals(r0)     // Catch: org.json.JSONException -> L9a
            if (r0 == 0) goto L1f
            java.lang.String r1 = r6.getAuthority()     // Catch: org.json.JSONException -> L9a
        L7a:
            if (r1 == 0) goto L1f
            java.lang.Object r0 = r4.getValue()     // Catch: org.json.JSONException -> L9a
            X.0v9 r0 = (X.C19560v9) r0     // Catch: org.json.JSONException -> L9a
            boolean r0 = X.C19560v9.A01(r0, r1)     // Catch: org.json.JSONException -> L9a
            if (r0 != 0) goto L31
            goto L1f
        L89:
            android.content.Intent r1 = r10.getSelector()     // Catch: org.json.JSONException -> L9a
            X.0v7 r0 = r9.A01     // Catch: org.json.JSONException -> L9a
            if (r0 == 0) goto L98
            boolean r0 = r0.A01(r1, r3)     // Catch: org.json.JSONException -> L9a
            if (r0 != 0) goto L98
            return r8
        L98:
            r8 = 1
            return r8
        L9a:
            return r8
        L9b:
            return r8
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C19530v6.A01(android.content.Intent):boolean");
    }
}
