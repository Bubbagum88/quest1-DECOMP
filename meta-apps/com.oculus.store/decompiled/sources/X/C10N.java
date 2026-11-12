package X;

import android.util.Log;
import java.lang.reflect.Method;

/* renamed from: X.10N, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C10N {
    public static final Class<?> A00;

    static {
        Class<?> cls;
        try {
            cls = Class.forName("android.os.SystemProperties");
        } catch (ClassNotFoundException e) {
            Log.e("AndroidSystemProperties", "Unable to find class android.os.SystemProperties", e);
            cls = null;
        }
        A00 = cls;
    }

    public static final String A00(String str) {
        Method method;
        try {
            Class<?> cls = A00;
            if (cls == null || (method = cls.getMethod("get", String.class, String.class)) == null) {
                throw new NullPointerException("Could not find a get method in SystemProperties.");
            }
            return (String) method.invoke(null, str, "");
        } catch (Exception e) {
            Log.e("AndroidSystemProperties", "Could not invoke get method, returning default value", e);
            return "";
        }
    }
}
