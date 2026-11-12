package kotlin;

import java.util.HashMap;
import java.util.Iterator;
import java.util.Map;
import javax.annotation.Nullable;
import org.json.JSONException;
import org.json.JSONObject;

/* renamed from: X.1Sk, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C05171Sk {
    public final Map<String, C1Sm> A00;

    @Nullable
    public final C1Sl A01;

    @Nullable
    public final C1Sj[] A02;

    @Nullable
    public static C05171Sk A00(@Nullable JSONObject jSONObject) {
        String string;
        if (jSONObject != null) {
            HashMap mapA0e = AnonymousClass000.A0e();
            C1Sj[] c1SjArrA00 = new C1Sj[0];
            try {
                Iterator<String> itKeys = jSONObject.keys();
                C1Sl c1SlA00 = null;
                while (itKeys.hasNext()) {
                    String strA0T = AnonymousClass000.A0T(itKeys);
                    if (!strA0T.equals("selector_config")) {
                        if (strA0T.equals("clip_data")) {
                            c1SlA00 = C1Sl.A00(jSONObject.getJSONObject("clip_data"));
                        } else if (jSONObject.has(strA0T)) {
                            mapA0e.put(strA0T, C1Sm.A00(jSONObject.get(strA0T)));
                        }
                    }
                }
                if (jSONObject.has("selector_config") && (string = jSONObject.getString("selector_config")) != null) {
                    c1SjArrA00 = C1Sj.A00(string);
                }
                if (!mapA0e.isEmpty()) {
                    return c1SjArrA00.length > 0 ? new C05171Sk(c1SlA00, mapA0e, c1SjArrA00) : new C05171Sk(c1SlA00, mapA0e, null);
                }
            } catch (IllegalArgumentException | JSONException unused) {
                return null;
            }
        }
        return null;
    }

    /* JADX WARN: Code restructure failed: missing block: B:141:?, code lost:
    
        return true;
     */
    /* JADX WARN: Code restructure failed: missing block: B:142:?, code lost:
    
        return true;
     */
    /* JADX WARN: Code restructure failed: missing block: B:66:0x00fe, code lost:
    
        r7 = r13.A01;
     */
    /* JADX WARN: Code restructure failed: missing block: B:67:0x0100, code lost:
    
        if (r7 == null) goto L84;
     */
    /* JADX WARN: Code restructure failed: missing block: B:69:0x0106, code lost:
    
        if (r15.has("clip_data") == false) goto L96;
     */
    /* JADX WARN: Code restructure failed: missing block: B:70:0x0108, code lost:
    
        r8 = r15.getJSONArray("clip_data");
     */
    /* JADX WARN: Code restructure failed: missing block: B:71:0x010c, code lost:
    
        if (r8 == null) goto L96;
     */
    /* JADX WARN: Code restructure failed: missing block: B:72:0x010e, code lost:
    
        r6 = 0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:74:0x0113, code lost:
    
        if (r6 >= r8.length()) goto L133;
     */
    /* JADX WARN: Code restructure failed: missing block: B:75:0x0115, code lost:
    
        r5 = r8.getJSONObject(r6);
     */
    /* JADX WARN: Code restructure failed: missing block: B:76:0x0119, code lost:
    
        r3 = kotlin.AnonymousClass000.A0g(r7.A00);
     */
    /* JADX WARN: Code restructure failed: missing block: B:78:0x0123, code lost:
    
        if (r3.hasNext() == false) goto L134;
     */
    /* JADX WARN: Code restructure failed: missing block: B:79:0x0125, code lost:
    
        r0 = kotlin.AnonymousClass000.A0h(r3);
        r2 = kotlin.C04780kz.A0v(r0);
        r1 = (kotlin.C1Sm) r0.getValue();
     */
    /* JADX WARN: Code restructure failed: missing block: B:80:0x0137, code lost:
    
        if (r5.has(r2) == false) goto L135;
     */
    /* JADX WARN: Code restructure failed: missing block: B:82:0x0141, code lost:
    
        if (kotlin.C1Sm.A01(r1, r5.getString(r2)) != false) goto L137;
     */
    /* JADX WARN: Code restructure failed: missing block: B:84:0x0146, code lost:
    
        r3 = r13.A02;
     */
    /* JADX WARN: Code restructure failed: missing block: B:85:0x0148, code lost:
    
        if (r3 == null) goto L97;
     */
    /* JADX WARN: Code restructure failed: missing block: B:86:0x014a, code lost:
    
        r2 = r3.length;
     */
    /* JADX WARN: Code restructure failed: missing block: B:87:0x014b, code lost:
    
        if (r2 <= 0) goto L141;
     */
    /* JADX WARN: Code restructure failed: missing block: B:88:0x014d, code lost:
    
        if (r14 == null) goto L96;
     */
    /* JADX WARN: Code restructure failed: missing block: B:89:0x014f, code lost:
    
        r1 = 0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:91:0x0156, code lost:
    
        if (r3[r1].A01(r14, null) == false) goto L138;
     */
    /* JADX WARN: Code restructure failed: missing block: B:92:0x0158, code lost:
    
        r1 = r1 + 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:93:0x015a, code lost:
    
        if (r1 >= r2) goto L139;
     */
    /* JADX WARN: Code restructure failed: missing block: B:97:0x0160, code lost:
    
        return true;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean A01(android.content.Intent r14, @javax.annotation.Nullable org.json.JSONObject r15) throws org.json.JSONException, java.lang.NumberFormatException {
        /*
            Method dump skipped, instructions count: 354
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C05171Sk.A01(android.content.Intent, org.json.JSONObject):boolean");
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/util/Map<Ljava/lang/String;LX/1Sm;>;[LX/1Sj;LX/1Sl;)V */
    public C05171Sk(C1Sl c1Sl, @Nullable Map map, @Nullable C1Sj[] c1SjArr) {
        this.A00 = map;
        this.A02 = c1SjArr;
        this.A01 = c1Sl;
    }
}
