package X;

import java.lang.reflect.AccessibleObject;
import java.lang.reflect.Member;

/* renamed from: X.12a, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C131612a {
    /* JADX WARN: Removed duplicated region for block: B:19:0x004d A[LOOP:0: B:17:0x0047->B:19:0x004d, LOOP_END] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static java.lang.Object A02(java.lang.Class r5, boolean r6) {
        /*
            r3 = 0
            java.lang.Class[] r0 = new java.lang.Class[r3]     // Catch: java.lang.Exception -> L28 java.lang.NoSuchMethodException -> L2c
            java.lang.reflect.Constructor r1 = r5.getDeclaredConstructor(r0)     // Catch: java.lang.Exception -> L28 java.lang.NoSuchMethodException -> L2c
            if (r6 == 0) goto Ld
            A05(r1)     // Catch: java.lang.Exception -> L28 java.lang.NoSuchMethodException -> L2c
            goto L2d
        Ld:
            int r0 = r1.getModifiers()     // Catch: java.lang.Exception -> L28 java.lang.NoSuchMethodException -> L2c
            boolean r0 = java.lang.reflect.Modifier.isPublic(r0)     // Catch: java.lang.Exception -> L28 java.lang.NoSuchMethodException -> L2c
            if (r0 != 0) goto L2d
            java.lang.String r2 = "Default constructor for "
            java.lang.String r1 = r5.getName()     // Catch: java.lang.Exception -> L28 java.lang.NoSuchMethodException -> L2c
            java.lang.String r0 = " is not accessible (non-public?): not allowed to try modify access via Reflection: can not instantiate type"
            java.lang.String r0 = X.AnonymousClass002.A07(r2, r1, r0)     // Catch: java.lang.Exception -> L28 java.lang.NoSuchMethodException -> L2c
            java.lang.IllegalArgumentException r0 = X.AnonymousClass000.A09(r0)     // Catch: java.lang.Exception -> L28 java.lang.NoSuchMethodException -> L2c
            throw r0     // Catch: java.lang.Exception -> L28 java.lang.NoSuchMethodException -> L2c
        L28:
            r4 = move-exception
            java.lang.String r3 = "Failed to find default constructor of class "
            goto L39
        L2c:
            r1 = 0
        L2d:
            if (r1 == 0) goto L61
            java.lang.Object[] r0 = new java.lang.Object[r3]     // Catch: java.lang.Exception -> L36
            java.lang.Object r0 = r1.newInstance(r0)     // Catch: java.lang.Exception -> L36
            return r0
        L36:
            r4 = move-exception
            java.lang.String r3 = "Failed to instantiate class "
        L39:
            java.lang.String r2 = r5.getName()
            java.lang.String r1 = ", problem: "
            java.lang.String r0 = r4.getMessage()
            java.lang.String r1 = X.AnonymousClass002.A08(r3, r2, r1, r0)
        L47:
            java.lang.Throwable r0 = r4.getCause()
            if (r0 == 0) goto L52
            java.lang.Throwable r4 = r4.getCause()
            goto L47
        L52:
            boolean r0 = r4 instanceof java.lang.RuntimeException
            if (r0 != 0) goto L60
            boolean r0 = r4 instanceof java.lang.Error
            if (r0 != 0) goto L60
            java.lang.IllegalArgumentException r0 = new java.lang.IllegalArgumentException
            r0.<init>(r1, r4)
            throw r0
        L60:
            throw r4
        L61:
            java.lang.String r2 = "Class "
            java.lang.String r1 = r5.getName()
            java.lang.String r0 = " has no default (no arg) constructor"
            java.lang.String r0 = X.AnonymousClass002.A07(r2, r1, r0)
            java.lang.IllegalArgumentException r0 = X.AnonymousClass000.A09(r0)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C131612a.A02(java.lang.Class, boolean):java.lang.Object");
    }

    /* JADX WARN: Multi-variable type inference failed */
    public static void A05(Member member) {
        AccessibleObject accessibleObject = (AccessibleObject) member;
        try {
            accessibleObject.setAccessible(true);
        } catch (SecurityException e) {
            if (accessibleObject.isAccessible()) {
                return;
            }
            Class<?> declaringClass = member.getDeclaringClass();
            StringBuilder A0M = AnonymousClass000.A0M(member, "Can not access ");
            A0M.append(" (from class ");
            C0S9.A19(declaringClass, A0M);
            A0M.append("; failed to set access: ");
            throw AnonymousClass000.A09(AnonymousClass000.A0G(e.getMessage(), A0M));
        }
    }

    public static Class A00(String str) {
        if (str.indexOf(46) < 0) {
            if ("int".equals(str)) {
                return Integer.TYPE;
            }
            if ("long".equals(str)) {
                return Long.TYPE;
            }
            if ("float".equals(str)) {
                return Float.TYPE;
            }
            if ("double".equals(str)) {
                return Double.TYPE;
            }
            if ("boolean".equals(str)) {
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

    public static Object A01(C1B8 c1b8, Class cls) {
        return A02(cls, c1b8.A06(C1BW.CAN_OVERRIDE_ACCESS_MODIFIERS));
    }

    public static String A03(Class cls) {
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
}
