package kotlin;

import kotlin.Metadata;

@Metadata(d1 = {"\u0000$\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u000b\n\u0002\b\u0007\n\u0002\u0010\u0003\n\u0000\b\u0010\u0018\u00002\u00020\u00012\u00020\u0002B\u000f\u0012\b\u0010\u0003\u001a\u0004\u0018\u00010\u0004¢\u0006\u0002\u0010\u0005J\b\u0010\f\u001a\u00020\u0007H\u0016J\u0010\u0010\r\u001a\u00020\u00072\u0006\u0010\u000e\u001a\u00020\u000fH\u0016J\b\u0010\u0006\u001a\u00020\u0007H\u0003R\u0014\u0010\u0006\u001a\u00020\u0007X\u0090\u0004¢\u0006\b\n\u0000\u001a\u0004\b\b\u0010\tR\u0014\u0010\n\u001a\u00020\u00078PX\u0090\u0004¢\u0006\u0006\u001a\u0004\b\u000b\u0010\t¨\u0006\u0010"}, d2 = {"Lkotlinx/coroutines/JobImpl;", "Lkotlinx/coroutines/JobSupport;", "Lkotlinx/coroutines/CompletableJob;", "parent", "Lkotlinx/coroutines/Job;", "(Lkotlinx/coroutines/Job;)V", "handlesException", "", "getHandlesException$kotlinx_coroutines_core", "()Z", "onCancelComplete", "getOnCancelComplete$kotlinx_coroutines_core", "complete", "completeExceptionally", "exception", "", "kotlinx-coroutines-core"}, k = 1, mv = {1, 6, 0}, xi = 48)
/* renamed from: X.1bi, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public class C06011bi extends C1b7 implements C1Sd {
    public final boolean A00;

    public C06011bi() {
        C1bA c1bA;
        C1bA c1bA2;
        super(true);
        this._parentHandle = C1d1.A00;
        C1lX c1lX = (C1cd) this._parentHandle;
        C1b7 c1b7A05 = null;
        if ((c1lX instanceof C05971be) && (c1bA2 = (C1bA) c1lX) != null) {
            c1b7A05 = c1bA2.A05();
        }
        boolean z = false;
        while (c1b7A05 != null) {
            if (!(c1b7A05 instanceof C06011bi) || ((C06011bi) c1b7A05).A00) {
                z = true;
                break;
            }
            C1lX c1lX2 = (C1cd) c1b7A05._parentHandle;
            if (!(c1lX2 instanceof C05971be) || (c1bA = (C1bA) c1lX2) == null) {
                break;
            } else {
                c1b7A05 = c1bA.A05();
            }
        }
        this.A00 = z;
    }
}
