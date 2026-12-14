package kotlin;

import com.facebook.quicklog.QPLConfigConstants;
import java.util.concurrent.CancellationException;
import kotlin.Metadata;
import kotlin.jvm.JvmField;
import kotlinx.coroutines.InternalCoroutinesApi;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000J\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0010\u000b\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\b\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\u0010\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0010\u0003\n\u0002\u0018\u0002\n\u0002\b\u0005\u001a;\u0010\u0006\u001a\u00020\u0007*\u0006\u0012\u0002\b\u00030\b2\b\u0010\t\u001a\u0004\u0018\u00010\n2\u0006\u0010\u000b\u001a\u00020\f2\b\b\u0002\u0010\r\u001a\u00020\u00072\f\u0010\u000e\u001a\b\u0012\u0004\u0012\u00020\u00100\u000fH\u0082\b\u001aU\u0010\u0011\u001a\u00020\u0010\"\u0004\b\u0000\u0010\u0012*\b\u0012\u0004\u0012\u0002H\u00120\u00132\f\u0010\u0014\u001a\b\u0012\u0004\u0012\u0002H\u00120\u00152%\b\u0002\u0010\u0016\u001a\u001f\u0012\u0013\u0012\u00110\u0018¢\u0006\f\b\u0019\u0012\b\b\u001a\u0012\u0004\b\b(\u001b\u0012\u0004\u0012\u00020\u0010\u0018\u00010\u0017H\u0007ø\u0001\u0000¢\u0006\u0002\u0010\u001c\u001a\u0012\u0010\u001d\u001a\u00020\u0007*\b\u0012\u0004\u0012\u00020\u00100\bH\u0000\"\u0016\u0010\u0000\u001a\u00020\u00018\u0000X\u0081\u0004¢\u0006\b\n\u0000\u0012\u0004\b\u0002\u0010\u0003\"\u0016\u0010\u0004\u001a\u00020\u00018\u0002X\u0083\u0004¢\u0006\b\n\u0000\u0012\u0004\b\u0005\u0010\u0003\u0082\u0002\u0004\n\u0002\b\u0019¨\u0006\u001e"}, d2 = {"REUSABLE_CLAIMED", "Lkotlinx/coroutines/internal/Symbol;", "getREUSABLE_CLAIMED$annotations", "()V", "UNDEFINED", "getUNDEFINED$annotations", "executeUnconfined", "", "Lkotlinx/coroutines/internal/DispatchedContinuation;", "contState", "", "mode", "", "doYield", "block", "Lkotlin/Function0;", "", "resumeCancellableWith", "T", "Lkotlin/coroutines/Continuation;", "result", "Lkotlin/Result;", "onCancellation", "Lkotlin/Function1;", "", "Lkotlin/ParameterName;", "name", "cause", "(Lkotlin/coroutines/Continuation;Ljava/lang/Object;Lkotlin/jvm/functions/Function1;)V", "yieldUndispatched", "kotlinx-coroutines-core"}, k = 2, mv = {1, 6, QPLConfigConstants.DUMMY_INSTANCE_KEY}, xi = 48)
/* loaded from: classes2.dex */
public final class QO {

    @NotNull
    public static final C0197Pr A01 = new C0197Pr("UNDEFINED");

    @JvmField
    @NotNull
    public static final C0197Pr A00 = new C0197Pr("REUSABLE_CLAIMED");

    @InternalCoroutinesApi
    public static final void A00(@NotNull Object obj, @NotNull ET et) {
        if (!(et instanceof QL)) {
            et.A1c(obj);
            return;
        }
        QL ql = (QL) et;
        Object obj2 = obj;
        Throwable A002 = Result.A00(obj);
        if (A002 != null) {
            obj2 = new C0207Qj(A002, false);
        }
        Oy oy = ql.A03;
        ET<T> et2 = ql.A02;
        et2.getA00();
        if (oy.A03()) {
            ql.A00 = obj2;
            ((QN) ql).A00 = 1;
            oy.A02(ql, et2.getA00());
            return;
        }
        AbstractC0199Qb A003 = R3.A00();
        long j = A003.A00;
        if (j >= 4294967296L) {
            ql.A00 = obj2;
            ((QN) ql).A00 = 1;
            A003.A06(ql);
            return;
        }
        A003.A00 = j + 4294967296L;
        try {
            QQ qq = (QQ) et2.getA00().A0q(QQ.A00);
            if (qq == null || qq.A1G()) {
                Object obj3 = ql.A01;
                EN a00 = et2.getA00();
                Object A004 = Po.A00(obj3, a00);
                if (A004 != Po.A01) {
                    P5.A01(et2, a00);
                }
                try {
                    et2.A1c(obj);
                    Po.A01(A004, a00);
                } catch (Throwable th) {
                    Po.A01(A004, a00);
                    throw th;
                }
            } else {
                CancellationException A0t = qq.A0t();
                ql.A02(obj2, A0t);
                DA.A01(0, A0t);
                ql.A1c(new Ez(A0t));
            }
            while (A003.A07()) {
            }
        } finally {
            try {
            } finally {
            }
        }
    }
}
