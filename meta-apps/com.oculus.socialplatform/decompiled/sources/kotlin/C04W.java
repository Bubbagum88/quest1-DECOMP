package kotlin;

import java.util.concurrent.atomic.AtomicInteger;

/* renamed from: X.04W, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C04W<T> extends AtomicInteger implements InterfaceC01420Dk<T> {
    public static final long serialVersionUID = -6671519529404341862L;

    @Override // kotlin.AnonymousClass139
    public final boolean offer(T t) {
        throw new UnsupportedOperationException("Should not be called!");
    }
}
