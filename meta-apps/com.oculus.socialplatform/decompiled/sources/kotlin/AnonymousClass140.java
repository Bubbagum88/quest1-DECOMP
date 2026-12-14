package kotlin;

import io.reactivex.annotations.NonNull;

/* renamed from: X.140, reason: invalid class name */
/* loaded from: classes.dex */
public interface AnonymousClass140<T> {
    void onComplete();

    void onError(@NonNull Throwable th);

    void onSubscribe(@NonNull InterfaceC067413f interfaceC067413f);

    void onSuccess(@NonNull T t);
}
