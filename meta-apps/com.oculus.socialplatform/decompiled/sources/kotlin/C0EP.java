package kotlin;

import androidx.annotation.Nullable;
import androidx.lifecycle.OnLifecycleEvent;
import java.lang.reflect.Method;
import java.util.HashMap;
import java.util.Iterator;
import java.util.Map;

/* renamed from: X.0EP, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0EP {
    public static C0EP A02 = new C0EP();
    public final Map<Class<?>, C0EN> A00 = AnonymousClass001.A0p();
    public final Map<Class<?>, Boolean> A01 = AnonymousClass001.A0p();

    public static C0EN A00(C0EP c0ep, @Nullable Class cls, Method[] methodArr) {
        int i;
        String str;
        Class superclass = cls.getSuperclass();
        HashMap A0p = AnonymousClass001.A0p();
        if (superclass != null) {
            C0EN c0en = c0ep.A00.get(superclass);
            if (c0en == null) {
                c0en = A00(c0ep, superclass, null);
            }
            A0p.putAll(c0en.A00);
        }
        for (Class<?> cls2 : cls.getInterfaces()) {
            C0EN c0en2 = c0ep.A00.get(cls2);
            if (c0en2 == null) {
                c0en2 = A00(c0ep, cls2, null);
            }
            Iterator A0t = AnonymousClass001.A0t(c0en2.A00);
            while (A0t.hasNext()) {
                Map.Entry A0w = AnonymousClass001.A0w(A0t);
                A01((C0EO) A0w.getKey(), (C0EU) A0w.getValue(), cls, A0p);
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
                    if (!parameterTypes[0].isAssignableFrom(C0EY.class)) {
                        str = "invalid parameter type. Must be one and instanceof LifecycleOwner";
                        throw AnonymousClass001.A0M(str);
                    }
                    i = 1;
                }
                C0EU value = onLifecycleEvent.value();
                if (length > 1) {
                    if (!parameterTypes[1].isAssignableFrom(C0EU.class)) {
                        str = "invalid parameter type. second arg must be an event";
                    } else if (value == C0EU.ON_ANY) {
                        i = 2;
                        if (length > 2) {
                            str = "cannot have more than 2 params";
                        }
                    } else {
                        str = "Second arg is supported only for ON_ANY value";
                    }
                    throw AnonymousClass001.A0M(str);
                }
                A01(new C0EO(method, i), value, cls, A0p);
                z = true;
            }
        }
        C0EN c0en3 = new C0EN(A0p);
        c0ep.A00.put(cls, c0en3);
        c0ep.A01.put(cls, Boolean.valueOf(z));
        return c0en3;
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/util/Map<LX/0EO;LX/0EU;>;LX/0EO;LX/0EU;Ljava/lang/Class<*>;)V */
    public static void A01(C0EO c0eo, C0EU c0eu, Class cls, Map map) {
        Object obj = map.get(c0eo);
        if (obj == null) {
            map.put(c0eo, c0eu);
            return;
        }
        if (c0eu != obj) {
            Method method = c0eo.A01;
            StringBuilder A0j = AnonymousClass001.A0j("Method ");
            A0j.append(method.getName());
            A0j.append(" in ");
            AnonymousClass001.A1C(cls, A0j);
            A0j.append(" already declared with different @OnLifecycleEvent value: previous value ");
            A0j.append(obj);
            throw AnonymousClass001.A0M(AnonymousClass001.A0V(c0eu, ", new value ", A0j));
        }
    }
}
