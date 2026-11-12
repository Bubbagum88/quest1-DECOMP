package kotlin;

import com.oculus.deviceconfigclient.shared.Constants;
import java.lang.reflect.AccessibleObject;
import java.lang.reflect.Member;

/* renamed from: X.0DP, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0DP {
    /* JADX WARN: Removed duplicated region for block: B:21:0x004d A[LOOP:0: B:19:0x0047->B:21:0x004d, LOOP_END] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static <T> T A01(java.lang.Class<T> r5, boolean r6) throws java.lang.Exception {
        /*
            r3 = 0
            java.lang.Class[] r0 = new java.lang.Class[r3]     // Catch: java.lang.Exception -> L28 java.lang.NoSuchMethodException -> L2c
            java.lang.reflect.Constructor r1 = r5.getDeclaredConstructor(r0)     // Catch: java.lang.Exception -> L28 java.lang.NoSuchMethodException -> L2c
            if (r6 == 0) goto Ld
            A03(r1)     // Catch: java.lang.Exception -> L28 java.lang.NoSuchMethodException -> L2c
            goto L2d
        Ld:
            int r0 = r1.getModifiers()     // Catch: java.lang.Exception -> L28 java.lang.NoSuchMethodException -> L2c
            boolean r0 = java.lang.reflect.Modifier.isPublic(r0)     // Catch: java.lang.Exception -> L28 java.lang.NoSuchMethodException -> L2c
            if (r0 != 0) goto L2d
            java.lang.String r2 = "Default constructor for "
            java.lang.String r1 = r5.getName()     // Catch: java.lang.Exception -> L28 java.lang.NoSuchMethodException -> L2c
            java.lang.String r0 = " is not accessible (non-public?): not allowed to try modify access via Reflection: can not instantiate type"
            java.lang.String r0 = kotlin.AnonymousClass008.A0C(r2, r1, r0)     // Catch: java.lang.Exception -> L28 java.lang.NoSuchMethodException -> L2c
            java.lang.IllegalArgumentException r0 = kotlin.AnonymousClass000.A0G(r0)     // Catch: java.lang.Exception -> L28 java.lang.NoSuchMethodException -> L2c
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
            java.lang.String r1 = kotlin.AnonymousClass008.A0D(r3, r2, r1, r0)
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
            java.lang.String r0 = kotlin.AnonymousClass008.A0C(r2, r1, r0)
            java.lang.IllegalArgumentException r0 = kotlin.AnonymousClass000.A0G(r0)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C0DP.A01(java.lang.Class, boolean):java.lang.Object");
    }

    /* JADX WARN: Multi-variable type inference failed */
    public static void A03(Member member) {
        AccessibleObject accessibleObject = (AccessibleObject) member;
        try {
            accessibleObject.setAccessible(true);
        } catch (SecurityException e) {
            if (accessibleObject.isAccessible()) {
                return;
            }
            Class<?> declaringClass = member.getDeclaringClass();
            StringBuilder sbA0W = AnonymousClass000.A0W(member, "Can not access ");
            sbA0W.append(" (from class ");
            AnonymousClass000.A0r(declaringClass, sbA0W);
            sbA0W.append("; failed to set access: ");
            throw AnonymousClass000.A0G(AnonymousClass000.A0Q(e.getMessage(), sbA0W));
        }
    }

    public static Class<?> A00(String str) throws ClassNotFoundException {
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

    public static void A02(Throwable th) throws Throwable {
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
