package kotlin;

import java.util.regex.Pattern;
import javax.annotation.Nullable;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

/* renamed from: X.1Sj, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1Sj {

    @Nullable
    public final C05171Sk A00;

    @Nullable
    public final C05171Sk A01;

    @Nullable
    public final C1Sl A02;

    @Nullable
    public final Pattern A03;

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
    public final boolean A01(@javax.annotation.Nullable android.content.Intent r10, @javax.annotation.Nullable kotlin.C04980tl r11) {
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
            X.0tl r11 = kotlin.C1PZ.A00(r10)     // Catch: org.json.JSONException -> Laa
        L12:
            java.util.List<android.net.Uri> r1 = r11.A00     // Catch: org.json.JSONException -> Laa
        L14:
            X.1Sl r4 = r9.A02     // Catch: org.json.JSONException -> Laa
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
            java.util.Map<java.lang.String, X.1Sm> r0 = r4.A00     // Catch: org.json.JSONException -> Laa
            java.util.Iterator r6 = kotlin.AnonymousClass000.A0g(r0)     // Catch: org.json.JSONException -> Laa
        L36:
            boolean r0 = r6.hasNext()     // Catch: org.json.JSONException -> Laa
            if (r0 == 0) goto L8e
            java.util.Map$Entry r5 = kotlin.AnonymousClass000.A0h(r6)     // Catch: org.json.JSONException -> Laa
            java.lang.String r1 = kotlin.C04780kz.A0v(r5)     // Catch: org.json.JSONException -> Laa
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
            X.1Sm r0 = (kotlin.C1Sm) r0     // Catch: org.json.JSONException -> Laa
            boolean r0 = kotlin.C1Sm.A01(r0, r1)     // Catch: org.json.JSONException -> Laa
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
            X.1Sk r0 = r9.A01     // Catch: org.json.JSONException -> Laa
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
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C1Sj.A01(android.content.Intent, X.0tl):boolean");
    }

    public static C1Sj[] A00(String str) {
        try {
            JSONArray jSONArray = new JSONArray(str);
            if (jSONArray.length() > 0) {
                C1Sj[] c1SjArr = new C1Sj[jSONArray.length()];
                for (int i = 0; i < jSONArray.length(); i++) {
                    JSONObject jSONObject = jSONArray.getJSONObject(i);
                    C05171Sk c05171SkA00 = null;
                    String string = jSONObject.has("endpoint_name") ? jSONObject.getString("endpoint_name") : null;
                    C05171Sk c05171SkA002 = jSONObject.has("caller_info") ? C05171Sk.A00(jSONObject.getJSONObject("caller_info")) : null;
                    C1Sl c1SlA00 = jSONObject.has("uri_component") ? C1Sl.A00(jSONObject.getJSONObject("uri_component")) : null;
                    if (jSONObject.has("intent_field")) {
                        c05171SkA00 = C05171Sk.A00(jSONObject.getJSONObject("intent_field"));
                    }
                    c1SjArr[i] = new C1Sj(c05171SkA002, c05171SkA00, c1SlA00, string);
                }
                return c1SjArr;
            }
        } catch (JSONException unused) {
        }
        return new C1Sj[0];
    }

    public C1Sj(@Nullable C05171Sk c05171Sk, @Nullable C05171Sk c05171Sk2, @Nullable C1Sl c1Sl, @Nullable String str) {
        this.A03 = str == null ? null : Pattern.compile(str, 32);
        this.A01 = c05171Sk2;
        this.A00 = c05171Sk;
        this.A02 = c1Sl;
    }
}
