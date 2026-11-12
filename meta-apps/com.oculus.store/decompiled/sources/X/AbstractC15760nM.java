package X;

import android.util.Log;
import dalvik.system.BaseDexClassLoader;

/* renamed from: X.0nM, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC15760nM {
    public static String A00() throws NoSuchMethodException, SecurityException {
        ClassLoader classLoader = C38801sK.class.getClassLoader();
        if (classLoader != null && !(classLoader instanceof BaseDexClassLoader)) {
            StringBuilder sb = new StringBuilder("ClassLoader ");
            sb.append(classLoader.getClass().getName());
            sb.append(" should be of type BaseDexClassLoader");
            throw new IllegalStateException(sb.toString());
        }
        try {
            return (String) BaseDexClassLoader.class.getMethod("getLdLibraryPath", new Class[0]).invoke((BaseDexClassLoader) classLoader, new Object[0]);
        } catch (Exception e) {
            A01(e);
            return null;
        }
    }

    public static void A01(Throwable th) {
        Log.e("SysUtil", "Cannot call getLdLibraryPath", th);
    }
}
