package org.webrtc;

import android.annotation.TargetApi;
import android.media.MediaCodec;
import android.opengl.GLES20;
import android.os.Bundle;
import android.view.Surface;
import com.squareup.okhttp.internal.framed.Http2;
import java.nio.ByteBuffer;
import java.util.Set;
import java.util.concurrent.CountDownLatch;
import java.util.concurrent.TimeUnit;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass001;
import kotlin.C003303x;
import kotlin.C08530qc;

@TargetApi(19)
/* loaded from: classes2.dex */
public class MediaCodecVideoEncoder {
    public static final int COLOR_QCOM_FORMATYUV420PackedSemiPlanar32m = 2141391876;
    public static final int DEQUEUE_TIMEOUT = 0;
    public static final String H264_MIME_TYPE = "video/avc";
    public static final int MEDIA_CODEC_RELEASE_TIMEOUT_MS = 5000;
    public static final String TAG = "MediaCodecVideoEncoder";
    public static final int VIDEO_ControlRateConstant = 2;
    public static final String VP8_MIME_TYPE = "video/x-vnd.on2.vp8";
    public static final String VP9_MIME_TYPE = "video/x-vnd.on2.vp9";
    public static int codecErrors;
    public static MediaCodecVideoEncoderErrorCallback errorCallback;
    public static MediaCodecVideoEncoder runningInstance;
    public int colorFormat;
    public ByteBuffer configData = null;
    public GlRectDrawer drawer;
    public EglBase14 eglBase;
    public int height;
    public Surface inputSurface;
    public MediaCodec mediaCodec;
    public Thread mediaCodecThread;
    public ByteBuffer[] outputBuffers;
    public VideoCodecType type;
    public int width;
    public static Set<String> hwEncoderDisabledTypes = AnonymousClass001.A03();
    public static final String[] supportedVp8HwCodecPrefixes = {"OMX.qcom.", "OMX.Intel.", "OMX.Exynos."};
    public static final String[] supportedVp9HwCodecPrefixes = {"OMX.qcom.", "OMX.Exynos."};
    public static final String[] supportedH264HwCodecPrefixes = {"OMX.qcom.", "OMX.Exynos."};
    public static final String[] H264_HW_EXCEPTION_MODELS = {"SAMSUNG-SGH-I337", "Nexus 7", "Nexus 4"};
    public static final int[] supportedColorList = {19, 21, 2141391872, 2141391876};
    public static final int[] supportedSurfaceColorList = {2130708361};

    public interface MediaCodecVideoEncoderErrorCallback {
        void onMediaCodecVideoEncoderCriticalError(int i);
    }

    public enum VideoCodecType {
        VIDEO_CODEC_VP8,
        VIDEO_CODEC_VP9,
        VIDEO_CODEC_H264
    }

