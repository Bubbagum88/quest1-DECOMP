package kotlin;

import com.google.common.util.concurrent.ListenableFuture;

/* renamed from: X.5t, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C5t<V> extends C7e<V> {
    public final ListenableFuture<V> A00;

    public C5t(ListenableFuture<V> listenableFuture) {
        this.A00 = listenableFuture;
    }

    @Override // kotlin.F5
    public final /* bridge */ /* synthetic */ Object A00() {
        return this.A00;
    }
}
