package X;

import java.util.concurrent.Executor;
import java.util.logging.Level;
import java.util.logging.Logger;

/* renamed from: X.00s, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C001100s {
    public static final Logger A02 = AnonymousClass003.A0b(C001100s.class);
    public C00q A00;
    public boolean A01;

    public static void A00(Runnable runnable, Executor executor) {
        try {
            executor.execute(runnable);
        } catch (RuntimeException e) {
            Logger logger = A02;
            Level level = Level.SEVERE;
            StringBuilder A0m = AnonymousClass000.A0m(runnable, "RuntimeException while executing runnable ");
            A0m.append(" with executor ");
            logger.log(level, AnonymousClass000.A0j(executor, A0m), (Throwable) e);
        }
    }
}
