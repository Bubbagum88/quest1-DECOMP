package com.facebook.videolite.transcoder.base;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.videolite.base.Token;
import java.util.concurrent.CountDownLatch;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class TranscodeTokenImpl implements Token {
    final CountDownLatch mLatch = new CountDownLatch(1);

    @Nullable
    volatile MediaResizeOperation mMediaResizeOperation;

    public TranscodeTokenImpl(MediaResizeOperation mediaResizeOperation) {
        this.mMediaResizeOperation = mediaResizeOperation;
    }

    @Override // com.facebook.videolite.base.Token
    public final void waitUntilResult() throws InterruptedException {
        this.mLatch.await();
    }

    @Override // com.facebook.videolite.base.Token
    public final void cancel(@Nullable String str) {
        if (this.mMediaResizeOperation != null) {
            this.mMediaResizeOperation = null;
        }
    }

    @Override // com.facebook.videolite.base.Token
    public final void cancel() {
        cancel(null);
    }
}
