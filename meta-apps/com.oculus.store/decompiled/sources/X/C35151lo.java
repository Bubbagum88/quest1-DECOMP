package X;

import java.util.Iterator;
import java.util.Map;
import java.util.WeakHashMap;

/* renamed from: X.1lo, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C35151lo<K, V> implements Iterable<Map.Entry<K, V>> {
    public C35181lr<K, V> A01;
    public C35181lr<K, V> A02;
    public final WeakHashMap<AbstractC35271m0<K, V>, Boolean> A03 = new WeakHashMap<>();
    public int A00 = 0;

    public C35181lr<K, V> A00(K k) {
        C35181lr<K, V> c35181lr = this.A02;
        while (c35181lr != null && !c35181lr.A02.equals(k)) {
            c35181lr = c35181lr.A00;
        }
        return c35181lr;
    }

    public V A01(K k) {
        C35181lr<K, V> c35181lrA00 = A00(k);
        if (c35181lrA00 == null) {
            return null;
        }
        this.A00--;
        WeakHashMap<AbstractC35271m0<K, V>, Boolean> weakHashMap = this.A03;
        if (!weakHashMap.isEmpty()) {
            Iterator<AbstractC35271m0<K, V>> it = weakHashMap.keySet().iterator();
            while (it.hasNext()) {
                it.next().A00(c35181lrA00);
            }
        }
        C35181lr<K, V> c35181lr = c35181lrA00.A01;
        C35181lr<K, V> c35181lr2 = c35181lrA00.A00;
        if (c35181lr != null) {
            c35181lr.A00 = c35181lr2;
        } else {
            this.A02 = c35181lr2;
        }
        C35181lr<K, V> c35181lr3 = c35181lrA00.A00;
        if (c35181lr3 != null) {
            c35181lr3.A01 = c35181lr;
        } else {
            this.A01 = c35181lr;
        }
        c35181lrA00.A00 = null;
        c35181lrA00.A01 = null;
        return c35181lrA00.A03;
    }

    public V A02(K k, V v) {
        C35181lr<K, V> c35181lrA00 = A00(k);
        if (c35181lrA00 != null) {
            return c35181lrA00.A03;
        }
        C35181lr<K, V> c35181lr = new C35181lr<>(k, v);
        this.A00++;
        C35181lr<K, V> c35181lr2 = this.A01;
        if (c35181lr2 == null) {
            this.A02 = c35181lr;
        } else {
            c35181lr2.A00 = c35181lr;
            c35181lr.A01 = c35181lr2;
        }
        this.A01 = c35181lr;
        return null;
    }

    public final boolean equals(Object obj) {
        if (obj == this) {
            return true;
        }
        if (obj instanceof C35151lo) {
            C35151lo c35151lo = (C35151lo) obj;
            if (this.A00 == c35151lo.A00) {
                Iterator<Map.Entry<K, V>> it = iterator();
                Iterator<Map.Entry<K, V>> it2 = c35151lo.iterator();
                while (it.hasNext() && it2.hasNext()) {
                    Map.Entry entryA0x = AnonymousClass001.A0x(it);
                    Map.Entry<K, V> next = it2.next();
                    if (entryA0x == null) {
                        if (next != null) {
                            break;
                        }
                    } else if (!entryA0x.equals(next)) {
                        return false;
                    }
                }
                if (it.hasNext() || it2.hasNext()) {
                    break;
                }
                return true;
            }
        }
        return false;
    }

    public final int hashCode() {
        Iterator<Map.Entry<K, V>> it = iterator();
        int iHashCode = 0;
        while (it.hasNext()) {
            iHashCode += AnonymousClass001.A0x(it).hashCode();
        }
        return iHashCode;
    }

    @Override // java.lang.Iterable
    public final Iterator<Map.Entry<K, V>> iterator() {
        C35181lr<K, V> c35181lr = this.A02;
        C35181lr<K, V> c35181lr2 = this.A01;
        C35241lx c35241lx = new C35241lx();
        c35241lx.A00 = c35181lr2;
        c35241lx.A01 = c35181lr;
        this.A03.put(c35241lx, false);
        return c35241lx;
    }

    public final String toString() {
        StringBuilder sbA0o = AnonymousClass000.A0o("[");
        Iterator<Map.Entry<K, V>> it = iterator();
        while (it.hasNext()) {
            AnonymousClass001.A1L(sbA0o, it.next());
            if (it.hasNext()) {
                AnonymousClass000.A1Q(sbA0o);
            }
        }
        return AnonymousClass002.A0s(sbA0o);
    }
}
