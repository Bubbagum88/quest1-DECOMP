package kotlin;

import io.reactivex.annotations.NonNull;

/* renamed from: X.142, reason: invalid class name */
/* loaded from: classes.dex */
public interface AnonymousClass142<T> {
    void onComplete();

    void onError(@NonNull Throwable th);

    void onNext(@NonNull T t);
}
