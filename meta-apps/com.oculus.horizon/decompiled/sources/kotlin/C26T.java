package kotlin;

import com.oculus.aidl.OVRServiceInterface;
import java.util.concurrent.CancellationException;
import kotlin.Metadata;
import kotlin.jvm.JvmField;
import kotlinx.coroutines.InternalCoroutinesApi;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000J\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0010\u000b\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\b\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\u0010\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0010\u0003\n\u0002\u0018\u0002\n\u0002\b\u0005\u001a;\u0010\u0006\u001a\u00020\u0007*\u0006\u0012\u0002\b\u00030\b2\b\u0010\t\u001a\u0004\u0018\u00010\n2\u0006\u0010\u000b\u001a\u00020\f2\b\b\u0002\u0010\r\u001a\u00020\u00072\f\u0010\u000e\u001a\b\u0012\u0004\u0012\u00020\u00100\u000fH\u0082\b\u001aU\u0010\u0011\u001a\u00020\u0010\"\u0004\b\u0000\u0010\u0012*\b\u0012\u0004\u0012\u0002H\u00120\u00132\f\u0010\u0014\u001a\b\u0012\u0004\u0012\u0002H\u00120\u00152%\b\u0002\u0010\u0016\u001a\u001f\u0012\u0013\u0012\u00110\u0018¢\u0006\f\b\u0019\u0012\b\b\u001a\u0012\u0004\b\b(\u001b\u0012\u0004\u0012\u00020\u0010\u0018\u00010\u0017H\u0007ø\u0001\u0000¢\u0006\u0002\u0010\u001c\u001a\u0012\u0010\u001d\u001a\u00020\u0007*\b\u0012\u0004\u0012\u00020\u00100\bH\u0000\"\u0016\u0010\u0000\u001a\u00020\u00018\u0000X\u0081\u0004¢\u0006\b\n\u0000\u0012\u0004\b\u0002\u0010\u0003\"\u0016\u0010\u0004\u001a\u00020\u00018\u0002X\u0083\u0004¢\u0006\b\n\u0000\u0012\u0004\b\u0005\u0010\u0003\u0082\u0002\u0004\n\u0002\b\u0019¨\u0006\u001e"}, d2 = {"REUSABLE_CLAIMED", "Lkotlinx/coroutines/internal/Symbol;", "getREUSABLE_CLAIMED$annotations", "()V", "UNDEFINED", "getUNDEFINED$annotations", "executeUnconfined", "", "Lkotlinx/coroutines/internal/DispatchedContinuation;", "contState", "", "mode", "", "doYield", "block", "Lkotlin/Function0;", "", "resumeCancellableWith", "T", "Lkotlin/coroutines/Continuation;", "result", "Lkotlin/Result;", "onCancellation", "Lkotlin/Function1;", "", "Lkotlin/ParameterName;", "name", "cause", "(Lkotlin/coroutines/Continuation;Ljava/lang/Object;Lkotlin/jvm/functions/Function1;)V", "yieldUndispatched", "kotlinx-coroutines-core"}, k = 2, mv = {1, 6, 0}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* renamed from: X.26T, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C26T {

    @NotNull
    public static final AnonymousClass252 A01 = new AnonymousClass252("UNDEFINED");

    @JvmField
    @NotNull
    public static final AnonymousClass252 A00 = new AnonymousClass252("REUSABLE_CLAIMED");

    /* JADX WARN: Finally extract failed */
    @InternalCoroutinesApi
    public static final void A00(@NotNull Object obj, @NotNull InterfaceC03290bb interfaceC03290bb) {
        if (!(interfaceC03290bb instanceof C26R)) {
            interfaceC03290bb.A7K(obj);
            return;
        }
        C26R c26r = (C26R) interfaceC03290bb;
        Object c27a = obj;
        Throwable thA00 = Result.A00(obj);
        if (thA00 != null) {
            c27a = new C27A(thA00, false);
        }
        C26X c26x = c26r.A03;
        InterfaceC03290bb<T> interfaceC03290bb2 = c26r.A02;
        interfaceC03290bb2.getA02();
        if (c26x.A04()) {
            c26r.A00 = c27a;
            ((C26S) c26r).A00 = 1;
            c26x.A03(c26r, interfaceC03290bb2.getA02());
            return;
        }
        AbstractC099326q abstractC099326qA00 = C101627s.A00();
        long j = abstractC099326qA00.A00;
        if (j >= 4294967296L) {
            c26r.A00 = c27a;
            ((C26S) c26r).A00 = 1;
            abstractC099326qA00.A07(c26r);
            return;
        }
        abstractC099326qA00.A00 = j + 4294967296L;
        try {
            InterfaceC098026b interfaceC098026bA11 = C08540qd.A11(interfaceC03290bb2.getA02());
            if (interfaceC098026bA11 == null || interfaceC098026bA11.isActive()) {
                Object obj2 = c26r.A01;
                InterfaceC03320bf a02 = interfaceC03290bb2.getA02();
                Object objA00 = C101327m.A00(obj2, a02);
                C26H c26hA02 = objA00 != C101327m.A01 ? C26G.A02(objA00, interfaceC03290bb2, a02) : null;
                try {
                    interfaceC03290bb2.A7K(obj);
                    if (c26hA02 == null || c26hA02.A0H()) {
                        C101327m.A01(objA00, a02);
                    }
                } catch (Throwable th) {
                    if (c26hA02 == null || c26hA02.A0H()) {
                        C101327m.A01(objA00, a02);
                    }
                    throw th;
                }
            } else {
                CancellationException cancellationExceptionA2f = interfaceC098026bA11.A2f();
                c26r.A07(c27a, cancellationExceptionA2f);
                C03900dT.A01(0, cancellationExceptionA2f);
                c26r.A7K(new C03100b0(cancellationExceptionA2f));
            }
            while (abstractC099326qA00.A09()) {
            }
        } finally {
            try {
            } finally {
            }
        }
    }
}
