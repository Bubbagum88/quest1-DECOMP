package com.facebook.msys.mci;

import X.C0SO;
import java.util.Map;

/* loaded from: classes.dex */
public class NoOpMediaTranscoder implements MediaTranscoder {
    public static final MediaTranscoder sMediaTranscoder = new NoOpMediaTranscoder();

    @Override // com.facebook.msys.mci.MediaTranscoder
    public byte[] transcodeImage(byte[] bArr, String str, double d, double d2, Map map, byte[] bArr2) {
        return null;
    }

    @Override // com.facebook.msys.mci.MediaTranscoder
    public void estimateVideoSize(String str, long j, Double d, Double d2, final VideoSizeEstimatorCompletionCallback videoSizeEstimatorCompletionCallback) {
        Execution.executeAsyncWithPriority(new C0SO() { // from class: X.0fc
            public static final String __redex_internal_original_name = "NoOpMediaTranscoder$2";

            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
            {
                super("estimateVideoSize");
            }

            @Override // java.lang.Runnable
            public final void run() {
                videoSizeEstimatorCompletionCallback.success(0L);
            }
        }, 4, 0);
    }

    @Override // com.facebook.msys.mci.MediaTranscoder
    public void transcodeGif(String str, final TranscodeGifCompletionCallback transcodeGifCompletionCallback) {
        Execution.executeAsyncWithPriority(new C0SO() { // from class: X.0fb
            public static final String __redex_internal_original_name = "NoOpMediaTranscoder$3";

            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
            {
                super("transcodeGif");
            }

            @Override // java.lang.Runnable
            public final void run() {
                transcodeGifCompletionCallback.success(null);
            }
        }, 4, 0);
    }

    @Override // com.facebook.msys.mci.MediaTranscoder
    public void transcodeVideo(String str, VideoEdits videoEdits, long j, long j2, final TranscodeVideoCompletionCallback transcodeVideoCompletionCallback) {
        Execution.executeAsyncWithPriority(new C0SO() { // from class: X.0fd
            public static final String __redex_internal_original_name = "NoOpMediaTranscoder$1";

            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
            {
                super("transcodeVideo");
            }

            @Override // java.lang.Runnable
            public final void run() {
                transcodeVideoCompletionCallback.success(null, 0.0d, 0.0d, 0.0d, 0.0d, 0.0d, 0.0d, 0.0d);
            }
        }, 4, 0);
    }

    public static MediaTranscoder get() {
        return sMediaTranscoder;
    }
}
