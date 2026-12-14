package X;

import androidx.lifecycle.OnLifecycleEvent;
import java.lang.reflect.Method;
import java.util.HashMap;
import java.util.Iterator;
import java.util.Map;

/* renamed from: X.0C1, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0C1 {
    public static C0C1 A02 = new C0C1();
    public final Map A00 = AnonymousClass000.A0j();
    public final Map A01 = AnonymousClass000.A0j();

    public static C01210Bz A00(C0C1 c0c1, Class cls, Method[] methodArr) {
        int i;
        String str;
        Class superclass = cls.getSuperclass();
        HashMap A0j = AnonymousClass000.A0j();
        if (superclass != null) {
            C01210Bz c01210Bz = (C01210Bz) c0c1.A00.get(superclass);
            if (c01210Bz == null) {
                c01210Bz = A00(c0c1, superclass, null);
            }
            A0j.putAll(c01210Bz.A00);
        }
        for (Class<?> cls2 : cls.getInterfaces()) {
            C01210Bz c01210Bz2 = (C01210Bz) c0c1.A00.get(cls2);
            if (c01210Bz2 == null) {
                c01210Bz2 = A00(c0c1, cls2, null);
            }
            Iterator A0o = AnonymousClass000.A0o(c01210Bz2.A00);
            while (A0o.hasNext()) {
                Map.Entry A0p = AnonymousClass000.A0p(A0o);
                A01((C0C0) A0p.getKey(), (C0C6) A0p.getValue(), cls, A0j);
            }
        }
        if (methodArr == null) {
            try {
                methodArr = cls.getDeclaredMethods();
            } catch (NoClassDefFoundError e) {
                throw new IllegalArgumentException("The observer class has some methods that use newer APIs which are not available in the current OS version. Lifecycles cannot access even other methods so you should make sure that your observer classes only access framework classes that are available in your min API level OR use lifecycle:compiler annotation processor.", e);
            }
        }
        boolean z = false;
        for (Method method : methodArr) {
            OnLifecycleEvent onLifecycleEvent = (OnLifecycleEvent) method.getAnnotation(OnLifecycleEvent.class);
            if (onLifecycleEvent != null) {
                Class<?>[] parameterTypes = method.getParameterTypes();
                int length = parameterTypes.length;
                if (length <= 0) {
                    i = 0;
                } else {
                    if (!parameterTypes[0].isAssignableFrom(C0CA.class)) {
                        str = "invalid parameter type. Must be one and instanceof LifecycleOwner";
                        throw AnonymousClass000.A0E(str);
                    }
                    i = 1;
                }
                C0C6 value = onLifecycleEvent.value();
                if (length > 1) {
                    if (!parameterTypes[1].isAssignableFrom(C0C6.class)) {
                        str = "invalid parameter type. second arg must be an event";
                    } else if (value == C0C6.ON_ANY) {
                        i = 2;
                        if (length > 2) {
                            str = "cannot have more than 2 params";
                        }
                    } else {
                        str = "Second arg is supported only for ON_ANY value";
                    }
                    throw AnonymousClass000.A0E(str);
                }
                A01(new C0C0(method, i), value, cls, A0j);
                z = true;
            }
        }
        C01210Bz c01210Bz3 = new C01210Bz(A0j);
        c0c1.A00.put(cls, c01210Bz3);
        c0c1.A01.put(cls, Boolean.valueOf(z));
        return c01210Bz3;
    }

    public static void A01(C0C0 c0c0, C0C6 c0c6, Class cls, Map map) {
        Object obj = map.get(c0c0);
        if (obj == null) {
            map.put(c0c0, c0c6);
            return;
        }
        if (c0c6 != obj) {
            Method method = c0c0.A01;
            StringBuilder A0h = AnonymousClass000.A0h("Method ");
            A0h.append(method.getName());
            A0h.append(" in ");
            AnonymousClass000.A13(cls, A0h);
            A0h.append(" already declared with different @OnLifecycleEvent value: previous value ");
            A0h.append(obj);
            A0h.append(", new value ");
            throw AnonymousClass000.A0E(AnonymousClass000.A0M(c0c6, A0h));
        }
    }
}
