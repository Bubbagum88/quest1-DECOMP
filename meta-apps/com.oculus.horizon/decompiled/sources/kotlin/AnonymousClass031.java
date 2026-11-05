package kotlin;

import androidx.annotation.NonNull;
import androidx.annotation.RestrictTo;
import java.util.Iterator;
import java.util.Map;
import java.util.WeakHashMap;

@RestrictTo({C02h.LIBRARY_GROUP_PREFIX})
/* renamed from: X.031, reason: invalid class name */
/* loaded from: classes.dex */
public class AnonymousClass031<K, V> implements Iterable<Map.Entry<K, V>> {
    public C02z<K, V> A01;
    public C02z<K, V> A02;
    public WeakHashMap<AnonymousClass030<K, V>, Boolean> A03 = new WeakHashMap<>();
    public int A00 = 0;

    public final boolean equals(Object obj) {
        if (obj == this) {
            return true;
        }
        if (obj instanceof AnonymousClass031) {
            AnonymousClass031 anonymousClass031 = (AnonymousClass031) obj;
            if (this.A00 == anonymousClass031.A00) {
                Iterator<Map.Entry<K, V>> it = iterator();
                Iterator<Map.Entry<K, V>> it2 = anonymousClass031.iterator();
                while (it.hasNext() && it2.hasNext()) {
                    Map.Entry entryA0p = AnonymousClass000.A0p(it);
                    Map.Entry<K, V> next = it2.next();
                    if (entryA0p == null) {
                        if (next == null) {
                        }
                    } else if (!entryA0p.equals(next)) {
                        return false;
                    }
                }
                return (it.hasNext() || it2.hasNext()) ? false : true;
            }
        }
        return false;
    }

    public C02z<K, V> A00(K k) {
        C02z<K, V> c02z = this.A02;
        while (c02z != null && !c02z.A02.equals(k)) {
            c02z = c02z.A00;
        }
        return c02z;
    }

    @Override // java.lang.Iterable
    @NonNull
    public final Iterator<Map.Entry<K, V>> iterator() {
        final C02z<K, V> c02z = this.A02;
        final C02z<K, V> c02z2 = this.A01;
        AbstractC06020l0<K, V> abstractC06020l0 = new AbstractC06020l0<K, V>(c02z, c02z2) { // from class: X.09r
            @Override // kotlin.AbstractC06020l0
            public final C02z<K, V> A00(C02z<K, V> c02z3) {
                return c02z3.A01;
            }

            @Override // kotlin.AbstractC06020l0
            public final C02z<K, V> A01(C02z<K, V> c02z3) {
                return c02z3.A00;
            }
        };
        this.A03.put(abstractC06020l0, false);
        return abstractC06020l0;
    }

    public final String toString() {
        StringBuilder sbA0f = AnonymousClass000.A0f("[");
        Iterator<Map.Entry<K, V>> it = iterator();
        while (it.hasNext()) {
            sbA0f.append(it.next().toString());
            if (it.hasNext()) {
                sbA0f.append(", ");
            }
        }
        return AnonymousClass000.A0U("]", sbA0f);
    }

    public V A01(@NonNull K k) {
        C02z<K, V> c02zA00 = A00(k);
        if (c02zA00 == null) {
            return null;
        }
        this.A00--;
        WeakHashMap<AnonymousClass030<K, V>, Boolean> weakHashMap = this.A03;
        if (!weakHashMap.isEmpty()) {
            Iterator<AnonymousClass030<K, V>> it = weakHashMap.keySet().iterator();
            while (it.hasNext()) {
                it.next().A8Z(c02zA00);
            }
        }
        C02z<K, V> c02z = c02zA00.A01;
        C02z<K, V> c02z2 = c02zA00.A00;
        if (c02z != null) {
            c02z.A00 = c02z2;
        } else {
            this.A02 = c02z2;
        }
        C02z<K, V> c02z3 = c02zA00.A00;
        if (c02z3 != null) {
            c02z3.A01 = c02z;
        } else {
            this.A01 = c02z;
        }
        c02zA00.A00 = null;
        c02zA00.A01 = null;
        return c02zA00.A03;
    }

    public V A02(@NonNull K k, @NonNull V v) {
        C02z<K, V> c02zA00 = A00(k);
        if (c02zA00 != null) {
            return c02zA00.A03;
        }
        C02z<K, V> c02z = new C02z<>(k, v);
        this.A00++;
        C02z<K, V> c02z2 = this.A01;
        if (c02z2 == null) {
            this.A02 = c02z;
        } else {
            c02z2.A00 = c02z;
            c02z.A01 = c02z2;
        }
        this.A01 = c02z;
        return null;
    }

    public final int hashCode() {
        Iterator<Map.Entry<K, V>> it = iterator();
        int iHashCode = 0;
        while (it.hasNext()) {
            iHashCode += AnonymousClass000.A0p(it).hashCode();
        }
        return iHashCode;
    }
}
