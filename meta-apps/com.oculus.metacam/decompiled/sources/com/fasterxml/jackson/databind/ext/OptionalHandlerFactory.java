package com.fasterxml.jackson.databind.ext;

import java.io.Serializable;

/* loaded from: classes.dex */
public class OptionalHandlerFactory implements Serializable {
    public static final OptionalHandlerFactory instance = new OptionalHandlerFactory();

    /* JADX WARN: Multi-variable type inference failed */
    public static boolean doesImplement(OptionalHandlerFactory optionalHandlerFactory, Class cls, String str) {
        while (cls != null) {
            if (cls.getName().equals(str) || optionalHandlerFactory.hasInterface(cls, str)) {
                return true;
            }
            cls = cls.getSuperclass();
        }
        return false;
    }

    private boolean hasInterface(Class<?> cls, String str) {
        Class<?>[] interfaces = cls.getInterfaces();
        for (Class<?> cls2 : interfaces) {
            if (cls2.getName().equals(str)) {
                return true;
            }
        }
        for (Class<?> cls3 : interfaces) {
            if (hasInterface(cls3, str)) {
                return true;
            }
        }
        return false;
    }

    public static boolean hasInterfaceStartingWith(OptionalHandlerFactory optionalHandlerFactory, Class cls, String str) {
        Class<?>[] interfaces = cls.getInterfaces();
        for (Class<?> cls2 : interfaces) {
            if (cls2.getName().startsWith(str)) {
                return true;
            }
        }
        for (Class<?> cls3 : interfaces) {
            if (hasInterfaceStartingWith(optionalHandlerFactory, cls3, str)) {
                return true;
            }
        }
        return false;
    }

    public static Object instantiate(OptionalHandlerFactory optionalHandlerFactory, String str) {
        try {
            return Class.forName(str).newInstance();
        } catch (Exception | LinkageError unused) {
            return null;
        }
    }
}
