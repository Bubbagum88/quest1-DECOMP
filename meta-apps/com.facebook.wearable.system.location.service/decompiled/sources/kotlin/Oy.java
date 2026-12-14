package kotlin;

import android.os.Looper;
import com.facebook.quicklog.QPLConfigConstants;
import java.util.concurrent.CancellationException;
import kotlin.Metadata;
import kotlinx.coroutines.ExperimentalCoroutinesApi;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000H\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0010\b\n\u0002\b\u0004\n\u0002\u0010\u000e\n\u0002\b\u0002\b&\u0018\u0000 \u001a2\u00020\u00012\u00020\u0002:\u0001\u001aB\u0005¢\u0006\u0002\u0010\u0003J\u001c\u0010\u0004\u001a\u00020\u00052\u0006\u0010\u0006\u001a\u00020\u00072\n\u0010\b\u001a\u00060\tj\u0002`\nH&J\u001c\u0010\u000b\u001a\u00020\u00052\u0006\u0010\u0006\u001a\u00020\u00072\n\u0010\b\u001a\u00060\tj\u0002`\nH\u0017J \u0010\f\u001a\b\u0012\u0004\u0012\u0002H\u000e0\r\"\u0004\b\u0000\u0010\u000e2\f\u0010\u000f\u001a\b\u0012\u0004\u0012\u0002H\u000e0\rJ\u0010\u0010\u0010\u001a\u00020\u00112\u0006\u0010\u0006\u001a\u00020\u0007H\u0016J\u0010\u0010\u0012\u001a\u00020\u00002\u0006\u0010\u0013\u001a\u00020\u0014H\u0017J\u0011\u0010\u0015\u001a\u00020\u00002\u0006\u0010\u0016\u001a\u00020\u0000H\u0087\u0002J\u0012\u0010\u0017\u001a\u00020\u00052\n\u0010\u000f\u001a\u0006\u0012\u0002\b\u00030\rJ\b\u0010\u0018\u001a\u00020\u0019H\u0016¨\u0006\u001b"}, d2 = {"Lkotlinx/coroutines/CoroutineDispatcher;", "Lkotlin/coroutines/AbstractCoroutineContextElement;", "Lkotlin/coroutines/ContinuationInterceptor;", "()V", "dispatch", "", "context", "Lkotlin/coroutines/CoroutineContext;", "block", "Ljava/lang/Runnable;", "Lkotlinx/coroutines/Runnable;", "dispatchYield", "interceptContinuation", "Lkotlin/coroutines/Continuation;", "T", "continuation", "isDispatchNeeded", "", "limitedParallelism", "parallelism", "", "plus", "other", "releaseInterceptedContinuation", "toString", "", "Key", "kotlinx-coroutines-core"}, k = 1, mv = {1, 6, QPLConfigConstants.DUMMY_INSTANCE_KEY}, xi = 48)
/* loaded from: classes2.dex */
public abstract class Oy extends AbstractC00444w implements C4v {

    @NotNull
    public static final Oz A00 = new Oz();

    @Override // kotlin.AbstractC00444w, kotlin.C7P, kotlin.EN
    @Nullable
    public final <E extends C7P> E A0q(@NotNull EO<E> eo) {
        E e;
        DA.A01(1, eo);
        if (eo instanceof C7S) {
            C7S c7s = (C7S) eo;
            EO<?> A13 = A13();
            DA.A01(0, A13);
            if ((A13 == c7s || c7s.A00 == A13) && (e = (E) c7s.A01.A1E(this)) != null) {
                return e;
            }
        } else if (C4v.A00 == eo) {
            return this;
        }
        return null;
    }

