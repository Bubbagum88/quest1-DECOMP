package kotlin;

import java.util.concurrent.CancellationException;
import kotlin.Metadata;
import kotlin.jvm.JvmField;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u00000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\u000b\n\u0000\n\u0002\u0010\u0003\n\u0000\n\u0002\u0010\u0002\n\u0000\b\u0000\u0018\u00002\u00020\u00012\u00020\u0002B\r\u0012\u0006\u0010\u0003\u001a\u00020\u0004¢\u0006\u0002\u0010\u0005J\u0010\u0010\n\u001a\u00020\u000b2\u0006\u0010\f\u001a\u00020\rH\u0016J\u0013\u0010\u000e\u001a\u00020\u000f2\b\u0010\f\u001a\u0004\u0018\u00010\rH\u0096\u0002R\u0010\u0010\u0003\u001a\u00020\u00048\u0006X\u0087\u0004¢\u0006\u0002\n\u0000R\u0014\u0010\u0006\u001a\u00020\u00078VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\b\u0010\t¨\u0006\u0010"}, d2 = {"Lkotlinx/coroutines/ChildHandleNode;", "Lkotlinx/coroutines/JobCancellingNode;", "Lkotlinx/coroutines/ChildHandle;", "childJob", "Lkotlinx/coroutines/ChildJob;", "(Lkotlinx/coroutines/ChildJob;)V", "parent", "Lkotlinx/coroutines/Job;", "getParent", "()Lkotlinx/coroutines/Job;", "childCancelled", "", "cause", "", "invoke", "", "kotlinx-coroutines-core"}, k = 1, mv = {1, 6, 0}, xi = 48)
/* renamed from: X.1be, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C05971be extends C1jZ implements C1cd {

    @JvmField
    @NotNull
    public final C1b7 A00;

    @Override // kotlin.C0IF
    public final /* bridge */ /* synthetic */ C03310ae invoke(Throwable th) {
        A04(th);
        return C03310ae.A00;
    }

    public C05971be(@NotNull C1b7 c1b7) {
        this.A00 = c1b7;
    }

    @Override // kotlin.C1cd
    public final boolean A1e(@NotNull Throwable th) {
        C1b7 c1b7A05 = A05();
        if (c1b7A05 instanceof C1dV) {
            return false;
        }
        if (!(th instanceof CancellationException)) {
            if (!C1b7.A0B(th, c1b7A05)) {
                return false;
            }
            if ((c1b7A05 instanceof C06011bi) && !((C06011bi) c1b7A05).A00) {
                return false;
            }
        }
        return true;
    }
}
