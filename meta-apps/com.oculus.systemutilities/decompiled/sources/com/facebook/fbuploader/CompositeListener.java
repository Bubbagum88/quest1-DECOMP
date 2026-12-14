package com.facebook.fbuploader;

import com.facebook.infer.annotation.Nullsafe;
import java.util.Iterator;
import java.util.Map;
import java.util.concurrent.atomic.AtomicBoolean;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class CompositeListener implements UploadListener {
    private final AtomicBoolean mFinished = new AtomicBoolean(false);
    final Iterable<Listener> mListeners;

    public CompositeListener(Iterable<Listener> iterable) {
        this.mListeners = iterable;
    }

    @Override // com.facebook.fbuploader.Listener
    public final void onStart() {
        this.mFinished.set(false);
        Iterator<Listener> it = this.mListeners.iterator();
        while (it.hasNext()) {
            it.next().onStart();
        }
    }

    @Override // com.facebook.fbuploader.Listener
    public final void onProgress(float f) {
        Iterator<Listener> it = this.mListeners.iterator();
        while (it.hasNext()) {
            it.next().onProgress(f);
        }
    }

    @Override // com.facebook.fbuploader.Listener
    public final void onFailure(UploadFailureException uploadFailureException) {
        if (this.mFinished.getAndSet(true)) {
            return;
        }
        Iterator<Listener> it = this.mListeners.iterator();
        while (it.hasNext()) {
            it.next().onFailure(uploadFailureException);
        }
    }

    @Override // com.facebook.fbuploader.Listener
    public final void onCancellation() {
        if (this.mFinished.getAndSet(true)) {
            return;
        }
        Iterator<Listener> it = this.mListeners.iterator();
        while (it.hasNext()) {
            it.next().onCancellation();
        }
    }

    @Override // com.facebook.fbuploader.Listener
    public final void onCompletion(UploadResult uploadResult) {
        if (this.mFinished.getAndSet(true)) {
            return;
        }
        Iterator<Listener> it = this.mListeners.iterator();
        while (it.hasNext()) {
            it.next().onCompletion(uploadResult);
        }
    }

    @Override // com.facebook.fbuploader.UploadListener
    public final void onSendFetchOffsetGetRequest(String str, Map<String, String> map) {
        for (Listener listener : this.mListeners) {
            if (listener instanceof UploadListener) {
                ((UploadListener) listener).onSendFetchOffsetGetRequest(str, map);
            }
        }
    }

    @Override // com.facebook.fbuploader.UploadListener
    public final void onFinishFetchOffsetGetRequest(String str, Map<String, String> map) {
        for (Listener listener : this.mListeners) {
            if (listener instanceof UploadListener) {
                ((UploadListener) listener).onFinishFetchOffsetGetRequest(str, map);
            }
        }
    }

    @Override // com.facebook.fbuploader.UploadListener
    public final void onSendBytesUsingPostRequest(long j, boolean z) {
        for (Listener listener : this.mListeners) {
            if (listener instanceof UploadListener) {
                ((UploadListener) listener).onSendBytesUsingPostRequest(j, z);
            }
        }
    }

    @Override // com.facebook.fbuploader.UploadListener
    public final void onFinishPostRequest(String str, boolean z, Map<String, String> map) {
        for (Listener listener : this.mListeners) {
            if (listener instanceof UploadListener) {
                ((UploadListener) listener).onFinishPostRequest(str, z, map);
            }
        }
    }

    @Override // com.facebook.fbuploader.UploadListener
    public final void onBytesUploaded(long j) {
        for (Listener listener : this.mListeners) {
            if (listener instanceof UploadListener) {
                ((UploadListener) listener).onBytesUploaded(j);
            }
        }
    }

    @Override // com.facebook.fbuploader.UploadListener
    public final void onFailRequest(long j, String str, Exception exc, boolean z, String str2, int i, Map<String, String> map) {
        for (Listener listener : this.mListeners) {
            if (listener instanceof UploadListener) {
                ((UploadListener) listener).onFailRequest(j, str, exc, z, str2, i, map);
            }
        }
    }
}
