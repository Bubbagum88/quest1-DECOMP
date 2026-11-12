package X;

import java.lang.ref.WeakReference;
import java.util.WeakHashMap;

/* JADX WARN: Incorrect class signature: super class is equals to this class */
/* renamed from: X.1Di, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C24661Di<K, V> {
    public final InterfaceC24781Dz<K, V> A00;
    public final WeakHashMap<K, WeakReference<V>> A01 = new WeakHashMap<>(16);

    /* JADX WARN: Multi-variable type inference failed */
    public C24661Di(InterfaceC24781Dz<K, ? extends V> interfaceC24781Dz) {
        this.A00 = interfaceC24781Dz;
    }

    public final V A00(K k) {
        V v;
        WeakHashMap<K, WeakReference<V>> weakHashMap = this.A01;
        WeakReference<V> weakReference = weakHashMap.get(k);
        if (weakReference != null && (v = weakReference.get()) != null) {
            return v;
        }
        V vACB = this.A00.ACB(k);
        synchronized (this) {
            weakHashMap.put(k, new WeakReference<>(vACB));
        }
        return vACB;
    }
}
