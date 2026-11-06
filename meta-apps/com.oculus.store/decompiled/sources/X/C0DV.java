package X;

import java.util.Set;
import java.util.concurrent.ConcurrentHashMap;

/* renamed from: X.0DV, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0DV {
    public final ConcurrentHashMap<String, ConcurrentHashMap<String, Set<String>>> A00 = AnonymousClass000.A10();
    public final Object[] A01;

    public C0DV() {
        Object[] objArr = new Object[32];
        int i = 0;
        do {
            objArr[i] = AnonymousClass000.A0b();
            i++;
        } while (i < 32);
        this.A01 = objArr;
    }

    public final void A00(String str, String str2, String str3) {
        Set<String> setPutIfAbsent;
        ConcurrentHashMap<String, Set<String>> concurrentHashMapPutIfAbsent;
        C12060fs.A0W(str, str2, str3);
        synchronized (this.A01[str.hashCode() & 31]) {
            ConcurrentHashMap<String, ConcurrentHashMap<String, Set<String>>> concurrentHashMap = this.A00;
            ConcurrentHashMap<String, Set<String>> concurrentHashMapA10 = concurrentHashMap.get(str);
            if (concurrentHashMapA10 == null && (concurrentHashMapPutIfAbsent = concurrentHashMap.putIfAbsent(str, (concurrentHashMapA10 = AnonymousClass000.A10()))) != null) {
                concurrentHashMapA10 = concurrentHashMapPutIfAbsent;
            }
            ConcurrentHashMap<String, Set<String>> concurrentHashMap2 = concurrentHashMapA10;
            C12060fs.A0O(concurrentHashMap2);
            Set<String> setA0z = concurrentHashMap2.get(str2);
            if (setA0z == null && (setPutIfAbsent = concurrentHashMap2.putIfAbsent(str2, (setA0z = AnonymousClass000.A0z()))) != null) {
                setA0z = setPutIfAbsent;
            }
            setA0z.add(str3);
        }
    }
}
