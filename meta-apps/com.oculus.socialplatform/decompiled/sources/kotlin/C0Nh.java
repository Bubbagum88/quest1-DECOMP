package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import java.util.Collections;
import java.util.HashMap;
import java.util.Map;

@Nullsafe(Nullsafe.Mode.STRICT)
/* renamed from: X.0Nh, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Nh<K, V> extends HashMap<K, V> {
    public static <K, V> Map<K, V> A00(K k, V v) {
        HashMap hashMap = new HashMap(1);
        hashMap.put(k, v);
        return Collections.unmodifiableMap(hashMap);
    }

    public C0Nh(Map<? extends K, ? extends V> map) {
        super(map);
    }
}
