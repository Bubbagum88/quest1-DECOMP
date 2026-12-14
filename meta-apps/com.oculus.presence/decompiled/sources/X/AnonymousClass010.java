package X;

import com.google.common.base.Preconditions;
import com.google.common.util.concurrent.ListenableFuture;

/* renamed from: X.010, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass010 extends C0IC {
    public static final String __redex_internal_original_name = "AbstractTransformFuture$AsyncTransformFuture";

    @Override // X.C0IC
    public final /* bridge */ /* synthetic */ Object A00(Object obj, Object obj2) {
        ListenableFuture A1E = ((C00p) obj).A1E(obj2);
        Preconditions.checkNotNull(A1E, "AsyncFunction.apply returned null instead of a Future. Did you mean to return immediateFuture(null)?");
        return A1E;
    }

    @Override // X.C0IC
    public final /* bridge */ /* synthetic */ void A01(Object obj) {
        setFuture((ListenableFuture) obj);
    }

    public AnonymousClass010(C00p c00p, ListenableFuture listenableFuture) {
        super(listenableFuture, c00p);
    }
}
