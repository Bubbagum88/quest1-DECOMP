package kotlin;

import com.facebook.quicklog.QPLConfigConstants;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000\"\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\u000b\n\u0002\b\u0004\n\u0002\u0010\u000e\n\u0000\b&\u0018\u00002\u00020\u0001B\u0005¢\u0006\u0002\u0010\u0002J\u000e\u0010\u0007\u001a\u00020\b2\u0006\u0010\t\u001a\u00020\u0000J\u0014\u0010\n\u001a\u0004\u0018\u00010\u00012\b\u0010\u000b\u001a\u0004\u0018\u00010\u0001H&J\b\u0010\f\u001a\u00020\rH\u0016R\u0018\u0010\u0003\u001a\b\u0012\u0002\b\u0003\u0018\u00010\u0004X¦\u0004¢\u0006\u0006\u001a\u0004\b\u0005\u0010\u0006¨\u0006\u000e"}, d2 = {"Lkotlinx/coroutines/internal/OpDescriptor;", "", "()V", "atomicOp", "Lkotlinx/coroutines/internal/AtomicOp;", "getAtomicOp", "()Lkotlinx/coroutines/internal/AtomicOp;", "isEarlierThan", "", "that", "perform", "affected", "toString", "", "kotlinx-coroutines-core"}, k = 1, mv = {1, 6, QPLConfigConstants.DUMMY_INSTANCE_KEY}, xi = 48)
/* renamed from: X.Ql, reason: case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC0209Ql {
    @Nullable
    public final Object A00(@Nullable Object obj) {
        boolean z;
        QW qw;
        AbstractC0205Qh abstractC0205Qh = (AbstractC0205Qh) this;
        Object obj2 = abstractC0205Qh._consensus;
        Object obj3 = RH.A00;
        if (obj2 == obj3) {
            C0215Qr c0215Qr = (C0215Qr) abstractC0205Qh;
            Object obj4 = c0215Qr.A02.A0C() == c0215Qr.A01 ? null : R1.A00;
            obj2 = abstractC0205Qh._consensus;
            if (obj2 == obj3) {
                if (!AbstractC0205Qh.A00.compareAndSet(abstractC0205Qh, obj3, obj4)) {
                    obj4 = abstractC0205Qh._consensus;
                }
                obj2 = obj4;
            }
        }
        AbstractC0216Qs abstractC0216Qs = (AbstractC0216Qs) abstractC0205Qh;
        if (obj2 == null) {
            z = true;
            qw = abstractC0216Qs.A01;
        } else {
            z = false;
            qw = abstractC0216Qs.A00;
        }
        if (qw != null && QW.A00.compareAndSet(obj, abstractC0216Qs, qw) && z) {
            QW qw2 = abstractC0216Qs.A01;
            QW qw3 = abstractC0216Qs.A00;
            DA.A03(qw3);
            QW.A01(qw2, qw3);
        }
        return obj2;
    }

    @NotNull
    public final String toString() {
        StringBuilder sb = new StringBuilder();
        C0143Md.A05(this, sb);
        return sb.toString();
    }
}
