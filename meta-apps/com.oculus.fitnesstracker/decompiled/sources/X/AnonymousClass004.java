package X;

import com.google.common.base.Preconditions;
import com.google.common.util.concurrent.ListenableFuture;

/* renamed from: X.004, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass004 extends C00J {
    public static final String __redex_internal_original_name = "AbstractTransformFuture$AsyncTransformFuture";

    @Override // X.C00J
    public final /* bridge */ /* synthetic */ Object A00(Object obj, Object obj2) {
        ListenableFuture A1E = ((C0Xx) obj).A1E(obj2);
        Preconditions.checkNotNull(A1E, "AsyncFunction.apply returned null instead of a Future. Did you mean to return immediateFuture(null)?");
        return A1E;
    }

    @Override // X.C00J
    public final /* bridge */ /* synthetic */ void A01(Object obj) {
        setFuture((ListenableFuture) obj);
    }

    public AnonymousClass004(C0Xx c0Xx, ListenableFuture listenableFuture) {
        super(listenableFuture, c0Xx);
    }
}
