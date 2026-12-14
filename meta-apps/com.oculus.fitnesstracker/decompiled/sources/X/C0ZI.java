package X;

import com.oculus.deviceconfigclient.shared.Constants;
import java.lang.reflect.AccessibleObject;
import java.lang.reflect.Member;

/* renamed from: X.0ZI, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0ZI {
    /* JADX WARN: Removed duplicated region for block: B:19:0x0049 A[LOOP:0: B:17:0x0043->B:19:0x0049, LOOP_END] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static java.lang.Object A01(java.lang.Class r4, boolean r5) {
        /*
            r3 = 0
            java.lang.Class[] r0 = new java.lang.Class[r3]     // Catch: java.lang.NoSuchMethodException -> L28 java.lang.Exception -> L36
            java.lang.reflect.Constructor r1 = r4.getDeclaredConstructor(r0)     // Catch: java.lang.NoSuchMethodException -> L28 java.lang.Exception -> L36
            if (r5 == 0) goto Ld
            A04(r1)     // Catch: java.lang.NoSuchMethodException -> L28 java.lang.Exception -> L36
            goto L29
        Ld:
            int r0 = r1.getModifiers()     // Catch: java.lang.NoSuchMethodException -> L28 java.lang.Exception -> L36
            boolean r0 = java.lang.reflect.Modifier.isPublic(r0)     // Catch: java.lang.NoSuchMethodException -> L28 java.lang.Exception -> L36
            if (r0 != 0) goto L29
            java.lang.String r2 = "Default constructor for "
            java.lang.String r1 = r4.getName()     // Catch: java.lang.NoSuchMethodException -> L28 java.lang.Exception -> L36
            java.lang.String r0 = " is not accessible (non-public?): not allowed to try modify access via Reflection: can not instantiate type"
            java.lang.String r0 = X.C000200j.A0H(r2, r1, r0)     // Catch: java.lang.NoSuchMethodException -> L28 java.lang.Exception -> L36
            java.lang.IllegalArgumentException r0 = X.AnonymousClass000.A0E(r0)     // Catch: java.lang.NoSuchMethodException -> L28 java.lang.Exception -> L36
            throw r0     // Catch: java.lang.NoSuchMethodException -> L28 java.lang.Exception -> L36
        L28:
            r1 = 0
        L29:
            if (r1 == 0) goto L5d
            java.lang.Object[] r0 = new java.lang.Object[r3]     // Catch: java.lang.Exception -> L32
            java.lang.Object r0 = r1.newInstance(r0)     // Catch: java.lang.Exception -> L32
            return r0
        L32:
            r3 = move-exception
            java.lang.String r2 = "Failed to instantiate class "
            goto L39
        L36:
            r3 = move-exception
            java.lang.String r2 = "Failed to find default constructor of class "
        L39:
            java.lang.String r1 = r4.getName()
            java.lang.String r0 = ", problem: "
            java.lang.String r1 = X.C000200j.A0M(r2, r1, r0, r3)
        L43:
            java.lang.Throwable r0 = r3.getCause()
            if (r0 == 0) goto L4e
            java.lang.Throwable r3 = r3.getCause()
            goto L43
        L4e:
            boolean r0 = r3 instanceof java.lang.RuntimeException
            if (r0 != 0) goto L5c
            boolean r0 = r3 instanceof java.lang.Error
            if (r0 != 0) goto L5c
            java.lang.IllegalArgumentException r0 = new java.lang.IllegalArgumentException
            r0.<init>(r1, r3)
            throw r0
        L5c:
            throw r3
        L5d:
            java.lang.String r2 = "Class "
            java.lang.String r1 = r4.getName()
            java.lang.String r0 = " has no default (no arg) constructor"
            java.lang.String r0 = X.C000200j.A0H(r2, r1, r0)
            java.lang.IllegalArgumentException r0 = X.AnonymousClass000.A0E(r0)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0ZI.A01(java.lang.Class, boolean):java.lang.Object");
    }

    /* JADX WARN: Multi-variable type inference failed */
    public static void A04(Member member) {
        AccessibleObject accessibleObject = (AccessibleObject) member;
        try {
            accessibleObject.setAccessible(true);
        } catch (SecurityException e) {
            if (accessibleObject.isAccessible()) {
                return;
            }
            Class<?> declaringClass = member.getDeclaringClass();
            StringBuilder A0f = AnonymousClass000.A0f(member, "Can not access ");
            A0f.append(" (from class ");
            AnonymousClass000.A13(declaringClass, A0f);
            throw AnonymousClass000.A0E(AnonymousClass000.A0P(AnonymousClass001.A0L("; failed to set access: ", A0f, e), A0f));
        }
    }

    public static Class A00(String str) {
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

    public static String A02(Class cls) {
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

    public static void A03(Throwable th) {
        while (th.getCause() != null) {
            th = th.getCause();
        }
        Throwable th2 = th;
        String message = th.getMessage();
        if (!(th instanceof RuntimeException) && !(th instanceof Error)) {
            throw new IllegalArgumentException(message, th2);
        }
    }
}
