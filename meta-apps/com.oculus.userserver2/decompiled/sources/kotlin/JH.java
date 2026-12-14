package kotlin;

import com.facebook.common.cache.WeakKeyWeakValueLoadingCache;
import com.facebook.infer.annotation.Nullsafe;
import java.lang.ref.WeakReference;
import java.util.WeakHashMap;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class JH<K, V> extends WeakKeyWeakValueLoadingCache<K, V> {
    public final Jn<K, V> A00;
    public final WeakHashMap<K, WeakReference<V>> A01 = new WeakHashMap<>(16);

    public JH(Jn<K, V> jn) {
        this.A00 = jn;
    }

    public final V A00(K k) {
        V v;
        WeakHashMap<K, WeakReference<V>> weakHashMap = this.A01;
        WeakReference<V> weakReference = weakHashMap.get(k);
        if (weakReference != null && (v = weakReference.get()) != null) {
            return v;
        }
        V A1e = this.A00.A1e(k);
        synchronized (this) {
            weakHashMap.put(k, new WeakReference<>(A1e));
        }
        return A1e;
    }
}
