package kotlin;

import com.facebook.quicklog.QPLConfigConstants;
import kotlin.Metadata;
import kotlin.SinceKotlin;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@SinceKotlin(version = "1.3")
@Metadata(d1 = {"\u0000$\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0006\n\u0002\u0010\u0002\n\u0000\b!\u0018\u00002\u00020\u0001B\u0019\b\u0016\u0012\u0010\u0010\u0002\u001a\f\u0012\u0006\u0012\u0004\u0018\u00010\u0004\u0018\u00010\u0003¢\u0006\u0002\u0010\u0005B!\u0012\u0010\u0010\u0002\u001a\f\u0012\u0006\u0012\u0004\u0018\u00010\u0004\u0018\u00010\u0003\u0012\b\u0010\u0006\u001a\u0004\u0018\u00010\u0007¢\u0006\u0002\u0010\bJ\u000e\u0010\f\u001a\n\u0012\u0006\u0012\u0004\u0018\u00010\u00040\u0003J\b\u0010\r\u001a\u00020\u000eH\u0014R\u0010\u0010\u0006\u001a\u0004\u0018\u00010\u0007X\u0082\u0004¢\u0006\u0002\n\u0000R\u0014\u0010\t\u001a\u00020\u00078VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\n\u0010\u000bR\u0018\u0010\f\u001a\f\u0012\u0006\u0012\u0004\u0018\u00010\u0004\u0018\u00010\u0003X\u0082\u000e¢\u0006\u0002\n\u0000¨\u0006\u000f"}, d2 = {"Lkotlin/coroutines/jvm/internal/ContinuationImpl;", "Lkotlin/coroutines/jvm/internal/BaseContinuationImpl;", "completion", "Lkotlin/coroutines/Continuation;", "", "(Lkotlin/coroutines/Continuation;)V", "_context", "Lkotlin/coroutines/CoroutineContext;", "(Lkotlin/coroutines/Continuation;Lkotlin/coroutines/CoroutineContext;)V", "context", "getContext", "()Lkotlin/coroutines/CoroutineContext;", "intercepted", "releaseIntercepted", "", "kotlin-stdlib"}, k = 1, mv = {1, QPLConfigConstants.DEFAULT_LEVEL, 1}, xi = 48)
/* renamed from: X.4u, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC00434u extends C7N {

    @Nullable
    public transient ET<Object> A00;

    @Nullable
    public final EN _context;

    @Override // kotlin.C7N
    public final void A02() {
        ET<?> et = this.A00;
        if (et != null && et != this) {
            EN en = this._context;
            DA.A03(en);
            C7P A0q = en.A0q(C4v.A00);
            DA.A03(A0q);
            ((C4v) A0q).A1b(et);
        }
        this.A00 = new ET<Object>() { // from class: X.7K
            @NotNull
            public final String toString() {
                return "This continuation is already complete";
            }

            @Override // kotlin.ET
            @NotNull
            public final EN A0u() {
                throw AnonymousClass00.A05("This continuation is already complete");
            }

            @Override // kotlin.ET
            public final void A1c(@NotNull Object obj) {
                throw AnonymousClass00.A05("This continuation is already complete");
            }
        };
    }

    @Override // kotlin.ET
    @NotNull
    public final EN A0u() {
        EN en = this._context;
        DA.A03(en);
        return en;
    }

    public AbstractC00434u(@Nullable ET<Object> et, @Nullable EN en) {
        super(et);
        this._context = en;
    }

    /* JADX WARN: Illegal instructions before constructor call */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public AbstractC00434u(@org.jetbrains.annotations.Nullable kotlin.ET<java.lang.Object> r2) {
        /*
            r1 = this;
            if (r2 == 0) goto La
            X.EN r0 = r2.A0u()
        L6:
            r1.<init>(r2, r0)
            return
        La:
            r0 = 0
            goto L6
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.AbstractC00434u.<init>(X.ET):void");
    }
}
