package X;

/* renamed from: X.1vj, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC40591vj extends AbstractC40581vi {
    public final void finalize() {
        if (isClosed()) {
            return;
        }
        AbstractC25841Lg.A0B("CloseableImage", "finalize: %s %x still open.", getClass().getSimpleName(), Integer.valueOf(System.identityHashCode(this)));
        close();
    }
}
