package kotlin;

import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000$\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u0003\n\u0000\n\u0002\u0010\u000e\n\u0000\b\u0082\u0004\u0018\u00002\u00020\u0001B\u0011\u0012\n\u0010\u0002\u001a\u0006\u0012\u0002\b\u00030\u0003¢\u0006\u0002\u0010\u0004J\u0013\u0010\u0005\u001a\u00020\u00062\b\u0010\u0007\u001a\u0004\u0018\u00010\bH\u0096\u0002J\b\u0010\t\u001a\u00020\nH\u0016R\u0012\u0010\u0002\u001a\u0006\u0012\u0002\b\u00030\u0003X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u000b"}, d2 = {"Lkotlinx/coroutines/channels/AbstractChannel$RemoveReceiveOnCancel;", "Lkotlinx/coroutines/BeforeResumeCancelHandler;", "receive", "Lkotlinx/coroutines/channels/Receive;", "(Lkotlinx/coroutines/channels/AbstractChannel;Lkotlinx/coroutines/channels/Receive;)V", "invoke", "", "cause", "", "toString", "", "kotlinx-coroutines-core"}, k = 1, mv = {1, 6, 0}, xi = 48)
/* renamed from: X.31I, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C31I extends C32I {

    @NotNull
    public final AbstractC159931h<?> A00;
    public final /* synthetic */ C31J<E> A01;

    public C31I(@NotNull C31J c31j, AbstractC159931h<?> abstractC159931h) {
        this.A01 = c31j;
        this.A00 = abstractC159931h;
    }

    @Override // kotlin.C34h
    public final /* bridge */ /* synthetic */ C2TX invoke(Throwable th) {
        A00(th);
        return C2TX.A00;
    }

    @NotNull
    public final String toString() {
        StringBuilder A0j = AnonymousClass001.A0j("RemoveReceiveOnCancel[");
        A0j.append(this.A00);
        return C1Gc.A0y(A0j);
    }
}
