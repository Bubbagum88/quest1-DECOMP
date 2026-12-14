package kotlin;

import kotlin.Metadata;
import kotlinx.coroutines.ExperimentalCoroutinesApi;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000>\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0006\n\u0002\u0010\u000b\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0007\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0003\u001a \u0010\u0006\u001a\u00020\u00032\u0006\u0010\u0007\u001a\u00020\u00032\u0006\u0010\b\u001a\u00020\u00032\u0006\u0010\t\u001a\u00020\nH\u0002\u001a8\u0010\u000b\u001a\u0002H\f\"\u0004\b\u0000\u0010\f2\n\u0010\r\u001a\u0006\u0012\u0002\b\u00030\u000e2\b\u0010\u000f\u001a\u0004\u0018\u00010\u00102\f\u0010\u0011\u001a\b\u0012\u0004\u0012\u0002H\f0\u0012H\u0080\b¢\u0006\u0002\u0010\u0013\u001a4\u0010\u0014\u001a\u0002H\f\"\u0004\b\u0000\u0010\f2\u0006\u0010\u0015\u001a\u00020\u00032\b\u0010\u000f\u001a\u0004\u0018\u00010\u00102\f\u0010\u0011\u001a\b\u0012\u0004\u0012\u0002H\f0\u0012H\u0080\b¢\u0006\u0002\u0010\u0016\u001a\f\u0010\u0017\u001a\u00020\n*\u00020\u0003H\u0002\u001a\u0014\u0010\u0018\u001a\u00020\u0003*\u00020\u00032\u0006\u0010\u0019\u001a\u00020\u0003H\u0007\u001a\u0014\u0010\u0018\u001a\u00020\u0003*\u00020\u001a2\u0006\u0010\u0015\u001a\u00020\u0003H\u0007\u001a\u0013\u0010\u001b\u001a\b\u0012\u0002\b\u0003\u0018\u00010\u001c*\u00020\u001dH\u0080\u0010\u001a(\u0010\u001e\u001a\b\u0012\u0002\b\u0003\u0018\u00010\u001c*\u0006\u0012\u0002\b\u00030\u000e2\u0006\u0010\u0015\u001a\u00020\u00032\b\u0010\u001f\u001a\u0004\u0018\u00010\u0010H\u0000\"\u000e\u0010\u0000\u001a\u00020\u0001X\u0082T¢\u0006\u0002\n\u0000\"\u001a\u0010\u0002\u001a\u0004\u0018\u00010\u0001*\u00020\u00038@X\u0080\u0004¢\u0006\u0006\u001a\u0004\b\u0004\u0010\u0005¨\u0006 "}, d2 = {"DEBUG_THREAD_NAME_SEPARATOR", "", "coroutineName", "Lkotlin/coroutines/CoroutineContext;", "getCoroutineName", "(Lkotlin/coroutines/CoroutineContext;)Ljava/lang/String;", "foldCopies", "originalContext", "appendContext", "isNewCoroutine", "", "withContinuationContext", "T", "continuation", "Lkotlin/coroutines/Continuation;", "countOrElement", "", "block", "Lkotlin/Function0;", "(Lkotlin/coroutines/Continuation;Ljava/lang/Object;Lkotlin/jvm/functions/Function0;)Ljava/lang/Object;", "withCoroutineContext", "context", "(Lkotlin/coroutines/CoroutineContext;Ljava/lang/Object;Lkotlin/jvm/functions/Function0;)Ljava/lang/Object;", "hasCopyableElements", "newCoroutineContext", "addedContext", "Lkotlinx/coroutines/CoroutineScope;", "undispatchedCompletion", "Lkotlinx/coroutines/UndispatchedCoroutine;", "Lkotlin/coroutines/jvm/internal/CoroutineStackFrame;", "updateUndispatchedCompletion", "oldValue", "kotlinx-coroutines-core"}, k = 2, mv = {1, 6, 0}, xi = 48)
/* renamed from: X.304, reason: invalid class name */
/* loaded from: classes2.dex */
public final class AnonymousClass304 {
    /* JADX WARN: Incorrect types in method signature: (LX/2xk<*>;LX/2yT;Ljava/lang/Object;)LX/303<*>; */
    @Nullable
    public static final AnonymousClass303 A02(@NotNull Object obj, @NotNull InterfaceC14442xk interfaceC14442xk, @Nullable InterfaceC14752yT interfaceC14752yT) {
        AnonymousClass303 anonymousClass303 = null;
        if ((interfaceC14442xk instanceof InterfaceC14602y4) && interfaceC14752yT.A2q(C14802yY.A00) != null) {
            InterfaceC14602y4 interfaceC14602y4 = (InterfaceC14602y4) interfaceC14442xk;
            while (true) {
                if ((interfaceC14602y4 instanceof AnonymousClass306) || (interfaceC14602y4 = interfaceC14602y4.getCallerFrame()) == null) {
                    break;
                }
                if (interfaceC14602y4 instanceof AnonymousClass303) {
                    AnonymousClass303 anonymousClass3032 = (AnonymousClass303) interfaceC14602y4;
                    anonymousClass303 = anonymousClass3032;
                    if (anonymousClass3032 != null) {
                        anonymousClass3032.A00.set(new Pair<>(interfaceC14752yT, obj));
                    }
                }
            }
        }
        return anonymousClass303;
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r0v6, types: [T, java.lang.Object] */
    public static final InterfaceC14752yT A00(InterfaceC14752yT interfaceC14752yT, InterfaceC14752yT interfaceC14752yT2, boolean z) {
        Boolean A0h = C1Gc.A0h();
        boolean A1Y = AnonymousClass001.A1Y(interfaceC14752yT.A2h(A0h, new AnonymousClass310()));
        boolean A1Y2 = AnonymousClass001.A1Y(interfaceC14752yT2.A2h(A0h, new AnonymousClass310()));
        InterfaceC14752yT interfaceC14752yT3 = interfaceC14752yT;
        InterfaceC14752yT interfaceC14752yT4 = interfaceC14752yT2;
        if (A1Y || A1Y2) {
            C2cK c2cK = new C2cK();
            c2cK.element = interfaceC14752yT2;
            C14742yS c14742yS = C14742yS.A00;
            InterfaceC14752yT interfaceC14752yT5 = (InterfaceC14752yT) interfaceC14752yT.A2h(c14742yS, new C157930n(c2cK, z));
            if (A1Y2) {
                c2cK.element = ((InterfaceC14752yT) c2cK.element).A2h(c14742yS, new AnonymousClass311());
            }
            interfaceC14752yT3 = interfaceC14752yT5;
            interfaceC14752yT4 = (InterfaceC14752yT) c2cK.element;
        }
        return interfaceC14752yT3.A7L(interfaceC14752yT4);
    }

    @ExperimentalCoroutinesApi
    @NotNull
    public static final InterfaceC14752yT A01(@NotNull InterfaceC14752yT interfaceC14752yT, @NotNull C32B c32b) {
        InterfaceC14752yT A00 = A00(c32b.getA00(), interfaceC14752yT, true);
        AbstractC15032yw abstractC15032yw = C15112z4.A00;
        return (A00 == abstractC15032yw || A00.A2q(InterfaceC14832yb.A00) != null) ? A00 : A00.A7L(abstractC15032yw);
    }
}
