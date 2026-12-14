package kotlin;

import com.oculus.systemdialog.DialogDefinitionCustom;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u00008\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u000e\n\u0000\b \u0018\u00002\u00020\u00012\u00020\u00022\u00020\u0003B\u0005¢\u0006\u0002\u0010\u0004J\b\u0010\u0012\u001a\u00020\u0013H\u0016J\b\u0010\u0014\u001a\u00020\u0015H\u0016R\u0014\u0010\u0005\u001a\u00020\u00068VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\u0005\u0010\u0007R\u001a\u0010\b\u001a\u00020\tX\u0086.¢\u0006\u000e\n\u0000\u001a\u0004\b\n\u0010\u000b\"\u0004\b\f\u0010\rR\u0016\u0010\u000e\u001a\u0004\u0018\u00010\u000f8VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\u0010\u0010\u0011¨\u0006\u0016"}, d2 = {"Lkotlinx/coroutines/JobNode;", "Lkotlinx/coroutines/CompletionHandlerBase;", "Lkotlinx/coroutines/DisposableHandle;", "Lkotlinx/coroutines/Incomplete;", "()V", "isActive", "", "()Z", "job", "Lkotlinx/coroutines/JobSupport;", "getJob", "()Lkotlinx/coroutines/JobSupport;", "setJob", "(Lkotlinx/coroutines/JobSupport;)V", DialogDefinitionCustom.DIALOG_LIST_KEY, "Lkotlinx/coroutines/NodeList;", "getList", "()Lkotlinx/coroutines/NodeList;", "dispose", "", "toString", "", "kotlinx-coroutines-core"}, k = 1, mv = {1, 6, 0}, xi = 48)
/* renamed from: X.30Q, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C30Q extends AbstractC159030y implements InterfaceC161631z, InterfaceC15642zx {
    public C30M A00;

    @Override // kotlin.InterfaceC161631z
    @Nullable
    /* renamed from: A3f */
    public final AnonymousClass313 getA00() {
        return null;
    }

    @Override // kotlin.InterfaceC161631z
    /* renamed from: A5B */
    public final boolean getA00() {
        return true;
    }

    @NotNull
    public final C30M A0C() {
        C30M c30m = this.A00;
        if (c30m != null) {
            return c30m;
        }
        C2PO.A0U("job");
        throw null;
    }

    @Override // kotlin.InterfaceC15642zx
    public final void dispose() {
        Object A0A;
        C30M A0C = A0C();
        do {
            A0A = A0C.A0A();
            if (!(A0A instanceof C30Q)) {
                if (!(A0A instanceof InterfaceC161631z) || ((InterfaceC161631z) A0A).getA00() == null) {
                    return;
                }
                A09();
                return;
            }
            if (A0A != this) {
                return;
            }
        } while (!C30M.A00.compareAndSet(A0C, A0A, C30f.A00));
    }

    @Override // kotlin.C157030d
    @NotNull
    public final String toString() {
        StringBuilder A0g = AnonymousClass001.A0g();
        C1Gc.A1S(this, A0g);
        A0g.append("[job@");
        A0g.append(C1Gd.A0r(A0C()));
        return C1Gc.A0y(A0g);
    }
}
