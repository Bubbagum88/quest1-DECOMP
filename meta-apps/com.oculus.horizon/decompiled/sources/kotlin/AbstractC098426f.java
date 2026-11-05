package kotlin;

import com.oculus.aidl.OVRServiceInterface;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u00008\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u000e\n\u0000\b \u0018\u00002\u00020\u00012\u00020\u00022\u00020\u0003B\u0005¢\u0006\u0002\u0010\u0004J\b\u0010\u0012\u001a\u00020\u0013H\u0016J\b\u0010\u0014\u001a\u00020\u0015H\u0016R\u0014\u0010\u0005\u001a\u00020\u00068VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\u0005\u0010\u0007R\u001a\u0010\b\u001a\u00020\tX\u0086.¢\u0006\u000e\n\u0000\u001a\u0004\b\n\u0010\u000b\"\u0004\b\f\u0010\rR\u0016\u0010\u000e\u001a\u0004\u0018\u00010\u000f8VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\u0010\u0010\u0011¨\u0006\u0016"}, d2 = {"Lkotlinx/coroutines/JobNode;", "Lkotlinx/coroutines/CompletionHandlerBase;", "Lkotlinx/coroutines/DisposableHandle;", "Lkotlinx/coroutines/Incomplete;", "()V", "isActive", "", "()Z", "job", "Lkotlinx/coroutines/JobSupport;", "getJob", "()Lkotlinx/coroutines/JobSupport;", "setJob", "(Lkotlinx/coroutines/JobSupport;)V", "list", "Lkotlinx/coroutines/NodeList;", "getList", "()Lkotlinx/coroutines/NodeList;", "dispose", "", "toString", "", "kotlinx-coroutines-core"}, k = 1, mv = {1, 6, 0}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* renamed from: X.26f, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC098426f extends AbstractC100527d implements C2Ao, C28f {
    public C098126c A00;

    @Override // kotlin.C28f
    @Nullable
    /* renamed from: A3A */
    public final C28C getA00() {
        return null;
    }

    @Override // kotlin.C28f
    /* renamed from: isActive */
    public final boolean getA00() {
        return true;
    }

    @NotNull
    public final C098126c A05() {
        C098126c c098126c = this.A00;
        if (c098126c != null) {
            return c098126c;
        }
        C03900dT.A0A("job");
        throw null;
    }

    @Override // kotlin.C2Ao
    public final void dispose() {
        Object objA0C;
        Object objA02;
        C098326e c098326e;
        Object c101727t;
        C098126c c098126cA05 = A05();
        do {
            objA0C = c098126cA05.A0C();
            if (!(objA0C instanceof AbstractC098426f)) {
                if (!(objA0C instanceof C28f) || ((C28f) objA0C).getA00() == null) {
                    return;
                }
                do {
                    objA02 = A02();
                    if ((objA02 instanceof C101727t) || objA02 == this) {
                        return;
                    }
                    c098326e = (C098326e) objA02;
                    c101727t = c098326e._removedRef;
                    if (c101727t == null) {
                        c101727t = new C101727t(c098326e);
                        C098326e.A02.lazySet(c098326e, c101727t);
                    }
                } while (!C098326e.A00.compareAndSet(this, objA02, c101727t));
                C098326e.A00(c098326e);
                return;
            }
            if (objA0C != this) {
                return;
            }
        } while (!C098126c.A00.compareAndSet(c098126cA05, objA0C, C27T.A00));
    }

    @Override // kotlin.C098326e
    @NotNull
    public final String toString() {
        StringBuilder sbA0b = AnonymousClass000.A0b();
        C08520qb.A1D(getClass(), this, sbA0b);
        sbA0b.append("[job@");
        sbA0b.append(C08540qd.A0m(A05()));
        return C08520qb.A0m(sbA0b);
    }
}
