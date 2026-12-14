package kotlin;

import com.oculus.deviceconfigclient.shared.Constants;
import java.lang.reflect.AccessibleObject;
import java.lang.reflect.Constructor;
import java.lang.reflect.Member;
import java.lang.reflect.Modifier;

/* renamed from: X.1tn, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1tn {
    public static Class<?> A00(Class<?> cls) {
        Class<?> cls2 = null;
        if (cls.getEnclosingMethod() != null) {
            return null;
        }
        if (!Modifier.isStatic(cls.getModifiers())) {
            cls2 = cls.getEnclosingClass();
            return cls2;
        }
        return cls2;
    }

    public static <T> T A02(Class<T> cls, boolean z) throws IllegalArgumentException {
        String str;
        Constructor<T> constructor;
        try {
            constructor = cls.getDeclaredConstructor(new Class[0]);
            if (z) {
                A06(constructor);
            } else if (!Modifier.isPublic(constructor.getModifiers())) {
                throw AnonymousClass001.A0M(C03K.A0C("Default constructor for ", cls.getName(), " is not accessible (non-public?): not allowed to try modify access via Reflection: can not instantiate type"));
            }
        } catch (NoSuchMethodException unused) {
            constructor = null;
        } catch (Exception e) {
            e = e;
            str = "Failed to find default constructor of class ";
            A05(e, C03K.A0E(str, cls.getName(), ", problem: ", e.getMessage()));
            throw null;
        }
        if (constructor == null) {
            throw AnonymousClass001.A0M(C03K.A0C("Class ", cls.getName(), " has no default (no arg) constructor"));
        }
        try {
            return constructor.newInstance(new Object[0]);
        } catch (Exception e2) {
            e = e2;
            str = "Failed to instantiate class ";
            A05(e, C03K.A0E(str, cls.getName(), ", problem: ", e.getMessage()));
            throw null;
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    public static void A06(Member member) {
        AccessibleObject accessibleObject = (AccessibleObject) member;
        try {
            accessibleObject.setAccessible(true);
        } catch (SecurityException e) {
            if (accessibleObject.isAccessible()) {
                return;
            }
            Class<?> declaringClass = member.getDeclaringClass();
            StringBuilder A0h = AnonymousClass001.A0h(member, "Can not access ");
            A0h.append(" (from class ");
            AnonymousClass001.A1C(declaringClass, A0h);
            A0h.append("; failed to set access: ");
            throw AnonymousClass001.A0M(AnonymousClass001.A0Z(e.getMessage(), A0h));
        }
    }

    public static Class<?> A01(String str) throws ClassNotFoundException {
        if (str.indexOf(46) < 0) {
            if ("int".equals(str)) {
                return Integer.TYPE;
            }
            if (Constants.LONG_TYPE_JSON_VALUE.equals(str)) {
                return Long.TYPE;
            }
            if ("float".equals(str)) {
                return Float.TYPE;
            }
            if (Constants.DOUBLE_TYPE_JSON_VALUE.equals(str)) {
                return Double.TYPE;
            }
            if (Constants.BOOLEAN_TYPE_JSON_VALUE.equals(str)) {
                return Boolean.TYPE;
            }
            if ("byte".equals(str)) {
                return Byte.TYPE;
            }
            if ("char".equals(str)) {
                return Character.TYPE;
            }
            if ("short".equals(str)) {
                return Short.TYPE;
            }
            if ("void".equals(str)) {
                return Void.TYPE;
            }
        }
        Throwable e = null;
        ClassLoader contextClassLoader = Thread.currentThread().getContextClassLoader();
        if (contextClassLoader != null) {
            try {
                return Class.forName(str, true, contextClassLoader);
            } catch (Exception e2) {
                e = e2;
                while (e.getCause() != null) {
                    e = e.getCause();
                }
            }
        }
        try {
            return Class.forName(str);
        } catch (Exception e3) {
            e = e3;
            if (e == null) {
                while (e.getCause() != null) {
                    e = e.getCause();
                }
                e = e;
            }
            if (e instanceof RuntimeException) {
                throw e;
            }
            throw new ClassNotFoundException(e.getMessage(), e);
        }
    }

    public static String A03(Class<?> cls) {
        if (cls.isAnnotation()) {
            return "annotation";
        }
        if (cls.isArray()) {
            return "array";
        }
        if (cls.isEnum()) {
            return "enum";
        }
        if (cls.isPrimitive()) {
            return "primitive";
        }
        return null;
    }

    public static void A04(Throwable th) {
        while (th.getCause() != null) {
            th = th.getCause();
        }
        Throwable th2 = th;
        String message = th.getMessage();
        if (!(th instanceof RuntimeException) && !(th instanceof Error)) {
            throw new IllegalArgumentException(message, th2);
        }
    }

    public static void A05(Throwable th, String str) {
        while (th.getCause() != null) {
            th = th.getCause();
        }
        if (th instanceof RuntimeException) {
            throw th;
        }
        if (!(th instanceof Error)) {
            throw new IllegalArgumentException(str, th);
        }
        throw th;
    }
}
