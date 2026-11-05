package kotlin;

import com.facebook.common.cache.WeakKeyWeakValueLoadingCache;
import com.facebook.infer.annotation.Nullsafe;
import java.lang.ref.WeakReference;
import java.util.WeakHashMap;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0iR, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0iR<K, V> extends WeakKeyWeakValueLoadingCache<K, V> {
    public final C0OJ<K, V> A00;
    public final WeakHashMap<K, WeakReference<V>> A01 = new WeakHashMap<>(16);

    public C0iR(C0OJ<K, V> c0oj) {
        this.A00 = c0oj;
    }

    public final V A00(K k) {
        V v;
        WeakHashMap<K, WeakReference<V>> weakHashMap = this.A01;
        WeakReference<V> weakReference = weakHashMap.get(k);
        if (weakReference != null && (v = weakReference.get()) != null) {
            return v;
        }
        V vA4b = this.A00.A4b(k);
        synchronized (this) {
            weakHashMap.put(k, new WeakReference<>(vA4b));
        }
        return vA4b;
    }
}
