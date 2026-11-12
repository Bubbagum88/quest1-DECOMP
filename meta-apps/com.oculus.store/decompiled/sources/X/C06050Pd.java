package X;

import java.util.ArrayList;
import java.util.Collections;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.concurrent.ConcurrentHashMap;

/* renamed from: X.0Pd, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C06050Pd<T> {
    public T A00;
    public final Map<InterfaceC06060Pe, List<C2O1<T, C2RN>>> A01 = new ConcurrentHashMap();

    public C06050Pd(T t) {
        this.A00 = t;
    }

    public final void A00(InterfaceC06060Pe interfaceC06060Pe) {
        C12060fs.A0P(interfaceC06060Pe, 0);
        this.A01.remove(interfaceC06060Pe);
        interfaceC06060Pe.getDataStorage().A02.remove(this);
    }

    public final void A01(InterfaceC06060Pe interfaceC06060Pe, C2O1<? super T, C2RN> c2o1) {
        C12060fs.A0P(interfaceC06060Pe, 0);
        Map<InterfaceC06060Pe, List<C2O1<T, C2RN>>> map = this.A01;
        if (map.get(interfaceC06060Pe) == null) {
            List<C2O1<T, C2RN>> listSynchronizedList = Collections.synchronizedList(new ArrayList());
            C12060fs.A0L(listSynchronizedList);
            map.put(interfaceC06060Pe, listSynchronizedList);
        }
        List<C2O1<T, C2RN>> list = map.get(interfaceC06060Pe);
        C12060fs.A0O(list);
        list.add(c2o1);
        C11780fM dataStorage = interfaceC06060Pe.getDataStorage();
        Map<C06050Pd<?>, Integer> map2 = dataStorage.A02;
        map2.putIfAbsent(this, 1);
        Integer num = map2.get(this);
        if (num != null) {
            map2.put(this, Integer.valueOf(num.intValue() + 1));
            C11780fM.A00(dataStorage);
        }
    }

    public final void A02(T t) {
        if (t.equals(this.A00)) {
            return;
        }
        this.A00 = t;
        Iterator<Map.Entry<InterfaceC06060Pe, List<C2O1<T, C2RN>>>> it = this.A01.entrySet().iterator();
        while (it.hasNext()) {
            C11780fM dataStorage = it.next().getKey().getDataStorage();
            Map<C06050Pd<?>, Integer> map = dataStorage.A02;
            Integer num = map.get(this);
            if (num != null) {
                map.put(this, Integer.valueOf(num.intValue() + 1));
                C11780fM.A00(dataStorage);
            }
        }
    }

    public final void A03(T t) {
        if (C12060fs.areEqual(t, this.A00)) {
            return;
        }
        this.A00 = t;
        Iterator<Map.Entry<InterfaceC06060Pe, List<C2O1<T, C2RN>>>> it = this.A01.entrySet().iterator();
        while (it.hasNext()) {
            it.next().getKey().getDataStorage().A01(this);
        }
    }
}
