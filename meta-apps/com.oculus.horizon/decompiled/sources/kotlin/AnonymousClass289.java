package kotlin;

import android.os.Handler;
import com.oculus.aidl.OVRServiceInterface;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000\u0016\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0000\b6\u0018\u00002\u00020\u00012\u00020\u0002B\u0007\b\u0004¢\u0006\u0002\u0010\u0003R\u0012\u0010\u0004\u001a\u00020\u0000X¦\u0004¢\u0006\u0006\u001a\u0004\b\u0005\u0010\u0006\u0082\u0001\u0001\u0007¨\u0006\b"}, d2 = {"Lkotlinx/coroutines/android/HandlerDispatcher;", "Lkotlinx/coroutines/MainCoroutineDispatcher;", "Lkotlinx/coroutines/Delay;", "()V", "immediate", "getImmediate", "()Lkotlinx/coroutines/android/HandlerDispatcher;", "Lkotlinx/coroutines/android/HandlerContext;", "kotlinx-coroutines-android"}, k = 1, mv = {1, 6, 0}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* renamed from: X.289, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class AnonymousClass289 extends AnonymousClass282 implements AnonymousClass275 {
    @Override // kotlin.AnonymousClass275
    @NotNull
    public final C2Ao A4G(final Runnable runnable, @NotNull InterfaceC03320bf interfaceC03320bf, @NotNull long j) {
        final C097926a c097926a = (C097926a) this;
        Handler handler = c097926a.A00;
        if (j > 4611686018427387903L) {
            j = 4611686018427387903L;
        }
        if (handler.postDelayed(runnable, j)) {
            return new C2Ao() { // from class: X.2Aj
                @Override // kotlin.C2Ao
                public final void dispose() {
                    C097926a c097926a2 = c097926a;
                    c097926a2.A00.removeCallbacks(runnable);
                }
            };
        }
        C097926a.A00(runnable, interfaceC03320bf, c097926a);
        return C101927y.A00;
    }
}
