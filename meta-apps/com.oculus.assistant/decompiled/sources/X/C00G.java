package X;

import com.google.common.base.Preconditions;
import com.google.common.util.concurrent.ListenableFuture;

/* renamed from: X.00G, reason: invalid class name */
/* loaded from: classes.dex */
public final class C00G extends C00S {
    public static final String __redex_internal_original_name = "AbstractTransformFuture$AsyncTransformFuture";

    @Override // X.C00S
    public final /* bridge */ /* synthetic */ Object A01(Object obj, Object obj2) {
        ListenableFuture A1J = ((InterfaceC000500g) obj).A1J(obj2);
        Preconditions.checkNotNull(A1J, "AsyncFunction.apply returned null instead of a Future. Did you mean to return immediateFuture(null)?");
        return A1J;
    }

    @Override // X.C00S
    public final /* bridge */ /* synthetic */ void A02(Object obj) {
        setFuture((ListenableFuture) obj);
    }

    public C00G(InterfaceC000500g interfaceC000500g, ListenableFuture listenableFuture) {
        super(listenableFuture, interfaceC000500g);
    }
}