    /* JADX WARN: Code restructure failed: missing block: B:11:0x001e, code lost:
    
        if (r0 != null) goto L10;
     */
    /* JADX WARN: Code restructure failed: missing block: B:12:0x0020, code lost:
    
        r2 = kotlin.C7O.A00;
     */
    /* JADX WARN: Code restructure failed: missing block: B:14:0x0027, code lost:
    
        if (kotlin.C4v.A00 == r3) goto L10;
     */
    /* JADX WARN: Code restructure failed: missing block: B:6:0x0016, code lost:
    
        if (r3.A00 == r1) goto L8;
     */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r2v2 */
    /* JADX WARN: Type inference failed for: r2v4 */
    /* JADX WARN: Type inference failed for: r2v5 */
    /* JADX WARN: Type inference failed for: r2v6 */
    /* JADX WARN: Type inference failed for: r2v7 */
    @Override // kotlin.AbstractC00444w, kotlin.EN
    @org.jetbrains.annotations.NotNull
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final kotlin.EN A1S(@org.jetbrains.annotations.NotNull kotlin.EO<?> r3) {
        /*
            r2 = this;
            r0 = 1
            kotlin.DA.A01(r0, r3)
            boolean r0 = r3 instanceof kotlin.C7S
            if (r0 == 0) goto L25
            X.7S r3 = (kotlin.C7S) r3
            X.EO r1 = r2.A13()
            r0 = 0
            kotlin.DA.A01(r0, r1)
            if (r1 == r3) goto L18
            X.EO<?> r0 = r3.A00
            if (r0 != r1) goto L22
        L18:
            X.77<X.7P, E extends B> r0 = r3.A01
            java.lang.Object r0 = r0.A1E(r2)
            if (r0 == 0) goto L22
        L20:
            X.7O r2 = kotlin.C7O.A00
        L22:
            X.EN r2 = (kotlin.EN) r2
            return r2
        L25:
            X.7Q r0 = kotlin.C4v.A00
            if (r0 != r3) goto L22
            goto L20
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.Oy.A1S(X.EO):X.EN");
    }

    public Oy() {
        super(C4v.A00);
    }

    @ExperimentalCoroutinesApi
    @NotNull
    public final Oy A01(int i) {
        if (this instanceof ExecutorC0177Oo) {
            return C0179Oq.A00.A01(i);
        }
        if (this instanceof On) {
            On on = (On) this;
            O1.A00(i);
            if (i >= on.A00) {
                return on;
            }
            O1.A00(i);
            return new On(on, i);
        }
        if (this instanceof Oj) {
            throw new UnsupportedOperationException("limitedParallelism is not supported for Dispatchers.Unconfined");
        }
        if (this instanceof AbstractC0175Ol) {
            this = (AbstractC0175Ol) this;
            if (this instanceof Oi) {
                Oi.A00((Oi) this);
                throw null;
            }
        } else if (!(this instanceof AbstractC0199Qb)) {
            O1.A00(i);
            return new On(this, i);
        }
        O1.A00(i);
        return this;
    }

    public final void A02(@NotNull Runnable runnable, @NotNull EN en) {
        Oy oy;
        boolean z;
        if (this instanceof C0179Oq) {
            C0180Or.A01.A00.A04(runnable, C0181Os.A05);
            return;
        }
        if (this instanceof C0180Or) {
            ((C0180Or) this).A00.A04(runnable, C0181Os.A06);
            return;
        }
        if (this instanceof ExecutorC0177Oo) {
            oy = ExecutorC0177Oo.A00;
        } else {
            if (this instanceof On) {
                On on = (On) this;
                on.A03.A02(runnable);
                int i = on.runningWorkers;
                int i2 = on.A00;
                if (i < i2) {
                    synchronized (on.A01) {
                        if (on.runningWorkers >= i2) {
                            z = false;
                        } else {
                            z = true;
                            on.runningWorkers++;
                        }
                    }
                    if (z) {
                        on.A02.A02(on, on);
                        return;
                    }
                    return;
                }
                return;
            }
            if (this instanceof Oi) {
                Oi.A00((Oi) this);
                throw null;
            }
            if (!(this instanceof Og)) {
                if (!(this instanceof Oj)) {
                    ((QY) this).A0A(runnable);
                    return;
                } else {
                    if (en.A0q(OE.A00) == null) {
                        throw new UnsupportedOperationException("Dispatchers.Unconfined.dispatch function can only be used by the yield function. If you wrap Unconfined dispatcher in your code, make sure you properly delegate isDispatchNeeded and dispatch calls.");
                    }
                    return;
                }
            }
            Og og = (Og) this;
            if (og.A00.post(runnable)) {
                return;
            }
            StringBuilder A0C = AnonymousClass00.A0C("The task was rejected, the handler underlying the dispatcher '");
            A0C.append(og);
            CancellationException cancellationException = new CancellationException(AnonymousClass00.A08("' was closed", A0C));
            QQ qq = (QQ) en.A0q(QQ.A00);
            if (qq != null) {
                QK.A0B(cancellationException, (QK) qq);
            }
            oy = C0176Om.A01;
        }
        oy.A02(runnable, en);
    }

    public final boolean A03() {
        if (this instanceof Oi) {
            Oi.A00((Oi) this);
            throw null;
        }
        if (this instanceof Og) {
            Og og = (Og) this;
            if (og.A02 && DA.A09(Looper.myLooper(), og.A00.getLooper())) {
                return false;
            }
        } else if (this instanceof Oj) {
            return false;
        }
        return true;
    }

    @Override // kotlin.C4v
    @NotNull
    public final <T> ET<T> A1D(@NotNull ET<? super T> et) {
        return new QL(et, this);
    }

    @Override // kotlin.C4v
    public final void A1b(@NotNull ET<?> et) {
        QJ qj;
        P4 p4;
        QL ql = (QL) et;
        while (ql._reusableCancellableContinuation == QO.A00) {
        }
        Object obj = ql._reusableCancellableContinuation;
        if (!(obj instanceof QJ) || (qj = (QJ) obj) == null || (p4 = qj.A00) == null) {
            return;
        }
        p4.A0h();
        qj.A00 = R0.A00;
    }

    @NotNull
    public String toString() {
        StringBuilder sb = new StringBuilder();
        C0143Md.A05(this, sb);
        return sb.toString();
    }
}
