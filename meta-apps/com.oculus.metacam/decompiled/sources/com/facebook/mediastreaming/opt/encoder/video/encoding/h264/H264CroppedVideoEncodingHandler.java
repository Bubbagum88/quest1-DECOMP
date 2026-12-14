package com.facebook.mediastreaming.opt.encoder.video.encoding.h264;

import android.graphics.Rect;
import android.os.SystemClock;
import com.facebook.debug.log.BLog;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.mediastreaming.opt.encoder.video.encoding.VideoEncoderConfig;
import com.facebook.mediastreaming.opt.encoder.video.encoding.VideoEncodingHandler;
import com.facebook.mediastreaming.opt.encoder.video.encoding.h264.H264SpsCropOffsetParser;
import com.google.common.base.Preconditions;
import java.nio.ByteBuffer;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class H264CroppedVideoEncodingHandler implements VideoEncodingHandler {
    public static final Class<?> TAG = H264CroppedVideoEncodingHandler.class;

    @Nullable
    public volatile Rect mCropOffsets;

    @Override // com.facebook.mediastreaming.opt.encoder.video.encoding.VideoEncodingHandler
    public int getRequiredAlignment() {
        return 2;
    }

    @Override // com.facebook.mediastreaming.opt.encoder.video.encoding.VideoEncodingHandler
    public ByteBuffer handleEncodedConfigOutput(ByteBuffer byteBuffer) {
        if (this.mCropOffsets == null || (this.mCropOffsets.left == 0 && this.mCropOffsets.right == 0 && this.mCropOffsets.top == 0 && this.mCropOffsets.bottom == 0)) {
            BLog.d(TAG, "No cropping needed. Skipping SPS rewrite.");
            return byteBuffer;
        }
        long elapsedRealtime = SystemClock.elapsedRealtime();
        try {
            try {
                H264SpsCropOffsetParser.ParseResult parse = H264SpsCropOffsetParser.parse(byteBuffer);
                Rect rect = this.mCropOffsets;
                int i = rect.left;
                int i2 = parse.cropOffsetsMultiplierHorz;
                Preconditions.checkArgument(i % i2 == 0);
                Preconditions.checkArgument(rect.right % i2 == 0);
                int i3 = rect.top;
                int i4 = parse.cropOffsetsMultiplierVert;
                Preconditions.checkArgument(i3 % i4 == 0);
                Preconditions.checkArgument(rect.bottom % i4 == 0);
                Rect rect2 = parse.cropOffsets;
                int i5 = rect2.left;
                int i6 = i5 + rect.left;
                int i7 = rect2.right;
                int i8 = i7 + rect.right;
                int i9 = rect2.top;
                int i10 = i9 + rect.top;
                int i11 = rect2.bottom;
                int i12 = i11 + rect.bottom;
                BLog.d(H264SpsCropOffsetRewriter.TAG, "Original offset: {%d, %d, %d, %d} Rewritten to offset: {%d, %d, %d, %d}", Integer.valueOf(i5), Integer.valueOf(i7), Integer.valueOf(i9), Integer.valueOf(i11), Integer.valueOf(i6), Integer.valueOf(i8), Integer.valueOf(i10), Integer.valueOf(i12));
                H264SpsCropOffsetParser.ParsedNalu parsedNalu = parse.sps;
                ByteBuffer byteBuffer2 = parsedNalu.rbspPayload;
                BitStreamWriter bitStreamWriter = new BitStreamWriter(byteBuffer2.limit() + 5);
                bitStreamWriter.writeUntil(byteBuffer2, parse.spsPositionBeforeCropOffset);
                if (i6 <= 0 && i8 <= 0 && i10 <= 0 && i12 <= 0) {
                    bitStreamWriter.write1Bit(0);
                } else {
                    bitStreamWriter.write1Bit(1);
                    bitStreamWriter.writeExponentialGolomb(i6 / i2);
                    bitStreamWriter.writeExponentialGolomb(i8 / i2);
                    bitStreamWriter.writeExponentialGolomb(i10 / i4);
                    bitStreamWriter.writeExponentialGolomb(i12 / i4);
                }
                bitStreamWriter.writeAfter(byteBuffer2, parse.spsPositionAfterCropOffset);
                ByteBuffer encodeRbsp = new H264SpsCropOffsetParser.ParsedNalu(parsedNalu.naluHeader, bitStreamWriter.done()).encodeRbsp();
                int limit = encodeRbsp.limit();
                ByteBuffer byteBuffer3 = parse.remainingNalus;
                BitStreamWriter bitStreamWriter2 = new BitStreamWriter(limit + byteBuffer3.limit());
                bitStreamWriter2.write(encodeRbsp);
                bitStreamWriter2.write(byteBuffer3);
                return bitStreamWriter2.done();
            } catch (Exception e) {
                Class<?> cls = TAG;
                BLog.e(cls, e, "Failed to rewrite SPS", new Object[0]);
                BLog.d(cls, "Finished SPS rewrite in %d millis", Long.valueOf(SystemClock.elapsedRealtime() - elapsedRealtime));
                return byteBuffer;
            }
        } finally {
            BLog.d(TAG, "Finished SPS rewrite in %d millis", Long.valueOf(SystemClock.elapsedRealtime() - elapsedRealtime));
        }
    }

    @Override // com.facebook.mediastreaming.opt.encoder.video.encoding.VideoEncodingHandler
    public VideoEncoderConfig handleVideoEncoderConfig(VideoEncoderConfig videoEncoderConfig) {
        int i = videoEncoderConfig.width;
        int i2 = videoEncoderConfig.height;
        if (i % 16 != 0) {
            i = ((i / 16) + 1) * 16;
        }
        if (i2 % 16 != 0) {
            i2 = ((i2 / 16) + 1) * 16;
        }
        this.mCropOffsets = new Rect(0, i2 - i2, i - i, 0);
        BLog.d(TAG, "Handled streaming config: render size=%dx%d, encoder size=%dx%d, crop offsets=%s", Integer.valueOf(videoEncoderConfig.width), Integer.valueOf(videoEncoderConfig.height), Integer.valueOf(i), Integer.valueOf(i2), this.mCropOffsets);
        return new VideoEncoderConfig(i, i2, videoEncoderConfig.bitRate, videoEncoderConfig.frameRate, videoEncoderConfig.videoProfile, videoEncoderConfig.videoBitrateMode, videoEncoderConfig.iFrameInterval, videoEncoderConfig.enableAndroidEncoderLowLatencyControl, videoEncoderConfig.keyLatency, videoEncoderConfig.keyPriority);
    }
}
