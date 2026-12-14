package okhttp3;

import java.lang.reflect.InvocationTargetException;

/* loaded from: classes.dex */
public final /* synthetic */ class ResponseBody$$ExternalSyntheticTwrCloseResource0 {
    public static /* synthetic */ void m(Throwable th, Object obj) {
        try {
            if (obj instanceof AutoCloseable) {
                ((AutoCloseable) obj).close();
                return;
            }
            try {
                try {
                    obj.getClass().getMethod("close", new Class[0]).invoke(obj, new Object[0]);
                } catch (InvocationTargetException e) {
                    throw e.getCause();
                }
            } catch (ExceptionInInitializerError | IllegalAccessException | IllegalArgumentException unused) {
                throw new AssertionError("Fail to call close() on " + obj.getClass());
            } catch (NoSuchMethodException | SecurityException unused2) {
                throw new AssertionError(obj.getClass() + " does not have a close() method.");
            }
        } finally {
        }
    }
}
