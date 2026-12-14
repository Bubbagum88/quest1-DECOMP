package kotlin;

import com.facebook.quicklog.QPLConfigConstants;
import java.util.concurrent.CancellationException;
import kotlin.Metadata;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000$\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0010\u0003\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u0002\n\u0002\u0018\u0002\n\u0002\b\u0003\b \u0018\u00002\u00020\u00012#\u0012\u0015\u0012\u0013\u0018\u00010\u0003¢\u0006\f\b\u0004\u0012\b\b\u0005\u0012\u0004\b\b(\u0006\u0012\u0004\u0012\u00020\u00070\u0002j\u0002`\bB\u0005¢\u0006\u0002\u0010\tJ\u0013\u0010\n\u001a\u00020\u00072\b\u0010\u0006\u001a\u0004\u0018\u00010\u0003H¦\u0002¨\u0006\u000b"}, d2 = {"Lkotlinx/coroutines/CompletionHandlerBase;", "Lkotlinx/coroutines/internal/LockFreeLinkedListNode;", "Lkotlin/Function1;", "", "Lkotlin/ParameterName;", "name", "cause", "", "Lkotlinx/coroutines/CompletionHandler;", "()V", "invoke", "kotlinx-coroutines-core"}, k = 1, mv = {1, 6, QPLConfigConstants.DUMMY_INSTANCE_KEY}, xi = 48)
/* renamed from: X.Qw, reason: case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC0220Qw extends QW implements AnonymousClass77<Throwable, Es> {
    public final void A04(@Nullable Throwable th) {
        QG qg;
        AnonymousClass77<Throwable, Es> anonymousClass77;
        if (this instanceof C0201Qd) {
            C0201Qd c0201Qd = (C0201Qd) this;
            QK qk = c0201Qd.A03;
            QP qp = c0201Qd.A02;
            C0203Qf c0203Qf = c0201Qd.A01;
            Object obj = c0201Qd.A00;
            C0203Qf A04 = QK.A04(c0203Qf);
            if (A04 != null) {
                while (QS.A00(new C0201Qd(obj, A04, qp, qk), A04.A00, 1, false) == R0.A00) {
                    A04 = QK.A04(A04);
                    if (A04 == null) {
                    }
                }
                return;
            }
            QK.A01(obj, qp, qk);
            return;
        }
        if (this instanceof C0210Qm) {
            anonymousClass77 = ((C0210Qm) this).A00;
        } else {
            if (!(this instanceof C0202Qe)) {
                if (this instanceof C0203Qf) {
                    C0203Qf c0203Qf2 = (C0203Qf) this;
                    QK qk2 = c0203Qf2.A00;
                    QK qk3 = ((QR) c0203Qf2).A00;
                    if (qk3 != null) {
                        QK.A0B(qk3, qk2);
                        return;
                    }
                } else {
                    C0204Qg c0204Qg = (C0204Qg) this;
                    QJ<?> qj = c0204Qg.A00;
                    QK qk4 = ((QR) c0204Qg).A00;
                    if (qk4 != null) {
                        CancellationException A0t = qk4.A0t();
                        while (true) {
                            Object obj2 = qj._state;
                            if (!(obj2 instanceof Ch)) {
                                break;
                            }
                            boolean z = obj2 instanceof QG;
                            if (QJ.A04.compareAndSet(qj, obj2, new C0206Qi(A0t, qj, z))) {
                                if (z && (qg = (QG) obj2) != null) {
                                    qj.A06(qg);
                                }
                                P4 p4 = qj.A00;
                                if (p4 != null) {
                                    p4.A0h();
                                    qj.A00 = R0.A00;
                                }
                                QJ.A01(qj, ((QN) qj).A00);
                            }
                        }
                        P4 p42 = qj.A00;
                        if (p42 != null) {
                            p42.A0h();
                            qj.A00 = R0.A00;
                            return;
                        }
                        return;
                    }
                }
                DA.A07("job");
                throw null;
            }
            C0202Qe c0202Qe = (C0202Qe) this;
            if (!C0202Qe.A01.compareAndSet(c0202Qe, 0, 1)) {
                return;
            } else {
                anonymousClass77 = c0202Qe.A00;
            }
        }
        anonymousClass77.A1E(th);
    }
}
