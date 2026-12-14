package X;

import com.google.common.base.Preconditions;
import com.google.common.collect.ImmutableCollection;

/* renamed from: X.0dP, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0dP extends AbstractC001000e implements Runnable {
    public static final String __redex_internal_original_name = "AggregateFuture$RunningState";
    public ImmutableCollection A00;
    public final /* synthetic */ C0IB A01;

    public void A01() {
        this.A00 = null;
    }

    public abstract void A02();

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C0dP(ImmutableCollection immutableCollection, C0IB c0ib) {
        super(immutableCollection.size());
        this.A01 = c0ib;
        this.A00 = immutableCollection;
    }

    public static void A00(C0dP c0dP) {
        int A00 = AbstractC001000e.A00.A00(c0dP);
        Preconditions.checkState(AnonymousClass001.A1T(A00), "Less than 0 remaining futures");
        if (A00 == 0) {
            c0dP.A02();
        }
    }

    @Override // java.lang.Runnable
    public final void run() {
        A00(this);
    }
}
