package kotlin;

import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000*\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\b\n\u0002\b\u0002\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u0003\n\u0000\n\u0002\u0010\u000e\n\u0000\b\u0002\u0018\u00002\u00020\u0001B\u0015\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005¢\u0006\u0002\u0010\u0006J\u0013\u0010\u0007\u001a\u00020\b2\b\u0010\t\u001a\u0004\u0018\u00010\nH\u0096\u0002J\b\u0010\u000b\u001a\u00020\fH\u0016R\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\r"}, d2 = {"Lkotlinx/coroutines/sync/CancelSemaphoreAcquisitionHandler;", "Lkotlinx/coroutines/CancelHandler;", "segment", "Lkotlinx/coroutines/sync/SemaphoreSegment;", "index", "", "(Lkotlinx/coroutines/sync/SemaphoreSegment;I)V", "invoke", "", "cause", "", "toString", "", "kotlinx-coroutines-core"}, k = 1, mv = {1, 6, 0}, xi = 48)
/* renamed from: X.1Qj, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1Qj extends C1TN {
    public final int A00;

    @NotNull
    public final C1Ql A01;

    @Override // kotlin.C0IF
    public final /* bridge */ /* synthetic */ C03310ae invoke(Throwable th) {
        A00(th);
        return C03310ae.A00;
    }

    @NotNull
    public final String toString() {
        StringBuilder sbA0Y = AnonymousClass000.A0Y("CancelSemaphoreAcquisitionHandler[");
        sbA0Y.append(this.A01);
        sbA0Y.append(", ");
        sbA0Y.append(this.A00);
        return AnonymousClass000.A0S(sbA0Y, ']');
    }

    public C1Qj(@NotNull C1Ql c1Ql, int i) {
        this.A01 = c1Ql;
        this.A00 = i;
    }
}
