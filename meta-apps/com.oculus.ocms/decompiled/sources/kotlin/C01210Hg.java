package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0Hg, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C01210Hg {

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
            Method methodA0b = AnonymousClass000.A0b(cls, String.class, "get", new Class[1], 0);
            Class[] clsArr = new Class[2];
            clsArr[0] = String.class;
            Method methodA0b2 = AnonymousClass000.A0b(cls, Boolean.TYPE, "getBoolean", clsArr, 1);
            Class[] clsArr2 = new Class[2];
            clsArr2[0] = String.class;
            Method methodA0b3 = AnonymousClass000.A0b(cls, Long.TYPE, "getLong", clsArr2, 1);
            Class[] clsArr3 = new Class[2];
            clsArr3[0] = String.class;
            Method methodA0b4 = AnonymousClass000.A0b(cls, String.class, "set", clsArr3, 1);
            A00 = cls.getMethod("addChangeCallback", Runnable.class);
            A02 = methodA0b;
            A01 = methodA0b2;
            A03 = methodA0b3;
            A04 = methodA0b4;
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
        Object[] objArrA1N = AnonymousClass000.A1N(str, 2);
        AnonymousClass000.A17(objArrA1N, 1, j);
        Long l = (Long) A01(method, objArrA1N);
        return l != null ? l.longValue() : j;
    }

    public static String A02(String str) {
        String str2;
        return (!A05 || (str2 = (String) A01(A02, AnonymousClass000.A1M(str))) == null) ? "" : str2;
    }

    public static boolean A03(String str, boolean z) {
        if (!A05) {
            return z;
        }
        Method method = A01;
        Object[] objArrA1N = AnonymousClass000.A1N(str, 2);
        objArrA1N[1] = Boolean.valueOf(z);
        Boolean bool = (Boolean) A01(method, objArrA1N);
        return bool != null ? bool.booleanValue() : z;
    }
}
