package kotlin;

import com.oculus.aidl.OVRServiceInterface;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u00008\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u000b\n\u0002\b\u0005\n\u0002\u0010\t\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u0002\n\u0002\b\u0007\n\u0002\u0010\b\n\u0002\b\u0005\b \u0018\u00002\u00020\u0001B\u0005¢\u0006\u0002\u0010\u0002J\u0010\u0010\u0012\u001a\u00020\u00132\b\b\u0002\u0010\u0014\u001a\u00020\u0004J\u0010\u0010\u0015\u001a\u00020\n2\u0006\u0010\u0014\u001a\u00020\u0004H\u0002J\u0012\u0010\u0016\u001a\u00020\u00132\n\u0010\u0017\u001a\u0006\u0012\u0002\b\u00030\u0010J\u0010\u0010\u0018\u001a\u00020\u00132\b\b\u0002\u0010\u0014\u001a\u00020\u0004J\u000e\u0010\u0019\u001a\u00020\u00012\u0006\u0010\u001a\u001a\u00020\u001bJ\b\u0010\u001c\u001a\u00020\nH\u0016J\u0006\u0010\u001d\u001a\u00020\u0004J\b\u0010\u001e\u001a\u00020\u0004H\u0016J\b\u0010\u001f\u001a\u00020\u0013H\u0016R\u0011\u0010\u0003\u001a\u00020\u00048F¢\u0006\u0006\u001a\u0004\b\u0003\u0010\u0005R\u0014\u0010\u0006\u001a\u00020\u00048TX\u0094\u0004¢\u0006\u0006\u001a\u0004\b\u0006\u0010\u0005R\u0011\u0010\u0007\u001a\u00020\u00048F¢\u0006\u0006\u001a\u0004\b\u0007\u0010\u0005R\u0011\u0010\b\u001a\u00020\u00048F¢\u0006\u0006\u001a\u0004\b\b\u0010\u0005R\u0014\u0010\t\u001a\u00020\n8TX\u0094\u0004¢\u0006\u0006\u001a\u0004\b\u000b\u0010\fR\u000e\u0010\r\u001a\u00020\u0004X\u0082\u000e¢\u0006\u0002\n\u0000R\u001a\u0010\u000e\u001a\u000e\u0012\b\u0012\u0006\u0012\u0002\b\u00030\u0010\u0018\u00010\u000fX\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\u0011\u001a\u00020\nX\u0082\u000e¢\u0006\u0002\n\u0000¨\u0006 "}, d2 = {"Lkotlinx/coroutines/EventLoop;", "Lkotlinx/coroutines/CoroutineDispatcher;", "()V", "isActive", "", "()Z", "isEmpty", "isUnconfinedLoopActive", "isUnconfinedQueueEmpty", "nextTime", "", "getNextTime", "()J", "shared", "unconfinedQueue", "Lkotlinx/coroutines/internal/ArrayQueue;", "Lkotlinx/coroutines/DispatchedTask;", "useCount", "decrementUseCount", "", "unconfined", "delta", "dispatchUnconfined", "task", "incrementUseCount", "limitedParallelism", "parallelism", "", "processNextEvent", "processUnconfinedEvent", "shouldBeProcessedFromContext", "shutdown", "kotlinx-coroutines-core"}, k = 1, mv = {1, 6, 0}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* renamed from: X.26q, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC099326q extends C26X {
    public long A00;

    @Nullable
    public C27M<C26S<?>> A01;
    public boolean A02;

    /* JADX WARN: Code restructure failed: missing block: B:52:0x00a3, code lost:
    
        if (((int) ((1073741823 & r3) >> 0)) == ((int) ((r3 & 1152921503533105152L) >> 30))) goto L53;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final long A05() {
        /*
            Method dump skipped, instructions count: 210
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.AbstractC099326q.A05():long");
    }

    public abstract void A06();

    public final void A07(@NotNull C26S<?> c26s) {
        C27M<C26S<?>> c27m = this.A01;
        if (c27m == null) {
            c27m = new C27M<>();
            this.A01 = c27m;
        }
        Object[] objArr = c27m.A02;
        int i = c27m.A01;
        objArr[i] = c26s;
        int length = objArr.length;
        int i2 = (length - 1) & (i + 1);
        c27m.A01 = i2;
        int i3 = c27m.A00;
        if (i2 == i3) {
            Object[] objArr2 = new Object[length << 1];
            C007106w.A00(objArr, objArr2, 0, i3, length);
            Object[] objArr3 = c27m.A02;
            int length2 = objArr3.length;
            int i4 = c27m.A00;
            C007106w.A00(objArr3, objArr2, length2 - i4, 0, i4);
            c27m.A02 = objArr2;
            c27m.A00 = 0;
            c27m.A01 = length;
        }
    }

    public final void A08(boolean z) {
        long j = this.A00 - (z ? 4294967296L : 1L);
        this.A00 = j;
        if (j > 0 || !this.A02) {
            return;
        }
        A06();
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r0v1, types: [java.lang.Object[]] */
    /* JADX WARN: Type inference failed for: r2v0 */
    public final boolean A09() {
        C27M<C26S<?>> c27m = this.A01;
        if (c27m == null) {
            return false;
        }
        int i = c27m.A00;
        C26S c26s = null;
        if (i != c27m.A01) {
            ?? r0 = c27m.A02;
            ?? r2 = r0[i];
            r0[i] = 0;
            c27m.A00 = (i + 1) & (r0.length - 1);
            if (r2 == 0) {
                throw AnonymousClass000.A0K("null cannot be cast to non-null type T of kotlinx.coroutines.internal.ArrayQueue");
            }
            c26s = r2;
        }
        C26S c26s2 = c26s;
        if (c26s2 == null) {
            return false;
        }
        c26s2.run();
        return true;
    }
}
