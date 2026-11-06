package kotlin;

import com.google.common.annotations.GwtIncompatible;
import com.google.errorprone.annotations.concurrent.GuardedBy;
import java.util.concurrent.Executor;
import java.util.logging.Level;
import java.util.logging.Logger;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

@GwtIncompatible
/* renamed from: X.0iM, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C03920iM {
    public static final Logger A02 = AnonymousClass000.A0m(C03920iM.class);

    @NullableDecl
    @GuardedBy("this")
    public C03930iN A00;

    @GuardedBy("this")
    public boolean A01;

    public final void A01() {
        synchronized (this) {
            if (this.A01) {
                return;
            }
            this.A01 = true;
            C03930iN c03930iN = this.A00;
            C03930iN c03930iN2 = null;
            this.A00 = null;
            while (c03930iN != null) {
                C03930iN c03930iN3 = c03930iN.A00;
                c03930iN.A00 = c03930iN2;
                c03930iN2 = c03930iN;
                c03930iN = c03930iN3;
            }
            while (c03930iN2 != null) {
                A00(c03930iN2.A01, c03930iN2.A02);
                c03930iN2 = c03930iN2.A00;
            }
        }
    }

    public static void A00(Runnable runnable, Executor executor) {
        try {
            executor.execute(runnable);
        } catch (RuntimeException e) {
            A02.log(Level.SEVERE, AnonymousClass000.A0N(executor, " with executor ", AnonymousClass000.A0W(runnable, "RuntimeException while executing runnable ")), (Throwable) e);
        }
    }
}
