package kotlin;

import java.lang.reflect.Method;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Iterator;
import java.util.Map;
import java.util.Set;

/* renamed from: X.1GO, reason: invalid class name */
/* loaded from: classes2.dex */
public interface C1GO {
    public static final C1GO A00 = new C1GO() { // from class: X.1GL
        @Override // kotlin.C1GO
        public final Map<Class<?>, C1GK> A2L(Object obj) {
            Class<?> cls = obj.getClass();
            HashMap mapA0e = AnonymousClass000.A0e();
            Map<Class<?>, Map<Class<?>, Method>> map = C1GM.A00;
            if (!map.containsKey(cls)) {
                C1GM.A00(cls);
            }
            Map<Class<?>, Method> map2 = map.get(cls);
            if (!map2.isEmpty()) {
                Iterator itA0g = AnonymousClass000.A0g(map2);
                while (itA0g.hasNext()) {
                    Map.Entry entryA0h = AnonymousClass000.A0h(itA0g);
                    mapA0e.put(entryA0h.getKey(), new C1GK(obj, (Method) entryA0h.getValue()));
                }
            }
            return mapA0e;
        }

        @Override // kotlin.C1GO
        public final Map<Class<?>, Set<C1GN>> A2M(Object obj) {
            Class<?> cls = obj.getClass();
            HashMap mapA0e = AnonymousClass000.A0e();
            Map<Class<?>, Map<Class<?>, Set<Method>>> map = C1GM.A01;
            if (!map.containsKey(cls)) {
                C1GM.A00(cls);
            }
            Map<Class<?>, Set<Method>> map2 = map.get(cls);
            if (!map2.isEmpty()) {
                Iterator itA0g = AnonymousClass000.A0g(map2);
                while (itA0g.hasNext()) {
                    Map.Entry entryA0h = AnonymousClass000.A0h(itA0g);
                    HashSet hashSetA11 = C04780kz.A11();
                    Iterator it = ((Set) entryA0h.getValue()).iterator();
                    while (it.hasNext()) {
                        hashSetA11.add(new C1GN(obj, (Method) it.next()));
                    }
                    mapA0e.put(entryA0h.getKey(), hashSetA11);
                }
            }
            return mapA0e;
        }
    };

    Map<Class<?>, C1GK> A2L(Object obj);

    Map<Class<?>, Set<C1GN>> A2M(Object obj);
}
