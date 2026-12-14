package kotlin;

import androidx.annotation.Nullable;
import androidx.lifecycle.OnLifecycleEvent;
import java.lang.reflect.Method;
import java.util.HashMap;
import java.util.Iterator;
import java.util.Map;

/* renamed from: X.Ds, reason: case insensitive filesystem */
/* loaded from: classes.dex */
public final class C0069Ds {
    public static C0069Ds A02 = new C0069Ds();
    public final Map<Class<?>, Dq> A00 = AnonymousClass00.A0Q();
    public final Map<Class<?>, Boolean> A01 = AnonymousClass00.A0Q();

    public static Dq A00(C0069Ds c0069Ds, @Nullable Class cls, Method[] methodArr) {
        int i;
        String str;
        Class superclass = cls.getSuperclass();
        HashMap A0Q = AnonymousClass00.A0Q();
        if (superclass != null) {
            Dq dq = c0069Ds.A00.get(superclass);
            if (dq == null) {
                dq = A00(c0069Ds, superclass, null);
            }
            A0Q.putAll(dq.A00);
        }
        for (Class<?> cls2 : cls.getInterfaces()) {
            Dq dq2 = c0069Ds.A00.get(cls2);
            if (dq2 == null) {
                dq2 = A00(c0069Ds, cls2, null);
            }
            Iterator A0S = AnonymousClass00.A0S(dq2.A00);
            while (A0S.hasNext()) {
                Map.Entry A0T = AnonymousClass00.A0T(A0S);
                A01((C0068Dr) A0T.getKey(), (EnumC0071Dw) A0T.getValue(), cls, A0Q);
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
                    if (!parameterTypes[0].isAssignableFrom(E0.class)) {
                        str = "invalid parameter type. Must be one and instanceof LifecycleOwner";
                        throw AnonymousClass00.A08(str);
                    }
                    i = 1;
                }
                EnumC0071Dw value = onLifecycleEvent.value();
                if (length > 1) {
                    if (!parameterTypes[1].isAssignableFrom(EnumC0071Dw.class)) {
                        str = "invalid parameter type. second arg must be an event";
                    } else if (value == EnumC0071Dw.ON_ANY) {
                        i = 2;
                        if (length > 2) {
                            str = "cannot have more than 2 params";
                        }
                    } else {
                        str = "Second arg is supported only for ON_ANY value";
                    }
                    throw AnonymousClass00.A08(str);
                }
                A01(new C0068Dr(method, i), value, cls, A0Q);
                z = true;
            }
        }
        Dq dq3 = new Dq(A0Q);
        c0069Ds.A00.put(cls, dq3);
        c0069Ds.A01.put(cls, Boolean.valueOf(z));
        return dq3;
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/util/Map<LX/Dr;LX/Dw;>;LX/Dr;LX/Dw;Ljava/lang/Class<*>;)V */
    public static void A01(C0068Dr c0068Dr, EnumC0071Dw enumC0071Dw, Class cls, Map map) {
        Object obj = map.get(c0068Dr);
        if (obj == null) {
            map.put(c0068Dr, enumC0071Dw);
            return;
        }
        if (enumC0071Dw != obj) {
            Method method = c0068Dr.A01;
            StringBuilder A0N = AnonymousClass00.A0N("Method ");
            A0N.append(method.getName());
            A0N.append(" in ");
            A0N.append(cls.getName());
            A0N.append(" already declared with different @OnLifecycleEvent value: previous value ");
            A0N.append(obj);
            throw AnonymousClass00.A07(enumC0071Dw, ", new value ", A0N);
        }
    }
}
