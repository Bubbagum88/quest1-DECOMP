package kotlin;

import com.facebook.LegacyTokenHelper;
import com.oculus.deviceconfigclient.shared.Constants;
import java.lang.reflect.AccessibleObject;
import java.lang.reflect.Member;

/* renamed from: X.2Nn, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2Nn {
    /* JADX WARN: Removed duplicated region for block: B:21:0x004d A[LOOP:0: B:19:0x0047->B:21:0x004d, LOOP_END] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static <T> T A02(java.lang.Class<T> r5, boolean r6) throws java.lang.Exception {
        /*
            r3 = 0
            java.lang.Class[] r0 = new java.lang.Class[r3]     // Catch: java.lang.NoSuchMethodException -> L28 java.lang.Exception -> L36
            java.lang.reflect.Constructor r1 = r5.getDeclaredConstructor(r0)     // Catch: java.lang.NoSuchMethodException -> L28 java.lang.Exception -> L36
            if (r6 == 0) goto Ld
            A04(r1)     // Catch: java.lang.NoSuchMethodException -> L28 java.lang.Exception -> L36
            goto L29
        Ld:
            int r0 = r1.getModifiers()     // Catch: java.lang.NoSuchMethodException -> L28 java.lang.Exception -> L36
            boolean r0 = java.lang.reflect.Modifier.isPublic(r0)     // Catch: java.lang.NoSuchMethodException -> L28 java.lang.Exception -> L36
            if (r0 != 0) goto L29
            java.lang.String r2 = "Default constructor for "
            java.lang.String r1 = r5.getName()     // Catch: java.lang.NoSuchMethodException -> L28 java.lang.Exception -> L36
            java.lang.String r0 = " is not accessible (non-public?): not allowed to try modify access via Reflection: can not instantiate type"
            java.lang.String r0 = kotlin.C003303x.A09(r2, r1, r0)     // Catch: java.lang.NoSuchMethodException -> L28 java.lang.Exception -> L36
            java.lang.IllegalArgumentException r0 = kotlin.AnonymousClass000.A0H(r0)     // Catch: java.lang.NoSuchMethodException -> L28 java.lang.Exception -> L36
            throw r0     // Catch: java.lang.NoSuchMethodException -> L28 java.lang.Exception -> L36
        L28:
            r1 = 0
        L29:
            if (r1 == 0) goto L61
            java.lang.Object[] r0 = new java.lang.Object[r3]     // Catch: java.lang.Exception -> L32
            java.lang.Object r0 = r1.newInstance(r0)     // Catch: java.lang.Exception -> L32
            return r0
        L32:
            r4 = move-exception
            java.lang.String r3 = "Failed to instantiate class "
            goto L39
        L36:
            r4 = move-exception
            java.lang.String r3 = "Failed to find default constructor of class "
        L39:
            java.lang.String r2 = r5.getName()
            java.lang.String r1 = ", problem: "
            java.lang.String r0 = r4.getMessage()
            java.lang.String r1 = kotlin.C003303x.A0B(r3, r2, r1, r0)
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
            java.lang.String r0 = kotlin.C003303x.A09(r2, r1, r0)
            java.lang.IllegalArgumentException r0 = kotlin.AnonymousClass000.A0H(r0)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C2Nn.A02(java.lang.Class, boolean):java.lang.Object");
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
            StringBuilder sbA0d = AnonymousClass000.A0d(member, "Can not access ");
            sbA0d.append(" (from class ");
            C08520qb.A1E(declaringClass, sbA0d);
            sbA0d.append("; failed to set access: ");
            throw AnonymousClass000.A0H(AnonymousClass000.A0U(e.getMessage(), sbA0d));
        }
    }

    public static Class<?> A00(String str) throws Throwable {
        if (str.indexOf(46) < 0) {
            if (LegacyTokenHelper.TYPE_INTEGER.equals(str)) {
                return Integer.TYPE;
            }
            if ("long".equals(str)) {
                return Long.TYPE;
            }
            if (LegacyTokenHelper.TYPE_FLOAT.equals(str)) {
                return Float.TYPE;
            }
            if ("double".equals(str)) {
                return Double.TYPE;
            }
            if (Constants.BOOLEAN_TYPE_JSON_VALUE.equals(str)) {
                return Boolean.TYPE;
            }
            if (LegacyTokenHelper.TYPE_BYTE.equals(str)) {
                return Byte.TYPE;
            }
            if (LegacyTokenHelper.TYPE_CHAR.equals(str)) {
                return Character.TYPE;
            }
            if (LegacyTokenHelper.TYPE_SHORT.equals(str)) {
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

    public static Object A01(C2WK c2wk, Class cls) {
        return A02(cls, c2wk.A05(EnumC11702Wz.CAN_OVERRIDE_ACCESS_MODIFIERS));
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
