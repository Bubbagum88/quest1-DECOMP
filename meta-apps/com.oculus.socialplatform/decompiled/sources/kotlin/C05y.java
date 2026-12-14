package kotlin;

import io.reactivex.annotations.Nullable;

/* renamed from: X.05y, reason: invalid class name */
/* loaded from: classes.dex */
public enum C05y implements C0Dl<Object> {
    INSTANCE,
    NEVER;

    @Override // kotlin.AnonymousClass139
    public void clear() {
    }

    @Override // kotlin.InterfaceC067413f
    public void dispose() {
    }

    @Override // kotlin.AnonymousClass139
    public boolean isEmpty() {
        return true;
    }

    @Override // kotlin.AnonymousClass139
    @Nullable
    public Object poll() throws Exception {
        return null;
    }

    @Override // kotlin.InterfaceC03910jS
    public int requestFusion(int i) {
        return i & 2;
    }

    public static void complete(InterfaceC068013t<?> interfaceC068013t) {
        interfaceC068013t.onSubscribe(INSTANCE);
        interfaceC068013t.onComplete();
    }

    public static void error(Throwable th, InterfaceC067813q<?> interfaceC067813q) {
        interfaceC067813q.onSubscribe(INSTANCE);
        interfaceC067813q.onError(th);
    }

    public boolean isDisposed() {
        return AnonymousClass001.A1Z(this, INSTANCE);
    }

    @Override // kotlin.AnonymousClass139
    public boolean offer(Object obj) {
        throw new UnsupportedOperationException("Should not be called!");
    }

    public static void complete(AnonymousClass140<?> anonymousClass140) {
        anonymousClass140.onSubscribe(INSTANCE);
        anonymousClass140.onComplete();
    }

    public static void error(Throwable th, InterfaceC068013t<?> interfaceC068013t) {
        interfaceC068013t.onSubscribe(INSTANCE);
        interfaceC068013t.onError(th);
    }

    public boolean offer(Object obj, Object obj2) {
        throw new UnsupportedOperationException("Should not be called!");
    }

    public static void complete(AnonymousClass145 anonymousClass145) {
        anonymousClass145.onSubscribe(INSTANCE);
        anonymousClass145.onComplete();
    }

    public static void error(Throwable th, AnonymousClass140<?> anonymousClass140) {
        anonymousClass140.onSubscribe(INSTANCE);
        anonymousClass140.onError(th);
    }

    public static void error(Throwable th, AnonymousClass145 anonymousClass145) {
        anonymousClass145.onSubscribe(INSTANCE);
        anonymousClass145.onError(th);
    }
}
