package kotlin;

import kotlin.Metadata;
import kotlin.jvm.JvmField;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000B\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\b\n\u0002\b\u0002\n\u0002\u0010\u0002\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\b\u0012\u0018\u0000*\u0006\b\u0001\u0010\u0001 \u00002\b\u0012\u0004\u0012\u0002H\u00010\u0002B\u001d\u0012\u000e\u0010\u0003\u001a\n\u0012\u0006\u0012\u0004\u0018\u00010\u00050\u0004\u0012\u0006\u0010\u0006\u001a\u00020\u0007¢\u0006\u0002\u0010\bJ\u0015\u0010\t\u001a\u00020\n2\u0006\u0010\u000b\u001a\u00028\u0001H\u0016¢\u0006\u0002\u0010\fJ\u0014\u0010\r\u001a\u00020\n2\n\u0010\u000e\u001a\u0006\u0012\u0002\b\u00030\u000fH\u0016J\u0015\u0010\u0010\u001a\u0004\u0018\u00010\u00052\u0006\u0010\u000b\u001a\u00028\u0001¢\u0006\u0002\u0010\u0011J\b\u0010\u0012\u001a\u00020\u0013H\u0016J!\u0010\u0014\u001a\u0004\u0018\u00010\u00152\u0006\u0010\u000b\u001a\u00028\u00012\b\u0010\u0016\u001a\u0004\u0018\u00010\u0017H\u0016¢\u0006\u0002\u0010\u0018R\u0018\u0010\u0003\u001a\n\u0012\u0006\u0012\u0004\u0018\u00010\u00050\u00048\u0006X\u0087\u0004¢\u0006\u0002\n\u0000R\u0010\u0010\u0006\u001a\u00020\u00078\u0006X\u0087\u0004¢\u0006\u0002\n\u0000¨\u0006\u0019"}, d2 = {"Lkotlinx/coroutines/channels/AbstractChannel$ReceiveElement;", "E", "Lkotlinx/coroutines/channels/Receive;", "cont", "Lkotlinx/coroutines/CancellableContinuation;", "", "receiveMode", "", "(Lkotlinx/coroutines/CancellableContinuation;I)V", "completeResumeReceive", "", "value", "(Ljava/lang/Object;)V", "resumeReceiveClosed", "closed", "Lkotlinx/coroutines/channels/Closed;", "resumeValue", "(Ljava/lang/Object;)Ljava/lang/Object;", "toString", "", "tryResumeReceive", "Lkotlinx/coroutines/internal/Symbol;", "otherOp", "Lkotlinx/coroutines/internal/LockFreeLinkedListNode$PrepareOp;", "(Ljava/lang/Object;Lkotlinx/coroutines/internal/LockFreeLinkedListNode$PrepareOp;)Lkotlinx/coroutines/internal/Symbol;", "kotlinx-coroutines-core"}, k = 1, mv = {1, 6, 0}, xi = 48)
/* renamed from: X.31N, reason: invalid class name */
/* loaded from: classes2.dex */
public class C31N<E> extends AbstractC159931h<E> {

    @JvmField
    public final int A00 = 1;

    @JvmField
    @NotNull
    public final AnonymousClass305<Object> A01;

    public C31N(@NotNull AnonymousClass305 anonymousClass305) {
        this.A01 = anonymousClass305;
    }

    @Override // kotlin.InterfaceC160531n
    public final void A1y(E e) {
        AnonymousClass300 anonymousClass300 = (AnonymousClass300) this.A01;
        AnonymousClass300.A07(anonymousClass300, ((AnonymousClass301) anonymousClass300).A00);
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r0v8, types: [X.2yp] */
    @Override // kotlin.InterfaceC160531n
    @Nullable
    public final C15352zT A9e(E e, @Nullable C31C c31c) {
        Object obj;
        AnonymousClass305<Object> anonymousClass305 = this.A01;
        if (this.A00 == 1) {
            e = new C14962yp(e);
        }
        if (c31c != null) {
            throw AnonymousClass001.A0O("desc");
        }
        AnonymousClass300 anonymousClass300 = (AnonymousClass300) anonymousClass305;
        do {
            obj = anonymousClass300._state;
            if (!(obj instanceof C10Z)) {
                return null;
            }
        } while (!AnonymousClass300.A04.compareAndSet(anonymousClass300, obj, AnonymousClass300.A00(e, (C10Z) obj, ((AnonymousClass301) anonymousClass300).A00)));
        AnonymousClass300.A06(anonymousClass300);
        return C15432zc.A00;
    }

    @Override // kotlin.C157030d
    @NotNull
    public final String toString() {
        StringBuilder A0j = AnonymousClass001.A0j("ReceiveElement@");
        A0j.append(C1Gd.A0r(this));
        A0j.append("[receiveMode=");
        A0j.append(this.A00);
        return C1Gc.A0y(A0j);
    }
}
