package kotlin;

import com.oculus.vrshell.panels.AndroidPanelApp;
import kotlin.Metadata;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000$\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u000b\n\u0002\b\u0007\n\u0002\u0010\u0003\n\u0000\b\u0010\u0018\u00002\u00020\u00012\u00020\u0002B\u000f\u0012\b\u0010\u0003\u001a\u0004\u0018\u00010\u0004¢\u0006\u0002\u0010\u0005J\b\u0010\f\u001a\u00020\u0007H\u0016J\u0010\u0010\r\u001a\u00020\u00072\u0006\u0010\u000e\u001a\u00020\u000fH\u0016J\b\u0010\u0006\u001a\u00020\u0007H\u0003R\u0014\u0010\u0006\u001a\u00020\u0007X\u0090\u0004¢\u0006\b\n\u0000\u001a\u0004\b\b\u0010\tR\u0014\u0010\n\u001a\u00020\u00078PX\u0090\u0004¢\u0006\u0006\u001a\u0004\b\u000b\u0010\t¨\u0006\u0010"}, d2 = {"Lkotlinx/coroutines/JobImpl;", "Lkotlinx/coroutines/JobSupport;", "Lkotlinx/coroutines/CompletableJob;", AndroidPanelApp.LAYER_PARENT_COMMAND_PARENT_KEY, "Lkotlinx/coroutines/Job;", "(Lkotlinx/coroutines/Job;)V", "handlesException", "", "getHandlesException$kotlinx_coroutines_core", "()Z", "onCancelComplete", "getOnCancelComplete$kotlinx_coroutines_core", "complete", "completeExceptionally", "exception", "", "kotlinx-coroutines-core"}, k = 1, mv = {1, 6, 0}, xi = 48)
/* renamed from: X.30i, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public class C157430i extends C30M implements C30O {
    public final boolean A00;

    public C157430i(@Nullable C30O c30o) {
        super(true);
        C30Q c30q;
        C30Q c30q2;
        A0H(c30o);
        InterfaceC15642zx interfaceC15642zx = (InterfaceC156930c) this._parentHandle;
        C30M c30m = null;
        if ((interfaceC15642zx instanceof C30W) && (c30q2 = (C30Q) interfaceC15642zx) != null) {
            c30m = c30q2.A0C();
        }
        boolean z = false;
        while (c30m != null) {
            if ((c30m instanceof C157430i) && !((C157430i) c30m).A00) {
                InterfaceC15642zx interfaceC15642zx2 = (InterfaceC156930c) c30m._parentHandle;
                if (!(interfaceC15642zx2 instanceof C30W) || (c30q = (C30Q) interfaceC15642zx2) == null) {
                    break;
                } else {
                    c30m = c30q.A0C();
                }
            } else {
                z = true;
                break;
            }
        }
        this.A00 = z;
    }
}
