package kotlin;

import com.oculus.vrshell.panels.AndroidPanelApp;
import java.util.concurrent.CancellationException;
import kotlin.Metadata;
import kotlin.jvm.JvmField;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u00000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\u000b\n\u0000\n\u0002\u0010\u0003\n\u0000\n\u0002\u0010\u0002\n\u0000\b\u0000\u0018\u00002\u00020\u00012\u00020\u0002B\r\u0012\u0006\u0010\u0003\u001a\u00020\u0004¢\u0006\u0002\u0010\u0005J\u0010\u0010\n\u001a\u00020\u000b2\u0006\u0010\f\u001a\u00020\rH\u0016J\u0013\u0010\u000e\u001a\u00020\u000f2\b\u0010\f\u001a\u0004\u0018\u00010\rH\u0096\u0002R\u0010\u0010\u0003\u001a\u00020\u00048\u0006X\u0087\u0004¢\u0006\u0002\n\u0000R\u0014\u0010\u0006\u001a\u00020\u00078VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\b\u0010\t¨\u0006\u0010"}, d2 = {"Lkotlinx/coroutines/ChildHandleNode;", "Lkotlinx/coroutines/JobCancellingNode;", "Lkotlinx/coroutines/ChildHandle;", "childJob", "Lkotlinx/coroutines/ChildJob;", "(Lkotlinx/coroutines/ChildJob;)V", AndroidPanelApp.LAYER_PARENT_COMMAND_PARENT_KEY, "Lkotlinx/coroutines/Job;", "getParent", "()Lkotlinx/coroutines/Job;", "childCancelled", "", "cause", "", "invoke", "", "kotlinx-coroutines-core"}, k = 1, mv = {1, 6, 0}, xi = 48)
/* renamed from: X.30W, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C30W extends C32H implements InterfaceC156930c {

    @JvmField
    @NotNull
    public final C30M A00;

    @Override // kotlin.C34h
    public final /* bridge */ /* synthetic */ C2TX invoke(Throwable th) {
        A0B(th);
        return C2TX.A00;
    }

    public C30W(@NotNull C30M c30m) {
        this.A00 = c30m;
    }

    @Override // kotlin.InterfaceC156930c
    public final boolean A1q(@NotNull Throwable th) {
        C30M A0C = A0C();
        if (A0C instanceof C157130e) {
            if (th instanceof C161431x) {
                return true;
            }
            return A0C.A0I(th);
        }
        if (A0C instanceof C161531y) {
            return false;
        }
        if (th instanceof CancellationException) {
            return true;
        }
        if (A0C.A0I(th)) {
            return !(A0C instanceof C157430i) || ((C157430i) A0C).A00;
        }
        return false;
    }

    @Override // kotlin.InterfaceC156930c
    @NotNull
    public final C30O A3z() {
        return A0C();
    }
}
