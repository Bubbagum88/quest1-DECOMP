package kotlin;

import io.reactivex.annotations.Nullable;

/* renamed from: X.04V, reason: invalid class name */
/* loaded from: classes.dex */
public enum C04V implements InterfaceC01420Dk<Object> {
    INSTANCE;

    @Override // kotlin.C0xe
    public void cancel() {
    }

    @Override // kotlin.AnonymousClass139
    public void clear() {
    }

    @Override // kotlin.AnonymousClass139
    public boolean isEmpty() {
        return true;
    }

    @Override // kotlin.AnonymousClass139
    @Nullable
    public Object poll() {
        return null;
    }

    @Override // kotlin.InterfaceC03910jS
    public int requestFusion(int i) {
        return i & 2;
    }

    @Override // java.lang.Enum
    public String toString() {
        return "EmptySubscription";
    }

    public static void complete(C0xf<?> c0xf) {
        c0xf.onSubscribe(INSTANCE);
        c0xf.onComplete();
    }

    public static void error(Throwable th, C0xf<?> c0xf) {
        c0xf.onSubscribe(INSTANCE);
        c0xf.onError(th);
    }

    @Override // kotlin.AnonymousClass139
    public boolean offer(Object obj) {
        throw new UnsupportedOperationException("Should not be called!");
    }

    @Override // kotlin.C0xe
    public void request(long j) {
        C0hm.validate(j);
    }

    public boolean offer(Object obj, Object obj2) {
        throw new UnsupportedOperationException("Should not be called!");
    }
}
