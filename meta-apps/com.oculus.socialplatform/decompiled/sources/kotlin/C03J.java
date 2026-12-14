package kotlin;

import androidx.annotation.NonNull;
import androidx.annotation.RestrictTo;
import java.util.Iterator;
import java.util.Map;
import java.util.WeakHashMap;

@RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
/* renamed from: X.03J, reason: invalid class name */
/* loaded from: classes.dex */
public class C03J<K, V> implements Iterable<Map.Entry<K, V>> {
    public C03H<K, V> A01;
    public C03H<K, V> A02;
    public WeakHashMap<C03I<K, V>, Boolean> A03 = new WeakHashMap<>();
    public int A00 = 0;

    public final boolean equals(Object obj) {
        if (obj == this) {
            return true;
        }
        if (obj instanceof C03J) {
            C03J c03j = (C03J) obj;
            if (this.A00 == c03j.A00) {
                Iterator<Map.Entry<K, V>> it = iterator();
                Iterator<Map.Entry<K, V>> it2 = c03j.iterator();
                while (it.hasNext() && it2.hasNext()) {
                    Map.Entry A0w = AnonymousClass001.A0w(it);
                    Map.Entry<K, V> next = it2.next();
                    if (A0w == null) {
                        if (next == null) {
                        }
                    } else if (!A0w.equals(next)) {
                        return false;
                    }
                }
                return (it.hasNext() || it2.hasNext()) ? false : true;
            }
        }
        return false;
    }

    public C03H<K, V> A00(K k) {
        C03H<K, V> c03h = this.A02;
        while (c03h != null && !c03h.A02.equals(k)) {
            c03h = c03h.A00;
        }
        return c03h;
    }

    @Override // java.lang.Iterable
    @NonNull
    public final Iterator<Map.Entry<K, V>> iterator() {
        final C03H<K, V> c03h = this.A02;
        final C03H<K, V> c03h2 = this.A01;
        AbstractC06590wz<K, V> abstractC06590wz = new AbstractC06590wz<K, V>(c03h, c03h2) { // from class: X.0bN
            @Override // kotlin.AbstractC06590wz
            public final C03H<K, V> A00(C03H<K, V> c03h3) {
                return c03h3.A01;
            }

            @Override // kotlin.AbstractC06590wz
            public final C03H<K, V> A01(C03H<K, V> c03h3) {
                return c03h3.A00;
            }
        };
        this.A03.put(abstractC06590wz, false);
        return abstractC06590wz;
    }

    public final String toString() {
        StringBuilder A0j = AnonymousClass001.A0j("[");
        Iterator<Map.Entry<K, V>> it = iterator();
        while (it.hasNext()) {
            A0j.append(it.next().toString());
            if (it.hasNext()) {
                A0j.append(", ");
            }
        }
        return AnonymousClass001.A0Z("]", A0j);
    }

    public V A01(@NonNull K k) {
        C03H<K, V> A00 = A00(k);
        if (A00 == null) {
            return null;
        }
        this.A00--;
        WeakHashMap<C03I<K, V>, Boolean> weakHashMap = this.A03;
        if (!weakHashMap.isEmpty()) {
            Iterator<C03I<K, V>> it = weakHashMap.keySet().iterator();
            while (it.hasNext()) {
                it.next().A9X(A00);
            }
        }
        C03H<K, V> c03h = A00.A01;
        C03H<K, V> c03h2 = A00.A00;
        if (c03h != null) {
            c03h.A00 = c03h2;
        } else {
            this.A02 = c03h2;
        }
        C03H<K, V> c03h3 = A00.A00;
        if (c03h3 != null) {
            c03h3.A01 = c03h;
        } else {
            this.A01 = c03h;
        }
        A00.A00 = null;
        A00.A01 = null;
        return A00.A03;
    }

    public V A02(@NonNull K k, @NonNull V v) {
        C03H<K, V> A00 = A00(k);
        if (A00 != null) {
            return A00.A03;
        }
        C03H<K, V> c03h = new C03H<>(k, v);
        this.A00++;
        C03H<K, V> c03h2 = this.A01;
        if (c03h2 == null) {
            this.A02 = c03h;
        } else {
            c03h2.A00 = c03h;
            c03h.A01 = c03h2;
        }
        this.A01 = c03h;
        return null;
    }

    public final int hashCode() {
        Iterator<Map.Entry<K, V>> it = iterator();
        int i = 0;
        while (it.hasNext()) {
            i += AnonymousClass001.A0w(it).hashCode();
        }
        return i;
    }
}
