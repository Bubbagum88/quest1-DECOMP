package kotlin;

import com.facebook.quicklog.QPLConfigConstants;
import java.util.concurrent.CancellationException;
import kotlin.Metadata;
import kotlin.jvm.JvmField;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u00000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\u000b\n\u0000\n\u0002\u0010\u0003\n\u0000\n\u0002\u0010\u0002\n\u0000\b\u0000\u0018\u00002\u00020\u00012\u00020\u0002B\r\u0012\u0006\u0010\u0003\u001a\u00020\u0004¢\u0006\u0002\u0010\u0005J\u0010\u0010\n\u001a\u00020\u000b2\u0006\u0010\f\u001a\u00020\rH\u0016J\u0013\u0010\u000e\u001a\u00020\u000f2\b\u0010\f\u001a\u0004\u0018\u00010\rH\u0096\u0002R\u0010\u0010\u0003\u001a\u00020\u00048\u0006X\u0087\u0004¢\u0006\u0002\n\u0000R\u0014\u0010\u0006\u001a\u00020\u00078VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\b\u0010\t¨\u0006\u0010"}, d2 = {"Lkotlinx/coroutines/ChildHandleNode;", "Lkotlinx/coroutines/JobCancellingNode;", "Lkotlinx/coroutines/ChildHandle;", "childJob", "Lkotlinx/coroutines/ChildJob;", "(Lkotlinx/coroutines/ChildJob;)V", "parent", "Lkotlinx/coroutines/Job;", "getParent", "()Lkotlinx/coroutines/Job;", "childCancelled", "", "cause", "", "invoke", "", "kotlinx-coroutines-core"}, k = 1, mv = {1, 6, QPLConfigConstants.DUMMY_INSTANCE_KEY}, xi = 48)
/* renamed from: X.Qf, reason: case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C0203Qf extends RE implements InterfaceC0214Qq {

    @JvmField
    @NotNull
    public final QK A00;

    @Override // kotlin.InterfaceC0214Qq
    public final boolean A0Z(@NotNull Throwable th) {
        QK qk = super.A00;
        if (qk == null) {
            DA.A07("job");
            throw null;
        }
        if (!(th instanceof CancellationException)) {
            if (!QK.A0B(th, qk)) {
                return false;
            }
            if ((qk instanceof C0208Qk) && !((C0208Qk) qk).A00) {
                return false;
            }
        }
        return true;
    }

    @Override // kotlin.AnonymousClass77
    public final /* bridge */ /* synthetic */ Es A1E(Throwable th) {
        A04(th);
        return Es.A00;
    }

    public C0203Qf(@NotNull QK qk) {
        this.A00 = qk;
    }
}
