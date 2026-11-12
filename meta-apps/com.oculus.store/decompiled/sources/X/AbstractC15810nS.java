package X;

import com.google.common.base.Throwables;
import java.io.Closeable;
import java.io.IOException;
import java.util.Deque;
import java.util.logging.Level;

/* renamed from: X.0nS, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC15810nS implements Closeable {
    public static void A00(Throwable th, Deque deque) throws Throwable {
        Throwable th2 = th;
        while (!deque.isEmpty()) {
            Closeable closeable = (Closeable) deque.removeFirst();
            try {
                closeable.close();
            } catch (Throwable th3) {
                if (th2 == null) {
                    th2 = th3;
                } else if (th2 != th3) {
                    try {
                        Throwable.class.getDeclaredMethod("addSuppressed", Throwable.class).invoke(th2, th3);
                    } catch (Throwable unused) {
                        C15830nU.A00.log(Level.WARNING, AnonymousClass003.A0c("Suppressing exception thrown when closing ", closeable), th3);
                    }
                }
            }
        }
        if (th != null || th2 == null) {
            return;
        }
        Object obj = Throwables.jla;
        if (!(th2 instanceof IOException) && !(th2 instanceof RuntimeException) && !(th2 instanceof Error)) {
            throw new AssertionError(th2);
        }
        throw th2;
    }
}
