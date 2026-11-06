package X;

/* renamed from: X.1na, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC36251na {
    public int A00(AbstractC35761mn<?> state) {
        int i;
        synchronized (state) {
            AbstractC36251na abstractC36251na = AbstractC35761mn.A00;
            i = state.remaining - 1;
            state.remaining = i;
        }
        return i;
    }
}
