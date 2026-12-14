package kotlin;

/* renamed from: X.0xf, reason: invalid class name */
/* loaded from: classes.dex */
public interface C0xf<T> {
    void onComplete();

    void onError(Throwable th);

    void onNext(T t);

    void onSubscribe(C0xe c0xe);
}
