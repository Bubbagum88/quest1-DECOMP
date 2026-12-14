package kotlin;

import androidx.annotation.Nullable;
import java.util.List;
import java.util.Map;
import kotlin.C0JP;

/* renamed from: X.0JO, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0JO<K extends C0JP, V> {
    public final C0JN<K, V> A00 = new C0JN<>(null);
    public final Map<K, C0JN<K, V>> A01 = AnonymousClass001.A0p();

    @Nullable
    public final V A00() {
        int size;
        V remove;
        C0JN c0jn = this.A00;
        while (true) {
            c0jn = c0jn.A01;
            if (c0jn.equals(c0jn)) {
                return null;
            }
            List<V> list = c0jn.A02;
            if (list != null && (size = list.size()) > 0 && (remove = c0jn.A02.remove(size - 1)) != null) {
                return remove;
            }
            C0JN<K, V> c0jn2 = c0jn.A01;
            c0jn2.A00 = c0jn.A00;
            c0jn.A00.A01 = c0jn2;
            Map<K, C0JN<K, V>> map = this.A01;
            K k = c0jn.A03;
            map.remove(k);
            ((C0JP) k).A5k();
        }
    }

    @Nullable
    public final V A01(K k) {
        int size;
        Map<K, C0JN<K, V>> map = this.A01;
        C0JN<K, V> c0jn = map.get(k);
        if (c0jn == null) {
            c0jn = new C0JN<>(k);
            map.put(k, c0jn);
        } else {
            k.A5k();
        }
        C0JN<K, V> c0jn2 = c0jn.A01;
        c0jn2.A00 = c0jn.A00;
        c0jn.A00.A01 = c0jn2;
        C0JN<K, V> c0jn3 = this.A00;
        c0jn.A01 = c0jn3;
        C0JN<K, V> c0jn4 = c0jn3.A00;
        c0jn.A00 = c0jn4;
        c0jn4.A01 = c0jn;
        c0jn.A01.A00 = c0jn;
        List<V> list = c0jn.A02;
        if (list == null || (size = list.size()) <= 0) {
            return null;
        }
        return c0jn.A02.remove(size - 1);
    }

    public final void A02(K k, V v) {
        Map<K, C0JN<K, V>> map = this.A01;
        C0JN<K, V> c0jn = map.get(k);
        if (c0jn == null) {
            c0jn = new C0JN<>(k);
            C0JN<K, V> c0jn2 = c0jn.A01;
            c0jn2.A00 = c0jn.A00;
            c0jn.A00.A01 = c0jn2;
            C0JN<K, V> c0jn3 = this.A00;
            c0jn.A01 = c0jn3.A01;
            c0jn.A00 = c0jn3;
            c0jn3.A01 = c0jn;
            c0jn.A01.A00 = c0jn;
            map.put(k, c0jn);
        } else {
            k.A5k();
        }
        List list = c0jn.A02;
        if (list == null) {
            list = AnonymousClass001.A0m();
            c0jn.A02 = list;
        }
        list.add(v);
    }

    public final String toString() {
        StringBuilder A0j = AnonymousClass001.A0j("GroupedLinkedMap( ");
        C0JN<K, V> c0jn = this.A00;
        boolean z = false;
        for (C0JN c0jn2 = c0jn.A00; !c0jn2.equals(c0jn); c0jn2 = c0jn2.A00) {
            z = true;
            A0j.append('{');
            A0j.append(c0jn2.A03);
            A0j.append(':');
            List<V> list = c0jn2.A02;
            A0j.append(list != null ? list.size() : 0);
            A0j.append("}, ");
        }
        if (z) {
            A0j.delete(A0j.length() - 2, A0j.length());
        }
        return AnonymousClass001.A0Z(" )", A0j);
    }
}
