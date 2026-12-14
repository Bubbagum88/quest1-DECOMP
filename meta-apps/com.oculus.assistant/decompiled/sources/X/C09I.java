package X;

import java.util.concurrent.atomic.AtomicReferenceFieldUpdater;

/* renamed from: X.09I, reason: invalid class name */
/* loaded from: classes.dex */
public final class C09I implements C0Gs, C0KC {
    public static final AtomicReferenceFieldUpdater A01 = AtomicReferenceFieldUpdater.newUpdater(C09I.class, Object.class, "result");
    public final C0Gs A00;
    public volatile Object result;

    public C09I(C0Gs c0Gs) {
        C0JW c0jw = C0JW.UNDECIDED;
        this.A00 = c0Gs;
        this.result = c0jw;
    }

    @Override // X.C0KC
    public final C0KC getCallerFrame() {
        C0Gs c0Gs = this.A00;
        if (c0Gs instanceof C0KC) {
            return (C0KC) c0Gs;
        }
        return null;
    }

    @Override // X.C0Gs
    public final C0Iu getContext() {
        return this.A00.getContext();
    }

    @Override // X.C0Gs
    public final void resumeWith(Object obj) {
        while (true) {
            Object obj2 = this.result;
            C0JW c0jw = C0JW.UNDECIDED;
            if (obj2 != c0jw) {
                C0JW c0jw2 = C0JW.COROUTINE_SUSPENDED;
                if (obj2 != c0jw2) {
                    throw AnonymousClass000.A0A("Already resumed");
                }
                if (A01.compareAndSet(this, c0jw2, C0JW.RESUMED)) {
                    this.A00.resumeWith(obj);
                    return;
                }
            } else if (A01.compareAndSet(this, c0jw, obj)) {
                return;
            }
        }
    }

    public final String toString() {
        return AnonymousClass000.A0E(this.A00, AnonymousClass000.A0O("SafeContinuation for "));
    }
}
