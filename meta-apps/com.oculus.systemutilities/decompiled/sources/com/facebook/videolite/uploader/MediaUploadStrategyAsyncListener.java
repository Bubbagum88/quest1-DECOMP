package com.facebook.videolite.uploader;

import com.facebook.infer.annotation.Nullsafe;
import java.util.concurrent.ExecutorService;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class MediaUploadStrategyAsyncListener implements VideoUploadListener<VideoUploaderResult, Exception> {
    private ExecutorService mExecutorService;
    private VideoUploadListener<VideoUploaderResult, Exception> mListener;

    @Override // com.facebook.videolite.uploader.VideoUploadListener
    public final /* bridge */ /* synthetic */ void onCancelled(Exception exc) {
        final Exception exc2 = exc;
        this.mExecutorService.execute(new Runnable() { // from class: com.facebook.videolite.uploader.MediaUploadStrategyAsyncListener.4
            @Override // java.lang.Runnable
            public final void run() {
                MediaUploadStrategyAsyncListener.this.mListener.onCancelled(exc2);
            }
        });
    }

    @Override // com.facebook.videolite.uploader.VideoUploadListener
    public final /* bridge */ /* synthetic */ void onFailure(Exception exc) {
        final Exception exc2 = exc;
        this.mExecutorService.execute(new Runnable() { // from class: com.facebook.videolite.uploader.MediaUploadStrategyAsyncListener.3
            @Override // java.lang.Runnable
            public final void run() {
                MediaUploadStrategyAsyncListener.this.mListener.onFailure(exc2);
            }
        });
    }

    @Override // com.facebook.videolite.uploader.VideoUploadListener
    public final /* bridge */ /* synthetic */ void onSuccess(VideoUploaderResult videoUploaderResult) {
        final VideoUploaderResult videoUploaderResult2 = videoUploaderResult;
        this.mExecutorService.execute(new Runnable() { // from class: com.facebook.videolite.uploader.MediaUploadStrategyAsyncListener.5
            @Override // java.lang.Runnable
            public final void run() {
                MediaUploadStrategyAsyncListener.this.mListener.onSuccess(videoUploaderResult2);
            }
        });
    }

    public MediaUploadStrategyAsyncListener(VideoUploadListener<VideoUploaderResult, Exception> videoUploadListener, ExecutorService executorService) {
        this.mListener = videoUploadListener;
        this.mExecutorService = executorService;
    }

    @Override // com.facebook.videolite.uploader.VideoUploadListener
    public final void onStart() {
        this.mExecutorService.execute(new Runnable() { // from class: com.facebook.videolite.uploader.MediaUploadStrategyAsyncListener.1
            @Override // java.lang.Runnable
            public final void run() {
                MediaUploadStrategyAsyncListener.this.mListener.onStart();
            }
        });
    }

    @Override // com.facebook.videolite.uploader.VideoUploadListener
    public final void onProgress(final float f) {
        this.mExecutorService.execute(new Runnable() { // from class: com.facebook.videolite.uploader.MediaUploadStrategyAsyncListener.2
            @Override // java.lang.Runnable
            public final void run() {
                MediaUploadStrategyAsyncListener.this.mListener.onProgress(f);
            }
        });
    }
}
