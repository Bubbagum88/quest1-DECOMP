package kotlin;

import androidx.annotation.NonNull;
import androidx.annotation.RestrictTo;
import java.util.Iterator;
import java.util.Map;
import java.util.WeakHashMap;

@RestrictTo({C2g.LIBRARY_GROUP_PREFIX})
/* renamed from: X.2z, reason: invalid class name */
/* loaded from: classes.dex */
public class C2z<K, V> implements Iterable<Map.Entry<K, V>> {
    public C2x<K, V> A01;
    public C2x<K, V> A02;
    public WeakHashMap<C2y<K, V>, Boolean> A03 = new WeakHashMap<>();
    public int A00 = 0;

    public final boolean equals(Object obj) {
        if (obj == this) {
            return true;
        }
        if (obj instanceof C2z) {
            C2z c2z = (C2z) obj;
            if (this.A00 == c2z.A00) {
                Iterator<Map.Entry<K, V>> it = iterator();
                Iterator<Map.Entry<K, V>> it2 = c2z.iterator();
                while (it.hasNext() && it2.hasNext()) {
                    Map.Entry A0T = AnonymousClass00.A0T(it);
                    Map.Entry<K, V> next = it2.next();
                    if (A0T == null) {
                        if (next == null) {
                        }
                    } else if (!A0T.equals(next)) {
                        return false;
                    }
                }
                return (it.hasNext() || it2.hasNext()) ? false : true;
            }
        }
        return false;
    }

    public C2x<K, V> A00(K k) {
        C2x<K, V> c2x = this.A02;
        while (c2x != null && !c2x.A02.equals(k)) {
            c2x = c2x.A00;
        }
        return c2x;
    }

    @Override // java.lang.Iterable
    @NonNull
    public final Iterator<Map.Entry<K, V>> iterator() {
        A8 a8 = new A8(this.A02, this.A01);
        this.A03.put(a8, false);
        return a8;
    }

    public final String toString() {
        StringBuilder A0N = AnonymousClass00.A0N("[");
        Iterator<Map.Entry<K, V>> it = iterator();
        while (it.hasNext()) {
            A0N.append(it.next().toString());
            if (it.hasNext()) {
                A0N.append(", ");
            }
        }
        return AnonymousClass00.A0G("]", A0N);
    }

    public V A01(@NonNull K k) {
        C2x<K, V> A00 = A00(k);
        if (A00 == null) {
            return null;
        }
        this.A00--;
        WeakHashMap<C2y<K, V>, Boolean> weakHashMap = this.A03;
        if (!weakHashMap.isEmpty()) {
            Iterator<C2y<K, V>> it = weakHashMap.keySet().iterator();
            while (it.hasNext()) {
                it.next().A2z(A00);
            }
        }
        C2x<K, V> c2x = A00.A01;
        C2x<K, V> c2x2 = A00.A00;
        if (c2x != null) {
            c2x.A00 = c2x2;
        } else {
            this.A02 = c2x2;
        }
        C2x<K, V> c2x3 = A00.A00;
        if (c2x3 != null) {
            c2x3.A01 = c2x;
        } else {
            this.A01 = c2x;
        }
        A00.A00 = null;
        A00.A01 = null;
        return A00.A03;
    }

    public V A02(@NonNull K k, @NonNull V v) {
        C2x<K, V> A00 = A00(k);
        if (A00 != null) {
            return A00.A03;
        }
        C2x<K, V> c2x = new C2x<>(k, v);
        this.A00++;
        C2x<K, V> c2x2 = this.A01;
        if (c2x2 == null) {
            this.A02 = c2x;
        } else {
            c2x2.A00 = c2x;
            c2x.A01 = c2x2;
        }
        this.A01 = c2x;
        return null;
    }

    public final int hashCode() {
        Iterator<Map.Entry<K, V>> it = iterator();
        int i = 0;
        while (it.hasNext()) {
            i += AnonymousClass00.A0T(it).hashCode();
        }
        return i;
    }
}
