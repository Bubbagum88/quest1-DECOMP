package X;

import com.google.common.base.Strings;
import java.util.concurrent.Future;

/* renamed from: X.0He, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0He {
    public static Object A00(Future future) {
        Object obj;
        if (!future.isDone()) {
            throw AnonymousClass000.A0G(Strings.lenientFormat("Future was expected to be done: %s", future));
        }
        boolean z = false;
        while (true) {
            try {
                obj = future.get();
                break;
            } catch (InterruptedException unused) {
                z = true;
            } catch (Throwable th) {
                if (!z) {
                    throw th;
                }
                Thread.currentThread().interrupt();
                throw th;
            }
        }
        if (z) {
            Thread.currentThread().interrupt();
        }
        return obj;
    }
}
