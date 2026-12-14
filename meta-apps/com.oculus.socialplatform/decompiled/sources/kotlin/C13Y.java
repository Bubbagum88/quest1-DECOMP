package kotlin;

import io.reactivex.annotations.NonNull;

/* renamed from: X.13Y, reason: invalid class name */
/* loaded from: classes.dex */
public final class C13Y extends RuntimeException {
    public static final long serialVersionUID = -6298857009889503852L;

    public C13Y(@NonNull Throwable th) {
        super(AnonymousClass001.A0Y("The exception was not handled due to missing onError handler in the subscribe() method call. Further reading: https://github.com/ReactiveX/RxJava/wiki/Error-Handling | ", th), th == null ? new NullPointerException() : th);
    }
}
