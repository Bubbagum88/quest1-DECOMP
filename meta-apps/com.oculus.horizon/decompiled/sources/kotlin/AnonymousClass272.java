package kotlin;

import com.oculus.aidl.OVRServiceInterface;
import java.util.concurrent.CancellationException;
import kotlin.Metadata;
import kotlin.jvm.JvmField;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u00000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\u000b\n\u0000\n\u0002\u0010\u0003\n\u0000\n\u0002\u0010\u0002\n\u0000\b\u0000\u0018\u00002\u00020\u00012\u00020\u0002B\r\u0012\u0006\u0010\u0003\u001a\u00020\u0004¢\u0006\u0002\u0010\u0005J\u0010\u0010\n\u001a\u00020\u000b2\u0006\u0010\f\u001a\u00020\rH\u0016J\u0013\u0010\u000e\u001a\u00020\u000f2\b\u0010\f\u001a\u0004\u0018\u00010\rH\u0096\u0002R\u0010\u0010\u0003\u001a\u00020\u00048\u0006X\u0087\u0004¢\u0006\u0002\n\u0000R\u0014\u0010\u0006\u001a\u00020\u00078VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\b\u0010\t¨\u0006\u0010"}, d2 = {"Lkotlinx/coroutines/ChildHandleNode;", "Lkotlinx/coroutines/JobCancellingNode;", "Lkotlinx/coroutines/ChildHandle;", "childJob", "Lkotlinx/coroutines/ChildJob;", "(Lkotlinx/coroutines/ChildJob;)V", "parent", "Lkotlinx/coroutines/Job;", "getParent", "()Lkotlinx/coroutines/Job;", "childCancelled", "", "cause", "", "invoke", "", "kotlinx-coroutines-core"}, k = 1, mv = {1, 6, 0}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* renamed from: X.272, reason: invalid class name */
/* loaded from: classes2.dex */
public final class AnonymousClass272 extends C2AD implements C27U {

    @JvmField
    @NotNull
    public final C098126c A00;

    @Override // kotlin.C0C8
    public final /* bridge */ /* synthetic */ C03120b7 invoke(Throwable th) {
        A04(th);
        return C03120b7.A00;
    }

    public AnonymousClass272(@NotNull C098126c c098126c) {
        this.A00 = c098126c;
    }

    @Override // kotlin.C27U
    public final boolean A1i(@NotNull Throwable th) {
        C098126c c098126cA05 = A05();
        if (c098126cA05 instanceof C102128a) {
            return false;
        }
        if (!(th instanceof CancellationException)) {
            if (!C098126c.A0B(th, c098126cA05)) {
                return false;
            }
            if ((c098126cA05 instanceof AnonymousClass278) && !((AnonymousClass278) c098126cA05).A00) {
                return false;
            }
        }
        return true;
    }
}
