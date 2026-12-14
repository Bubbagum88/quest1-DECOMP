package X;

import java.util.Collections;
import java.util.HashMap;
import java.util.Map;

/* renamed from: X.0G0, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0G0<K, V> extends HashMap<K, V> {
    public static Map A00(Object obj, Object obj2) {
        HashMap hashMap = new HashMap(1);
        hashMap.put(obj, obj2);
        return Collections.unmodifiableMap(hashMap);
    }

    public C0G0(Map map) {
        super(map);
    }
}
