package X;

import kotlin.coroutines.Continuation;
import kotlin.coroutines.CoroutineContext;
import kotlin.coroutines.jvm.internal.CoroutineStackFrame;

/* renamed from: X.184, reason: invalid class name */
/* loaded from: classes2.dex */
public class AnonymousClass184 extends AnonymousClass183 implements CoroutineStackFrame {
    public final Continuation A00;

    @Override // kotlin.coroutines.jvm.internal.CoroutineStackFrame
    public final StackTraceElement getStackTraceElement() {
        return null;
    }

    @Override // kotlin.coroutines.jvm.internal.CoroutineStackFrame
    public final CoroutineStackFrame getCallerFrame() {
        Continuation continuation = this.A00;
        if (continuation instanceof CoroutineStackFrame) {
            return (CoroutineStackFrame) continuation;
        }
        return null;
    }

    public AnonymousClass184(Continuation continuation, CoroutineContext coroutineContext) {
        super(coroutineContext);
        this.A00 = continuation;
    }
}
