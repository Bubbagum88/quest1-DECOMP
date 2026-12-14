package kotlin;

import android.os.Handler;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000\u0016\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0000\b6\u0018\u00002\u00020\u00012\u00020\u0002B\u0007\b\u0004¢\u0006\u0002\u0010\u0003R\u0012\u0010\u0004\u001a\u00020\u0000X¦\u0004¢\u0006\u0006\u001a\u0004\b\u0005\u0010\u0006\u0082\u0001\u0001\u0007¨\u0006\b"}, d2 = {"Lkotlinx/coroutines/android/HandlerDispatcher;", "Lkotlinx/coroutines/MainCoroutineDispatcher;", "Lkotlinx/coroutines/Delay;", "()V", "immediate", "getImmediate", "()Lkotlinx/coroutines/android/HandlerDispatcher;", "Lkotlinx/coroutines/android/HandlerContext;", "kotlinx-coroutines-android"}, k = 1, mv = {1, 6, 0}, xi = 48)
/* renamed from: X.2zC, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC15182zC extends AbstractC15122z6 implements InterfaceC15232zH {
    @Override // kotlin.InterfaceC15232zH
    @NotNull
    public final InterfaceC15642zx A5A(final Runnable runnable, @NotNull InterfaceC14752yT interfaceC14752yT, @NotNull long j) {
        final C15212zF c15212zF = (C15212zF) this;
        Handler handler = c15212zF.A00;
        if (j > 4611686018427387903L) {
            j = 4611686018427387903L;
        }
        if (handler.postDelayed(runnable, j)) {
            return new InterfaceC15642zx() { // from class: X.2zP
                @Override // kotlin.InterfaceC15642zx
                public final void dispose() {
                    C15212zF c15212zF2 = c15212zF;
                    c15212zF2.A00.removeCallbacks(runnable);
                }
            };
        }
        C15212zF.A00(runnable, interfaceC14752yT, c15212zF);
        return C158830w.A00;
    }
}
