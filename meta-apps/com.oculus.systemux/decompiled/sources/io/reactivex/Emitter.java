package io.reactivex;

import io.reactivex.annotations.NonNull;

/* loaded from: classes.dex */
public interface Emitter<T> {
    void onNext(@NonNull T t);
}
