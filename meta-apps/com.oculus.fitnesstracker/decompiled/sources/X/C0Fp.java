package X;

import java.util.HashMap;
import java.util.Iterator;
import java.util.Map;
import org.json.JSONException;
import org.json.JSONObject;

/* renamed from: X.0Fp, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Fp {
    public final Map A00;
    public final C01680Gn A01;
    public final C0Fy[] A02;

    public static C0Fp A00(JSONObject jSONObject) {
        String string;
        if (jSONObject != null) {
            HashMap A0j = AnonymousClass000.A0j();
            C0Fy[] c0FyArr = new C0Fy[0];
            try {
                Iterator<String> keys = jSONObject.keys();
                C01680Gn c01680Gn = null;
                while (keys.hasNext()) {
                    String A0T = AnonymousClass000.A0T(keys);
                    if (!A0T.equals("selector_config")) {
                        if (A0T.equals("clip_data")) {
                            c01680Gn = C01680Gn.A00(jSONObject.getJSONObject("clip_data"));
                        } else if (jSONObject.has(A0T)) {
                            A0j.put(A0T, C0Gk.A00(jSONObject.get(A0T)));
                        }
                    }
                }
                if (jSONObject.has("selector_config") && (string = jSONObject.getString("selector_config")) != null) {
                    c0FyArr = C0Fy.A02(string);
                }
                if (!A0j.isEmpty()) {
                    return c0FyArr.length > 0 ? new C0Fp(c01680Gn, A0j, c0FyArr) : new C0Fp(c01680Gn, A0j, null);
                }
            } catch (IllegalArgumentException | JSONException unused) {
                return null;
            }
        }
        return null;
    }

    /* JADX WARN: Code restructure failed: missing block: B:100:0x0105, code lost:
    
        if (r15.has("clip_data") == false) goto L96;
     */
    /* JADX WARN: Code restructure failed: missing block: B:101:0x0107, code lost:
    
        r7 = r15.getJSONArray("clip_data");
     */
    /* JADX WARN: Code restructure failed: missing block: B:102:0x010b, code lost:
    
        if (r7 == null) goto L96;
     */
    /* JADX WARN: Code restructure failed: missing block: B:103:0x010d, code lost:
    
        r5 = 0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:105:0x0112, code lost:
    
        if (r5 >= r7.length()) goto L134;
     */
    /* JADX WARN: Code restructure failed: missing block: B:106:0x0114, code lost:
    
        r4 = r7.getJSONObject(r5);
     */
    /* JADX WARN: Code restructure failed: missing block: B:108:0x0118, code lost:
    
        r3 = X.AnonymousClass000.A0o(r6.A00);
     */
    /* JADX WARN: Code restructure failed: missing block: B:110:0x0122, code lost:
    
        if (r3.hasNext() == false) goto L133;
     */
    /* JADX WARN: Code restructure failed: missing block: B:111:0x0124, code lost:
    
        r0 = X.AnonymousClass000.A0p(r3);
        r2 = X.AnonymousClass000.A0U(r0);
        r1 = (X.C0Gk) r0.getValue();
     */
    /* JADX WARN: Code restructure failed: missing block: B:112:0x0136, code lost:
    
        if (r4.has(r2) == false) goto L135;
     */
    /* JADX WARN: Code restructure failed: missing block: B:114:0x0140, code lost:
    
        if (X.C0Gk.A01(r1, r4.getString(r2)) != false) goto L137;
     */
    /* JADX WARN: Code restructure failed: missing block: B:124:0x0145, code lost:
    
        r3 = r13.A02;
     */
    /* JADX WARN: Code restructure failed: missing block: B:125:0x0147, code lost:
    
        if (r3 == null) goto L97;
     */
    /* JADX WARN: Code restructure failed: missing block: B:126:0x0149, code lost:
    
        r2 = r3.length;
     */
    /* JADX WARN: Code restructure failed: missing block: B:127:0x014a, code lost:
    
        if (r2 <= 0) goto L141;
     */
    /* JADX WARN: Code restructure failed: missing block: B:128:0x014c, code lost:
    
        if (r14 == null) goto L96;
     */
    /* JADX WARN: Code restructure failed: missing block: B:129:0x014e, code lost:
    
        r1 = 0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:131:0x0155, code lost:
    
        if (r3[r1].A03(r14) == false) goto L138;
     */
    /* JADX WARN: Code restructure failed: missing block: B:132:0x0157, code lost:
    
        r1 = r1 + 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:133:0x0159, code lost:
    
        if (r1 >= r2) goto L139;
     */
    /* JADX WARN: Code restructure failed: missing block: B:135:?, code lost:
    
        return true;
     */
    /* JADX WARN: Code restructure failed: missing block: B:138:?, code lost:
    
        return true;
     */
    /* JADX WARN: Code restructure failed: missing block: B:139:0x015f, code lost:
    
        return true;
     */
    /* JADX WARN: Code restructure failed: missing block: B:97:0x00fd, code lost:
    
        r6 = r13.A01;
     */
    /* JADX WARN: Code restructure failed: missing block: B:98:0x00ff, code lost:
    
        if (r6 == null) goto L84;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean A01(android.content.Intent r14, org.json.JSONObject r15) {
        /*
            Method dump skipped, instructions count: 353
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0Fp.A01(android.content.Intent, org.json.JSONObject):boolean");
    }

    public C0Fp(C01680Gn c01680Gn, Map map, C0Fy[] c0FyArr) {
        this.A00 = map;
        this.A02 = c0FyArr;
        this.A01 = c01680Gn;
    }
}
