package kotlin;

import android.media.MediaCodec;
import android.media.MediaFormat;
import android.os.Handler;
import android.view.Surface;
import androidx.annotation.RequiresApi;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.horizon.service_media.CaptureTelemetry;
import com.oculus.ocms.net_nodi.OculusUserAgent;
import java.nio.ByteBuffer;
import java.util.HashMap;
import javax.annotation.Nullable;

@RequiresApi(21)
@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.1vf, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C09441vf implements C1wX {

    @Nullable
    public MediaCodec A00;

    @Nullable
    public MediaFormat A01;

    @Nullable
    public Handler A02;

    @Nullable
    public Surface A03;

    @Nullable
    public C1wW A04;
    public final Handler A06;
    public final C1vI A07;
    public final StringBuilder A08;
    public final C1Ys A0B;
    public final C09431ve A0C;
    public final MediaCodec.Callback A0A = new MediaCodec.Callback() { // from class: X.1vh
        @Override // android.media.MediaCodec.Callback
        public final void onInputBufferAvailable(MediaCodec mediaCodec, int i) {
        }

        @Override // android.media.MediaCodec.Callback
        public final void onOutputBufferAvailable(MediaCodec mediaCodec, int i, MediaCodec.BufferInfo bufferInfo) {
            C1vI c1vI;
            Object[] objArr;
            String str;
            if ((bufferInfo.flags & 4) == 0 || bufferInfo.size > 0) {
                if (i < 0) {
                    c1vI = this.A00.A07;
                    objArr = new Object[1];
                    AnonymousClass000.A1G(objArr, i, 0);
                    str = "Unexpected result from encoder.dequeueOutputBuffer: %d";
                } else {
                    ByteBuffer outputBuffer = mediaCodec.getOutputBuffer(i);
                    if (outputBuffer == null) {
                        c1vI = this.A00.A07;
                        objArr = new Object[1];
                        AnonymousClass000.A1G(objArr, i, 0);
                        str = "onOutputBufferAvailable ByteBuffer %d was null";
                    } else {
                        if ((bufferInfo.flags & 2) != 0) {
                            bufferInfo.flags = 2;
                        }
                        if (bufferInfo.size > 0) {
                            C1vI c1vI2 = this.A00.A07;
                            if (!c1vI2.A01) {
                                if ((bufferInfo.flags & 4) != 0) {
                                    c1vI2.A01 = true;
                                } else {
                                    C1vH c1vH = c1vI2.A02;
                                    synchronized (c1vH) {
                                        C1vY c1vY = c1vH.A03;
                                        if (c1vY != null) {
                                            c1vY.A01(bufferInfo, C1w3.VIDEO, outputBuffer);
                                        }
                                    }
                                }
                            }
                        }
                        mediaCodec.releaseOutputBuffer(i, false);
                        if ((bufferInfo.flags & 4) == 0 || bufferInfo.size <= 0) {
                            return;
                        }
                    }
                }
                c1vI.A00(AnonymousClass000.A0E(String.format(null, str, objArr)), null);
                return;
            }
            C09441vf c09441vf = this.A00;
            C09441vf.A00(c09441vf.A02, c09441vf.A04, c09441vf);
        }

        @Override // android.media.MediaCodec.Callback
        public final void onOutputFormatChanged(MediaCodec mediaCodec, MediaFormat mediaFormat) {
            this.A00.A01 = mediaFormat;
        }

        @Override // android.media.MediaCodec.Callback
        public final void onError(MediaCodec mediaCodec, MediaCodec.CodecException codecException) {
            HashMap mapA0l = AnonymousClass000.A0l();
            C09441vf c09441vf = this.A00;
            mapA0l.put(CaptureTelemetry.KEY_CURRENT_STATE, C1w9.A00(c09441vf.A0D));
            mapA0l.put("method_invocation", c09441vf.A08.toString());
            mapA0l.put("isRecoverable", String.valueOf(codecException.isRecoverable()));
            mapA0l.put("isTransient", String.valueOf(codecException.isTransient()));
            c09441vf.A07.A00(codecException, mapA0l);
        }
    };
    public final int A09 = 2000;
    public String A05 = "video/avc";
    public volatile Integer A0D = AnonymousClass004.A08;

    public final synchronized void A04(Handler handler, C1wW c1wW) {
        this.A08.append("stop, ");
        Integer num = this.A0D;
        Integer num2 = AnonymousClass004.A07;
        if (num == num2 || this.A0D == AnonymousClass004.A08) {
            C1wC.A01(handler, c1wW);
        } else if (this.A0D == AnonymousClass004.A00) {
            A00(handler, c1wW, this);
        } else {
            this.A0D = num2;
            final C09601vv c09601vv = new C09601vv(handler, new C1v3("Timeout while stopping"), c1wW, this.A09);
            this.A06.post(new Runnable() { // from class: X.1vu
                public static final String __redex_internal_original_name = "AsyncSurfaceVideoEncoderImpl$1";

                @Override // java.lang.Runnable
                public final void run() {
                    C09441vf c09441vf = this;
                    C09601vv c09601vv2 = c09601vv;
                    Handler handlerA00 = c09601vv2.A00();
                    c09441vf.A08.append("asyncStop, ");
                    c09441vf.A04 = c09601vv2;
                    c09441vf.A02 = handlerA00;
                    MediaCodec mediaCodec = c09441vf.A00;
                    if (mediaCodec != null) {
                        try {
                            mediaCodec.signalEndOfInputStream();
                        } catch (IllegalStateException unused) {
                            C09441vf.A00(handlerA00, c09601vv2, c09441vf);
                        }
                    }
                }
            });
        }
    }

    public C09441vf(Handler handler, C1Ys c1Ys, C1vI c1vI, C09431ve c09431ve) {
        this.A0C = c09431ve;
        this.A07 = c1vI;
        this.A06 = handler;
        this.A0B = c1Ys;
        StringBuilder sbA0b = AnonymousClass000.A0b();
        this.A08 = sbA0b;
        sbA0b.append(hashCode());
        this.A08.append(" ctor, ");
    }

    public static void A00(@Nullable Handler handler, @Nullable C1wW c1wW, C09441vf c09441vf) {
        StringBuilder sb = c09441vf.A08;
        sb.append("handleFinishedEncoding, ");
        c09441vf.A04 = null;
        c09441vf.A02 = null;
        if (c1wW == null || handler == null) {
            return;
        }
        try {
            Surface surface = c09441vf.A03;
            if (surface != null) {
                surface.release();
            }
            MediaCodec mediaCodec = c09441vf.A00;
            if (mediaCodec != null) {
                mediaCodec.stop();
                c09441vf.A00.release();
            }
            c09441vf.A0D = AnonymousClass004.A08;
            c09441vf.A00 = null;
            c09441vf.A03 = null;
            c09441vf.A01 = null;
            sb.append("asyncStop end, ");
            C1wC.A01(handler, c1wW);
        } catch (Exception e) {
            C1v3 c1v3 = new C1v3(e);
            A02(c1v3, c09441vf, e);
            MediaCodec mediaCodec2 = c09441vf.A00;
            if (mediaCodec2 != null) {
                try {
                    mediaCodec2.release();
                } catch (Exception unused) {
                }
            }
            c09441vf.A0D = AnonymousClass004.A08;
            c09441vf.A00 = null;
            c09441vf.A03 = null;
            c09441vf.A01 = null;
            C1wC.A00(handler, c1v3, c1wW);
        }
    }

    public static void A01(Handler handler, C1wW c1wW, C09441vf c09441vf, boolean z) {
        C1v3 c1v3;
        int i;
        MediaCodec mediaCodecA00;
        StringBuilder sb = c09441vf.A08;
        sb.append("(");
        sb.append(z);
        sb.append(")");
        sb.append("asyncPrepare, ");
        if (c09441vf.A0D != AnonymousClass004.A08) {
            Integer num = c09441vf.A0D;
            c1v3 = new C1v3(C003303x.A02("Must only call prepare() on a stopped SurfaceVideoEncoder. Current state is: ", num != null ? C1w9.A00(num) : OculusUserAgent.nullString));
            c1v3.A00(CaptureTelemetry.KEY_CURRENT_STATE, C1w9.A00(c09441vf.A0D));
            c1v3.A00("method_invocation", sb.toString());
        } else {
            try {
                C09431ve c09431ve = c09441vf.A0C;
                MediaCodec.Callback callback = c09441vf.A0A;
                C1Ys c1Ys = c09441vf.A0B;
                String str = c09441vf.A05;
                if ("high".equalsIgnoreCase(c09431ve.A04)) {
                    try {
                        MediaFormat mediaFormatCreateVideoFormat = MediaFormat.createVideoFormat(str, c09431ve.A03, c09431ve.A02);
                        boolean zA03 = A03(mediaFormatCreateVideoFormat, c09431ve);
                        if ("video/hevc".equals(str)) {
                            mediaFormatCreateVideoFormat.setInteger("profile", zA03 ? 1 : 0);
                            i = 1024;
                        } else {
                            i = 256;
                            mediaFormatCreateVideoFormat.setInteger("profile", 8);
                        }
                        mediaFormatCreateVideoFormat.setInteger("level", i);
                        mediaCodecA00 = C1w1.A00(callback, mediaFormatCreateVideoFormat, str);
                    } catch (Exception e) {
                        C0Qr.A0J("AsyncSurfaceVideoEncoderImpl", "Error getting video encoder for high profile. Fall back to baseline", e);
                        C1v3 c1v32 = new C1v3("Failed to create high profile encoder", e);
                        AnonymousClass000.A0l().put("recording_video_encoder_config", c09431ve.toString());
                        c1Ys.hashCode();
                        C08520qb.A1U(c1Ys, "prepare_recording_video_failed", c1v32);
                    }
                } else {
                    MediaFormat mediaFormatCreateVideoFormat2 = MediaFormat.createVideoFormat(str, c09431ve.A03, c09431ve.A02);
                    boolean zA032 = A03(mediaFormatCreateVideoFormat2, c09431ve);
                    if ("video/hevc".equals(str)) {
                        mediaFormatCreateVideoFormat2.setInteger("profile", zA032 ? 1 : 0);
                        mediaFormatCreateVideoFormat2.setInteger("level", 1024);
                    }
                    mediaCodecA00 = C1w1.A00(callback, mediaFormatCreateVideoFormat2, str);
                }
                c09441vf.A00 = mediaCodecA00;
                c09441vf.A03 = mediaCodecA00.createInputSurface();
                c09441vf.A0D = AnonymousClass004.A00;
                sb.append("asyncPrepare end, ");
                C1wC.A01(handler, c1wW);
                return;
            } catch (Exception e2) {
                if (z) {
                    if (e2.toString().contains("video/hevc")) {
                        c09441vf.A05 = "video/avc";
                    }
                    new C1v3("Failed to prepare, retrying", e2);
                    A01(handler, c1wW, c09441vf, false);
                    return;
                }
                c1v3 = new C1v3(e2);
                A02(c1v3, c09441vf, e2);
            }
        }
        C1wC.A00(handler, c1v3, c1wW);
    }

    public static void A02(C1v1 c1v1, C09441vf c09441vf, Exception exc) {
        c1v1.A00(CaptureTelemetry.KEY_CURRENT_STATE, C1w9.A00(c09441vf.A0D));
        c1v1.A00("method_invocation", c09441vf.A08.toString());
        C09431ve c09431ve = c09441vf.A0C;
        c1v1.A00("profile", c09431ve.A04);
        c1v1.A00("b_frames", "false");
        c1v1.A00("explicitly_set_baseline", "false");
        StringBuilder sbA0b = AnonymousClass000.A0b();
        C08540qd.A1Q(sbA0b, c09431ve.A03);
        c1v1.A00("size", C08530qc.A0n(sbA0b, c09431ve.A02));
        c1v1.A00("bitrate", String.valueOf(c09431ve.A00));
        c1v1.A00("frameRate", String.valueOf(c09431ve.A01));
        c1v1.A00("iFrameIntervalS", "5");
        if (exc instanceof MediaCodec.CodecException) {
            MediaCodec.CodecException codecException = (MediaCodec.CodecException) exc;
            c1v1.A00("isRecoverable", String.valueOf(codecException.isRecoverable()));
            c1v1.A00("isTransient", String.valueOf(codecException.isTransient()));
        }
    }

    public static boolean A03(MediaFormat mediaFormat, C09431ve c09431ve) {
        mediaFormat.setInteger("color-format", 2130708361);
        mediaFormat.setInteger("bitrate", c09431ve.A00);
        mediaFormat.setInteger("frame-rate", c09431ve.A01);
        mediaFormat.setInteger("i-frame-interval", 5);
        mediaFormat.setInteger("channel-count", 1);
        mediaFormat.setInteger("max-input-size", 0);
        return true;
    }

    @Override // kotlin.C1wX
    @Nullable
    public final MediaFormat A3K() {
        return this.A01;
    }
}
