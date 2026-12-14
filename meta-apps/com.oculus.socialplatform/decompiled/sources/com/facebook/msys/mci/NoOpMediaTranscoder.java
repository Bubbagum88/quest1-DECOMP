package com.facebook.msys.mci;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import java.util.Map;
import javax.annotation.Nullable;
import kotlin.C1l3;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class NoOpMediaTranscoder implements MediaTranscoder {
    public static final MediaTranscoder A00 = new NoOpMediaTranscoder();

    @Override // com.facebook.msys.mci.MediaTranscoder
    @DoNotStrip
    @Nullable
    public byte[] transcodeImage(@Nullable byte[] bArr, @Nullable String str, double d, double d2, @Nullable Map<String, String> map, @Nullable byte[] bArr2) {
        return null;
    }

    @Override // com.facebook.msys.mci.MediaTranscoder
    @DoNotStrip
    public void estimateVideoSize(String str, long j, @Nullable Double d, @Nullable Double d2, final VideoSizeEstimatorCompletionCallback videoSizeEstimatorCompletionCallback) {
        Execution.executeAsync(new C1l3() { // from class: X.1oc
            public static final String __redex_internal_original_name = "NoOpMediaTranscoder$2";

            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
            {
                super("estimateVideoSize");
            }

            @Override // java.lang.Runnable
            public final void run() {
                videoSizeEstimatorCompletionCallback.success(0L);
            }
        }, 4);
    }

    @Override // com.facebook.msys.mci.MediaTranscoder
    @DoNotStrip
    public void transcodeVideo(String str, @Nullable VideoEdits videoEdits, long j, long j2, final TranscodeVideoCompletionCallback transcodeVideoCompletionCallback) {
        Execution.executeAsync(new C1l3() { // from class: X.1oZ
            public static final String __redex_internal_original_name = "NoOpMediaTranscoder$1";

            @Override // java.lang.Runnable
            public final void run() {
                transcodeVideoCompletionCallback.success(null, 0.0d, 0.0d, 0.0d, 0.0d, 0.0d, 0.0d, 0.0d);
            }

            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
            {
                super("transcodeVideo");
            }
        }, 4);
    }
}
