package kotlin;

import java.util.concurrent.CancellationException;
import kotlin.Metadata;
import kotlin.jvm.JvmField;
import kotlinx.coroutines.InternalCoroutinesApi;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000J\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0010\u000b\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\b\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\u0010\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0010\u0003\n\u0002\u0018\u0002\n\u0002\b\u0005\u001a;\u0010\u0006\u001a\u00020\u0007*\u0006\u0012\u0002\b\u00030\b2\b\u0010\t\u001a\u0004\u0018\u00010\n2\u0006\u0010\u000b\u001a\u00020\f2\b\b\u0002\u0010\r\u001a\u00020\u00072\f\u0010\u000e\u001a\b\u0012\u0004\u0012\u00020\u00100\u000fH\u0082\b\u001aU\u0010\u0011\u001a\u00020\u0010\"\u0004\b\u0000\u0010\u0012*\b\u0012\u0004\u0012\u0002H\u00120\u00132\f\u0010\u0014\u001a\b\u0012\u0004\u0012\u0002H\u00120\u00152%\b\u0002\u0010\u0016\u001a\u001f\u0012\u0013\u0012\u00110\u0018¢\u0006\f\b\u0019\u0012\b\b\u001a\u0012\u0004\b\b(\u001b\u0012\u0004\u0012\u00020\u0010\u0018\u00010\u0017H\u0007ø\u0001\u0000¢\u0006\u0002\u0010\u001c\u001a\u0012\u0010\u001d\u001a\u00020\u0007*\b\u0012\u0004\u0012\u00020\u00100\bH\u0000\"\u0016\u0010\u0000\u001a\u00020\u00018\u0000X\u0081\u0004¢\u0006\b\n\u0000\u0012\u0004\b\u0002\u0010\u0003\"\u0016\u0010\u0004\u001a\u00020\u00018\u0002X\u0083\u0004¢\u0006\b\n\u0000\u0012\u0004\b\u0005\u0010\u0003\u0082\u0002\u0004\n\u0002\b\u0019¨\u0006\u001e"}, d2 = {"REUSABLE_CLAIMED", "Lkotlinx/coroutines/internal/Symbol;", "getREUSABLE_CLAIMED$annotations", "()V", "UNDEFINED", "getUNDEFINED$annotations", "executeUnconfined", "", "Lkotlinx/coroutines/internal/DispatchedContinuation;", "contState", "", "mode", "", "doYield", "block", "Lkotlin/Function0;", "", "resumeCancellableWith", "T", "Lkotlin/coroutines/Continuation;", "result", "Lkotlin/Result;", "onCancellation", "Lkotlin/Function1;", "", "Lkotlin/ParameterName;", "name", "cause", "(Lkotlin/coroutines/Continuation;Ljava/lang/Object;Lkotlin/jvm/functions/Function1;)V", "yieldUndispatched", "kotlinx-coroutines-core"}, k = 2, mv = {1, 6, 0}, xi = 48)
/* renamed from: X.1b2, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1b2 {

    @NotNull
    public static final C1RP A01 = new C1RP("UNDEFINED");

    @JvmField
    @NotNull
    public static final C1RP A00 = new C1RP("REUSABLE_CLAIMED");

    /* JADX WARN: Finally extract failed */
    @InternalCoroutinesApi
    public static final void A00(@NotNull Object obj, @NotNull InterfaceC03180aC interfaceC03180aC) {
        if (!(interfaceC03180aC instanceof C1b0)) {
            interfaceC03180aC.A5u(obj);
            return;
        }
        C1b0 c1b0 = (C1b0) interfaceC03180aC;
        Object c06051bm = obj;
        Throwable thA00 = Result.A00(obj);
        if (thA00 != null) {
            c06051bm = new C06051bm(thA00, false);
        }
        C1as c1as = c1b0.A03;
        InterfaceC03180aC<T> interfaceC03180aC2 = c1b0.A02;
        interfaceC03180aC2.getA02();
        if (c1as.A04()) {
            c1b0.A00 = c06051bm;
            ((C1b1) c1b0).A00 = 1;
            c1as.A03(c1b0, interfaceC03180aC2.getA02());
            return;
        }
        C1bJ c1bJA00 = C06281cy.A00();
        long j = c1bJA00.A00;
        if (j >= 4294967296L) {
            c1b0.A00 = c06051bm;
            ((C1b1) c1b0).A00 = 1;
            c1bJA00.A07(c1b0);
            return;
        }
        c1bJA00.A00 = j + 4294967296L;
        try {
            C1b6 c1b6A12 = C04790l0.A12(interfaceC03180aC2.getA02());
            if (c1b6A12 == null || c1b6A12.A43()) {
                Object obj2 = c1b0.A01;
                C0a6 a02 = interfaceC03180aC2.getA02();
                Object objA00 = C1c6.A00(obj2, a02);
                C05921ax c05921axA02 = objA00 != C1c6.A01 ? C05891au.A02(objA00, interfaceC03180aC2, a02) : null;
                try {
                    interfaceC03180aC2.A5u(obj);
                    if (c05921axA02 == null || c05921axA02.A0H()) {
                        C1c6.A01(objA00, a02);
                    }
                } catch (Throwable th) {
                    if (c05921axA02 == null || c05921axA02.A0H()) {
                        C1c6.A01(objA00, a02);
                    }
                    throw th;
                }
            } else {
                CancellationException cancellationExceptionA2l = c1b6A12.A2l();
                c1b0.A07(c06051bm, cancellationExceptionA2l);
                C0Z0.A06(cancellationExceptionA2l, 0);
                c1b0.A5u(new C03330am(cancellationExceptionA2l));
            }
            while (c1bJA00.A09()) {
            }
        } finally {
            try {
            } finally {
            }
        }
    }
}
