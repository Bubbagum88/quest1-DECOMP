package X;

import java.util.ArrayList;
import java.util.Iterator;
import java.util.LinkedHashMap;
import java.util.Map;

/* renamed from: X.28N, reason: invalid class name */
/* loaded from: classes.dex */
public final class C28N<K, V> {
    public final InterfaceC41061wY<V> A01;
    public final LinkedHashMap<K, V> A02 = new LinkedHashMap<>();
    public int A00 = 0;

    public C28N(InterfaceC41061wY<V> interfaceC41061wY) {
        this.A01 = interfaceC41061wY;
    }

    public final synchronized int A00() {
        return this.A02.size();
    }

    public final synchronized int A01() {
        return this.A00;
    }

    public final synchronized V A02(K k) {
        V vRemove;
        vRemove = this.A02.remove(k);
        this.A00 -= vRemove == null ? 0 : this.A01.A9n(vRemove);
        return vRemove;
    }

    public final synchronized ArrayList<V> A03(InterfaceC44872Cg<K> interfaceC44872Cg) {
        ArrayList<V> arrayList;
        arrayList = new ArrayList<>();
        Iterator<Map.Entry<K, V>> it = this.A02.entrySet().iterator();
        while (it.hasNext()) {
            Map.Entry<K, V> next = it.next();
            if (interfaceC44872Cg.apply(next.getKey())) {
                arrayList.add(next.getValue());
                int i = this.A00;
                V value = next.getValue();
                this.A00 = i - (value == null ? 0 : this.A01.A9n(value));
                it.remove();
            }
        }
        return arrayList;
    }

    /* JADX WARN: Incorrect return type in method signature: (TK;TV;)TV; */
    public final synchronized void A04(Object obj, Object obj2) {
        LinkedHashMap<K, V> linkedHashMap = this.A02;
        V vRemove = linkedHashMap.remove(obj);
        this.A00 -= vRemove == null ? 0 : this.A01.A9n(vRemove);
        linkedHashMap.put(obj, obj2);
        this.A00 += this.A01.A9n(obj2);
    }
}
