package kotlin;

import androidx.annotation.Nullable;
import androidx.lifecycle.OnLifecycleEvent;
import java.lang.reflect.Method;
import java.util.HashMap;
import java.util.Iterator;
import java.util.Map;

/* renamed from: X.0Dq, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C00950Dq {
    public static C00950Dq A02 = new C00950Dq();
    public final Map<Class<?>, C00930Do> A00 = AnonymousClass000.A0e();
    public final Map<Class<?>, Boolean> A01 = AnonymousClass000.A0e();

    public static C00930Do A00(C00950Dq c00950Dq, @Nullable Class cls, Method[] methodArr) throws SecurityException {
        int i;
        String str;
        Class superclass = cls.getSuperclass();
        HashMap mapA0e = AnonymousClass000.A0e();
        if (superclass != null) {
            C00930Do c00930DoA00 = c00950Dq.A00.get(superclass);
            if (c00930DoA00 == null) {
                c00930DoA00 = A00(c00950Dq, superclass, null);
            }
            mapA0e.putAll(c00930DoA00.A00);
        }
        for (Class<?> cls2 : cls.getInterfaces()) {
            C00930Do c00930DoA002 = c00950Dq.A00.get(cls2);
            if (c00930DoA002 == null) {
                c00930DoA002 = A00(c00950Dq, cls2, null);
            }
            Iterator itA0g = AnonymousClass000.A0g(c00930DoA002.A00);
            while (itA0g.hasNext()) {
                Map.Entry entryA0h = AnonymousClass000.A0h(itA0g);
                A01((C00940Dp) entryA0h.getKey(), (C0Du) entryA0h.getValue(), cls, mapA0e);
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
                    if (!parameterTypes[0].isAssignableFrom(InterfaceC01020Dy.class)) {
                        str = "invalid parameter type. Must be one and instanceof LifecycleOwner";
                        throw AnonymousClass000.A0G(str);
                    }
                    i = 1;
                }
                C0Du c0DuValue = onLifecycleEvent.value();
                if (length > 1) {
                    if (!parameterTypes[1].isAssignableFrom(C0Du.class)) {
                        str = "invalid parameter type. second arg must be an event";
                    } else if (c0DuValue == C0Du.ON_ANY) {
                        i = 2;
                        if (length > 2) {
                            str = "cannot have more than 2 params";
                        }
                    } else {
                        str = "Second arg is supported only for ON_ANY value";
                    }
                    throw AnonymousClass000.A0G(str);
                }
                A01(new C00940Dp(method, i), c0DuValue, cls, mapA0e);
                z = true;
            }
        }
        C00930Do c00930Do = new C00930Do(mapA0e);
        c00950Dq.A00.put(cls, c00930Do);
        c00950Dq.A01.put(cls, Boolean.valueOf(z));
        return c00930Do;
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/util/Map<LX/0Dp;LX/0Du;>;LX/0Dp;LX/0Du;Ljava/lang/Class<*>;)V */
    public static void A01(C00940Dp c00940Dp, C0Du c0Du, Class cls, Map map) {
        Object obj = map.get(c00940Dp);
        if (obj == null) {
            map.put(c00940Dp, c0Du);
            return;
        }
        if (c0Du != obj) {
            Method method = c00940Dp.A01;
            StringBuilder sbA0Y = AnonymousClass000.A0Y("Method ");
            sbA0Y.append(method.getName());
            sbA0Y.append(" in ");
            AnonymousClass000.A0r(cls, sbA0Y);
            sbA0Y.append(" already declared with different @OnLifecycleEvent value: previous value ");
            sbA0Y.append(obj);
            throw AnonymousClass000.A0G(AnonymousClass000.A0N(c0Du, ", new value ", sbA0Y));
        }
    }
}
