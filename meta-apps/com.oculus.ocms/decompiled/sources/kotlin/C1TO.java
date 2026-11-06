package kotlin;

import kotlin.Metadata;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000 \n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0010\u0003\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u0002\n\u0002\u0018\u0002\n\u0002\b\u0003\b \u0018\u00002#\u0012\u0015\u0012\u0013\u0018\u00010\u0002¢\u0006\f\b\u0003\u0012\b\b\u0004\u0012\u0004\b\b(\u0005\u0012\u0004\u0012\u00020\u00060\u0001j\u0002`\u0007B\u0005¢\u0006\u0002\u0010\bJ\u0013\u0010\t\u001a\u00020\u00062\b\u0010\u0005\u001a\u0004\u0018\u00010\u0002H¦\u0002¨\u0006\n"}, d2 = {"Lkotlinx/coroutines/CancelHandlerBase;", "Lkotlin/Function1;", "", "Lkotlin/ParameterName;", "name", "cause", "", "Lkotlinx/coroutines/CompletionHandler;", "()V", "invoke", "kotlinx-coroutines-core"}, k = 1, mv = {1, 6, 0}, xi = 48)
/* renamed from: X.1TO, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C1TO implements C0IF<Throwable, C03310ae> {
    public final void A00(@Nullable Throwable th) {
        Object obj;
        if (this instanceof C1Qj) {
            C1Qj c1Qj = (C1Qj) this;
            C1Ql c1Ql = c1Qj.A01;
            c1Ql.A00.set(c1Qj.A00, C1Qo.A03);
            if (AbstractC05151Qk.A01.incrementAndGet(c1Ql) != C1Qo.A01 || (obj = c1Ql._next) == C1Qt.A00 || obj == null) {
                return;
            }
            c1Ql.A00();
            return;
        }
        if (this instanceof C05851Zz) {
            ((C05851Zz) this).A00.invoke(th);
            return;
        }
        if (this instanceof C1cN) {
            ((C1cN) this).A00.A20();
            return;
        }
        C05841Zy c05841Zy = (C05841Zy) this;
        if (th != null) {
            c05841Zy.A00.cancel(false);
        }
    }
}
