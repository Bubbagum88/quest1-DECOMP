package com.squareup.otto;

import java.lang.reflect.Method;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Iterator;
import java.util.Map;
import java.util.Set;
import kotlin.AnonymousClass001;

/* loaded from: classes2.dex */
public final class AnnotatedHandlerFinder {
    public static final Map<Class<?>, Map<Class<?>, Method>> PRODUCERS_CACHE = AnonymousClass001.A0p();
    public static final Map<Class<?>, Map<Class<?>, Set<Method>>> SUBSCRIBERS_CACHE = AnonymousClass001.A0p();

    public static Map<Class<?>, EventProducer> findAllProducers(Object obj) {
        Class<?> cls = obj.getClass();
        HashMap A0p = AnonymousClass001.A0p();
        Map<Class<?>, Map<Class<?>, Method>> map = PRODUCERS_CACHE;
        if (!map.containsKey(cls)) {
            loadAnnotatedMethods(cls);
        }
        Map<Class<?>, Method> map2 = map.get(cls);
        if (!map2.isEmpty()) {
            Iterator A0t = AnonymousClass001.A0t(map2);
            while (A0t.hasNext()) {
                Map.Entry A0w = AnonymousClass001.A0w(A0t);
                A0p.put(A0w.getKey(), new EventProducer(obj, (Method) A0w.getValue()));
            }
        }
        return A0p;
    }

    public static Map<Class<?>, Set<EventHandler>> findAllSubscribers(Object obj) {
        Class<?> cls = obj.getClass();
        HashMap A0p = AnonymousClass001.A0p();
        Map<Class<?>, Map<Class<?>, Set<Method>>> map = SUBSCRIBERS_CACHE;
        if (!map.containsKey(cls)) {
            loadAnnotatedMethods(cls);
        }
        Map<Class<?>, Set<Method>> map2 = map.get(cls);
        if (!map2.isEmpty()) {
            Iterator A0t = AnonymousClass001.A0t(map2);
            while (A0t.hasNext()) {
                Map.Entry A0w = AnonymousClass001.A0w(A0t);
                HashSet A0q = AnonymousClass001.A0q();
                Iterator it = ((Set) A0w.getValue()).iterator();
                while (it.hasNext()) {
                    A0q.add(new EventHandler(obj, (Method) it.next()));
                }
                A0p.put(A0w.getKey(), A0q);
            }
        }
        return A0p;
    }

    public static void loadAnnotatedMethods(Class<?> cls) {
        StringBuilder A0i;
        String str;
        Class<?> returnType;
        String str2;
        String A0Z;
        Map<Class<?>, Set<Method>> A0p = AnonymousClass001.A0p();
        Map<Class<?>, Method> A0p2 = AnonymousClass001.A0p();
        for (Method method : cls.getDeclaredMethods()) {
            if (!method.isBridge()) {
                if (method.isAnnotationPresent(Subscribe.class)) {
                    Class<?>[] parameterTypes = method.getParameterTypes();
                    int length = parameterTypes.length;
                    if (length == 1) {
                        returnType = parameterTypes[0];
                        str2 = " has @Subscribe annotation on ";
                        if (returnType.isInterface()) {
                            A0i = AnonymousClass001.A0i("Method ");
                            A0i.append(method);
                            A0i.append(" has @Subscribe annotation on ");
                            A0i.append(returnType);
                            str = " which is an interface.  Subscription must be on a concrete class type.";
                        } else if ((method.getModifiers() & 1) != 0) {
                            Set<Method> set = A0p.get(returnType);
                            if (set == null) {
                                set = AnonymousClass001.A0q();
                                A0p.put(returnType, set);
                            }
                            set.add(method);
                        } else {
                            StringBuilder A0i2 = AnonymousClass001.A0i("Method ");
                            A0i2.append(method);
                            A0i2.append(str2);
                            A0i2.append(returnType);
                            A0Z = AnonymousClass001.A0Z(" but is not 'public'.", A0i2);
                        }
                    } else {
                        A0i = AnonymousClass001.A0i("Method ");
                        A0i.append(method);
                        A0i.append(" has @Subscribe annotation but requires ");
                        A0i.append(length);
                        str = " arguments.  Methods must require a single argument.";
                    }
                    A0Z = AnonymousClass001.A0Z(str, A0i);
                } else if (method.isAnnotationPresent(Produce.class)) {
                    int length2 = method.getParameterTypes().length;
                    if (length2 != 0) {
                        A0i = AnonymousClass001.A0i("Method ");
                        A0i.append(method);
                        A0i.append("has @Produce annotation but requires ");
                        A0i.append(length2);
                        str = " arguments.  Methods must require zero arguments.";
                    } else if (method.getReturnType() != Void.class) {
                        returnType = method.getReturnType();
                        str2 = " has @Produce annotation on ";
                        if (returnType.isInterface()) {
                            A0i = AnonymousClass001.A0i("Method ");
                            A0i.append(method);
                            A0i.append(" has @Produce annotation on ");
                            A0i.append(returnType);
                            str = " which is an interface.  Producers must return a concrete class type.";
                        } else if (returnType.equals(Void.TYPE)) {
                            A0i = AnonymousClass001.A0i("Method ");
                            A0i.append(method);
                            str = " has @Produce annotation but has no return type.";
                        } else if ((method.getModifiers() & 1) == 0) {
                            StringBuilder A0i22 = AnonymousClass001.A0i("Method ");
                            A0i22.append(method);
                            A0i22.append(str2);
                            A0i22.append(returnType);
                            A0Z = AnonymousClass001.A0Z(" but is not 'public'.", A0i22);
                        } else if (A0p2.containsKey(returnType)) {
                            A0i = AnonymousClass001.A0h(returnType, "Producer for type ");
                            str = " has already been registered.";
                        } else {
                            A0p2.put(returnType, method);
                        }
                    } else {
                        A0i = AnonymousClass001.A0i("Method ");
                        A0i.append(method);
                        str = " has a return type of void.  Must declare a non-void type.";
                    }
                    A0Z = AnonymousClass001.A0Z(str, A0i);
                } else {
                    continue;
                }
                throw AnonymousClass001.A0M(A0Z);
            }
        }
        PRODUCERS_CACHE.put(cls, A0p2);
        SUBSCRIBERS_CACHE.put(cls, A0p);
    }
}
