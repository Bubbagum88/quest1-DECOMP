package kotlin;

import com.squareup.otto.Produce;
import com.squareup.otto.Subscribe;
import java.lang.reflect.Method;
import java.util.HashMap;
import java.util.Map;
import java.util.Set;

/* renamed from: X.1eu, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C08771eu {
    public static final Map<Class<?>, Map<Class<?>, Method>> A00 = AnonymousClass000.A0l();
    public static final Map<Class<?>, Map<Class<?>, Set<Method>>> A01 = AnonymousClass000.A0l();

    public static void A00(Class<?> cls) {
        StringBuilder sbA0e;
        String str;
        Class<?> returnType;
        String str2;
        String strA0U;
        HashMap mapA0l = AnonymousClass000.A0l();
        Map<Class<?>, Method> mapA0l2 = AnonymousClass000.A0l();
        for (Method method : cls.getDeclaredMethods()) {
            if (!method.isBridge()) {
                if (method.isAnnotationPresent(Subscribe.class)) {
                    Class<?>[] parameterTypes = method.getParameterTypes();
                    int length = parameterTypes.length;
                    if (length == 1) {
                        returnType = parameterTypes[0];
                        str2 = " has @Subscribe annotation on ";
                        if (returnType.isInterface()) {
                            sbA0e = AnonymousClass000.A0e("Method ");
                            sbA0e.append(method);
                            sbA0e.append(" has @Subscribe annotation on ");
                            sbA0e.append(returnType);
                            str = " which is an interface.  Subscription must be on a concrete class type.";
                        } else if ((method.getModifiers() & 1) != 0) {
                            Set setA0x = C08540qd.A0x(returnType, mapA0l);
                            if (setA0x == null) {
                                setA0x = AnonymousClass001.A03();
                                mapA0l.put(returnType, setA0x);
                            }
                            setA0x.add(method);
                        } else {
                            StringBuilder sbA0e2 = AnonymousClass000.A0e("Method ");
                            sbA0e2.append(method);
                            sbA0e2.append(str2);
                            sbA0e2.append(returnType);
                            strA0U = AnonymousClass000.A0U(" but is not 'public'.", sbA0e2);
                        }
                    } else {
                        sbA0e = AnonymousClass000.A0e("Method ");
                        sbA0e.append(method);
                        sbA0e.append(" has @Subscribe annotation but requires ");
                        sbA0e.append(length);
                        str = " arguments.  Methods must require a single argument.";
                    }
                    strA0U = AnonymousClass000.A0U(str, sbA0e);
                } else if (method.isAnnotationPresent(Produce.class)) {
                    int length2 = method.getParameterTypes().length;
                    if (length2 != 0) {
                        sbA0e = AnonymousClass000.A0e("Method ");
                        sbA0e.append(method);
                        sbA0e.append("has @Produce annotation but requires ");
                        sbA0e.append(length2);
                        str = " arguments.  Methods must require zero arguments.";
                    } else if (method.getReturnType() != Void.class) {
                        returnType = method.getReturnType();
                        str2 = " has @Produce annotation on ";
                        if (returnType.isInterface()) {
                            sbA0e = AnonymousClass000.A0e("Method ");
                            sbA0e.append(method);
                            sbA0e.append(" has @Produce annotation on ");
                            sbA0e.append(returnType);
                            str = " which is an interface.  Producers must return a concrete class type.";
                        } else if (returnType.equals(Void.TYPE)) {
                            sbA0e = AnonymousClass000.A0e("Method ");
                            sbA0e.append(method);
                            str = " has @Produce annotation but has no return type.";
                        } else if ((method.getModifiers() & 1) == 0) {
                            StringBuilder sbA0e22 = AnonymousClass000.A0e("Method ");
                            sbA0e22.append(method);
                            sbA0e22.append(str2);
                            sbA0e22.append(returnType);
                            strA0U = AnonymousClass000.A0U(" but is not 'public'.", sbA0e22);
                        } else if (mapA0l2.containsKey(returnType)) {
                            sbA0e = AnonymousClass000.A0d(returnType, "Producer for type ");
                            str = " has already been registered.";
                        } else {
                            mapA0l2.put(returnType, method);
                        }
                    } else {
                        sbA0e = AnonymousClass000.A0e("Method ");
                        sbA0e.append(method);
                        str = " has a return type of void.  Must declare a non-void type.";
                    }
                    strA0U = AnonymousClass000.A0U(str, sbA0e);
                } else {
                    continue;
                }
                throw AnonymousClass000.A0H(strA0U);
            }
        }
        A00.put(cls, mapA0l2);
        A01.put(cls, mapA0l);
    }
}
