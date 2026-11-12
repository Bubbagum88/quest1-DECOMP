package X;

import androidx.lifecycle.OnLifecycleEvent;
import java.lang.reflect.Method;
import java.util.HashMap;
import java.util.Iterator;
import java.util.Map;

@Deprecated
/* renamed from: X.1J7, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1J7 {
    public static C1J7 A02 = new C1J7();
    public final Map<Class<?>, C1J8> A00 = AnonymousClass000.A0w();
    public final Map<Class<?>, Boolean> A01 = AnonymousClass000.A0w();

    public static C1J8 A00(C1J7 c1j7, Class cls, Method[] methodArr) {
        int i;
        Class superclass = cls.getSuperclass();
        HashMap mapA0w = AnonymousClass000.A0w();
        if (superclass != null) {
            C1J8 c1j8A00 = c1j7.A00.get(superclass);
            if (c1j8A00 == null) {
                c1j8A00 = A00(c1j7, superclass, null);
            }
            mapA0w.putAll(c1j8A00.A01);
        }
        for (Class<?> cls2 : cls.getInterfaces()) {
            C1J8 c1j8A002 = c1j7.A00.get(cls2);
            if (c1j8A002 == null) {
                c1j8A002 = A00(c1j7, cls2, null);
            }
            Iterator itA10 = AnonymousClass002.A10(c1j8A002.A01);
            while (itA10.hasNext()) {
                Map.Entry entryA0x = AnonymousClass001.A0x(itA10);
                A01((C1JB) entryA0x.getKey(), (EnumC35161lp) entryA0x.getValue(), cls, mapA0w);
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
                    if (!C1JD.class.isAssignableFrom(parameterTypes[0])) {
                        throw AnonymousClass000.A0V("invalid parameter type. Must be one and instanceof LifecycleOwner");
                    }
                    i = 1;
                }
                EnumC35161lp enumC35161lpValue = onLifecycleEvent.value();
                if (length > 1) {
                    if (!EnumC35161lp.class.isAssignableFrom(parameterTypes[1])) {
                        throw AnonymousClass000.A0V("invalid parameter type. second arg must be an event");
                    }
                    if (enumC35161lpValue != EnumC35161lp.ON_ANY) {
                        throw AnonymousClass000.A0V("Second arg is supported only for ON_ANY value");
                    }
                    i = 2;
                    if (length > 2) {
                        throw AnonymousClass000.A0V("cannot have more than 2 params");
                    }
                }
                A01(new C1JB(method, i), enumC35161lpValue, cls, mapA0w);
                z = true;
            }
        }
        C1J8 c1j8 = new C1J8(mapA0w);
        c1j7.A00.put(cls, c1j8);
        AnonymousClass001.A1H(cls, c1j7.A01, z);
        return c1j8;
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/util/Map<LX/1JB;LX/1lp;>;LX/1JB;LX/1lp;Ljava/lang/Class<*>;)V */
    public static void A01(C1JB c1jb, EnumC35161lp enumC35161lp, Class cls, Map map) {
        Object obj = map.get(c1jb);
        if (obj == null) {
            map.put(c1jb, enumC35161lp);
            return;
        }
        if (enumC35161lp != obj) {
            Method method = c1jb.A01;
            StringBuilder sbA0o = AnonymousClass000.A0o("Method ");
            sbA0o.append(method.getName());
            sbA0o.append(" in ");
            AnonymousClass001.A18(cls, sbA0o);
            sbA0o.append(" already declared with different @OnLifecycleEvent value: previous value ");
            sbA0o.append(obj);
            throw AnonymousClass000.A0V(AnonymousClass002.A0l(enumC35161lp, ", new value ", sbA0o));
        }
    }
}
