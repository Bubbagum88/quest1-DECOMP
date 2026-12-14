package X;

import kotlin.Pair;
import kotlin.Result;
import kotlin.ResultKt;
import kotlin.Unit;
import kotlin.coroutines.Continuation;
import kotlin.coroutines.CoroutineContext;
import kotlin.coroutines.intrinsics.IntrinsicsKt__IntrinsicsJvmKt;
import kotlin.jvm.functions.Function2;

/* renamed from: X.183, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class AnonymousClass183 extends C18K implements Continuation, C17C, AnonymousClass144 {
    public final CoroutineContext A00;

    public final void A0G(Object obj) {
        if (!(this instanceof AnonymousClass184)) {
            A0E(obj);
            return;
        }
        AnonymousClass184 anonymousClass184 = (AnonymousClass184) this;
        if (!(anonymousClass184 instanceof C18B)) {
            if (!(anonymousClass184 instanceof C18E)) {
                Continuation continuation = anonymousClass184.A00;
                if (obj instanceof C021918e) {
                    obj = ResultKt.createFailure(((C021918e) obj).A00);
                }
                continuation.resumeWith(obj);
                return;
            }
            C18E c18e = (C18E) anonymousClass184;
            do {
                int i = c18e._decision;
                if (i != 0) {
                    if (i != 1) {
                        throw AnonymousClass000.A0Z("Already resumed");
                    }
                    Continuation intercepted = IntrinsicsKt__IntrinsicsJvmKt.intercepted(((AnonymousClass184) c18e).A00);
                    if (obj instanceof C021918e) {
                        obj = ResultKt.createFailure(((C021918e) obj).A00);
                    }
                    C18H.A00(intercepted, obj);
                    return;
                }
            } while (!C18E.A00.compareAndSet(c18e, 0, 2));
            return;
        }
        C18B c18b = (C18B) anonymousClass184;
        ThreadLocal threadLocal = c18b.A00;
        Pair pair = (Pair) threadLocal.get();
        if (pair != null) {
            C1A9.A01((CoroutineContext) pair.first, pair.second);
            threadLocal.set(null);
        }
        Continuation continuation2 = ((AnonymousClass184) c18b).A00;
        if (obj instanceof C021918e) {
            obj = ResultKt.createFailure(((C021918e) obj).A00);
        }
        CoroutineContext context = continuation2.getContext();
        Object A00 = C1A9.A00(null, context);
        C18B A02 = A00 != C1A9.A01 ? AnonymousClass188.A02(A00, continuation2, context) : null;
        try {
            continuation2.resumeWith(obj);
            if (A02 == null || A02.A0I()) {
                C1A9.A01(context, A00);
            }
        } finally {
        }
    }

    @Override // kotlin.coroutines.Continuation
    public final CoroutineContext getContext() {
        return this.A00;
    }

    @Override // X.AnonymousClass144
    public final CoroutineContext getCoroutineContext() {
        return this.A00;
    }

    public AnonymousClass183(CoroutineContext coroutineContext) {
        A0F(C17C.A00(coroutineContext));
        this.A00 = coroutineContext.plus(this);
    }

    public final void A0H(Object obj, Function2 function2) {
        try {
            C18H.A00(IntrinsicsKt__IntrinsicsJvmKt.intercepted(IntrinsicsKt__IntrinsicsJvmKt.createCoroutineUnintercepted(function2, obj, this)), Unit.INSTANCE);
        } catch (Throwable th) {
            resumeWith(new Result.Failure(th));
            throw th;
        }
    }

    @Override // kotlin.coroutines.Continuation
    public final void resumeWith(Object obj) {
        Throwable m64exceptionOrNullimpl = Result.m64exceptionOrNullimpl(obj);
        if (m64exceptionOrNullimpl != null) {
            obj = new C021918e(false, m64exceptionOrNullimpl);
        }
        Object A0C = A0C(obj);
        if (A0C != C023118t.A03) {
            A0G(A0C);
        }
    }
}
