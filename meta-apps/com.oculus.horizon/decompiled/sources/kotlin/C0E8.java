package kotlin;

import androidx.annotation.Nullable;
import androidx.lifecycle.OnLifecycleEvent;
import java.lang.reflect.Method;
import java.util.HashMap;
import java.util.Iterator;
import java.util.Map;

/* renamed from: X.0E8, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0E8 {
    public static C0E8 A02 = new C0E8();
    public final Map<Class<?>, C0E6> A00 = AnonymousClass000.A0l();
    public final Map<Class<?>, Boolean> A01 = AnonymousClass000.A0l();

    public static C0E6 A00(C0E8 c0e8, @Nullable Class cls, Method[] methodArr) throws SecurityException {
        int i;
        String str;
        Class superclass = cls.getSuperclass();
        HashMap mapA0l = AnonymousClass000.A0l();
        if (superclass != null) {
            C0E6 c0e6A00 = c0e8.A00.get(superclass);
            if (c0e6A00 == null) {
                c0e6A00 = A00(c0e8, superclass, null);
            }
            mapA0l.putAll(c0e6A00.A00);
        }
        for (Class<?> cls2 : cls.getInterfaces()) {
            C0E6 c0e6A002 = c0e8.A00.get(cls2);
            if (c0e6A002 == null) {
                c0e6A002 = A00(c0e8, cls2, null);
            }
            Iterator itA0n = AnonymousClass000.A0n(c0e6A002.A00);
            while (itA0n.hasNext()) {
                Map.Entry entryA0p = AnonymousClass000.A0p(itA0n);
                A01((C0E7) entryA0p.getKey(), (C0ED) entryA0p.getValue(), cls, mapA0l);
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
                    if (!parameterTypes[0].isAssignableFrom(C0EH.class)) {
                        str = "invalid parameter type. Must be one and instanceof LifecycleOwner";
                        throw AnonymousClass000.A0H(str);
                    }
                    i = 1;
                }
                C0ED c0edValue = onLifecycleEvent.value();
                if (length > 1) {
                    if (!parameterTypes[1].isAssignableFrom(C0ED.class)) {
                        str = "invalid parameter type. second arg must be an event";
                    } else if (c0edValue == C0ED.ON_ANY) {
                        i = 2;
                        if (length > 2) {
                            str = "cannot have more than 2 params";
                        }
                    } else {
                        str = "Second arg is supported only for ON_ANY value";
                    }
                    throw AnonymousClass000.A0H(str);
                }
                A01(new C0E7(method, i), c0edValue, cls, mapA0l);
                z = true;
            }
        }
        C0E6 c0e6 = new C0E6(mapA0l);
        c0e8.A00.put(cls, c0e6);
        c0e8.A01.put(cls, Boolean.valueOf(z));
        return c0e6;
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/util/Map<LX/0E7;LX/0ED;>;LX/0E7;LX/0ED;Ljava/lang/Class<*>;)V */
    public static void A01(C0E7 c0e7, C0ED c0ed, Class cls, Map map) {
        Object obj = map.get(c0e7);
        if (obj == null) {
            map.put(c0e7, c0ed);
            return;
        }
        if (c0ed != obj) {
            Method method = c0e7.A01;
            StringBuilder sbA0f = AnonymousClass000.A0f("Method ");
            sbA0f.append(method.getName());
            sbA0f.append(" in ");
            sbA0f.append(cls.getName());
            sbA0f.append(" already declared with different @OnLifecycleEvent value: previous value ");
            sbA0f.append(obj);
            throw AnonymousClass000.A0H(AnonymousClass000.A0R(c0ed, ", new value ", sbA0f));
        }
    }
}
