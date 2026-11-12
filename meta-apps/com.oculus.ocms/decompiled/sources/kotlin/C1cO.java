package kotlin;

import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000\"\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\u000b\n\u0002\b\u0004\n\u0002\u0010\u000e\n\u0000\b&\u0018\u00002\u00020\u0001B\u0005¢\u0006\u0002\u0010\u0002J\u000e\u0010\u0007\u001a\u00020\b2\u0006\u0010\t\u001a\u00020\u0000J\u0014\u0010\n\u001a\u0004\u0018\u00010\u00012\b\u0010\u000b\u001a\u0004\u0018\u00010\u0001H&J\b\u0010\f\u001a\u00020\rH\u0016R\u0018\u0010\u0003\u001a\b\u0012\u0002\b\u0003\u0018\u00010\u0004X¦\u0004¢\u0006\u0006\u001a\u0004\b\u0005\u0010\u0006¨\u0006\u000e"}, d2 = {"Lkotlinx/coroutines/internal/OpDescriptor;", "", "()V", "atomicOp", "Lkotlinx/coroutines/internal/AtomicOp;", "getAtomicOp", "()Lkotlinx/coroutines/internal/AtomicOp;", "isEarlierThan", "", "that", "perform", "affected", "toString", "", "kotlinx-coroutines-core"}, k = 1, mv = {1, 6, 0}, xi = 48)
/* renamed from: X.1cO, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C1cO {
    @Nullable
    public final Object A00(@Nullable Object obj) {
        boolean z;
        C1b9 c1b9;
        AbstractC05961bc abstractC05961bc = (AbstractC05961bc) this;
        Object obj2 = abstractC05961bc._consensus;
        Object obj3 = C1jV.A00;
        if (obj2 == obj3) {
            C1d3 c1d3 = (C1d3) abstractC05961bc;
            Object obj4 = c1d3.A02.A0C() == c1d3.A01 ? null : C06221cq.A00;
            obj2 = abstractC05961bc._consensus;
            if (obj2 == obj3) {
                if (!AbstractC05961bc.A00.compareAndSet(abstractC05961bc, obj3, obj4)) {
                    obj4 = abstractC05961bc._consensus;
                }
                obj2 = obj4;
            }
        }
        AbstractC06241cs abstractC06241cs = (AbstractC06241cs) abstractC05961bc;
        if (obj2 == null) {
            z = true;
            c1b9 = abstractC06241cs.A01;
        } else {
            z = false;
            c1b9 = abstractC06241cs.A00;
        }
        if (c1b9 != null && C1b9.A00.compareAndSet(obj, abstractC06241cs, c1b9) && z) {
            C1b9 c1b92 = abstractC06241cs.A01;
            C1b9 c1b93 = abstractC06241cs.A00;
            C0Z0.A05(c1b93);
            C1b9.A01(c1b92, c1b93);
        }
        return obj2;
    }

    @NotNull
    public final String toString() {
        return AnonymousClass008.A08(AnonymousClass000.A0L(this), Integer.toHexString(System.identityHashCode(this)), '@');
    }
}
