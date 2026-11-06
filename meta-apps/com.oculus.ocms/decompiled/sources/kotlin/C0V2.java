package kotlin;

import com.facebook.common.cache.WeakKeyWeakValueLoadingCache;
import com.facebook.infer.annotation.Nullsafe;
import java.lang.ref.WeakReference;
import java.util.WeakHashMap;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0V2, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0V2<K, V> extends WeakKeyWeakValueLoadingCache<K, V> {
    public final InterfaceC01270Ic<K, V> A00;
    public final WeakHashMap<K, WeakReference<V>> A01 = new WeakHashMap<>(16);

    public C0V2(InterfaceC01270Ic<K, V> interfaceC01270Ic) {
        this.A00 = interfaceC01270Ic;
    }

    public final V A00(K k) {
        V v;
        WeakHashMap<K, WeakReference<V>> weakHashMap = this.A01;
        WeakReference<V> weakReference = weakHashMap.get(k);
        if (weakReference != null && (v = weakReference.get()) != null) {
            return v;
        }
        V vA4C = this.A00.A4C(k);
        synchronized (this) {
            weakHashMap.put(k, new WeakReference<>(vA4C));
        }
        return vA4C;
    }
}
