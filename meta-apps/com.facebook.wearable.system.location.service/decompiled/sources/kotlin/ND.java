package kotlin;

import java.util.HashMap;
import java.util.Iterator;
import java.util.Map;
import javax.annotation.Nullable;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public final class ND {
    public final Map<String, NO> A00;

    @Nullable
    public final NF A01;

    @Nullable
    public final NE[] A02;

    @Nullable
    public static ND A00(@Nullable JSONObject jSONObject) {
        String string;
        if (jSONObject != null) {
            HashMap hashMap = new HashMap();
            NE[] neArr = new NE[0];
            try {
                Iterator<String> keys = jSONObject.keys();
                NF nf = null;
                while (keys.hasNext()) {
                    String next = keys.next();
                    if (!next.equals("selector_config")) {
                        if (next.equals("clip_data")) {
                            nf = NF.A00(jSONObject.getJSONObject("clip_data"));
                        } else if (jSONObject.has(next)) {
                            hashMap.put(next, NO.A00(jSONObject.get(next)));
                        }
                    }
                }
                if (jSONObject.has("selector_config") && (string = jSONObject.getString("selector_config")) != null) {
                    neArr = NE.A02(string);
                }
                if (!hashMap.isEmpty()) {
                    return neArr.length > 0 ? new ND(nf, hashMap, neArr) : new ND(nf, hashMap, null);
                }
            } catch (IllegalArgumentException | JSONException unused) {
                return null;
            }
        }
        return null;
    }

    /* JADX WARN: Code restructure failed: missing block: B:100:0x010a, code lost:
    
        if (r15.has("clip_data") == false) goto L96;
     */
    /* JADX WARN: Code restructure failed: missing block: B:101:0x010c, code lost:
    
        r8 = r15.getJSONArray("clip_data");
     */
    /* JADX WARN: Code restructure failed: missing block: B:102:0x0110, code lost:
    
        if (r8 == null) goto L96;
     */
    /* JADX WARN: Code restructure failed: missing block: B:103:0x0112, code lost:
    
        r6 = 0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:105:0x0117, code lost:
    
        if (r6 >= r8.length()) goto L134;
     */
    /* JADX WARN: Code restructure failed: missing block: B:106:0x0119, code lost:
    
        r5 = r8.getJSONObject(r6);
     */
    /* JADX WARN: Code restructure failed: missing block: B:108:0x011d, code lost:
    
        r3 = kotlin.AnonymousClass00.A0G(r7.A00);
     */
    /* JADX WARN: Code restructure failed: missing block: B:110:0x0127, code lost:
    
        if (r3.hasNext() == false) goto L133;
     */
    /* JADX WARN: Code restructure failed: missing block: B:111:0x0129, code lost:
    
        r0 = (java.util.Map.Entry) r3.next();
        r2 = (java.lang.String) r0.getKey();
        r1 = (kotlin.NO) r0.getValue();
     */
    /* JADX WARN: Code restructure failed: missing block: B:112:0x013f, code lost:
    
        if (r5.has(r2) == false) goto L135;
     */
    /* JADX WARN: Code restructure failed: missing block: B:114:0x0149, code lost:
    
        if (kotlin.NO.A01(r1, r5.getString(r2)) != false) goto L137;
     */
    /* JADX WARN: Code restructure failed: missing block: B:124:0x014e, code lost:
    
        r3 = r13.A02;
     */
    /* JADX WARN: Code restructure failed: missing block: B:125:0x0150, code lost:
    
        if (r3 == null) goto L97;
     */
    /* JADX WARN: Code restructure failed: missing block: B:126:0x0152, code lost:
    
        r2 = r3.length;
     */
    /* JADX WARN: Code restructure failed: missing block: B:127:0x0153, code lost:
    
        if (r2 <= 0) goto L141;
     */
    /* JADX WARN: Code restructure failed: missing block: B:128:0x0155, code lost:
    
        if (r14 == null) goto L96;
     */
    /* JADX WARN: Code restructure failed: missing block: B:129:0x0157, code lost:
    
        r1 = 0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:131:0x015e, code lost:
    
        if (r3[r1].A03(r14, null) == false) goto L139;
     */
    /* JADX WARN: Code restructure failed: missing block: B:132:0x0160, code lost:
    
        r1 = r1 + 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:133:0x0162, code lost:
    
        if (r1 >= r2) goto L138;
     */
    /* JADX WARN: Code restructure failed: missing block: B:135:?, code lost:
    
        return true;
     */
    /* JADX WARN: Code restructure failed: missing block: B:138:?, code lost:
    
        return true;
     */
    /* JADX WARN: Code restructure failed: missing block: B:139:0x0168, code lost:
    
        return true;
     */
    /* JADX WARN: Code restructure failed: missing block: B:97:0x0102, code lost:
    
        r7 = r13.A01;
     */
    /* JADX WARN: Code restructure failed: missing block: B:98:0x0104, code lost:
    
        if (r7 == null) goto L84;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean A01(android.content.Intent r14, @javax.annotation.Nullable org.json.JSONObject r15) {
        /*
            Method dump skipped, instructions count: 362
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.ND.A01(android.content.Intent, org.json.JSONObject):boolean");
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/util/Map<Ljava/lang/String;LX/NO;>;[LX/NE;LX/NF;)V */
    public ND(NF nf, @Nullable Map map, @Nullable NE[] neArr) {
        this.A00 = map;
        this.A02 = neArr;
        this.A01 = nf;
    }
}
