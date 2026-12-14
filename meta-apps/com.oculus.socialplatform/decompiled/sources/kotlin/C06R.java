package kotlin;

import com.google.common.util.concurrent.ListenableFuture;

/* renamed from: X.06R, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C06R<V> extends C0FM<V> {
    public final ListenableFuture<V> A00;

    public C06R(ListenableFuture<V> listenableFuture) {
        this.A00 = listenableFuture;
    }

    @Override // kotlin.AbstractC07341Fl
    public final /* bridge */ /* synthetic */ Object A00() {
        return this.A00;
    }
}
