package X;

import java.util.HashMap;
import java.util.Iterator;
import java.util.Map;
import org.json.JSONException;
import org.json.JSONObject;

/* renamed from: X.0S8, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0S8 {
    public final Map A00;
    public final C0S4 A01;
    public final C0S7[] A02;

    public static C0S8 A00(JSONObject jSONObject) {
        String string;
        if (jSONObject != null) {
            HashMap A0T = AnonymousClass000.A0T();
            C0S7[] c0s7Arr = new C0S7[0];
            try {
                Iterator<String> keys = jSONObject.keys();
                C0S4 c0s4 = null;
                while (keys.hasNext()) {
                    String A0K = AnonymousClass000.A0K(keys);
                    if (!A0K.equals("selector_config")) {
                        if (A0K.equals("clip_data")) {
                            c0s4 = C0S4.A00(jSONObject.getJSONObject("clip_data"));
                        } else if (jSONObject.has(A0K)) {
                            A0T.put(A0K, C0S5.A00(jSONObject.get(A0K)));
                        }
                    }
                }
                if (jSONObject.has("selector_config") && (string = jSONObject.getString("selector_config")) != null) {
                    c0s7Arr = C0S7.A02(string);
                }
                if (!A0T.isEmpty()) {
                    return c0s7Arr.length > 0 ? new C0S8(c0s4, A0T, c0s7Arr) : new C0S8(c0s4, A0T, null);
                }
            } catch (IllegalArgumentException | JSONException unused) {
                return null;
            }
        }
        return null;
    }

    /* JADX WARN: Code restructure failed: missing block: B:100:0x0107, code lost:
    
        if (r15.has("clip_data") == false) goto L96;
     */
    /* JADX WARN: Code restructure failed: missing block: B:101:0x0109, code lost:
    
        r7 = r15.getJSONArray("clip_data");
     */
    /* JADX WARN: Code restructure failed: missing block: B:102:0x010d, code lost:
    
        if (r7 == null) goto L96;
     */
    /* JADX WARN: Code restructure failed: missing block: B:103:0x010f, code lost:
    
        r5 = 0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:105:0x0114, code lost:
    
        if (r5 >= r7.length()) goto L134;
     */
    /* JADX WARN: Code restructure failed: missing block: B:106:0x0116, code lost:
    
        r4 = r7.getJSONObject(r5);
     */
    /* JADX WARN: Code restructure failed: missing block: B:108:0x011a, code lost:
    
        r3 = X.AnonymousClass000.A0V(r6.A00);
     */
    /* JADX WARN: Code restructure failed: missing block: B:110:0x0124, code lost:
    
        if (r3.hasNext() == false) goto L133;
     */
    /* JADX WARN: Code restructure failed: missing block: B:111:0x0126, code lost:
    
        r0 = X.AnonymousClass000.A0W(r3);
        r2 = (java.lang.String) r0.getKey();
        r1 = (X.C0S5) r0.getValue();
     */
    /* JADX WARN: Code restructure failed: missing block: B:112:0x013a, code lost:
    
        if (r4.has(r2) == false) goto L135;
     */
    /* JADX WARN: Code restructure failed: missing block: B:114:0x0144, code lost:
    
        if (X.C0S5.A01(r1, r4.getString(r2)) != false) goto L137;
     */
    /* JADX WARN: Code restructure failed: missing block: B:124:0x0149, code lost:
    
        r3 = r13.A02;
     */
    /* JADX WARN: Code restructure failed: missing block: B:125:0x014b, code lost:
    
        if (r3 == null) goto L97;
     */
    /* JADX WARN: Code restructure failed: missing block: B:126:0x014d, code lost:
    
        r2 = r3.length;
     */
    /* JADX WARN: Code restructure failed: missing block: B:127:0x014e, code lost:
    
        if (r2 <= 0) goto L141;
     */
    /* JADX WARN: Code restructure failed: missing block: B:128:0x0150, code lost:
    
        if (r14 == null) goto L96;
     */
    /* JADX WARN: Code restructure failed: missing block: B:129:0x0152, code lost:
    
        r1 = 0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:131:0x0159, code lost:
    
        if (r3[r1].A03(r14) == false) goto L138;
     */
    /* JADX WARN: Code restructure failed: missing block: B:132:0x015b, code lost:
    
        r1 = r1 + 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:133:0x015d, code lost:
    
        if (r1 >= r2) goto L139;
     */
    /* JADX WARN: Code restructure failed: missing block: B:135:?, code lost:
    
        return true;
     */
    /* JADX WARN: Code restructure failed: missing block: B:138:?, code lost:
    
        return true;
     */
    /* JADX WARN: Code restructure failed: missing block: B:139:0x0163, code lost:
    
        return true;
     */
    /* JADX WARN: Code restructure failed: missing block: B:97:0x00ff, code lost:
    
        r6 = r13.A01;
     */
    /* JADX WARN: Code restructure failed: missing block: B:98:0x0101, code lost:
    
        if (r6 == null) goto L84;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean A01(android.content.Intent r14, org.json.JSONObject r15) {
        /*
            Method dump skipped, instructions count: 357
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0S8.A01(android.content.Intent, org.json.JSONObject):boolean");
    }

    public C0S8(C0S4 c0s4, Map map, C0S7[] c0s7Arr) {
        this.A00 = map;
        this.A02 = c0s7Arr;
        this.A01 = c0s4;
    }
}
