package kotlin;

import java.util.concurrent.CancellationException;
import kotlin.Metadata;
import kotlin.jvm.JvmField;
import kotlinx.coroutines.InternalCoroutinesApi;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000J\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0010\u000b\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\b\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\u0010\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0010\u0003\n\u0002\u0018\u0002\n\u0002\b\u0005\u001a;\u0010\u0006\u001a\u00020\u0007*\u0006\u0012\u0002\b\u00030\b2\b\u0010\t\u001a\u0004\u0018\u00010\n2\u0006\u0010\u000b\u001a\u00020\f2\b\b\u0002\u0010\r\u001a\u00020\u00072\f\u0010\u000e\u001a\b\u0012\u0004\u0012\u00020\u00100\u000fH\u0082\b\u001aU\u0010\u0011\u001a\u00020\u0010\"\u0004\b\u0000\u0010\u0012*\b\u0012\u0004\u0012\u0002H\u00120\u00132\f\u0010\u0014\u001a\b\u0012\u0004\u0012\u0002H\u00120\u00152%\b\u0002\u0010\u0016\u001a\u001f\u0012\u0013\u0012\u00110\u0018¢\u0006\f\b\u0019\u0012\b\b\u001a\u0012\u0004\b\b(\u001b\u0012\u0004\u0012\u00020\u0010\u0018\u00010\u0017H\u0007ø\u0001\u0000¢\u0006\u0002\u0010\u001c\u001a\u0012\u0010\u001d\u001a\u00020\u0007*\b\u0012\u0004\u0012\u00020\u00100\bH\u0000\"\u0016\u0010\u0000\u001a\u00020\u00018\u0000X\u0081\u0004¢\u0006\b\n\u0000\u0012\u0004\b\u0002\u0010\u0003\"\u0016\u0010\u0004\u001a\u00020\u00018\u0002X\u0083\u0004¢\u0006\b\n\u0000\u0012\u0004\b\u0005\u0010\u0003\u0082\u0002\u0004\n\u0002\b\u0019¨\u0006\u001e"}, d2 = {"REUSABLE_CLAIMED", "Lkotlinx/coroutines/internal/Symbol;", "getREUSABLE_CLAIMED$annotations", "()V", "UNDEFINED", "getUNDEFINED$annotations", "executeUnconfined", "", "Lkotlinx/coroutines/internal/DispatchedContinuation;", "contState", "", "mode", "", "doYield", "block", "Lkotlin/Function0;", "", "resumeCancellableWith", "T", "Lkotlin/coroutines/Continuation;", "result", "Lkotlin/Result;", "onCancellation", "Lkotlin/Function1;", "", "Lkotlin/ParameterName;", "name", "cause", "(Lkotlin/coroutines/Continuation;Ljava/lang/Object;Lkotlin/jvm/functions/Function1;)V", "yieldUndispatched", "kotlinx-coroutines-core"}, k = 2, mv = {1, 6, 0}, xi = 48)
/* renamed from: X.2zz, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C15662zz {

    @NotNull
    public static final C15352zT A01 = new C15352zT("UNDEFINED");

    @JvmField
    @NotNull
    public static final C15352zT A00 = new C15352zT("REUSABLE_CLAIMED");

    /* JADX WARN: Finally extract failed */
    @InternalCoroutinesApi
    public static final void A00(@NotNull Object obj, @NotNull InterfaceC14442xk interfaceC14442xk) {
        if (!(interfaceC14442xk instanceof C15652zy)) {
            interfaceC14442xk.resumeWith(obj);
            return;
        }
        C15652zy c15652zy = (C15652zy) interfaceC14442xk;
        Object A0f = C1Gd.A0f(obj, obj, obj);
        AbstractC15032yw abstractC15032yw = c15652zy.A03;
        InterfaceC14442xk<T> interfaceC14442xk2 = c15652zy.A02;
        interfaceC14442xk2.getA02();
        if (abstractC15032yw.A04()) {
            c15652zy.A00 = A0f;
            ((AnonymousClass301) c15652zy).A00 = 1;
            abstractC15032yw.A02(c15652zy, interfaceC14442xk2.getA02());
            return;
        }
        AbstractC15492zi A002 = C15572zq.A00();
        long j = A002.A00;
        if (j >= 4294967296L) {
            c15652zy.A00 = A0f;
            ((AnonymousClass301) c15652zy).A00 = 1;
            A002.A07(c15652zy);
            return;
        }
        A002.A00 = j + 4294967296L;
        try {
            C30O A003 = InterfaceC14752yT.A00(interfaceC14442xk2.getA02());
            if (A003 == null || A003.A5B()) {
                Object obj2 = c15652zy.A01;
                InterfaceC14752yT a02 = interfaceC14442xk2.getA02();
                Object A004 = C30B.A00(obj2, a02);
                AnonymousClass303 A02 = A004 != C30B.A01 ? AnonymousClass304.A02(A004, interfaceC14442xk2, a02) : null;
                try {
                    interfaceC14442xk2.resumeWith(obj);
                    if (A02 == null || A02.A0K()) {
                        C30B.A01(A004, a02);
                    }
                } catch (Throwable th) {
                    if (A02 == null || A02.A0K()) {
                        C30B.A01(A004, a02);
                    }
                    throw th;
                }
            } else {
                CancellationException A2x = A003.A2x();
                c15652zy.A08(A0f, A2x);
                C2PO.A0K(A2x, 0);
                c15652zy.resumeWith(new C09002Qw(A2x));
            }
            while (A002.A08()) {
            }
        } finally {
            try {
            } finally {
            }
        }
    }
}
