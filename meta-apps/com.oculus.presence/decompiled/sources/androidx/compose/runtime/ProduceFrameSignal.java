package androidx.compose.runtime;

import X.AnonymousClass000;
import X.C18F;
import X.C18I;
import kotlin.Unit;
import kotlin.coroutines.Continuation;
import kotlin.coroutines.intrinsics.CoroutineSingletons;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes2.dex */
public final class ProduceFrameSignal {
    public Object pendingFrameContinuation;

    public final Object awaitFrameRequest(Object obj, Continuation continuation) {
        Object A0B;
        synchronized (obj) {
            Object obj2 = this.pendingFrameContinuation;
            Object obj3 = RecomposerKt.ProduceAnotherFrame;
            if (obj2 == obj3) {
                this.pendingFrameContinuation = RecomposerKt.FramePending;
                A0B = Unit.INSTANCE;
            } else {
                C18F A07 = C18I.A07(continuation);
                C18F c18f = A07;
                synchronized (obj) {
                    if (this.pendingFrameContinuation == obj3) {
                        this.pendingFrameContinuation = RecomposerKt.FramePending;
                    } else {
                        this.pendingFrameContinuation = A07;
                        c18f = null;
                    }
                }
                if (c18f != null) {
                    c18f.resumeWith(Unit.INSTANCE);
                }
                A0B = A07.A0B();
                if (A0B != CoroutineSingletons.COROUTINE_SUSPENDED) {
                    return Unit.INSTANCE;
                }
            }
        }
        return A0B;
    }

    public final Continuation requestFrameLocked() {
        Object obj = this.pendingFrameContinuation;
        if (obj instanceof Continuation) {
            this.pendingFrameContinuation = RecomposerKt.FramePending;
            return (Continuation) obj;
        }
        if (Intrinsics.areEqual(obj, RecomposerKt.ProduceAnotherFrame) || Intrinsics.areEqual(obj, RecomposerKt.FramePending)) {
            return null;
        }
        if (obj != null) {
            throw AnonymousClass000.A0Z(AnonymousClass000.A0m(obj, "invalid pendingFrameContinuation ").toString());
        }
        this.pendingFrameContinuation = RecomposerKt.ProduceAnotherFrame;
        return null;
    }

    public final void takeFrameRequestLocked() {
        if (this.pendingFrameContinuation != RecomposerKt.FramePending) {
            throw AnonymousClass000.A0Z("frame not pending");
        }
        this.pendingFrameContinuation = null;
    }
}
