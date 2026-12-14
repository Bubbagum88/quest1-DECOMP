package X;

import java.lang.reflect.InvocationTargetException;

/* renamed from: X.0SF, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C0SF {
    public static String A00(String str) {
        try {
            return (String) C0S9.A0X(str, null, C0S9.A0l(String.class, Class.forName("android.os.SystemProperties"), "get"));
        } catch (ClassNotFoundException | IllegalAccessException | NoSuchMethodException | InvocationTargetException e) {
            C0LX.A0M("SystemProperties", e.getMessage(), e);
            throw new C0TP(e);
        }
    }
}
