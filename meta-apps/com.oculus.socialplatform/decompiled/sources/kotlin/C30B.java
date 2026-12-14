package kotlin;

import kotlin.Metadata;
import kotlin.jvm.JvmField;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u00000\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0005\u001a\u001a\u0010\n\u001a\u00020\u000b2\u0006\u0010\f\u001a\u00020\r2\b\u0010\u000e\u001a\u0004\u0018\u00010\u0004H\u0000\u001a\u0010\u0010\u000f\u001a\u00020\u00042\u0006\u0010\f\u001a\u00020\rH\u0000\u001a\u001c\u0010\u0010\u001a\u0004\u0018\u00010\u00042\u0006\u0010\f\u001a\u00020\r2\b\u0010\u0011\u001a\u0004\u0018\u00010\u0004H\u0000\"\u0010\u0010\u0000\u001a\u00020\u00018\u0000X\u0081\u0004¢\u0006\u0002\n\u0000\"$\u0010\u0002\u001a\u0018\u0012\u0006\u0012\u0004\u0018\u00010\u0004\u0012\u0004\u0012\u00020\u0005\u0012\u0006\u0012\u0004\u0018\u00010\u00040\u0003X\u0082\u0004¢\u0006\u0002\n\u0000\",\u0010\u0006\u001a \u0012\n\u0012\b\u0012\u0002\b\u0003\u0018\u00010\u0007\u0012\u0004\u0012\u00020\u0005\u0012\n\u0012\b\u0012\u0002\b\u0003\u0018\u00010\u00070\u0003X\u0082\u0004¢\u0006\u0002\n\u0000\" \u0010\b\u001a\u0014\u0012\u0004\u0012\u00020\t\u0012\u0004\u0012\u00020\u0005\u0012\u0004\u0012\u00020\t0\u0003X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u0012"}, d2 = {"NO_THREAD_ELEMENTS", "Lkotlinx/coroutines/internal/Symbol;", "countAll", "Lkotlin/Function2;", "", "Lkotlin/coroutines/CoroutineContext$Element;", "findOne", "Lkotlinx/coroutines/ThreadContextElement;", "updateState", "Lkotlinx/coroutines/internal/ThreadState;", "restoreThreadContext", "", "context", "Lkotlin/coroutines/CoroutineContext;", "oldState", "threadContextElements", "updateThreadContext", "countOrElement", "kotlinx-coroutines-core"}, k = 2, mv = {1, 6, 0}, xi = 48)
/* renamed from: X.30B, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C30B {

    @JvmField
    @NotNull
    public static final C15352zT A01 = new C15352zT("NO_THREAD_ELEMENTS");

    @NotNull
    public static final C34i<Object, InterfaceC14782yW, Object> A00 = new C31D();

    @NotNull
    public static final C34i<InterfaceC161331w<?>, InterfaceC14782yW, InterfaceC161331w<?>> A02 = new AnonymousClass316();

    @NotNull
    public static final C34i<C2Rx, InterfaceC14782yW, C2Rx> A03 = new AnonymousClass317();

    @Nullable
    public static final Object A00(@NotNull Object obj, @Nullable InterfaceC14752yT interfaceC14752yT) {
        if (obj == null) {
            obj = C2PO.A04(interfaceC14752yT);
        }
        if (obj == C1Ge.A0Y()) {
            return A01;
        }
        if (obj instanceof Integer) {
            return interfaceC14752yT.A2h(new C2Rx(interfaceC14752yT, C1Gf.A03(obj)), A03);
        }
        throw AnonymousClass001.A0O("updateThreadContext");
    }

    public static final void A01(@NotNull Object obj, @Nullable InterfaceC14752yT interfaceC14752yT) {
        if (obj == A01) {
            return;
        }
        if (!(obj instanceof C2Rx)) {
            if (interfaceC14752yT.A2h(null, A02) == null) {
                throw AnonymousClass001.A0O("null cannot be cast to non-null type kotlinx.coroutines.ThreadContextElement<kotlin.Any?>");
            }
            Thread.currentThread().setName((String) obj);
            return;
        }
        C2Rx c2Rx = (C2Rx) obj;
        InterfaceC161331w<Object>[] interfaceC161331wArr = c2Rx.A02;
        int length = interfaceC161331wArr.length - 1;
        if (length < 0) {
            return;
        }
        while (true) {
            int i = length - 1;
            C2PO.A0J(interfaceC161331wArr[length]);
            Thread.currentThread().setName((String) c2Rx.A01[length]);
            if (i < 0) {
                return;
            } else {
                length = i;
            }
        }
    }
}
