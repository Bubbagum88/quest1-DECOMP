package X;

import java.util.HashMap;
import java.util.Map;

/* renamed from: X.1FQ, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1FQ {
    public static final C1FQ A00 = new C1FQ();

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:14:0x006a  */
    /* JADX WARN: Removed duplicated region for block: B:16:0x0082 A[PHI: r2
  0x0082: PHI (r2v9 ??) = (r2v7 ??), (r2v10 ??) binds: [B:29:0x00bf, B:15:0x0080] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:19:0x009c  */
    /* JADX WARN: Removed duplicated region for block: B:25:0x00b5  */
    /* JADX WARN: Removed duplicated region for block: B:27:0x00bb  */
    /* JADX WARN: Type inference failed for: r2v10 */
    /* JADX WARN: Type inference failed for: r2v14 */
    /* JADX WARN: Type inference failed for: r2v15 */
    /* JADX WARN: Type inference failed for: r2v16 */
    /* JADX WARN: Type inference failed for: r2v17 */
    /* JADX WARN: Type inference failed for: r2v7, types: [java.util.AbstractMap, java.util.HashMap] */
    /* JADX WARN: Type inference failed for: r2v9, types: [java.lang.Object] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final java.util.LinkedHashMap A00(com.facebook.react.uimanager.ViewManager r7, java.util.Map r8) {
        /*
            Method dump skipped, instructions count: 436
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C1FQ.A00(com.facebook.react.uimanager.ViewManager, java.util.Map):java.util.LinkedHashMap");
    }

    private final void A01(Map<String, Object> map, Map<String, Object> map2) {
        if (map == null || map2 == null || map2.isEmpty()) {
            return;
        }
        for (Map.Entry<String, Object> entry : map2.entrySet()) {
            String key = entry.getKey();
            Object value = entry.getValue();
            Object obj = map.get(key);
            if (obj == null || !(value instanceof Map) || (((value instanceof InterfaceC03720Fv) && !(value instanceof C35591mW)) || !(obj instanceof Map) || ((obj instanceof InterfaceC03720Fv) && !(obj instanceof C35591mW)))) {
                map.put(key, value);
            } else {
                if (!(obj instanceof HashMap)) {
                    HashMap map3 = new HashMap((Map) obj);
                    map.replace(key, C1IH.A00(map3));
                    obj = map3;
                }
                Map<String, Object> mapA00 = C1IH.A00(obj);
                C12060fs.A0Y(value, "null cannot be cast to non-null type kotlin.collections.MutableMap<kotlin.String, kotlin.Any>");
                A01(mapA00, C1IH.A00(value));
            }
        }
    }
}
