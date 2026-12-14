package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.1vj, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C08551vj {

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
    public static Object A00(@Nullable Method method, Object... objArr) {
        Object obj = null;
        if (method != null) {
            try {
                obj = method.invoke(null, objArr);
                return obj;
            } catch (IllegalAccessException unused) {
                A05 = false;
            } catch (InvocationTargetException e) {
                Throwable targetException = e.getTargetException();
                if (targetException instanceof RuntimeException) {
                    throw targetException;
                }
                if (targetException instanceof Error) {
                    throw targetException;
                }
                return obj;
            }
        }
        return obj;
    }

    static {
        boolean z;
        try {
            Class<?> cls = Class.forName("android.os.SystemProperties");
            Method A0l = AnonymousClass001.A0l(String.class, cls, "get");
            Method method = cls.getMethod("getBoolean", String.class, Boolean.TYPE);
            Method method2 = cls.getMethod("getLong", String.class, Long.TYPE);
            Method method3 = cls.getMethod("set", String.class, String.class);
            A00 = cls.getMethod("addChangeCallback", Runnable.class);
            A03 = A0l;
            A02 = method;
            A01 = method2;
            A04 = method3;
            z = true;
        } catch (ClassNotFoundException | NoSuchMethodException unused) {
            z = false;
        }
        A05 = z;
    }

    public static String A01(String str) {
        String str2;
        return (!A05 || (str2 = (String) A00(A03, str)) == null) ? "" : str2;
    }
}
