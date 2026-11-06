package X;

import java.util.Collections;
import java.util.HashMap;
import java.util.Map;

/* renamed from: X.104, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass104<K, V> extends HashMap<K, V> {
    public static <K, V> Map<K, V> A00(K k, V v) {
        HashMap map = new HashMap(1);
        map.put(k, v);
        return Collections.unmodifiableMap(map);
    }
}
