package kotlin;

import com.oculus.aidl.OVRServiceInterface;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000\"\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\u000b\n\u0002\b\u0004\n\u0002\u0010\u000e\n\u0000\b&\u0018\u00002\u00020\u0001B\u0005¢\u0006\u0002\u0010\u0002J\u000e\u0010\u0007\u001a\u00020\b2\u0006\u0010\t\u001a\u00020\u0000J\u0014\u0010\n\u001a\u0004\u0018\u00010\u00012\b\u0010\u000b\u001a\u0004\u0018\u00010\u0001H&J\b\u0010\f\u001a\u00020\rH\u0016R\u0018\u0010\u0003\u001a\b\u0012\u0002\b\u0003\u0018\u00010\u0004X¦\u0004¢\u0006\u0006\u001a\u0004\b\u0005\u0010\u0006¨\u0006\u000e"}, d2 = {"Lkotlinx/coroutines/internal/OpDescriptor;", "", "()V", "atomicOp", "Lkotlinx/coroutines/internal/AtomicOp;", "getAtomicOp", "()Lkotlinx/coroutines/internal/AtomicOp;", "isEarlierThan", "", "that", "perform", "affected", "toString", "", "kotlinx-coroutines-core"}, k = 1, mv = {1, 6, 0}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* renamed from: X.27J, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C27J {
    @Nullable
    public final Object A00(@Nullable Object obj) {
        boolean z;
        C098326e c098326e;
        AnonymousClass270 anonymousClass270 = (AnonymousClass270) this;
        Object obj2 = anonymousClass270._consensus;
        Object obj3 = C2AB.A00;
        if (obj2 == obj3) {
            C102027z c102027z = (C102027z) anonymousClass270;
            Object obj4 = c102027z.A02.A0C() == c102027z.A01 ? null : C100327a.A00;
            obj2 = anonymousClass270._consensus;
            if (obj2 == obj3) {
                if (!AnonymousClass270.A00.compareAndSet(anonymousClass270, obj3, obj4)) {
                    obj4 = anonymousClass270._consensus;
                }
                obj2 = obj4;
            }
        }
        AbstractC100427c abstractC100427c = (AbstractC100427c) anonymousClass270;
        if (obj2 == null) {
            z = true;
            c098326e = abstractC100427c.A01;
        } else {
            z = false;
            c098326e = abstractC100427c.A00;
        }
        if (c098326e != null && C098326e.A00.compareAndSet(obj, abstractC100427c, c098326e) && z) {
            C098326e c098326e2 = abstractC100427c.A01;
            C098326e c098326e3 = abstractC100427c.A00;
            C03900dT.A06(c098326e3);
            C098326e.A01(c098326e2, c098326e3);
        }
        return obj2;
    }

    @NotNull
    public final String toString() {
        return C003303x.A04(AnonymousClass000.A0P(this), C08540qd.A0m(this), '@');
    }
}
