package okhttp3;

import X.AnonymousClass000;
import com.oculus.systemdialog.CommonSystemDialogActions;
import java.lang.reflect.InvocationTargetException;

/* loaded from: classes2.dex */
public final /* synthetic */ class ResponseBody$$ExternalSyntheticTwrCloseResource0 {
    public static /* synthetic */ void m(Throwable th, Object obj) {
        try {
            if (obj instanceof AutoCloseable) {
                ((AutoCloseable) obj).close();
                return;
            }
            try {
                try {
                    try {
                        obj.getClass().getMethod(CommonSystemDialogActions.CLOSE, new Class[0]).invoke(obj, new Object[0]);
                    } catch (NoSuchMethodException | SecurityException unused) {
                        StringBuilder A0e = AnonymousClass000.A0e();
                        A0e.append(obj.getClass());
                    }
                } catch (ExceptionInInitializerError | IllegalAccessException | IllegalArgumentException unused2) {
                    StringBuilder A0e2 = AnonymousClass000.A0e();
                    A0e2.append("Fail to call close() on ");
                    throw new AssertionError(AnonymousClass000.A0M(obj.getClass(), A0e2));
                }
            } catch (InvocationTargetException e) {
            }
        } catch (Throwable th2) {
            if (th != null) {
                throw th;
            }
            throw th2;
        }
    }
}
