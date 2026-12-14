package kotlin;

import com.facebook.common.cache.WeakKeyWeakValueLoadingCache;
import com.facebook.infer.annotation.Nullsafe;
import java.lang.ref.WeakReference;
import java.util.WeakHashMap;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.29v, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C29v<K, V> extends WeakKeyWeakValueLoadingCache<K, V> {
    public final C27l<K, V> A00;
    public final WeakHashMap<K, WeakReference<V>> A01 = new WeakHashMap<>(16);

    public C29v(C27l<K, V> c27l) {
        this.A00 = c27l;
    }

    public final V A00(K k) {
        V v;
        WeakHashMap<K, WeakReference<V>> weakHashMap = this.A01;
        WeakReference<V> weakReference = weakHashMap.get(k);
        if (weakReference != null && (v = weakReference.get()) != null) {
            return v;
        }
        V A5U = this.A00.A5U(k);
        synchronized (this) {
            weakHashMap.put(k, new WeakReference<>(A5U));
        }
        return A5U;
    }
}
