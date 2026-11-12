package X;

import java.lang.reflect.InvocationTargetException;

/* renamed from: X.0na, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract /* synthetic */ class AbstractC15870na {
    public static /* synthetic */ void A00(Object obj, Throwable th) throws Throwable {
        try {
            if (obj instanceof AutoCloseable) {
                ((AutoCloseable) obj).close();
                return;
            }
            try {
                obj.getClass().getMethod("close", new Class[0]).invoke(obj, new Object[0]);
            } catch (ExceptionInInitializerError | IllegalAccessException | IllegalArgumentException e) {
                StringBuilder sb = new StringBuilder("Fail to call close() on ");
                sb.append(obj.getClass());
            } catch (NoSuchMethodException | SecurityException e2) {
                StringBuilder sb2 = new StringBuilder();
                sb2.append(obj.getClass());
                sb2.append(" does not have a close() method.");
            } catch (InvocationTargetException e3) {
                throw e3.getCause();
            }
        } catch (Throwable th2) {
            if (th == null) {
                throw th2;
            }
            try {
                Throwable.class.getDeclaredMethod("addSuppressed", Throwable.class).invoke(th, th2);
                throw th;
            } catch (Exception unused) {
                throw th;
            }
        }
    }
}
