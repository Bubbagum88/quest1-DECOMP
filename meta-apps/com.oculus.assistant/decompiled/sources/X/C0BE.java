package X;

import androidx.lifecycle.OnLifecycleEvent;
import java.lang.reflect.Method;
import java.util.HashMap;
import java.util.Iterator;
import java.util.Map;

/* renamed from: X.0BE, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0BE {
    public static C0BE A02 = new C0BE();
    public final Map A00 = AnonymousClass000.A0T();
    public final Map A01 = AnonymousClass000.A0T();

    public static C0BC A00(C0BE c0be, Class cls, Method[] methodArr) {
        int i;
        String str;
        Class superclass = cls.getSuperclass();
        HashMap A0T = AnonymousClass000.A0T();
        if (superclass != null) {
            C0BC c0bc = (C0BC) c0be.A00.get(superclass);
            if (c0bc == null) {
                c0bc = A00(c0be, superclass, null);
            }
            A0T.putAll(c0bc.A00);
        }
        for (Class<?> cls2 : cls.getInterfaces()) {
            C0BC c0bc2 = (C0BC) c0be.A00.get(cls2);
            if (c0bc2 == null) {
                c0bc2 = A00(c0be, cls2, null);
            }
            Iterator A0V = AnonymousClass000.A0V(c0bc2.A00);
            while (A0V.hasNext()) {
                Map.Entry A0W = AnonymousClass000.A0W(A0V);
                A01((C0BD) A0W.getKey(), (C0BK) A0W.getValue(), cls, A0T);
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
                    if (!parameterTypes[0].isAssignableFrom(C0BO.class)) {
                        str = "invalid parameter type. Must be one and instanceof LifecycleOwner";
                        throw AnonymousClass000.A09(str);
                    }
                    i = 1;
                }
                C0BK value = onLifecycleEvent.value();
                if (length > 1) {
                    if (!parameterTypes[1].isAssignableFrom(C0BK.class)) {
                        str = "invalid parameter type. second arg must be an event";
                    } else if (value == C0BK.ON_ANY) {
                        i = 2;
                        if (length > 2) {
                            str = "cannot have more than 2 params";
                        }
                    } else {
                        str = "Second arg is supported only for ON_ANY value";
                    }
                    throw AnonymousClass000.A09(str);
                }
                A01(new C0BD(method, i), value, cls, A0T);
                z = true;
            }
        }
        C0BC c0bc3 = new C0BC(A0T);
        c0be.A00.put(cls, c0bc3);
        c0be.A01.put(cls, Boolean.valueOf(z));
        return c0bc3;
    }

    public static void A01(C0BD c0bd, C0BK c0bk, Class cls, Map map) {
        Object obj = map.get(c0bd);
        if (obj == null) {
            map.put(c0bd, c0bk);
            return;
        }
        if (c0bk != obj) {
            Method method = c0bd.A01;
            StringBuilder A0O = AnonymousClass000.A0O("Method ");
            A0O.append(method.getName());
            A0O.append(" in ");
            A0O.append(cls.getName());
            A0O.append(" already declared with different @OnLifecycleEvent value: previous value ");
            A0O.append(obj);
            throw AnonymousClass000.A09(AnonymousClass000.A0D(c0bk, ", new value ", A0O));
        }
    }
}
