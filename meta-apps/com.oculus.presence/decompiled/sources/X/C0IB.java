package X;

import com.google.common.collect.ImmutableCollection;
import com.google.common.util.concurrent.ListenableFuture;
import java.util.logging.Logger;

/* renamed from: X.0IB, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0IB extends C0JG {
    public static final Logger A01 = AnonymousClass003.A0b(C0IB.class);
    public C0dP A00;

    @Override // X.C0TJ
    public final void afterDone() {
        C0dP c0dP = this.A00;
        if (c0dP != null) {
            this.A00 = null;
            ImmutableCollection immutableCollection = c0dP.A00;
            boolean wasInterrupted = wasInterrupted();
            if (isCancelled() && AnonymousClass000.A1X(immutableCollection)) {
                AbstractC00620gb it = immutableCollection.iterator();
                while (it.hasNext()) {
                    ((ListenableFuture) it.next()).cancel(wasInterrupted);
                }
            }
        }
    }

    @Override // X.C0TJ
    public final String pendingToString() {
        ImmutableCollection immutableCollection;
        C0dP c0dP = this.A00;
        if (c0dP == null || (immutableCollection = c0dP.A00) == null) {
            return null;
        }
        return AnonymousClass000.A0k("]", AnonymousClass000.A0m(immutableCollection, "futures=["));
    }
}
