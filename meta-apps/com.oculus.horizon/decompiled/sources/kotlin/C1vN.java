package kotlin;

import android.annotation.TargetApi;
import android.media.MediaCodec;
import android.media.MediaFormat;
import android.os.Handler;
import androidx.annotation.RequiresApi;
import com.oculus.horizon.capture.VideoCapture;
import java.util.HashMap;
import java.util.Map;
import javax.annotation.Nullable;

@RequiresApi(18)
@TargetApi(18)
/* renamed from: X.1vN, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1vN implements InterfaceC09391va {
    public static final C1Z2 A0K = new C1Z2() { // from class: X.1wU
        @Override // kotlin.C1Z2
        public final void A5J(Throwable th) {
        }

        @Override // kotlin.C1Z2
        public final void onSuccess() {
        }
    };

    @Nullable
    public Handler A00;

    @Nullable
    public C1wM A01;

    @Nullable
    public C09671wc A02;

    @Nullable
    public C09451vg A03;

    @Nullable
    public C1vJ A04;

    @Nullable
    public C1vQ A05;

    @Nullable
    public C1k0 A06;

    @Nullable
    public C1vY A07;
    public boolean A08;
    public boolean A09;
    public final Handler A0A;
    public final InterfaceC09691we A0B;
    public final C09511vm A0C;
    public final C1lf A0D;
    public final C1gQ A0E;
    public final C1Ys A0F;
    public final VideoCapture.AnonymousClass6 A0G;
    public final Runnable A0H;
    public volatile int A0I;
    public volatile boolean A0J;

    @Override // kotlin.InterfaceC09391va
    @Nullable
    public final Map<String, String> A2g() {
        return null;
    }

    @Override // kotlin.InterfaceC09391va
    @Nullable
    public final Map<String, String> A2m() {
        String strA00;
        HashMap mapA0q = C08540qd.A0q(4);
        mapA0q.put("recording_audio_received_data", this.A06 == null ? "True" : "False");
        mapA0q.put("recording_audio_encoding_enabled", this.A0J ? "True" : "False");
        String strA002 = this.A0C.A00();
        if (strA002 != null) {
            mapA0q.put("recording_audio_encoding_calls", strA002);
        }
        mapA0q.put("recording_audio_stop_progress", String.valueOf(this.A0I));
        C09451vg c09451vg = this.A03;
        if (c09451vg != null && (strA00 = c09451vg.A04.A00()) != null) {
            mapA0q.put("recording_audio_encoder_calls", strA00);
        }
        return mapA0q;
    }

    @Override // kotlin.InterfaceC09391va
    @Nullable
    public final Map<String, String> A3P() {
        HashMap mapA0q = C08540qd.A0q(5);
        if (this.A01 != null) {
            mapA0q.put("recording_audio_was_effect_on", "false");
            mapA0q.put("recording_audio_frame_size_ms", String.valueOf(Math.round(this.A01.A01 / 1000000.0f)));
            mapA0q.put("recording_audio_num_frames", "0");
            mapA0q.put("recording_audio_samples_per_frame", String.valueOf(this.A01.A00));
            mapA0q.put("recording_audio_num_empty_reads", "0");
            mapA0q.put("recording_audio_num_nonempty_reads", "0");
            mapA0q.put("recording_audio_num_read_errors", "0");
            mapA0q.put("recording_audio_total_bytes_read", "0");
        }
        if (this.A02 != null) {
            mapA0q.put("recording_audio_zero_frames", "0");
            mapA0q.put("recording_audio_quiet_frames", "0");
            mapA0q.put("recording_audio_saturated_samples", "0");
            mapA0q.put("recording_audio_num_clicks", "0");
        }
        this.A01 = null;
        this.A02 = null;
        return mapA0q;
    }

    @Override // kotlin.InterfaceC09391va
    public final synchronized void A7p(@Nullable C1vY c1vY) {
        this.A07 = c1vY;
    }

    @Override // kotlin.InterfaceC09391va
    public final void A8D(C1wW c1wW) {
        this.A0I = 0;
        if (!this.A09) {
            C08520qb.A15(this.A0F, this, "recording_stop_audio_started");
        }
        this.A0J = false;
        C09511vm c09511vm = this.A0C;
        c09511vm.A01("sAT");
        C09601vv c09601vv = new C09601vv(this.A0A, new C1v2("Timeout while removeOutput from AudioPipelineRecorder"), new C1vP(c1wW, this), 2000);
        c09511vm.A01("roAP");
        VideoCapture.this.mAudioPipelineRecorderOutput = null;
        c09601vv.onSuccess();
    }

    /* JADX WARN: Type inference failed for: r0v18, types: [X.1wc] */
    /* JADX WARN: Type inference failed for: r11v0, types: [X.1wP] */
    @Override // kotlin.InterfaceC09391va
    public final void A6I(final C1Z2 c1z2, InterfaceC09651wa interfaceC09651wa) {
        final HashMap mapA0l = AnonymousClass000.A0l();
        mapA0l.put("recording_prepare_with_same_config", interfaceC09651wa.equals(this.A05) ? "true" : "false");
        C1Ys c1Ys = this.A0F;
        hashCode();
        C08540qd.A1C((VideoCapture.AnonymousClass4) c1Ys, mapA0l);
        if (interfaceC09651wa.equals(this.A05)) {
            C1wD.A00(this.A0A, c1z2);
            return;
        }
        c1Ys.A4j(19, "recording_prepare_audio_started");
        release();
        this.A09 = false;
        this.A05 = (C1vQ) interfaceC09651wa;
        this.A01 = new C1wM(((((409600 / 2) / r6.A01.A00) * 1000000) / 48000) * 1000, 204800 / Integer.bitCount(16));
        this.A02 = new Object() { // from class: X.1wc
        };
        this.A00 = C1gP.A00(null, C1gP.A02, "AudioRecordingThread");
        C09511vm c09511vm = this.A0C;
        c09511vm.A01("pAT");
        C1Z2 c1z22 = new C1Z2() { // from class: X.1vU
            @Override // kotlin.C1Z2
            public final void A5J(Throwable th) {
                c1z2.A5J(th);
            }

            @Override // kotlin.C1Z2
            public final void onSuccess() {
                C1vN c1vN = this;
                c1vN.A0C.A01("pATs");
                C1Ys c1Ys2 = c1vN.A0F;
                c1Ys2.A4j(19, "recording_prepare_audio_finished");
                c1vN.hashCode();
                C08540qd.A1C((VideoCapture.AnonymousClass4) c1Ys2, mapA0l);
                c1vN.A08 = true;
                c1vN.A09 = false;
                c1z2.onSuccess();
            }
        };
        final Handler handler = this.A0A;
        C09411vc c09411vc = new C09411vc(handler, c1z22);
        C1vQ c1vQ = this.A05;
        Runnable runnable = this.A0H;
        final C1Z2 c1z2A00 = c09411vc.A00(runnable);
        if (c1vQ != null) {
            c09511vm.A01("pAP");
            VideoCapture.AnonymousClass6 anonymousClass6 = this.A0G;
            Handler handler2 = this.A00;
            C1wW c1wW = new C1wW() { // from class: X.1vM
                @Override // kotlin.C1wW
                public final void A5G(C1v1 c1v1) {
                    C1vN c1vN = this;
                    c1vN.A0C.A01("pAPe");
                    C1vQ c1vQ2 = c1vN.A05;
                    if (c1vQ2 != null) {
                        c1v1.A01(c1vQ2.A00());
                    }
                    c1vN.release();
                    try {
                        c1v1.A00("supported_configs", C1m9.A00(C1m9.A01()));
                    } catch (Exception unused) {
                    }
                    C1Ys c1Ys2 = c1vN.A0F;
                    c1vN.hashCode();
                    C08530qc.A1K(c1Ys2, "prepare_recording_audio_failed", c1v1);
                    c1z2A00.A5J(c1v1);
                }

                @Override // kotlin.C1wW
                public final void onSuccess() {
                    this.A0C.A01("pAPs");
                    c1z2A00.onSuccess();
                }
            };
            VideoCapture.this.mAudioHandler = handler2;
            c1wW.onSuccess();
        }
        C1vQ c1vQ2 = this.A05;
        final C1Z2 c1z2A002 = c09411vc.A00(runnable);
        if (c1vQ2 != null) {
            C1vJ c1vJ = new C1vJ(this);
            this.A04 = c1vJ;
            C1vV c1vV = c1vQ2.A01;
            Handler handler3 = this.A00;
            C1lU c1lU = (C1lU) this.A0D;
            final C1Yd c1Yd = (C1Yd) this.A0B;
            this.A03 = new C09451vg(handler3, c1vV, new Object() { // from class: X.1wP
            }, c1vJ, c1lU.A00);
            c09511vm.A01("pAE");
            final C09451vg c09451vg = this.A03;
            final C1Z2 c1z23 = new C1Z2() { // from class: X.1vL
                @Override // kotlin.C1Z2
                public final void A5J(Throwable th) {
                    C1vN c1vN = this;
                    c1vN.A0C.A01("pAEe");
                    C1v2 c1v2 = new C1v2(th);
                    C1vQ c1vQ3 = c1vN.A05;
                    if (c1vQ3 != null) {
                        c1v2.A01(c1vQ3.A00());
                    }
                    c1vN.release();
                    try {
                        c1v2.A00("supported_configs", C1m9.A00(C1m9.A01()));
                    } catch (Exception unused) {
                    }
                    C1Ys c1Ys2 = c1vN.A0F;
                    c1vN.hashCode();
                    C08520qb.A1U(c1Ys2, "prepare_recording_audio_failed", c1v2);
                    c1z2A002.A5J(th);
                }

                @Override // kotlin.C1Z2
                public final void onSuccess() {
                    this.A0C.A01("pAEs");
                    c1z2A002.onSuccess();
                }
            };
            c09451vg.A04.A01("pAE");
            c09451vg.A00 = new MediaCodec.BufferInfo();
            c09451vg.A03.post(new Runnable() { // from class: X.1vi
                public static final String __redex_internal_original_name = "AudioEncoderImpl$1";

                @Override // java.lang.Runnable
                public final void run() {
                    C09451vg c09451vg2 = c09451vg;
                    C1Z2 c1z24 = c1z23;
                    Handler handler4 = handler;
                    if (c09451vg2.A0A != AnonymousClass004.A00) {
                        c09451vg2.A04.A01("pAEe");
                        C1wD.A01(handler4, c1z24, AnonymousClass000.A0J(C003303x.A02("Must only call prepare() on a stopped AudioEncoder. Current state is: ", C1w8.A00(c09451vg2.A0A))));
                        return;
                    }
                    try {
                        MediaFormat mediaFormatCreateAudioFormat = MediaFormat.createAudioFormat("audio/mp4a-latm", 48000, c09451vg2.A05.A00);
                        mediaFormatCreateAudioFormat.setInteger("aac-profile", 1);
                        mediaFormatCreateAudioFormat.setInteger("bitrate", 64000);
                        mediaFormatCreateAudioFormat.setInteger("max-input-size", 409600);
                        mediaFormatCreateAudioFormat.setInteger("pcm-encoding", 2);
                        c09451vg2.A01 = C1w1.A00(null, mediaFormatCreateAudioFormat, "audio/mp4a-latm");
                    } catch (Exception unused) {
                        C09511vm c09511vm2 = c09451vg2.A04;
                        c09511vm2.A01("pAEe1");
                        try {
                            MediaFormat mediaFormatCreateAudioFormat2 = MediaFormat.createAudioFormat("audio/mp4a-latm", 48000, c09451vg2.A05.A00);
                            mediaFormatCreateAudioFormat2.setInteger("aac-profile", 1);
                            mediaFormatCreateAudioFormat2.setInteger("bitrate", 64000);
                            mediaFormatCreateAudioFormat2.setInteger("max-input-size", 0);
                            mediaFormatCreateAudioFormat2.setInteger("pcm-encoding", 2);
                            c09451vg2.A01 = C1w1.A00(null, mediaFormatCreateAudioFormat2, "audio/mp4a-latm");
                        } catch (Exception e) {
                            c09511vm2.A01("pAEe2");
                            C1wD.A01(handler4, c1z24, e);
                            return;
                        }
                    }
                    c09451vg2.A0A = AnonymousClass004.A01;
                    c09451vg2.A04.A01("pAEs");
                    C1wD.A00(handler4, c1z24);
                }
            });
        }
        c09411vc.A01();
        this.A0J = false;
    }

    @Override // kotlin.InterfaceC09391va
    public final void A84(C1Z2 c1z2, C1k0 c1k0) {
        C09511vm c09511vm = this.A0C;
        c09511vm.A01("stAT");
        C1Ys c1Ys = this.A0F;
        c1Ys.A4j(19, "recording_start_audio_started");
        hashCode();
        VideoCapture.AnonymousClass4 anonymousClass4 = (VideoCapture.AnonymousClass4) c1Ys;
        C08540qd.A1C(anonymousClass4, null);
        this.A06 = c1k0;
        this.A0J = false;
        if (this.A03 != null) {
            c09511vm.A01("stAE");
            final C09451vg c09451vg = this.A03;
            final C1vO c1vO = new C1vO(c1z2, this);
            final Handler handler = this.A0A;
            c09451vg.A04.A01("stAE");
            c09451vg.A03.post(new Runnable() { // from class: X.1vl
                public static final String __redex_internal_original_name = "AudioEncoderImpl$2";

                @Override // java.lang.Runnable
                public final void run() {
                    C09451vg c09451vg2 = c09451vg;
                    C1Z2 c1z22 = c1vO;
                    Handler handler2 = handler;
                    if (c09451vg2.A0A != AnonymousClass004.A01) {
                        c09451vg2.A04.A01("stAEe");
                        C1wD.A01(handler2, c1z22, AnonymousClass000.A0J(C003303x.A02("prepare() must be called before starting audio encoding. Current state is: ", C1w8.A00(c09451vg2.A0A))));
                        return;
                    }
                    try {
                        c09451vg2.A01.start();
                        c09451vg2.A0A = AnonymousClass004.A07;
                        c09451vg2.A04.A01("stAEs");
                        C1wD.A00(handler2, c1z22);
                    } catch (Exception e) {
                        c09451vg2.A04.A01("stAEe1");
                        C1wD.A01(handler2, c1z22, e);
                    }
                }
            });
            return;
        }
        c09511vm.A01("stAEn");
        release();
        C1v2 c1v2 = new C1v2(22000, "mAudioEncoder is null while starting");
        hashCode();
        VideoCapture.this.mCaptureLogger.A02("start_recording_audio_failed", "debug", c1v2);
        c1z2.A5J(c1v2);
    }

    @Override // kotlin.InterfaceC09391va
    public final void A89(C1k1 c1k1) {
        C1vJ c1vJ = this.A04;
        if (c1vJ != null) {
            c1vJ.A00 = c1k1;
        }
        this.A0J = true;
    }

    @Override // kotlin.InterfaceC09391va
    public final void release() {
        C09511vm c09511vm = this.A0C;
        c09511vm.A01("rAT");
        this.A05 = null;
        this.A08 = false;
        c09511vm.A01("rAP");
        this.A0I = 3;
        if (this.A04 != null) {
            this.A04 = null;
        }
        if (this.A03 != null) {
            c09511vm.A01("rAE");
            C09451vg c09451vg = this.A03;
            C1Z2 c1z2 = A0K;
            Handler handler = this.A0A;
            c09451vg.A04.A01("sAE");
            c09451vg.A03.post(new RunnableC09491vk(handler, c09451vg, c1z2));
            this.A03 = null;
        }
        this.A0I = 4;
        this.A0E.A00(this.A00, true, false);
        this.A00 = null;
        this.A09 = true;
        this.A0I = 5;
    }

    public C1vN(Handler handler, C1lf c1lf, C1gQ c1gQ, C1Ys c1Ys, VideoCapture.AnonymousClass6 anonymousClass6) {
        C09511vm c09511vm = new C09511vm();
        this.A0C = c09511vm;
        this.A0B = new C1Yd(this);
        this.A0H = new Runnable() { // from class: X.1wQ
            public static final String __redex_internal_original_name = "AudioRecordingTrack$8";

            @Override // java.lang.Runnable
            public final void run() {
                this.A00.release();
            }
        };
        this.A0A = handler;
        this.A0G = anonymousClass6;
        this.A0F = c1Ys;
        this.A0D = c1lf;
        this.A0E = c1gQ;
        this.A09 = true;
        c09511vm.A01("c");
    }

    @Override // kotlin.InterfaceC09391va
    @Nullable
    public final C1wX A3L() {
        return this.A03;
    }

    @Override // kotlin.InterfaceC09391va
    public final C1w3 A3n() {
        return C1w3.AUDIO;
    }

    @Override // kotlin.InterfaceC09391va
    public final boolean A4L() {
        return this.A08;
    }
}
