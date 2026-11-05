package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0N5, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0N5 {

    @Nullable
    public static final Method A00;

    @Nullable
    public static final Method A01;

    @Nullable
    public static final Method A02;

    @Nullable
    public static final Method A03;

    @Nullable
    public static final Method A04;
    public static volatile boolean A05;

    @Nullable
    public static Object A01(@Nullable Method method, Object... objArr) throws Throwable {
        Object objInvoke = null;
        if (method != null) {
            try {
                objInvoke = method.invoke(null, objArr);
                return objInvoke;
            } catch (IllegalAccessException unused) {
                A05 = false;
            } catch (InvocationTargetException e) {
                Throwable targetException = e.getTargetException();
                if ((targetException instanceof RuntimeException) || (targetException instanceof Error)) {
                    throw targetException;
                }
                return objInvoke;
            }
        }
        return objInvoke;
    }

    static {
        boolean z;
        try {
            Class<?> cls = Class.forName("android.os.SystemProperties");
            Method methodA0i = AnonymousClass000.A0i(cls, String.class, "get", new Class[1], 0);
            Class[] clsArr = new Class[2];
            clsArr[0] = String.class;
            Method methodA0i2 = AnonymousClass000.A0i(cls, Boolean.TYPE, "getBoolean", clsArr, 1);
            Class[] clsArr2 = new Class[2];
            clsArr2[0] = String.class;
            Method methodA0i3 = AnonymousClass000.A0i(cls, Long.TYPE, "getLong", clsArr2, 1);
            Class[] clsArr3 = new Class[2];
            clsArr3[0] = String.class;
            Method methodA0i4 = AnonymousClass000.A0i(cls, String.class, "set", clsArr3, 1);
            A00 = cls.getMethod("addChangeCallback", Runnable.class);
            A02 = methodA0i;
            A01 = methodA0i2;
            A03 = methodA0i3;
            A04 = methodA0i4;
            z = true;
        } catch (ClassNotFoundException | NoSuchMethodException unused) {
            z = false;
        }
        A05 = z;
    }

    public static long A00(String str, long j) {
        if (!A05) {
            return j;
        }
        Method method = A03;
        Object[] objArrA1Z = AnonymousClass000.A1Z();
        objArrA1Z[0] = str;
        AnonymousClass000.A1H(objArrA1Z, 1, j);
        Long l = (Long) A01(method, objArrA1Z);
        return l != null ? l.longValue() : j;
    }

    public static String A02(String str) {
        String str2;
        return (!A05 || (str2 = (String) A01(A02, AnonymousClass000.A1a(str))) == null) ? "" : str2;
    }

    public static boolean A04(String str, boolean z) {
        if (!A05) {
            return z;
        }
        Method method = A01;
        Object[] objArrA1Z = AnonymousClass000.A1Z();
        objArrA1Z[0] = str;
        objArrA1Z[1] = Boolean.valueOf(z);
        Boolean bool = (Boolean) A01(method, objArrA1Z);
        return bool != null ? bool.booleanValue() : z;
    }

    public static String A03(String str, String str2) {
        String strA02 = A02(str);
        return (strA02 == null || strA02.isEmpty()) ? str2 : strA02;
    }
}
