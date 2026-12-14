package X;

import java.util.HashMap;
import java.util.Iterator;
import java.util.Map;
import org.json.JSONException;
import org.json.JSONObject;

/* renamed from: X.0ro, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C01230ro {
    public final Map A00;
    public final C01270rs A01;
    public final C01240rp[] A02;

    public static C01230ro A00(JSONObject jSONObject) {
        String string;
        if (jSONObject != null) {
            HashMap A11 = AnonymousClass001.A11();
            C01240rp[] c01240rpArr = new C01240rp[0];
            try {
                Iterator<String> keys = jSONObject.keys();
                C01270rs c01270rs = null;
                while (keys.hasNext()) {
                    String A0y = AnonymousClass001.A0y(keys);
                    if (!A0y.equals("selector_config")) {
                        if (A0y.equals("clip_data")) {
                            c01270rs = C01270rs.A00(jSONObject.getJSONObject("clip_data"));
                        } else if (jSONObject.has(A0y)) {
                            A11.put(A0y, C01260rr.A00(jSONObject.get(A0y)));
                        }
                    }
                }
                if (jSONObject.has("selector_config") && (string = jSONObject.getString("selector_config")) != null) {
                    c01240rpArr = C01240rp.A02(string);
                }
                if (!A11.isEmpty()) {
                    return c01240rpArr.length > 0 ? new C01230ro(c01270rs, A11, c01240rpArr) : new C01230ro(c01270rs, A11, null);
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
    
        r3 = X.AnonymousClass000.A12(r6.A00);
     */
    /* JADX WARN: Code restructure failed: missing block: B:110:0x0122, code lost:
    
        if (r3.hasNext() == false) goto L133;
     */
    /* JADX WARN: Code restructure failed: missing block: B:111:0x0124, code lost:
    
        r0 = X.AnonymousClass000.A17(r3);
        r2 = X.AnonymousClass003.A0T(r0);
        r1 = (X.C01260rr) r0.getValue();
     */
    /* JADX WARN: Code restructure failed: missing block: B:112:0x0136, code lost:
    
        if (r4.has(r2) == false) goto L135;
     */
    /* JADX WARN: Code restructure failed: missing block: B:114:0x0140, code lost:
    
        if (X.C01260rr.A01(r1, r4.getString(r2)) != false) goto L137;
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
        throw new UnsupportedOperationException("Method not decompiled: X.C01230ro.A01(android.content.Intent, org.json.JSONObject):boolean");
    }

    public C01230ro(C01270rs c01270rs, Map map, C01240rp[] c01240rpArr) {
        this.A00 = map;
        this.A02 = c01240rpArr;
        this.A01 = c01270rs;
    }
}
