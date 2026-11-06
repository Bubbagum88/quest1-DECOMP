package kotlin;

import kotlin.Metadata;
import kotlin.jvm.JvmField;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u00000\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0005\u001a\u001a\u0010\n\u001a\u00020\u000b2\u0006\u0010\f\u001a\u00020\r2\b\u0010\u000e\u001a\u0004\u0018\u00010\u0004H\u0000\u001a\u0010\u0010\u000f\u001a\u00020\u00042\u0006\u0010\f\u001a\u00020\rH\u0000\u001a\u001c\u0010\u0010\u001a\u0004\u0018\u00010\u00042\u0006\u0010\f\u001a\u00020\r2\b\u0010\u0011\u001a\u0004\u0018\u00010\u0004H\u0000\"\u0010\u0010\u0000\u001a\u00020\u00018\u0000X\u0081\u0004¢\u0006\u0002\n\u0000\"$\u0010\u0002\u001a\u0018\u0012\u0006\u0012\u0004\u0018\u00010\u0004\u0012\u0004\u0012\u00020\u0005\u0012\u0006\u0012\u0004\u0018\u00010\u00040\u0003X\u0082\u0004¢\u0006\u0002\n\u0000\",\u0010\u0006\u001a \u0012\n\u0012\b\u0012\u0002\b\u0003\u0018\u00010\u0007\u0012\u0004\u0012\u00020\u0005\u0012\n\u0012\b\u0012\u0002\b\u0003\u0018\u00010\u00070\u0003X\u0082\u0004¢\u0006\u0002\n\u0000\" \u0010\b\u001a\u0014\u0012\u0004\u0012\u00020\t\u0012\u0004\u0012\u00020\u0005\u0012\u0004\u0012\u00020\t0\u0003X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u0012"}, d2 = {"NO_THREAD_ELEMENTS", "Lkotlinx/coroutines/internal/Symbol;", "countAll", "Lkotlin/Function2;", "", "Lkotlin/coroutines/CoroutineContext$Element;", "findOne", "Lkotlinx/coroutines/ThreadContextElement;", "updateState", "Lkotlinx/coroutines/internal/ThreadState;", "restoreThreadContext", "", "context", "Lkotlin/coroutines/CoroutineContext;", "oldState", "threadContextElements", "updateThreadContext", "countOrElement", "kotlinx-coroutines-core"}, k = 2, mv = {1, 6, 0}, xi = 48)
/* renamed from: X.1c6, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1c6 {

    @JvmField
    @NotNull
    public static final C1RP A01 = new C1RP("NO_THREAD_ELEMENTS");

    @NotNull
    public static final C0IB<Object, C0Iw, Object> A00 = new C1dW();

    @NotNull
    public static final C0IB<C1dq<?>, C0Iw, C1dq<?>> A02 = new C1dJ();

    @NotNull
    public static final C0IB<C06181ck, C0Iw, C06181ck> A03 = new C1dK();

    @Nullable
    public static final Object A00(@NotNull Object obj, @Nullable C0a6 c0a6) {
        if (obj == null) {
            obj = c0a6.A2U(0, A00);
            C0Z0.A05(obj);
        }
        if (obj == 0) {
            return A01;
        }
        if (obj instanceof Integer) {
            return c0a6.A2U(new C06181ck(c0a6, ((Number) obj).intValue()), A03);
        }
        throw AnonymousClass000.A0I("updateThreadContext");
    }

    public static final void A01(@NotNull Object obj, @Nullable C0a6 c0a6) {
        if (obj == A01) {
            return;
        }
        if (!(obj instanceof C06181ck)) {
            if (c0a6.A2U(null, A02) == null) {
                throw AnonymousClass000.A0I("null cannot be cast to non-null type kotlinx.coroutines.ThreadContextElement<kotlin.Any?>");
            }
            Thread.currentThread().setName((String) obj);
            return;
        }
        C06181ck c06181ck = (C06181ck) obj;
        C1dq<Object>[] c1dqArr = c06181ck.A02;
        int length = c1dqArr.length - 1;
        if (length < 0) {
            return;
        }
        while (true) {
            int i = length - 1;
            C0Z0.A05(c1dqArr[length]);
            Thread.currentThread().setName((String) c06181ck.A01[length]);
            if (i < 0) {
                return;
            } else {
                length = i;
            }
        }
    }
}
