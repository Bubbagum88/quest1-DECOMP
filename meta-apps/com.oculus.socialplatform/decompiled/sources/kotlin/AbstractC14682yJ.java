package kotlin;

import kotlin.Metadata;
import kotlin.SinceKotlin;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@SinceKotlin(version = "1.3")
@Metadata(d1 = {"\u0000$\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0006\n\u0002\u0010\u0002\n\u0000\b!\u0018\u00002\u00020\u0001B\u0019\b\u0016\u0012\u0010\u0010\u0002\u001a\f\u0012\u0006\u0012\u0004\u0018\u00010\u0004\u0018\u00010\u0003¢\u0006\u0002\u0010\u0005B!\u0012\u0010\u0010\u0002\u001a\f\u0012\u0006\u0012\u0004\u0018\u00010\u0004\u0018\u00010\u0003\u0012\b\u0010\u0006\u001a\u0004\u0018\u00010\u0007¢\u0006\u0002\u0010\bJ\u000e\u0010\f\u001a\n\u0012\u0006\u0012\u0004\u0018\u00010\u00040\u0003J\b\u0010\r\u001a\u00020\u000eH\u0014R\u0010\u0010\u0006\u001a\u0004\u0018\u00010\u0007X\u0082\u0004¢\u0006\u0002\n\u0000R\u0014\u0010\t\u001a\u00020\u00078VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\n\u0010\u000bR\u0018\u0010\f\u001a\f\u0012\u0006\u0012\u0004\u0018\u00010\u0004\u0018\u00010\u0003X\u0082\u000e¢\u0006\u0002\n\u0000¨\u0006\u000f"}, d2 = {"Lkotlin/coroutines/jvm/internal/ContinuationImpl;", "Lkotlin/coroutines/jvm/internal/BaseContinuationImpl;", "completion", "Lkotlin/coroutines/Continuation;", "", "(Lkotlin/coroutines/Continuation;)V", "_context", "Lkotlin/coroutines/CoroutineContext;", "(Lkotlin/coroutines/Continuation;Lkotlin/coroutines/CoroutineContext;)V", "context", "getContext", "()Lkotlin/coroutines/CoroutineContext;", "intercepted", "releaseIntercepted", "", "kotlin-stdlib"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* renamed from: X.2yJ, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC14682yJ extends AbstractC14572y1 {

    @Nullable
    public final InterfaceC14752yT _context;

    @Nullable
    public transient InterfaceC14442xk<Object> intercepted;

    @Override // kotlin.InterfaceC14442xk
    @NotNull
    /* renamed from: getContext */
    public InterfaceC14752yT getA02() {
        InterfaceC14752yT interfaceC14752yT = this._context;
        C2PO.A0J(interfaceC14752yT);
        return interfaceC14752yT;
    }

    @NotNull
    public final InterfaceC14442xk<Object> intercepted() {
        InterfaceC14442xk<Object> interfaceC14442xk = this.intercepted;
        if (interfaceC14442xk == null) {
            InterfaceC14832yb interfaceC14832yb = (InterfaceC14832yb) getA02().A2q(InterfaceC14832yb.A00);
            interfaceC14442xk = interfaceC14832yb != null ? new C15652zy<>(this, (AbstractC15032yw) interfaceC14832yb) : this;
            this.intercepted = interfaceC14442xk;
        }
        return interfaceC14442xk;
    }

    @Override // kotlin.AbstractC14572y1
    public void releaseIntercepted() {
        AnonymousClass300 anonymousClass300;
        InterfaceC14442xk<Object> interfaceC14442xk = this.intercepted;
        if (interfaceC14442xk != null && interfaceC14442xk != this) {
            C2PO.A0J(getA02().A2q(InterfaceC14832yb.A00));
            C15652zy c15652zy = (C15652zy) interfaceC14442xk;
            while (c15652zy._reusableCancellableContinuation == C15662zz.A00) {
            }
            Object obj = c15652zy._reusableCancellableContinuation;
            if ((obj instanceof AnonymousClass300) && (anonymousClass300 = (AnonymousClass300) obj) != null) {
                anonymousClass300.A0C();
            }
        }
        this.intercepted = new InterfaceC14442xk<Object>() { // from class: X.2xl
            @NotNull
            public final String toString() {
                return "This continuation is already complete";
            }

            @Override // kotlin.InterfaceC14442xk
            @NotNull
            /* renamed from: getContext */
            public final InterfaceC14752yT getA02() {
                throw C1Gc.A0l("This continuation is already complete");
            }

            @Override // kotlin.InterfaceC14442xk
            public final void resumeWith(@NotNull Object result) {
                throw C1Gc.A0l("This continuation is already complete");
            }
        };
    }

    public AbstractC14682yJ(@Nullable InterfaceC14442xk<Object> interfaceC14442xk, @Nullable InterfaceC14752yT interfaceC14752yT) {
        super(interfaceC14442xk);
        this._context = interfaceC14752yT;
    }

    /* JADX WARN: Illegal instructions before constructor call */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public AbstractC14682yJ(@org.jetbrains.annotations.Nullable kotlin.InterfaceC14442xk<java.lang.Object> r2) {
        /*
            r1 = this;
            if (r2 == 0) goto La
            X.2yT r0 = r2.getA02()
        L6:
            r1.<init>(r2, r0)
            return
        La:
            r0 = 0
            goto L6
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.AbstractC14682yJ.<init>(X.2xk):void");
    }
}
