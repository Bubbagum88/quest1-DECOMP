package kotlin;

import android.os.Handler;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000\u0016\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0000\b6\u0018\u00002\u00020\u00012\u00020\u0002B\u0007\b\u0004¢\u0006\u0002\u0010\u0003R\u0012\u0010\u0004\u001a\u00020\u0000X¦\u0004¢\u0006\u0006\u001a\u0004\b\u0005\u0010\u0006\u0082\u0001\u0001\u0007¨\u0006\b"}, d2 = {"Lkotlinx/coroutines/android/HandlerDispatcher;", "Lkotlinx/coroutines/MainCoroutineDispatcher;", "Lkotlinx/coroutines/Delay;", "()V", "immediate", "getImmediate", "()Lkotlinx/coroutines/android/HandlerDispatcher;", "Lkotlinx/coroutines/android/HandlerContext;", "kotlinx-coroutines-android"}, k = 1, mv = {1, 6, 0}, xi = 48)
/* renamed from: X.1dA, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C1dA extends C1d7 implements C1aq {
    @Override // kotlin.C1aq
    @NotNull
    public final C1lX A42(final Runnable runnable, @NotNull C0a6 c0a6, @NotNull long j) {
        final C1aY c1aY = (C1aY) this;
        Handler handler = c1aY.A00;
        if (j > 4611686018427387903L) {
            j = 4611686018427387903L;
        }
        if (handler.postDelayed(runnable, j)) {
            return new C1lX() { // from class: X.1jB
                @Override // kotlin.C1lX
                public final void A20() {
                    C1aY c1aY2 = c1aY;
                    c1aY2.A00.removeCallbacks(runnable);
                }
            };
        }
        C1aY.A00(runnable, c0a6, c1aY);
        return C1d1.A00;
    }
}
