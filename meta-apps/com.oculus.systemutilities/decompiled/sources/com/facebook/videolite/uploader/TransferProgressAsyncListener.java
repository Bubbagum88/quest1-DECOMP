package com.facebook.videolite.uploader;

import com.facebook.fbuploader.UploadFailureException;
import com.facebook.fbuploader.UploadListener;
import com.facebook.fbuploader.UploadResult;
import com.facebook.infer.annotation.Nullsafe;
import java.util.Map;
import java.util.concurrent.ExecutorService;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class TransferProgressAsyncListener implements UploadListener {
    private ExecutorService mExecutorService;
    UploadListener mListener;

    public TransferProgressAsyncListener(UploadListener uploadListener, ExecutorService executorService) {
        this.mListener = uploadListener;
        this.mExecutorService = executorService;
    }

    @Override // com.facebook.fbuploader.Listener
    public final void onStart() {
        executeInWorkerThread(new Runnable() { // from class: com.facebook.videolite.uploader.TransferProgressAsyncListener.1
            @Override // java.lang.Runnable
            public final void run() {
                TransferProgressAsyncListener.this.mListener.onStart();
            }
        });
    }

    @Override // com.facebook.fbuploader.Listener
    public final void onProgress(final float f) {
        executeInWorkerThread(new Runnable() { // from class: com.facebook.videolite.uploader.TransferProgressAsyncListener.2
            @Override // java.lang.Runnable
            public final void run() {
                TransferProgressAsyncListener.this.mListener.onProgress(f);
            }
        });
    }

    @Override // com.facebook.fbuploader.Listener
    public final void onFailure(final UploadFailureException uploadFailureException) {
        executeInWorkerThread(new Runnable() { // from class: com.facebook.videolite.uploader.TransferProgressAsyncListener.3
            @Override // java.lang.Runnable
            public final void run() {
                TransferProgressAsyncListener.this.mListener.onFailure(uploadFailureException);
            }
        });
    }

    @Override // com.facebook.fbuploader.Listener
    public final void onCancellation() {
        executeInWorkerThread(new Runnable() { // from class: com.facebook.videolite.uploader.TransferProgressAsyncListener.4
            @Override // java.lang.Runnable
            public final void run() {
                TransferProgressAsyncListener.this.mListener.onCancellation();
            }
        });
    }

    @Override // com.facebook.fbuploader.Listener
    public final void onCompletion(final UploadResult uploadResult) {
        executeInWorkerThread(new Runnable() { // from class: com.facebook.videolite.uploader.TransferProgressAsyncListener.5
            @Override // java.lang.Runnable
            public final void run() {
                TransferProgressAsyncListener.this.mListener.onCompletion(uploadResult);
            }
        });
    }

    @Override // com.facebook.fbuploader.UploadListener
    public final void onSendFetchOffsetGetRequest(final String str, final Map<String, String> map) {
        executeInWorkerThread(new Runnable() { // from class: com.facebook.videolite.uploader.TransferProgressAsyncListener.6
            @Override // java.lang.Runnable
            public final void run() {
                TransferProgressAsyncListener.this.mListener.onSendFetchOffsetGetRequest(str, map);
            }
        });
    }

    @Override // com.facebook.fbuploader.UploadListener
    public final void onFinishFetchOffsetGetRequest(final String str, final Map<String, String> map) {
        executeInWorkerThread(new Runnable() { // from class: com.facebook.videolite.uploader.TransferProgressAsyncListener.7
            @Override // java.lang.Runnable
            public final void run() {
                TransferProgressAsyncListener.this.mListener.onFinishFetchOffsetGetRequest(str, map);
            }
        });
    }

    @Override // com.facebook.fbuploader.UploadListener
    public final void onSendBytesUsingPostRequest(final long j, final boolean z) {
        executeInWorkerThread(new Runnable() { // from class: com.facebook.videolite.uploader.TransferProgressAsyncListener.8
            @Override // java.lang.Runnable
            public final void run() {
                TransferProgressAsyncListener.this.mListener.onSendBytesUsingPostRequest(j, z);
            }
        });
    }

    @Override // com.facebook.fbuploader.UploadListener
    public final void onFinishPostRequest(final String str, final boolean z, final Map<String, String> map) {
        executeInWorkerThread(new Runnable() { // from class: com.facebook.videolite.uploader.TransferProgressAsyncListener.9
            @Override // java.lang.Runnable
            public final void run() {
                TransferProgressAsyncListener.this.mListener.onFinishPostRequest(str, z, map);
            }
        });
    }

    @Override // com.facebook.fbuploader.UploadListener
    public final void onBytesUploaded(final long j) {
        executeInWorkerThread(new Runnable() { // from class: com.facebook.videolite.uploader.TransferProgressAsyncListener.10
            @Override // java.lang.Runnable
            public final void run() {
                TransferProgressAsyncListener.this.mListener.onBytesUploaded(j);
            }
        });
    }

    @Override // com.facebook.fbuploader.UploadListener
    public final void onFailRequest(final long j, final String str, final Exception exc, final boolean z, final String str2, final int i, final Map<String, String> map) {
        executeInWorkerThread(new Runnable() { // from class: com.facebook.videolite.uploader.TransferProgressAsyncListener.11
            @Override // java.lang.Runnable
            public final void run() {
                TransferProgressAsyncListener.this.mListener.onFailRequest(j, str, exc, z, str2, i, map);
            }
        });
    }

    private void executeInWorkerThread(Runnable runnable) {
        this.mExecutorService.execute(runnable);
    }
}
