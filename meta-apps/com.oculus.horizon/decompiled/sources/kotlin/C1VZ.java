package kotlin;

import java.util.regex.Pattern;
import javax.annotation.Nullable;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

/* renamed from: X.1VZ, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1VZ {

    @Nullable
    public final C1Va A00;

    @Nullable
    public final C1Va A01;

    @Nullable
    public final C1Vc A02;

    @Nullable
    public final Pattern A03;

    /* JADX WARN: Removed duplicated region for block: B:26:0x0051  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static boolean A00(android.content.Context r9, android.content.Intent r10, kotlin.C1Ve r11, @javax.annotation.Nullable java.lang.Object r12, @javax.annotation.Nullable kotlin.C1VZ[] r13) throws org.json.JSONException {
        /*
            r8 = 0
            if (r13 == 0) goto L5e
            int r4 = r13.length
            if (r4 <= 0) goto L5e
            r3 = 0
        L7:
            r5 = r13[r3]
            java.util.regex.Pattern r1 = r5.A03
            if (r1 == 0) goto L17
            java.lang.String r0 = kotlin.AnonymousClass000.A0Q(r12)
            boolean r0 = kotlin.C08540qd.A1U(r0, r1)
            if (r0 == 0) goto L59
        L17:
            X.0lp r7 = kotlin.C06360ld.A00(r9, r10)     // Catch: org.json.JSONException -> L59
            X.1Va r6 = r5.A00     // Catch: org.json.JSONException -> L59
            if (r6 == 0) goto L51
            if (r7 == 0) goto L59
            org.json.JSONObject r2 = kotlin.AnonymousClass001.A05()     // Catch: org.json.JSONException -> L59
            int r1 = r7.A00     // Catch: org.json.JSONException -> L59
            java.lang.String r0 = "caller_uid"
            r2.put(r0, r1)     // Catch: org.json.JSONException -> L59
            java.lang.String r1 = r7.A01()     // Catch: org.json.JSONException -> L59
            if (r1 == 0) goto L37
            java.lang.String r0 = "caller_package_name"
            r2.put(r0, r1)     // Catch: org.json.JSONException -> L59
        L37:
            java.lang.String r1 = r7.A03     // Catch: org.json.JSONException -> L59
            if (r1 == 0) goto L40
            java.lang.String r0 = "caller_version_name"
            r2.put(r0, r1)     // Catch: org.json.JSONException -> L59
        L40:
            java.lang.String r1 = r7.A02     // Catch: org.json.JSONException -> L59
            if (r1 == 0) goto L49
            java.lang.String r0 = "caller_domain"
            r2.put(r0, r1)     // Catch: org.json.JSONException -> L59
        L49:
            r0 = 0
            boolean r0 = r6.A01(r0, r2)     // Catch: org.json.JSONException -> L59
            if (r0 != 0) goto L51
            goto L59
        L51:
            boolean r0 = r5.A02(r10, r11)
            if (r0 == 0) goto L59
            r8 = 1
            return r8
        L59:
            int r3 = r3 + 1
            if (r3 >= r4) goto L5e
            goto L7
        L5e:
            return r8
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C1VZ.A00(android.content.Context, android.content.Intent, X.1Ve, java.lang.Object, X.1VZ[]):boolean");
    }

    /* JADX WARN: Code restructure failed: missing block: B:70:0x0024, code lost:
    
        continue;
     */
    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue
    java.lang.NullPointerException: Cannot invoke "java.util.List.iterator()" because the return value of "jadx.core.dex.visitors.regions.SwitchOverStringVisitor$SwitchData.getNewCases()" is null
    	at jadx.core.dex.visitors.regions.SwitchOverStringVisitor.restoreSwitchOverString(SwitchOverStringVisitor.java:109)
    	at jadx.core.dex.visitors.regions.SwitchOverStringVisitor.visitRegion(SwitchOverStringVisitor.java:66)
    	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseIterativeStepInternal(DepthRegionTraversal.java:77)
    	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseIterativeStepInternal(DepthRegionTraversal.java:82)
     */
    /* JADX WARN: Removed duplicated region for block: B:14:0x0018  */
    /* JADX WARN: Removed duplicated region for block: B:42:0x008e  */
    /* JADX WARN: Removed duplicated region for block: B:43:0x0090  */
    /* JADX WARN: Removed duplicated region for block: B:45:0x0093  */
    /* JADX WARN: Removed duplicated region for block: B:46:0x0094 A[Catch: JSONException -> 0x00aa, TryCatch #0 {JSONException -> 0x00aa, blocks: (B:12:0x0014, B:15:0x001a, B:17:0x0020, B:18:0x0024, B:20:0x002a, B:21:0x0036, B:23:0x003c, B:24:0x0048, B:26:0x004c, B:28:0x0054, B:39:0x0081, B:29:0x0059, B:31:0x0061, B:32:0x0066, B:34:0x006e, B:35:0x0073, B:37:0x007b, B:47:0x0097, B:48:0x009b, B:51:0x00a1, B:46:0x0094, B:10:0x000e, B:11:0x0012), top: B:57:0x000e }] */
    /* JADX WARN: Removed duplicated region for block: B:50:0x009f  */
    /* JADX WARN: Removed duplicated region for block: B:54:0x00a8 A[ORIG_RETURN, RETURN] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean A02(@javax.annotation.Nullable android.content.Intent r10, @javax.annotation.Nullable kotlin.C1Ve r11) {
        /*
            r9 = this;
            r8 = 0
            if (r10 != 0) goto L6
            if (r11 != 0) goto L6
        L5:
            return r8
        L6:
            r2 = 0
            if (r11 != 0) goto L12
            if (r10 != 0) goto Le
            r11 = r2
            r1 = r2
            goto L14
        Le:
            X.1Ve r11 = kotlin.C1Vb.A00(r10)     // Catch: org.json.JSONException -> Laa
        L12:
            java.util.List<android.net.Uri> r1 = r11.A00     // Catch: org.json.JSONException -> Laa
        L14:
            X.1Vc r4 = r9.A02     // Catch: org.json.JSONException -> Laa
            if (r4 == 0) goto L8e
            if (r1 == 0) goto L5
            boolean r0 = r1.isEmpty()     // Catch: org.json.JSONException -> Laa
            if (r0 != 0) goto L5
            java.util.Iterator r7 = r1.iterator()     // Catch: org.json.JSONException -> Laa
        L24:
            boolean r0 = r7.hasNext()     // Catch: org.json.JSONException -> Laa
            if (r0 == 0) goto L5
            java.lang.Object r3 = r7.next()     // Catch: org.json.JSONException -> Laa
            android.net.Uri r3 = (android.net.Uri) r3     // Catch: org.json.JSONException -> Laa
            java.util.Map<java.lang.String, X.1Vd> r0 = r4.A00     // Catch: org.json.JSONException -> Laa
            java.util.Iterator r6 = kotlin.AnonymousClass000.A0n(r0)     // Catch: org.json.JSONException -> Laa
        L36:
            boolean r0 = r6.hasNext()     // Catch: org.json.JSONException -> Laa
            if (r0 == 0) goto L8e
            java.util.Map$Entry r5 = kotlin.AnonymousClass000.A0p(r6)     // Catch: org.json.JSONException -> Laa
            java.lang.String r1 = kotlin.AnonymousClass000.A0a(r5)     // Catch: org.json.JSONException -> Laa
            int r0 = r1.hashCode()     // Catch: org.json.JSONException -> Laa
            switch(r0) {
                case -907987547: goto L4c;
                case 3433509: goto L59;
                case 107944136: goto L66;
                case 1475610435: goto L73;
                default: goto L4b;
            }     // Catch: org.json.JSONException -> Laa
        L4b:
            goto L24
        L4c:
            java.lang.String r0 = "scheme"
            boolean r0 = r1.equals(r0)     // Catch: org.json.JSONException -> Laa
            if (r0 == 0) goto L24
            java.lang.String r1 = r3.getScheme()     // Catch: org.json.JSONException -> Laa
            goto L7f
        L59:
            java.lang.String r0 = "path"
            boolean r0 = r1.equals(r0)     // Catch: org.json.JSONException -> Laa
            if (r0 == 0) goto L24
            java.lang.String r1 = r3.getPath()     // Catch: org.json.JSONException -> Laa
            goto L7f
        L66:
            java.lang.String r0 = "query"
            boolean r0 = r1.equals(r0)     // Catch: org.json.JSONException -> Laa
            if (r0 == 0) goto L24
            java.lang.String r1 = r3.getQuery()     // Catch: org.json.JSONException -> Laa
            goto L7f
        L73:
            java.lang.String r0 = "authority"
            boolean r0 = r1.equals(r0)     // Catch: org.json.JSONException -> Laa
            if (r0 == 0) goto L24
            java.lang.String r1 = r3.getAuthority()     // Catch: org.json.JSONException -> Laa
        L7f:
            if (r1 == 0) goto L24
            java.lang.Object r0 = r5.getValue()     // Catch: org.json.JSONException -> Laa
            X.1Vd r0 = (kotlin.C1Vd) r0     // Catch: org.json.JSONException -> Laa
            boolean r0 = kotlin.C1Vd.A01(r0, r1)     // Catch: org.json.JSONException -> Laa
            if (r0 != 0) goto L36
            goto L24
        L8e:
            if (r11 != 0) goto L94
            r1 = r2
        L91:
            if (r10 == 0) goto L9b
            goto L97
        L94:
            org.json.JSONObject r1 = r11.A01     // Catch: org.json.JSONException -> Laa
            goto L91
        L97:
            android.content.Intent r2 = r10.getSelector()     // Catch: org.json.JSONException -> Laa
        L9b:
            X.1Va r0 = r9.A01     // Catch: org.json.JSONException -> Laa
            if (r0 == 0) goto La8
            if (r1 == 0) goto L5
            boolean r0 = r0.A01(r2, r1)     // Catch: org.json.JSONException -> Laa
            if (r0 != 0) goto La8
            return r8
        La8:
            r0 = 1
            return r0
        Laa:
            return r8
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C1VZ.A02(android.content.Intent, X.1Ve):boolean");
    }

    public static C1VZ[] A01(String str) {
        try {
            JSONArray jSONArray = new JSONArray(str);
            if (jSONArray.length() > 0) {
                C1VZ[] c1vzArr = new C1VZ[jSONArray.length()];
                for (int i = 0; i < jSONArray.length(); i++) {
                    JSONObject jSONObject = jSONArray.getJSONObject(i);
                    C1Va c1VaA00 = null;
                    String string = jSONObject.has("endpoint_name") ? jSONObject.getString("endpoint_name") : null;
                    C1Va c1VaA002 = jSONObject.has("caller_info") ? C1Va.A00(jSONObject.getJSONObject("caller_info")) : null;
                    C1Vc c1VcA00 = jSONObject.has("uri_component") ? C1Vc.A00(jSONObject.getJSONObject("uri_component")) : null;
                    if (jSONObject.has("intent_field")) {
                        c1VaA00 = C1Va.A00(jSONObject.getJSONObject("intent_field"));
                    }
                    c1vzArr[i] = new C1VZ(c1VaA002, c1VaA00, c1VcA00, string);
                }
                return c1vzArr;
            }
        } catch (JSONException unused) {
        }
        return new C1VZ[0];
    }

    public C1VZ(@Nullable C1Va c1Va, @Nullable C1Va c1Va2, @Nullable C1Vc c1Vc, @Nullable String str) {
        this.A03 = str == null ? null : Pattern.compile(str, 32);
        this.A01 = c1Va2;
        this.A00 = c1Va;
        this.A02 = c1Vc;
    }
}
