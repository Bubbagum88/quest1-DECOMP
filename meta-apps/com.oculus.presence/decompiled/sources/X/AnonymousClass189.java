package X;

import kotlin.Result;
import kotlin.Unit;
import kotlin.coroutines.Continuation;
import kotlin.coroutines.ContinuationInterceptor;
import kotlin.coroutines.CoroutineContext;
import kotlin.coroutines.intrinsics.CoroutineSingletons;
import kotlin.coroutines.intrinsics.IntrinsicsKt__IntrinsicsJvmKt;
import kotlin.jvm.functions.Function2;
import kotlin.jvm.internal.Intrinsics;

/* renamed from: X.189, reason: invalid class name */
/* loaded from: classes2.dex */
public final /* synthetic */ class AnonymousClass189 {
    public static final Object A00(Continuation continuation, CoroutineContext coroutineContext, Function2 function2) {
        C17B c17b;
        C17F c17f;
        CoroutineContext context = continuation.getContext();
        CoroutineContext plus = !AnonymousClass003.A0z(coroutineContext.fold(false, new C023718z())) ? context.plus(coroutineContext) : AnonymousClass188.A00(context, coroutineContext, false);
        C16u.A00(plus);
        if (plus == context) {
            AnonymousClass184 anonymousClass184 = new AnonymousClass184(continuation, plus);
            return AnonymousClass177.A00(anonymousClass184, function2, anonymousClass184);
        }
        ContinuationInterceptor.Key key = ContinuationInterceptor.Key;
        if (Intrinsics.areEqual(plus.get(key), context.get(key))) {
            C18B c18b = new C18B(continuation, plus);
            Object A00 = C1A9.A00(null, plus);
            try {
                return AnonymousClass177.A00(c18b, function2, c18b);
            } finally {
                C1A9.A01(plus, A00);
            }
        }
        C18E c18e = new C18E(continuation, plus);
        try {
            C18H.A00(IntrinsicsKt__IntrinsicsJvmKt.intercepted(IntrinsicsKt__IntrinsicsJvmKt.createCoroutineUnintercepted(function2, c18e, c18e)), Unit.INSTANCE);
            do {
                int i = c18e._decision;
                if (i != 0) {
                    if (i != 2) {
                        throw AnonymousClass000.A0Z("Already suspended");
                    }
                    Object A0B = c18e.A0B();
                    if ((A0B instanceof C17B) && (c17b = (C17B) A0B) != null && (c17f = c17b.A00) != null) {
                        A0B = c17f;
                    }
                    if (A0B instanceof C021918e) {
                        throw ((C021918e) A0B).A00;
                    }
                    return A0B;
                }
            } while (!C18E.A00.compareAndSet(c18e, 0, 1));
            return CoroutineSingletons.COROUTINE_SUSPENDED;
        } catch (Throwable th) {
            c18e.resumeWith(new Result.Failure(th));
            throw th;
        }
    }
}
