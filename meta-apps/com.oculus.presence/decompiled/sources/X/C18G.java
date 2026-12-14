package X;

import java.util.concurrent.atomic.AtomicReferenceFieldUpdater;
import kotlin.Result;
import kotlin.coroutines.Continuation;
import kotlin.coroutines.CoroutineContext;
import kotlin.coroutines.jvm.internal.CoroutineStackFrame;
import kotlin.jvm.internal.Intrinsics;

/* renamed from: X.18G, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C18G extends C18I implements Continuation, CoroutineStackFrame {
    public static final /* synthetic */ AtomicReferenceFieldUpdater A04 = AtomicReferenceFieldUpdater.newUpdater(C18G.class, Object.class, "_reusableCancellableContinuation");
    public static final String __redex_internal_original_name = "DispatchedContinuation";
    public Object A00;
    public final Object A01;
    public final Continuation A02;
    public final C18O A03;
    public volatile /* synthetic */ Object _reusableCancellableContinuation;

    public C18G(Continuation continuation, C18O c18o) {
        super(-1);
        this.A03 = c18o;
        this.A02 = continuation;
        this.A00 = C18H.A01;
        Object fold = getContext().fold(0, C1A9.A00);
        Intrinsics.checkNotNull(fold);
        this.A01 = fold;
        this._reusableCancellableContinuation = null;
    }

    @Override // kotlin.coroutines.Continuation
    public final CoroutineContext getContext() {
        return this.A02.getContext();
    }

    @Override // kotlin.coroutines.jvm.internal.CoroutineStackFrame
    public final StackTraceElement getStackTraceElement() {
        return null;
    }

    @Override // kotlin.coroutines.jvm.internal.CoroutineStackFrame
    public final CoroutineStackFrame getCallerFrame() {
        Continuation continuation = this.A02;
        if (continuation instanceof CoroutineStackFrame) {
            return (CoroutineStackFrame) continuation;
        }
        return null;
    }

    @Override // kotlin.coroutines.Continuation
    public final void resumeWith(Object obj) {
        Continuation continuation = this.A02;
        CoroutineContext context = continuation.getContext();
        Object obj2 = obj;
        Throwable m64exceptionOrNullimpl = Result.m64exceptionOrNullimpl(obj);
        if (m64exceptionOrNullimpl != null) {
            obj2 = new C021918e(false, m64exceptionOrNullimpl);
        }
        C18O c18o = this.A03;
        if (c18o.A04()) {
            this.A00 = obj2;
            ((C18I) this).A00 = 0;
            c18o.A03(this, context);
            return;
        }
        AbstractC021818b A00 = C023018s.A00();
        long j = A00.A00;
        if (j >= 4294967296L) {
            this.A00 = obj2;
            ((C18I) this).A00 = 0;
            A00.A07(this);
            return;
        }
        A00.A00 = j + 4294967296L;
        try {
            CoroutineContext context2 = getContext();
            Object A002 = C1A9.A00(this.A01, context2);
            try {
                continuation.resumeWith(obj);
                while (A00.A09()) {
                }
            } finally {
                C1A9.A01(context2, A002);
            }
        } finally {
            try {
            } finally {
            }
        }
    }

    public final String toString() {
        StringBuilder A0o = AnonymousClass000.A0o("DispatchedContinuation[");
        A0o.append(this.A03);
        A0o.append(", ");
        A0o.append(C18V.A00(this.A02));
        return AnonymousClass000.A0l(A0o, ']');
    }
}
