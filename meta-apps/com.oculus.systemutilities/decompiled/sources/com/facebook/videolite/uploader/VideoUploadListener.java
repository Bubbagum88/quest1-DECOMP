package com.facebook.videolite.uploader;

/* loaded from: classes.dex */
public interface VideoUploadListener<T, E> {
    void onCancelled(E e);

    void onFailure(E e);

    void onProgress(float f);

    void onStart();

    void onSuccess(T t);
}
