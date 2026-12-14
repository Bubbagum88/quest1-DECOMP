package kotlin;

import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u00000\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0010\u0002\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\u001a\"\u0010\u0000\u001a\b\u0012\u0004\u0012\u0002H\u00020\u0001\"\u0004\b\u0000\u0010\u00022\f\u0010\u0003\u001a\b\u0012\u0004\u0012\u0002H\u00020\u0004H\u0000\u001a3\u0010\u0005\u001a\u0002H\u0002\"\u0004\b\u0000\u0010\u00022\u001a\b\u0004\u0010\u0006\u001a\u0014\u0012\n\u0012\b\u0012\u0004\u0012\u0002H\u00020\b\u0012\u0004\u0012\u00020\t0\u0007H\u0086Hø\u0001\u0000¢\u0006\u0002\u0010\n\u001a3\u0010\u000b\u001a\u0002H\u0002\"\u0004\b\u0000\u0010\u00022\u001a\b\u0004\u0010\u0006\u001a\u0014\u0012\n\u0012\b\u0012\u0004\u0012\u0002H\u00020\b\u0012\u0004\u0012\u00020\t0\u0007H\u0080Hø\u0001\u0000¢\u0006\u0002\u0010\n\u001a\u0018\u0010\f\u001a\u00020\t*\u0006\u0012\u0002\b\u00030\b2\u0006\u0010\r\u001a\u00020\u000eH\u0007\u001a\u0018\u0010\u000f\u001a\u00020\t*\u0006\u0012\u0002\b\u00030\b2\u0006\u0010\u0010\u001a\u00020\u0011H\u0000\u0082\u0002\u0004\n\u0002\b\u0019¨\u0006\u0012"}, d2 = {"getOrCreateCancellableContinuation", "Lkotlinx/coroutines/CancellableContinuationImpl;", "T", "delegate", "Lkotlin/coroutines/Continuation;", "suspendCancellableCoroutine", "block", "Lkotlin/Function1;", "Lkotlinx/coroutines/CancellableContinuation;", "", "(Lkotlin/jvm/functions/Function1;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;", "suspendCancellableCoroutineReusable", "disposeOnCancellation", "handle", "Lkotlinx/coroutines/DisposableHandle;", "removeOnCancellation", "node", "Lkotlinx/coroutines/internal/LockFreeLinkedListNode;", "kotlinx-coroutines-core"}, k = 2, mv = {1, 6, 0}, xi = 48)
/* renamed from: X.309, reason: invalid class name */
/* loaded from: classes2.dex */
public final class AnonymousClass309 {
    @NotNull
    public static final <T> AnonymousClass300<T> A00(@NotNull InterfaceC14442xk<? super T> interfaceC14442xk) {
        int i;
        if (interfaceC14442xk instanceof C15652zy) {
            C15652zy c15652zy = (C15652zy) interfaceC14442xk;
            while (true) {
                Object obj = c15652zy._reusableCancellableContinuation;
                if (obj == null) {
                    c15652zy._reusableCancellableContinuation = C15662zz.A00;
                    break;
                }
                if (obj instanceof AnonymousClass300) {
                    if (C15652zy.A04.compareAndSet(c15652zy, obj, C15662zz.A00)) {
                        AnonymousClass300<T> anonymousClass300 = (AnonymousClass300) obj;
                        if (anonymousClass300 != null) {
                            Object obj2 = anonymousClass300._state;
                            if (!(obj2 instanceof AnonymousClass302) || ((AnonymousClass302) obj2).A00 == null) {
                                anonymousClass300._decision = 0;
                                anonymousClass300._state = C32F.A00;
                                return anonymousClass300;
                            }
                            anonymousClass300.A0C();
                        }
                    }
                } else if (obj != C15662zz.A00 && !(obj instanceof Throwable)) {
                    throw C1Gc.A0l(AnonymousClass001.A0V(obj, "Inconsistent state ", AnonymousClass001.A0g()));
                }
            }
            i = 2;
        } else {
            i = 1;
        }
        return new AnonymousClass300<>(i, interfaceC14442xk);
    }
}