    /* JADX WARN: Code restructure failed: missing block: B:42:0x00b3, code lost:
    
        continue;
     */
    /* JADX WARN: Code restructure failed: missing block: B:44:0x00b3, code lost:
    
        continue;
     */
    /* JADX WARN: Removed duplicated region for block: B:8:0x0026  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static org.webrtc.MediaCodecVideoEncoder.EncoderProperties findHwEncoder(java.lang.String r14, java.lang.String[] r15, int[] r16) {
        /*
            r10 = 0
            java.lang.String r0 = "video/avc"
            r12 = r14
            boolean r0 = r14.equals(r0)
            java.lang.String r7 = "MediaCodecVideoEncoder"
            if (r0 == 0) goto L26
            java.lang.String[] r0 = org.webrtc.MediaCodecVideoEncoder.H264_HW_EXCEPTION_MODELS
            java.util.List r0 = java.util.Arrays.asList(r0)
            java.lang.String r2 = android.os.Build.MODEL
            boolean r0 = r0.contains(r2)
            if (r0 == 0) goto L26
            java.lang.String r1 = "Model: "
            java.lang.String r0 = " has black listed H.264 encoder."
            java.lang.String r0 = kotlin.C003303x.A09(r1, r2, r0)
            org.webrtc.Logging.w(r7, r0)
        L25:
            return r10
        L26:
            r9 = 0
        L27:
            int r0 = android.media.MediaCodecList.getCodecCount()
            if (r9 >= r0) goto L25
            android.media.MediaCodecInfo r3 = android.media.MediaCodecList.getCodecInfoAt(r9)
            boolean r0 = r3.isEncoder()
            if (r0 == 0) goto Lb3
            java.lang.String[] r4 = r3.getSupportedTypes()
            int r2 = r4.length
            r1 = 0
        L3d:
            if (r1 >= r2) goto Lb3
            r0 = r4[r1]
            boolean r0 = r0.equals(r12)
            if (r0 == 0) goto Lb0
            java.lang.String r14 = r3.getName()
            if (r14 == 0) goto Lb3
            java.lang.String r0 = "Found candidate encoder "
            java.lang.String r0 = kotlin.C003303x.A02(r0, r14)
            org.webrtc.Logging.v(r7, r0)
            int r2 = r15.length
            r1 = 0
        L58:
            if (r1 >= r2) goto Lb3
            r0 = r15[r1]
            boolean r0 = r14.startsWith(r0)
            if (r0 == 0) goto Lad
            android.media.MediaCodecInfo$CodecCapabilities r8 = r3.getCapabilitiesForType(r12)
            int[] r4 = r8.colorFormats
            int r3 = r4.length
            r2 = 0
        L6a:
            if (r2 >= r3) goto L7e
            r0 = r4[r2]
            java.lang.String r1 = "   Color: 0x"
            java.lang.String r0 = java.lang.Integer.toHexString(r0)
            java.lang.String r0 = kotlin.C003303x.A02(r1, r0)
            org.webrtc.Logging.v(r7, r0)
            int r2 = r2 + 1
            goto L6a
        L7e:
            r11 = r16
            int r6 = r11.length
            r5 = 0
        L82:
            if (r5 >= r6) goto Lb3
            r4 = r16[r5]
            int[] r3 = r8.colorFormats
            int r2 = r3.length
            r0 = 0
        L8a:
            if (r0 >= r2) goto Laa
            r1 = r3[r0]
            if (r1 != r4) goto La7
            java.lang.String r11 = "Found target encoder for mime "
            java.lang.String r13 = " : "
            java.lang.String r15 = ". Color: 0x"
            java.lang.String r16 = java.lang.Integer.toHexString(r1)
            java.lang.String r0 = kotlin.C003303x.A0E(r11, r12, r13, r14, r15, r16)
            org.webrtc.Logging.d(r7, r0)
            org.webrtc.MediaCodecVideoEncoder$EncoderProperties r10 = new org.webrtc.MediaCodecVideoEncoder$EncoderProperties
            r10.<init>(r14, r1)
            return r10
        La7:
            int r0 = r0 + 1
            goto L8a
        Laa:
            int r5 = r5 + 1
            goto L82
        Lad:
            int r1 = r1 + 1
            goto L58
        Lb0:
            int r1 = r1 + 1
            goto L3d
        Lb3:
            int r9 = r9 + 1
            goto L27
        */
        throw new UnsupportedOperationException("Method not decompiled: org.webrtc.MediaCodecVideoEncoder.findHwEncoder(java.lang.String, java.lang.String[], int[]):org.webrtc.MediaCodecVideoEncoder$EncoderProperties");
    }

    public static class EncoderProperties {
        public final String codecName;
        public final int colorFormat;

        public EncoderProperties(String str, int i) {
            this.codecName = str;
            this.colorFormat = i;
        }
    }

    public static class OutputBufferInfo {
        public final ByteBuffer buffer;
        public final int index;
        public final boolean isKeyFrame;
        public final long presentationTimestampUs;

        public OutputBufferInfo(int i, ByteBuffer byteBuffer, boolean z, long j) {
            this.index = i;
            this.buffer = byteBuffer;
            this.isKeyFrame = z;
            this.presentationTimestampUs = j;
        }
    }

    private void checkOnMediaCodecThread() {
        long id = this.mediaCodecThread.getId();
        Thread threadCurrentThread = Thread.currentThread();
        if (id == threadCurrentThread.getId()) {
            return;
        }
        StringBuilder sbA0f = AnonymousClass000.A0f("MediaCodecVideoEncoder previously operated on ");
        sbA0f.append(this.mediaCodecThread);
        throw AnonymousClass001.A01(AnonymousClass000.A0R(threadCurrentThread, " but is now called on ", sbA0f));
    }

    public static void disableH264HwCodec() {
        Logging.w(TAG, "H.264 encoding is disabled by application.");
        hwEncoderDisabledTypes.add("video/avc");
    }

    public static void disableVp8HwCodec() {
        Logging.w(TAG, "VP8 encoding is disabled by application.");
        hwEncoderDisabledTypes.add("video/x-vnd.on2.vp8");
    }

    public static void disableVp9HwCodec() {
        Logging.w(TAG, "VP9 encoding is disabled by application.");
        hwEncoderDisabledTypes.add("video/x-vnd.on2.vp9");
    }

    public static boolean isH264HwSupported() {
        return (hwEncoderDisabledTypes.contains("video/avc") || findHwEncoder("video/avc", supportedH264HwCodecPrefixes, supportedColorList) == null) ? false : true;
    }

    public static boolean isH264HwSupportedUsingTextures() {
        return (hwEncoderDisabledTypes.contains("video/avc") || findHwEncoder("video/avc", supportedH264HwCodecPrefixes, supportedSurfaceColorList) == null) ? false : true;
    }

    public static boolean isVp8HwSupported() {
        return (hwEncoderDisabledTypes.contains("video/x-vnd.on2.vp8") || findHwEncoder("video/x-vnd.on2.vp8", supportedVp8HwCodecPrefixes, supportedColorList) == null) ? false : true;
    }

    public static boolean isVp8HwSupportedUsingTextures() {
        return (hwEncoderDisabledTypes.contains("video/x-vnd.on2.vp8") || findHwEncoder("video/x-vnd.on2.vp8", supportedVp8HwCodecPrefixes, supportedSurfaceColorList) == null) ? false : true;
    }

    public static boolean isVp9HwSupported() {
        return (hwEncoderDisabledTypes.contains("video/x-vnd.on2.vp9") || findHwEncoder("video/x-vnd.on2.vp9", supportedVp9HwCodecPrefixes, supportedColorList) == null) ? false : true;
    }

    public static boolean isVp9HwSupportedUsingTextures() {
        return (hwEncoderDisabledTypes.contains("video/x-vnd.on2.vp9") || findHwEncoder("video/x-vnd.on2.vp9", supportedVp9HwCodecPrefixes, supportedSurfaceColorList) == null) ? false : true;
    }

    public static void printStackTrace() {
        Thread thread;
        StackTraceElement[] stackTrace;
        int length;
        MediaCodecVideoEncoder mediaCodecVideoEncoder = runningInstance;
        if (mediaCodecVideoEncoder == null || (thread = mediaCodecVideoEncoder.mediaCodecThread) == null || (length = (stackTrace = thread.getStackTrace()).length) <= 0) {
            return;
        }
        Logging.d(TAG, "MediaCodecVideoEncoder stacks trace:");
        int i = 0;
        do {
            Logging.d(TAG, stackTrace[i].toString());
            i++;
        } while (i < length);
    }

    public static void setErrorCallback(MediaCodecVideoEncoderErrorCallback mediaCodecVideoEncoderErrorCallback) {
        Logging.d(TAG, "Set error callback");
        errorCallback = mediaCodecVideoEncoderErrorCallback;
    }

    /* JADX WARN: Code restructure failed: missing block: B:8:0x005c, code lost:
    
        if (r9 >= 0) goto L9;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public org.webrtc.MediaCodecVideoEncoder.OutputBufferInfo dequeueOutputBuffer() {
        /*
            Method dump skipped, instructions count: 281
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: org.webrtc.MediaCodecVideoEncoder.dequeueOutputBuffer():org.webrtc.MediaCodecVideoEncoder$OutputBufferInfo");
    }

    public ByteBuffer[] getInputBuffers() {
        ByteBuffer[] inputBuffers = this.mediaCodec.getInputBuffers();
        Logging.d(TAG, C003303x.A00(inputBuffers.length, "Input buffers: "));
        return inputBuffers;
    }

    /* JADX WARN: Removed duplicated region for block: B:12:0x0062  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public boolean initEncode(org.webrtc.MediaCodecVideoEncoder.VideoCodecType r18, int r19, int r20, int r21, int r22, org.webrtc.EglBase14.Context r23) throws java.io.IOException {
        /*
            Method dump skipped, instructions count: 325
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: org.webrtc.MediaCodecVideoEncoder.initEncode(org.webrtc.MediaCodecVideoEncoder$VideoCodecType, int, int, int, int, org.webrtc.EglBase14$Context):boolean");
    }

    public void release() {
        Logging.d(TAG, "Java releaseEncoder");
        checkOnMediaCodecThread();
        final CountDownLatch countDownLatchA0s = C08530qc.A0s();
        new Thread(new Runnable() { // from class: org.webrtc.MediaCodecVideoEncoder.1
            @Override // java.lang.Runnable
            public void run() {
                try {
                    Logging.d(MediaCodecVideoEncoder.TAG, "Java releaseEncoder on release thread");
                    MediaCodecVideoEncoder.this.mediaCodec.stop();
                    MediaCodecVideoEncoder.this.mediaCodec.release();
                    Logging.d(MediaCodecVideoEncoder.TAG, "Java releaseEncoder on release thread done");
                } catch (Exception e) {
                    Logging.e(MediaCodecVideoEncoder.TAG, "Media encoder release failed", e);
                }
                countDownLatchA0s.countDown();
            }
        }).start();
        if (!ThreadUtils.awaitUninterruptibly(countDownLatchA0s, 5000L)) {
            Logging.e(TAG, "Media encoder release timeout");
            int i = codecErrors + 1;
            codecErrors = i;
            if (errorCallback != null) {
                Logging.e(TAG, C003303x.A00(i, "Invoke codec error callback. Errors: "));
                errorCallback.onMediaCodecVideoEncoderCriticalError(codecErrors);
            }
        }
        this.mediaCodec = null;
        this.mediaCodecThread = null;
        GlRectDrawer glRectDrawer = this.drawer;
        if (glRectDrawer != null) {
            glRectDrawer.release();
            this.drawer = null;
        }
        EglBase14 eglBase14 = this.eglBase;
        if (eglBase14 != null) {
            eglBase14.release();
            this.eglBase = null;
        }
        Surface surface = this.inputSurface;
        if (surface != null) {
            surface.release();
            this.inputSurface = null;
        }
        runningInstance = null;
        Logging.d(TAG, "Java releaseEncoder done");
    }

    public static MediaCodec createByCodecName(String str) {
        try {
            return MediaCodec.createByCodecName(str);
        } catch (Exception unused) {
            return null;
        }
    }

    private boolean setRates(int i, int i2) {
        checkOnMediaCodecThread();
        Logging.v(TAG, C003303x.A07("setRates: ", " kbps. Fps: ", i, i2));
        try {
            Bundle bundleA06 = AnonymousClass000.A06();
            bundleA06.putInt("video-bitrate", i * 1000);
            this.mediaCodec.setParameters(bundleA06);
            return true;
        } catch (IllegalStateException e) {
            Logging.e(TAG, "setRates failed", e);
            return false;
        }
    }

    public int dequeueInputBuffer() {
        checkOnMediaCodecThread();
        try {
            return this.mediaCodec.dequeueInputBuffer(0L);
        } catch (IllegalStateException e) {
            Logging.e(TAG, "dequeueIntputBuffer failed", e);
            return -2;
        }
    }

    public boolean encodeBuffer(boolean z, int i, int i2, long j) throws MediaCodec.CryptoException {
        checkOnMediaCodecThread();
        if (z) {
            try {
                Logging.d(TAG, "Sync frame request");
                Bundle bundleA06 = AnonymousClass000.A06();
                bundleA06.putInt("request-sync", 0);
                this.mediaCodec.setParameters(bundleA06);
            } catch (IllegalStateException e) {
                Logging.e(TAG, "encodeBuffer failed", e);
                return false;
            }
        }
        this.mediaCodec.queueInputBuffer(i, 0, i2, j, 0);
        return true;
    }

    public boolean encodeTexture(boolean z, int i, float[] fArr, long j) {
        checkOnMediaCodecThread();
        if (z) {
            try {
                Logging.d(TAG, "Sync frame request");
                Bundle bundleA06 = AnonymousClass000.A06();
                bundleA06.putInt("request-sync", 0);
                this.mediaCodec.setParameters(bundleA06);
            } catch (RuntimeException e) {
                Logging.e(TAG, "encodeTexture failed", e);
                return false;
            }
        }
        this.eglBase.makeCurrent();
        GLES20.glClear(Http2.INITIAL_MAX_FRAME_SIZE);
        this.drawer.drawOes(i, fArr, 0, 0, this.width, this.height);
        this.eglBase.swapBuffers(TimeUnit.MICROSECONDS.toNanos(j));
        return true;
    }

    public boolean releaseOutputBuffer(int i) {
        checkOnMediaCodecThread();
        try {
            this.mediaCodec.releaseOutputBuffer(i, false);
            return true;
        } catch (IllegalStateException e) {
            Logging.e(TAG, "releaseOutputBuffer failed", e);
            return false;
        }
    }
}
