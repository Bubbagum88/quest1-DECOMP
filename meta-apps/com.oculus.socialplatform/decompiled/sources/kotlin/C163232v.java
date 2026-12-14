package kotlin;

import kotlin.Metadata;

@Metadata(d1 = {"\u0000\u001c\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0010\b\n\u0002\u0018\u0002\n\u0002\b\u0006\n\u0002\u0010\u000b\n\u0002\b\u0002\b\u0002\u0018\u00002\b\u0012\u0004\u0012\u00020\u00020\u00012\b\u0012\u0004\u0012\u00020\u00020\u0003B\r\u0012\u0006\u0010\u0004\u001a\u00020\u0002¢\u0006\u0002\u0010\u0005J\u000e\u0010\t\u001a\u00020\n2\u0006\u0010\u000b\u001a\u00020\u0002R\u0014\u0010\u0006\u001a\u00020\u00028VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\u0007\u0010\b¨\u0006\f"}, d2 = {"Lkotlinx/coroutines/flow/internal/SubscriptionCountStateFlow;", "Lkotlinx/coroutines/flow/StateFlow;", "", "Lkotlinx/coroutines/flow/SharedFlowImpl;", "initialValue", "(I)V", "value", "getValue", "()Ljava/lang/Integer;", "increment", "", "delta", "kotlinx-coroutines-core"}, k = 1, mv = {1, 6, 0}, xi = 48)
/* renamed from: X.32v, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C163232v extends C32m<Integer> implements C33A<Integer> {
    public final void A0B(int i) {
        synchronized (this) {
            Object[] objArr = this.A04;
            C2PO.A0J(objArr);
            A9c(Integer.valueOf(C1Gf.A03(objArr[(objArr.length - 1) & ((int) ((((C32m) this).A03 + ((int) ((Math.min(((C32m) this).A02, r2) + ((C32m) this).A00) - r2))) - 1))]) + i));
        }
    }

    public C163232v(int i) {
        super(C32L.DROP_OLDEST, 1, Integer.MAX_VALUE);
        A9c(Integer.valueOf(i));
    }
}
