package com.facebook.cameracore.mediapipeline.outputs;

import com.facebook.cameracore.mediapipeline.filterlib.output.VideoOutput;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class RecorderOutput extends SurfaceOutput implements VideoOutput {
    public volatile boolean mHasDrawnAtLeastOnce;
    public final boolean mSkipRecordingEffects;

    /* JADX WARN: Illegal instructions before constructor call */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public RecorderOutput(android.view.Surface r8, int r9, int r10, boolean r11, int r12) {
        /*
            r7 = this;
            if (r12 == 0) goto L2a
            r0 = 1
            if (r12 == r0) goto L27
            r0 = 2
            if (r12 == r0) goto L24
            r0 = 3
            if (r12 == r0) goto L21
            r0 = 4
            if (r12 == r0) goto L1e
            com.facebook.videocodec.effects.common.VideoOutputType r4 = com.facebook.videocodec.effects.common.VideoOutputType.CAPTURE
        L10:
            r0 = r7
            r5 = 0
            r6 = 0
            r1 = r8
            r2 = r9
            r3 = r10
            r0.<init>(r1, r2, r3, r4, r5, r6)
            r7.mHasDrawnAtLeastOnce = r6
            r7.mSkipRecordingEffects = r11
            return
        L1e:
            com.facebook.videocodec.effects.common.VideoOutputType r4 = com.facebook.videocodec.effects.common.VideoOutputType.PEER
            goto L10
        L21:
            com.facebook.videocodec.effects.common.VideoOutputType r4 = com.facebook.videocodec.effects.common.VideoOutputType.OVERLAY
            goto L10
        L24:
            com.facebook.videocodec.effects.common.VideoOutputType r4 = com.facebook.videocodec.effects.common.VideoOutputType.CAPTURE_IMAGE
            goto L10
        L27:
            com.facebook.videocodec.effects.common.VideoOutputType r4 = com.facebook.videocodec.effects.common.VideoOutputType.CAPTURE
            goto L10
        L2a:
            com.facebook.videocodec.effects.common.VideoOutputType r4 = com.facebook.videocodec.effects.common.VideoOutputType.PREVIEW
            goto L10
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.cameracore.mediapipeline.outputs.RecorderOutput.<init>(android.view.Surface, int, int, boolean, int):void");
    }
}
