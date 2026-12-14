package kotlin;

import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u00008\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u000b\n\u0002\b\u0005\n\u0002\u0010\t\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u0002\n\u0002\b\u0007\n\u0002\u0010\b\n\u0002\b\u0005\b \u0018\u00002\u00020\u0001B\u0005¢\u0006\u0002\u0010\u0002J\u0010\u0010\u0012\u001a\u00020\u00132\b\b\u0002\u0010\u0014\u001a\u00020\u0004J\u0010\u0010\u0015\u001a\u00020\n2\u0006\u0010\u0014\u001a\u00020\u0004H\u0002J\u0012\u0010\u0016\u001a\u00020\u00132\n\u0010\u0017\u001a\u0006\u0012\u0002\b\u00030\u0010J\u0010\u0010\u0018\u001a\u00020\u00132\b\b\u0002\u0010\u0014\u001a\u00020\u0004J\u000e\u0010\u0019\u001a\u00020\u00012\u0006\u0010\u001a\u001a\u00020\u001bJ\b\u0010\u001c\u001a\u00020\nH\u0016J\u0006\u0010\u001d\u001a\u00020\u0004J\b\u0010\u001e\u001a\u00020\u0004H\u0016J\b\u0010\u001f\u001a\u00020\u0013H\u0016R\u0011\u0010\u0003\u001a\u00020\u00048F¢\u0006\u0006\u001a\u0004\b\u0003\u0010\u0005R\u0014\u0010\u0006\u001a\u00020\u00048TX\u0094\u0004¢\u0006\u0006\u001a\u0004\b\u0006\u0010\u0005R\u0011\u0010\u0007\u001a\u00020\u00048F¢\u0006\u0006\u001a\u0004\b\u0007\u0010\u0005R\u0011\u0010\b\u001a\u00020\u00048F¢\u0006\u0006\u001a\u0004\b\b\u0010\u0005R\u0014\u0010\t\u001a\u00020\n8TX\u0094\u0004¢\u0006\u0006\u001a\u0004\b\u000b\u0010\fR\u000e\u0010\r\u001a\u00020\u0004X\u0082\u000e¢\u0006\u0002\n\u0000R\u001a\u0010\u000e\u001a\u000e\u0012\b\u0012\u0006\u0012\u0002\b\u00030\u0010\u0018\u00010\u000fX\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\u0011\u001a\u00020\nX\u0082\u000e¢\u0006\u0002\n\u0000¨\u0006 "}, d2 = {"Lkotlinx/coroutines/EventLoop;", "Lkotlinx/coroutines/CoroutineDispatcher;", "()V", "isActive", "", "()Z", "isEmpty", "isUnconfinedLoopActive", "isUnconfinedQueueEmpty", "nextTime", "", "getNextTime", "()J", "shared", "unconfinedQueue", "Lkotlinx/coroutines/internal/ArrayQueue;", "Lkotlinx/coroutines/DispatchedTask;", "useCount", "decrementUseCount", "", "unconfined", "delta", "dispatchUnconfined", "task", "incrementUseCount", "limitedParallelism", "parallelism", "", "processNextEvent", "processUnconfinedEvent", "shouldBeProcessedFromContext", "shutdown", "kotlinx-coroutines-core"}, k = 1, mv = {1, 6, 0}, xi = 48)
/* renamed from: X.2zi, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC15492zi extends AbstractC15032yw {
    public long A00;

    @Nullable
    public C09262Rz<AnonymousClass301<?>> A01;
    public boolean A02;

    public abstract void A06();

    public final void A05() {
        long j = this.A00 - 4294967296L;
        this.A00 = j;
        if (j > 0 || !this.A02) {
            return;
        }
        A06();
    }

    public final void A07(@NotNull AnonymousClass301<?> anonymousClass301) {
        C09262Rz<AnonymousClass301<?>> c09262Rz = this.A01;
        if (c09262Rz == null) {
            c09262Rz = new C09262Rz<>();
            this.A01 = c09262Rz;
        }
        Object[] objArr = c09262Rz.A02;
        int i = c09262Rz.A01;
        objArr[i] = anonymousClass301;
        int length = objArr.length;
        int i2 = (length - 1) & (i + 1);
        c09262Rz.A01 = i2;
        int i3 = c09262Rz.A00;
        if (i2 == i3) {
            Object[] objArr2 = new Object[length << 1];
            System.arraycopy(objArr, i3, objArr2, 0, length - i3);
            Object[] objArr3 = c09262Rz.A02;
            int length2 = objArr3.length;
            int i4 = c09262Rz.A00;
            System.arraycopy(objArr3, 0, objArr2, length2 - i4, i4);
            c09262Rz.A02 = objArr2;
            c09262Rz.A00 = 0;
            c09262Rz.A01 = length;
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r0v1, types: [java.lang.Object[]] */
    /* JADX WARN: Type inference failed for: r2v0 */
    public final boolean A08() {
        C09262Rz<AnonymousClass301<?>> c09262Rz = this.A01;
        if (c09262Rz == null) {
            return false;
        }
        int i = c09262Rz.A00;
        AnonymousClass301 anonymousClass301 = null;
        if (i != c09262Rz.A01) {
            ?? r0 = c09262Rz.A02;
            ?? r2 = r0[i];
            r0[i] = 0;
            c09262Rz.A00 = (i + 1) & (r0.length - 1);
            if (r2 == 0) {
                throw AnonymousClass001.A0O("null cannot be cast to non-null type T of kotlinx.coroutines.internal.ArrayQueue");
            }
            anonymousClass301 = r2;
        }
        AnonymousClass301 anonymousClass3012 = anonymousClass301;
        if (anonymousClass3012 == null) {
            return false;
        }
        anonymousClass3012.run();
        return true;
    }
}
