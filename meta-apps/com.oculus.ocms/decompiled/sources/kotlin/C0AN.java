package kotlin;

import kotlin.Metadata;
import kotlin.SinceKotlin;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@SinceKotlin(version = "1.3")
@Metadata(d1 = {"\u0000$\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0006\n\u0002\u0010\u0002\n\u0000\b!\u0018\u00002\u00020\u0001B\u0019\b\u0016\u0012\u0010\u0010\u0002\u001a\f\u0012\u0006\u0012\u0004\u0018\u00010\u0004\u0018\u00010\u0003¢\u0006\u0002\u0010\u0005B!\u0012\u0010\u0010\u0002\u001a\f\u0012\u0006\u0012\u0004\u0018\u00010\u0004\u0018\u00010\u0003\u0012\b\u0010\u0006\u001a\u0004\u0018\u00010\u0007¢\u0006\u0002\u0010\bJ\u000e\u0010\f\u001a\n\u0012\u0006\u0012\u0004\u0018\u00010\u00040\u0003J\b\u0010\r\u001a\u00020\u000eH\u0014R\u0010\u0010\u0006\u001a\u0004\u0018\u00010\u0007X\u0082\u0004¢\u0006\u0002\n\u0000R\u0014\u0010\t\u001a\u00020\u00078VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\n\u0010\u000bR\u0018\u0010\f\u001a\f\u0012\u0006\u0012\u0004\u0018\u00010\u0004\u0018\u00010\u0003X\u0082\u000e¢\u0006\u0002\n\u0000¨\u0006\u000f"}, d2 = {"Lkotlin/coroutines/jvm/internal/ContinuationImpl;", "Lkotlin/coroutines/jvm/internal/BaseContinuationImpl;", "completion", "Lkotlin/coroutines/Continuation;", "", "(Lkotlin/coroutines/Continuation;)V", "_context", "Lkotlin/coroutines/CoroutineContext;", "(Lkotlin/coroutines/Continuation;Lkotlin/coroutines/CoroutineContext;)V", "context", "getContext", "()Lkotlin/coroutines/CoroutineContext;", "intercepted", "releaseIntercepted", "", "kotlin-stdlib"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* renamed from: X.0AN, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0AN extends AbstractC01330Ij {

    @Nullable
    public final C0a6 _context;

    @Nullable
    public transient InterfaceC03180aC<Object> intercepted;

    public C0AN(@Nullable InterfaceC03180aC<Object> interfaceC03180aC) {
        this(interfaceC03180aC, interfaceC03180aC != null ? interfaceC03180aC.getA02() : null);
    }

    @Override // kotlin.AbstractC01330Ij
    public final void A02() {
        InterfaceC03180aC<?> interfaceC03180aC = this.intercepted;
        if (interfaceC03180aC != null && interfaceC03180aC != this) {
            C0a6 c0a6 = this._context;
            C0Z0.A05(c0a6);
            C0Iw c0IwA2X = c0a6.A2X(C0AO.A00);
            C0Z0.A05(c0IwA2X);
            ((C0AO) c0IwA2X).A5e(interfaceC03180aC);
        }
        this.intercepted = new InterfaceC03180aC<Object>() { // from class: X.0Ii
            @NotNull
            public final String toString() {
                return "This continuation is already complete";
            }

            @Override // kotlin.InterfaceC03180aC
            @NotNull
            /* renamed from: A2m */
            public final C0a6 getA02() {
                throw AnonymousClass000.A0H("This continuation is already complete".toString());
            }

            @Override // kotlin.InterfaceC03180aC
            public final void A5u(@NotNull Object obj) {
                throw AnonymousClass000.A0H("This continuation is already complete".toString());
            }
        };
    }

    @Override // kotlin.InterfaceC03180aC
    @NotNull
    /* renamed from: A2m */
    public final C0a6 getA02() {
        C0a6 c0a6 = this._context;
        C0Z0.A05(c0a6);
        return c0a6;
    }

    public C0AN(@Nullable InterfaceC03180aC<Object> interfaceC03180aC, @Nullable C0a6 c0a6) {
        super(interfaceC03180aC);
        this._context = c0a6;
    }
}
