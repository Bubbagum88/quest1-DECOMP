package kotlin;

import com.google.common.base.Preconditions;
import com.google.common.util.concurrent.ListenableFuture;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

/* renamed from: X.00H, reason: invalid class name */
/* loaded from: classes.dex */
public final class C00H<I, O> extends AbstractRunnableC001900t<I, O, InterfaceC03940iO<? super I, ? extends O>, ListenableFuture<? extends O>> {
    public static final String __redex_internal_original_name = "AbstractTransformFuture$AsyncTransformFuture";

    @Override // kotlin.AbstractRunnableC001900t
    public final /* bridge */ /* synthetic */ Object A00(Object obj, @NullableDecl Object obj2) throws Exception {
        ListenableFuture<O> listenableFutureA1G = ((InterfaceC03940iO) obj).A1G(obj2);
        Preconditions.checkNotNull(listenableFutureA1G, "AsyncFunction.apply returned null instead of a Future. Did you mean to return immediateFuture(null)?");
        return listenableFutureA1G;
    }

    @Override // kotlin.AbstractRunnableC001900t
    public final /* bridge */ /* synthetic */ void A01(Object obj) {
        setFuture((ListenableFuture) obj);
    }

    /* JADX WARN: Incorrect types in method signature: (Lcom/google/common/util/concurrent/ListenableFuture<+TI;>;LX/0iO<-TI;+TO;>;)V */
    public C00H(InterfaceC03940iO interfaceC03940iO, ListenableFuture listenableFuture) {
        super(listenableFuture, interfaceC03940iO);
    }
}
