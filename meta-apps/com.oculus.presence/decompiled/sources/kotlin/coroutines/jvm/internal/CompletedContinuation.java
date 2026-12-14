package kotlin.coroutines.jvm.internal;

import X.AnonymousClass000;
import kotlin.coroutines.Continuation;
import kotlin.coroutines.CoroutineContext;

/* loaded from: classes.dex */
public final class CompletedContinuation implements Continuation {
    public static final CompletedContinuation INSTANCE = new CompletedContinuation();

    public String toString() {
        return "This continuation is already complete";
    }

    @Override // kotlin.coroutines.Continuation
    public CoroutineContext getContext() {
        throw AnonymousClass000.A0Z("This continuation is already complete");
    }

    @Override // kotlin.coroutines.Continuation
    public void resumeWith(Object obj) {
        throw AnonymousClass000.A0Z("This continuation is already complete");
    }
}
