package com.facebook.videolite.uploader;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.videolite.base.Token;
import java.util.concurrent.ExecutionException;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class VideoUploadToken implements Token {
    private boolean didNotifyResult;

    @Nullable
    private volatile MediaUploader mUploader;

    VideoUploadToken(MediaUploader mediaUploader) {
        this.mUploader = mediaUploader;
    }

    @Override // com.facebook.videolite.base.Token
    public final synchronized void waitUntilResult() throws ExecutionException, InterruptedException {
        if (!this.didNotifyResult) {
            wait();
        }
    }

    public final synchronized void notifyResult() {
        notifyAll();
        this.didNotifyResult = true;
        this.mUploader = null;
    }

    @Override // com.facebook.videolite.base.Token
    public final void cancel(@Nullable String str) {
        final MediaUploader mediaUploader = this.mUploader;
        if (mediaUploader != null) {
            mediaUploader.logCancelFlowEvent();
            if (mediaUploader.mWorkerExecutor != null) {
                mediaUploader.mWorkerExecutor.execute(new Runnable() { // from class: com.facebook.videolite.uploader.MediaUploader.2
                    AnonymousClass2() {
                    }

                    @Override // java.lang.Runnable
                    public final void run() {
                        if (MediaUploader.this.mCurrentStrategy != null) {
                            MediaUploader.this.mCurrentStrategy.cancel();
                        }
                    }
                });
            }
            this.mUploader = null;
        }
    }

    @Override // com.facebook.videolite.base.Token
    public final void cancel() {
        cancel(null);
    }
}
