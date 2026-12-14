package kotlin;

import com.facebook.quicklog.QPLConfigConstants;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u00008\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u000e\n\u0000\b \u0018\u00002\u00020\u00012\u00020\u00022\u00020\u0003B\u0005¢\u0006\u0002\u0010\u0004J\b\u0010\u0012\u001a\u00020\u0013H\u0016J\b\u0010\u0014\u001a\u00020\u0015H\u0016R\u0014\u0010\u0005\u001a\u00020\u00068VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\u0005\u0010\u0007R\u001a\u0010\b\u001a\u00020\tX\u0086.¢\u0006\u000e\n\u0000\u001a\u0004\b\n\u0010\u000b\"\u0004\b\f\u0010\rR\u0016\u0010\u000e\u001a\u0004\u0018\u00010\u000f8VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\u0010\u0010\u0011¨\u0006\u0016"}, d2 = {"Lkotlinx/coroutines/JobNode;", "Lkotlinx/coroutines/CompletionHandlerBase;", "Lkotlinx/coroutines/DisposableHandle;", "Lkotlinx/coroutines/Incomplete;", "()V", "isActive", "", "()Z", "job", "Lkotlinx/coroutines/JobSupport;", "getJob", "()Lkotlinx/coroutines/JobSupport;", "setJob", "(Lkotlinx/coroutines/JobSupport;)V", "list", "Lkotlinx/coroutines/NodeList;", "getList", "()Lkotlinx/coroutines/NodeList;", "dispose", "", "toString", "", "kotlinx-coroutines-core"}, k = 1, mv = {1, 6, QPLConfigConstants.DUMMY_INSTANCE_KEY}, xi = 48)
/* loaded from: classes2.dex */
public abstract class QR extends AbstractC0220Qw implements P4, R4 {
    public QK A00;

    @Override // kotlin.R4
    @Nullable
    /* renamed from: A14 */
    public final C0223Qz getA00() {
        return null;
    }

    @Override // kotlin.R4
    /* renamed from: A1G */
    public final boolean getA00() {
        return true;
    }

    @Override // kotlin.P4
    public final void A0h() {
        Object A0C;
        Object A02;
        QW qw;
        Object obj;
        QK qk = this.A00;
        if (qk == null) {
            DA.A07("job");
            throw null;
        }
        do {
            A0C = qk.A0C();
            if (!(A0C instanceof QR)) {
                if (!(A0C instanceof R4) || ((R4) A0C).getA00() == null) {
                    return;
                }
                do {
                    A02 = A02();
                    if ((A02 instanceof C0218Qu) || A02 == this) {
                        return;
                    }
                    qw = (QW) A02;
                    obj = qw._removedRef;
                    if (obj == null) {
                        obj = new C0218Qu(qw);
                        QW.A02.lazySet(qw, obj);
                    }
                } while (!QW.A00.compareAndSet(this, A02, obj));
                QW.A00(qw);
                return;
            }
            if (A0C != this) {
                return;
            }
        } while (!QK.A00.compareAndSet(qk, A0C, C0221Qx.A00));
    }

    @Override // kotlin.QW
    @NotNull
    public final String toString() {
        StringBuilder sb = new StringBuilder();
        C0143Md.A05(this, sb);
        sb.append("[job@");
        QK qk = this.A00;
        if (qk != null) {
            sb.append(Integer.toHexString(System.identityHashCode(qk)));
            return C0143Md.A04(sb);
        }
        DA.A07("job");
        throw null;
    }
}
