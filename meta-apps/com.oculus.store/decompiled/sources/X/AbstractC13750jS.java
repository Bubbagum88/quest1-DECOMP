package X;

import java.util.Collection;
import java.util.Collections;
import java.util.HashMap;
import java.util.LinkedHashMap;
import java.util.List;
import java.util.Map;

/* renamed from: X.0jS, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC13750jS extends AbstractC35561mT {
    public static final <K, V> HashMap<K, V> A00(C12230gM<? extends K, ? extends V>... c12230gMArr) {
        LinkedHashMap linkedHashMap = (HashMap<K, V>) new HashMap(AbstractC35561mT.A06(c12230gMArr.length));
        for (C12230gM<? extends K, ? extends V> c12230gM : c12230gMArr) {
            linkedHashMap.put(c12230gM.first, c12230gM.second);
        }
        return linkedHashMap;
    }

    public static final <K, V> Map<K, V> A01(C12230gM<? extends K, ? extends V>... c12230gMArr) {
        LinkedHashMap linkedHashMap = new LinkedHashMap(AbstractC35561mT.A06(c12230gMArr.length));
        for (C12230gM<? extends K, ? extends V> c12230gM : c12230gMArr) {
            linkedHashMap.put(c12230gM.first, c12230gM.second);
        }
        return linkedHashMap;
    }

    public static final <K, V> Map<K, V> A02(C12230gM<? extends K, ? extends V>... c12230gMArr) {
        LinkedHashMap linkedHashMap = new LinkedHashMap(AbstractC35561mT.A06(c12230gMArr.length));
        for (C12230gM<? extends K, ? extends V> c12230gM : c12230gMArr) {
            linkedHashMap.put(c12230gM.first, c12230gM.second);
        }
        return linkedHashMap;
    }

    public static final <K, V> Map<K, V> A03(Iterable<? extends C12230gM<? extends K, ? extends V>> iterable) {
        Object key;
        Object value;
        if (!(iterable instanceof Collection)) {
            LinkedHashMap linkedHashMap = new LinkedHashMap();
            for (C12230gM<? extends K, ? extends V> c12230gM : iterable) {
                linkedHashMap.put(c12230gM.first, c12230gM.second);
            }
            int size = linkedHashMap.size();
            if (size != 0) {
                if (size != 1) {
                    return linkedHashMap;
                }
                Map.Entry entryA0x = AnonymousClass001.A0x(AnonymousClass002.A10(linkedHashMap));
                key = entryA0x.getKey();
                value = entryA0x.getValue();
                return Collections.singletonMap(key, value);
            }
            return C13880jg.A00;
        }
        Collection collection = (Collection) iterable;
        int size2 = collection.size();
        if (size2 != 0) {
            if (size2 == 1) {
                C12230gM c12230gM2 = (C12230gM) (iterable instanceof List ? ((List) iterable).get(0) : collection.iterator().next());
                C12060fs.A0P(c12230gM2, 0);
                key = c12230gM2.first;
                value = c12230gM2.second;
                return Collections.singletonMap(key, value);
            }
            LinkedHashMap linkedHashMap2 = new LinkedHashMap(AbstractC35561mT.A06(collection.size()));
            for (C12230gM<? extends K, ? extends V> c12230gM3 : iterable) {
                linkedHashMap2.put(c12230gM3.first, c12230gM3.second);
            }
            return linkedHashMap2;
        }
        return C13880jg.A00;
    }

    public static final <K, V> Map<K, V> A04(Map<? extends K, ? extends V> map) {
        C12060fs.A0P(map, 0);
        int size = map.size();
        if (size == 0) {
            return C13880jg.A00;
        }
        if (size != 1) {
            return new LinkedHashMap(map);
        }
        Map.Entry<? extends K, ? extends V> next = map.entrySet().iterator().next();
        return Collections.singletonMap(next.getKey(), next.getValue());
    }
}
