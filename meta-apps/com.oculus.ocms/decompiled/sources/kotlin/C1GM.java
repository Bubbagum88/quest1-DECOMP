package kotlin;

import com.squareup.otto.Produce;
import com.squareup.otto.Subscribe;
import java.lang.reflect.Method;
import java.util.Map;
import java.util.Set;

/* renamed from: X.1GM, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1GM {
    public static final Map<Class<?>, Map<Class<?>, Method>> A00 = AnonymousClass000.A0e();
    public static final Map<Class<?>, Map<Class<?>, Set<Method>>> A01 = AnonymousClass000.A0e();

    public static void A00(Class<?> cls) {
        StringBuilder sbA0X;
        String str;
        Class<?> returnType;
        String str2;
        String strA0Q;
        Map<Class<?>, Set<Method>> mapA0e = AnonymousClass000.A0e();
        Map<Class<?>, Method> mapA0e2 = AnonymousClass000.A0e();
        for (Method method : cls.getDeclaredMethods()) {
            if (!method.isBridge()) {
                if (method.isAnnotationPresent(Subscribe.class)) {
                    Class<?>[] parameterTypes = method.getParameterTypes();
                    int length = parameterTypes.length;
                    if (length == 1) {
                        returnType = parameterTypes[0];
                        str2 = " has @Subscribe annotation on ";
                        if (returnType.isInterface()) {
                            sbA0X = AnonymousClass000.A0X("Method ");
                            sbA0X.append(method);
                            sbA0X.append(" has @Subscribe annotation on ");
                            sbA0X.append(returnType);
                            str = " which is an interface.  Subscription must be on a concrete class type.";
                        } else if ((method.getModifiers() & 1) != 0) {
                            Set<Method> setA11 = mapA0e.get(returnType);
                            if (setA11 == null) {
                                setA11 = C04780kz.A11();
                                mapA0e.put(returnType, setA11);
                            }
                            setA11.add(method);
                        } else {
                            StringBuilder sbA0X2 = AnonymousClass000.A0X("Method ");
                            sbA0X2.append(method);
                            sbA0X2.append(str2);
                            sbA0X2.append(returnType);
                            strA0Q = AnonymousClass000.A0Q(" but is not 'public'.", sbA0X2);
                        }
                    } else {
                        sbA0X = AnonymousClass000.A0X("Method ");
                        sbA0X.append(method);
                        sbA0X.append(" has @Subscribe annotation but requires ");
                        sbA0X.append(length);
                        str = " arguments.  Methods must require a single argument.";
                    }
                    strA0Q = AnonymousClass000.A0Q(str, sbA0X);
                } else if (method.isAnnotationPresent(Produce.class)) {
                    int length2 = method.getParameterTypes().length;
                    if (length2 != 0) {
                        sbA0X = AnonymousClass000.A0X("Method ");
                        sbA0X.append(method);
                        sbA0X.append("has @Produce annotation but requires ");
                        sbA0X.append(length2);
                        str = " arguments.  Methods must require zero arguments.";
                    } else if (method.getReturnType() != Void.class) {
                        returnType = method.getReturnType();
                        str2 = " has @Produce annotation on ";
                        if (returnType.isInterface()) {
                            sbA0X = AnonymousClass000.A0X("Method ");
                            sbA0X.append(method);
                            sbA0X.append(" has @Produce annotation on ");
                            sbA0X.append(returnType);
                            str = " which is an interface.  Producers must return a concrete class type.";
                        } else if (returnType.equals(Void.TYPE)) {
                            sbA0X = AnonymousClass000.A0X("Method ");
                            sbA0X.append(method);
                            str = " has @Produce annotation but has no return type.";
                        } else if ((method.getModifiers() & 1) == 0) {
                            StringBuilder sbA0X22 = AnonymousClass000.A0X("Method ");
                            sbA0X22.append(method);
                            sbA0X22.append(str2);
                            sbA0X22.append(returnType);
                            strA0Q = AnonymousClass000.A0Q(" but is not 'public'.", sbA0X22);
                        } else if (mapA0e2.containsKey(returnType)) {
                            sbA0X = AnonymousClass000.A0W(returnType, "Producer for type ");
                            str = " has already been registered.";
                        } else {
                            mapA0e2.put(returnType, method);
                        }
                    } else {
                        sbA0X = AnonymousClass000.A0X("Method ");
                        sbA0X.append(method);
                        str = " has a return type of void.  Must declare a non-void type.";
                    }
                    strA0Q = AnonymousClass000.A0Q(str, sbA0X);
                } else {
                    continue;
                }
                throw AnonymousClass000.A0G(strA0Q);
            }
        }
        A00.put(cls, mapA0e2);
        A01.put(cls, mapA0e);
    }
}
