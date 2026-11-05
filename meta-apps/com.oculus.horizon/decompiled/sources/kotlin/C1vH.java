package kotlin;

import android.annotation.TargetApi;
import android.media.MediaCodecInfo;
import android.media.MediaCodecList;
import android.os.Build;
import android.os.Handler;
import android.view.Surface;
import androidx.annotation.RequiresApi;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.horizon.capture.VideoCapture;
import com.oculus.horizon.service_media.CaptureTelemetry;
import com.oculus.ocms.net_nodi.OculusUserAgent;
import java.lang.ref.WeakReference;
import java.util.ArrayList;
import java.util.Collections;
import java.util.HashMap;
import java.util.Map;
import javax.annotation.Nullable;

@RequiresApi(18)
@TargetApi(18)
@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.1vH, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C1vH<T> implements InterfaceC09391va {
    public static final C1wW A0G = new C1wW() { // from class: X.1wS
        @Override // kotlin.C1wW
        public final void A5G(C1v1 c1v1) {
        }

        @Override // kotlin.C1wW
        public final void onSuccess() {
        }
    };

    @Nullable
    public Handler A00;

    @Nullable
    public Surface A01;

    @Nullable
    public C1k0 A02;

    @Nullable
    public C1vY A03;

    /* JADX WARN: Incorrect inner types in field signature: LX/1vH<TT;>.VideoEncoderCallback; */
    @Nullable
    public C1vI A04;

    @Nullable
    public C09421vd A05;

    @Nullable
    public C09441vf A06;

    @Nullable
    public T A07;
    public boolean A08;
    public boolean A09 = true;
    public final Handler A0A;
    public final C1gQ A0B;
    public final C1Ys A0C;
    public final WeakReference<C1Yh<T>> A0D;
    public final C1lf A0E;
    public volatile int A0F;

    @Override // kotlin.InterfaceC09391va
    @Nullable
    public final Map<String, String> A2m() {
        HashMap mapA0q = C08540qd.A0q(2);
        mapA0q.put("recording_video_received_data", "False");
        T t = this.A07;
        if (t != null) {
            synchronized (t) {
            }
        }
        mapA0q.put("recording_video_encoding_enabled", "False");
        mapA0q.put("recording_video_stop_progress", String.valueOf(this.A0F));
        return mapA0q;
    }

    @Override // kotlin.InterfaceC09391va
    @Nullable
    public final Map<String, String> A3P() {
        return null;
    }

    @Override // kotlin.InterfaceC09391va
    public final synchronized void A7p(@Nullable C1vY c1vY) {
        this.A03 = c1vY;
    }

    @Override // kotlin.InterfaceC09391va
    public final void A8D(final C1wW c1wW) {
        this.A0F = 0;
        if (!this.A09) {
            C08520qb.A15(this.A0C, this, "recording_stop_video_started");
        }
        A00(false, this.A07);
        this.A0D.get();
        this.A01 = null;
        this.A07 = null;
        this.A0F = 1;
        C09441vf c09441vf = this.A06;
        if (c09441vf != null) {
            c09441vf.A04(this.A0A, new C1wW() { // from class: X.1vK
                @Override // kotlin.C1wW
                public final void A5G(C1v1 c1v1) {
                    this.release();
                    c1wW.A5G(c1v1);
                }

                @Override // kotlin.C1wW
                public final void onSuccess() {
                    C1vH c1vH = this;
                    c1vH.A0F = 2;
                    C1Ys c1Ys = c1vH.A0C;
                    c1Ys.A4j(19, "recording_stop_video_finished");
                    HashMap mapA0l = AnonymousClass000.A0l();
                    C09421vd c09421vd = c1vH.A05;
                    if (c09421vd != null) {
                        C09431ve c09431ve = c09421vd.A00;
                        int i = c09431ve.A03;
                        int i2 = c09431ve.A02;
                        StringBuilder sbA0b = AnonymousClass000.A0b();
                        sbA0b.append(i);
                        mapA0l.put("capture_size", AnonymousClass000.A0V("x", sbA0b, i2));
                    }
                    c1vH.hashCode();
                    C08540qd.A1C((VideoCapture.AnonymousClass4) c1Ys, mapA0l);
                    c1vH.release();
                    c1wW.onSuccess();
                }
            });
            return;
        }
        C1v2 c1v2 = null;
        if (!this.A09) {
            c1v2 = new C1v2(23000, "mVideoEncoder is null while stopping");
            C1Ys c1Ys = this.A0C;
            hashCode();
            C08520qb.A1U(c1Ys, "stop_recording_video_failed", c1v2);
        }
        release();
        if (c1v2 != null) {
            c1wW.A5G(c1v2);
        } else {
            c1wW.onSuccess();
        }
    }

    @Override // kotlin.InterfaceC09391va
    public final void release() {
        this.A0F = 3;
        this.A05 = null;
        this.A08 = false;
        this.A0D.get();
        this.A01 = null;
        this.A07 = null;
        if (this.A04 != null) {
            this.A04 = null;
        }
        C09441vf c09441vf = this.A06;
        if (c09441vf != null) {
            c09441vf.A04(this.A0A, A0G);
            this.A06 = null;
        }
        this.A0F = 4;
        this.A0B.A00(this.A00, true, false);
        this.A00 = null;
        this.A09 = true;
        this.A0F = 5;
    }

    /* JADX WARN: Incorrect types in method signature: (TT;Z)V */
    /* JADX WARN: Removed duplicated region for block: B:23:0x0086  */
    /* JADX WARN: Removed duplicated region for block: B:26:0x0090 A[Catch: all -> 0x00d1, TryCatch #0 {, blocks: (B:12:0x0024, B:14:0x0038, B:19:0x004b, B:20:0x004f, B:21:0x0052, B:24:0x0087, B:26:0x0090, B:27:0x0094, B:32:0x00a3, B:33:0x00cf, B:17:0x003d, B:18:0x0046), top: B:43:0x0024, outer: #1 }] */
    /* JADX WARN: Removed duplicated region for block: B:29:0x009d  */
    /* JADX WARN: Removed duplicated region for block: B:30:0x009e  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A00(@javax.annotation.Nullable boolean r12, java.lang.Object r13) {
        /*
            Method dump skipped, instructions count: 217
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C1vH.A00(boolean, java.lang.Object):void");
    }

    @Override // kotlin.InterfaceC09391va
    @Nullable
    public final Map<String, String> A2g() {
        C09421vd c09421vd = this.A05;
        if (c09421vd == null) {
            return null;
        }
        HashMap mapA0q = C08540qd.A0q(1);
        mapA0q.put("recording_video_encoder_config_bitrate", String.valueOf(c09421vd.A00.A00));
        return mapA0q;
    }

    @Override // kotlin.InterfaceC09391va
    public final void A84(final C1Z2 c1z2, C1k0 c1k0) {
        C1Ys c1Ys = this.A0C;
        c1Ys.A4j(19, "recording_start_video_started");
        hashCode();
        VideoCapture.AnonymousClass4 anonymousClass4 = (VideoCapture.AnonymousClass4) c1Ys;
        C08540qd.A1C(anonymousClass4, null);
        this.A02 = c1k0;
        final C09441vf c09441vf = this.A06;
        if (c09441vf != null) {
            final C1wW c1wW = new C1wW() { // from class: X.1vG
                @Override // kotlin.C1wW
                public final void A5G(C1v1 c1v1) {
                    C1vH c1vH = this;
                    C1Ys c1Ys2 = c1vH.A0C;
                    c1vH.hashCode();
                    C08530qc.A1K(c1Ys2, "start_recording_video_failed", c1v1);
                    c1vH.release();
                    c1z2.A5J(c1v1);
                }

                /* JADX WARN: Multi-variable type inference failed */
                /* JADX WARN: Type inference failed for: r1v2, types: [T, X.1Y7, java.lang.Object] */
                @Override // kotlin.C1wW
                public final void onSuccess() {
                    C1v2 c1v2;
                    C1vH c1vH = this;
                    C1Z2 c1z22 = c1z2;
                    C1Yh c1Yh = (C1Yh) c1vH.A0D.get();
                    if (c1Yh == null) {
                        c1v2 = new C1v2(23000, "VideoOutputProvider is null while adding to Mediapipeline");
                        C1Ys c1Ys2 = c1vH.A0C;
                        c1vH.hashCode();
                        C08520qb.A1U(c1Ys2, "start_recording_video_failed", c1v2);
                    } else {
                        C09441vf c09441vf2 = c1vH.A06;
                        if (c09441vf2 == null || c1vH.A05 == null) {
                            c1v2 = new C1v2(23000, "mVideoEncoder or mConfig are null while adding to Mediapipeline");
                            C1Ys c1Ys3 = c1vH.A0C;
                            c1vH.hashCode();
                            C08520qb.A1U(c1Ys3, "start_recording_video_failed", c1v2);
                        } else {
                            Surface surface = c09441vf2.A03;
                            c1vH.A01 = surface;
                            if (surface != null) {
                                ?? r1 = new C1Xy(surface) { // from class: X.1Y7
                                    public volatile boolean A00;
                                };
                                c1vH.A07 = r1;
                                c1vH.A00(false, r1);
                                VideoCapture.AnonymousClass5 anonymousClass5 = (VideoCapture.AnonymousClass5) c1Yh;
                                InterfaceC09681wd interfaceC09681wd = (InterfaceC09681wd) c1vH.A07;
                                if (!(interfaceC09681wd instanceof C1Y7)) {
                                    throw AnonymousClass001.A01("Incorrect VideoOutput used for recording");
                                }
                                ((C1Xz) interfaceC09681wd).A00 = new VideoCapture.AnonymousClass5.AnonymousClass1(interfaceC09681wd, anonymousClass5);
                                C1Ys c1Ys4 = c1vH.A0C;
                                c1Ys4.A4j(19, "recording_start_video_finished");
                                c1vH.hashCode();
                                C08540qd.A1C((VideoCapture.AnonymousClass4) c1Ys4, null);
                                c1z22.onSuccess();
                                C1k0 c1k02 = c1vH.A02;
                                if (c1k02 != null) {
                                    c1k02.A00();
                                    c1vH.A02 = null;
                                    return;
                                }
                                return;
                            }
                            c1v2 = new C1v2(23000, "Recording Surface is null");
                            C1Ys c1Ys5 = c1vH.A0C;
                            c1vH.hashCode();
                            C08520qb.A1U(c1Ys5, "start_recording_video_failed", c1v2);
                        }
                    }
                    c1vH.release();
                    c1z22.A5J(c1v2);
                }
            };
            final Handler handler = this.A0A;
            c09441vf.A08.append("start, ");
            c09441vf.A06.post(new Runnable() { // from class: X.1vj
                public static final String __redex_internal_original_name = "-$$Lambda$AsyncSurfaceVideoEncoderImpl$BvFyamR-QcLcVZ_by7ZTcJMifsg";

                @Override // java.lang.Runnable
                public final void run() {
                    C1v3 c1v3;
                    C09441vf c09441vf2 = c09441vf;
                    C1wW c1wW2 = c1wW;
                    Handler handler2 = handler;
                    synchronized (c09441vf2) {
                        StringBuilder sb = c09441vf2.A08;
                        sb.append("asyncStart, ");
                        if (c09441vf2.A0D != AnonymousClass004.A00) {
                            Integer num = c09441vf2.A0D;
                            c1v3 = new C1v3(C003303x.A02("prepare() must be called before starting video encoding. Current state is: ", num != null ? C1w9.A00(num) : OculusUserAgent.nullString));
                            c1v3.A00(CaptureTelemetry.KEY_CURRENT_STATE, C1w9.A00(c09441vf2.A0D));
                            c1v3.A00("method_invocation", sb.toString());
                        } else {
                            try {
                                c09441vf2.A00.start();
                                c09441vf2.A0D = AnonymousClass004.A01;
                                sb.append("asyncStart end, ");
                                C1wC.A01(handler2, c1wW2);
                            } catch (Exception e) {
                                c1v3 = new C1v3(e);
                                C09441vf.A02(c1v3, c09441vf2, e);
                            }
                        }
                        C1wC.A00(handler2, c1v3, c1wW2);
                    }
                }
            });
            return;
        }
        C1v2 c1v2 = new C1v2(23000, "mVideoEncoder is null while starting");
        hashCode();
        VideoCapture.this.mCaptureLogger.A02("start_recording_video_failed", "debug", c1v2);
        release();
        c1z2.A5J(c1v2);
    }

    @Override // kotlin.InterfaceC09391va
    public final void A89(C1k1 c1k1) {
        C1vI c1vI = this.A04;
        if (c1vI != null) {
            c1vI.A00 = c1k1;
        }
        A00(true, this.A07);
    }

    /* JADX WARN: Incorrect types in method signature: (Landroid/os/Handler;LX/1Yh<TT;>;LX/1Ys;LX/1lf;Lcom/facebook/onecamera/corecomponents/threading/basic/ThreadPool;)V */
    public C1vH(Handler handler, C1Yh c1Yh, C1lf c1lf, C1gQ c1gQ, C1Ys c1Ys) {
        this.A0A = handler;
        this.A0D = new WeakReference<>(c1Yh);
        this.A0C = c1Ys;
        this.A0E = c1lf;
        this.A0B = c1gQ;
    }

    @Override // kotlin.InterfaceC09391va
    @Nullable
    public final C1wX A3L() {
        return this.A06;
    }

    @Override // kotlin.InterfaceC09391va
    public final C1w3 A3n() {
        return C1w3.VIDEO;
    }

    @Override // kotlin.InterfaceC09391va
    public final boolean A4L() {
        return this.A08;
    }

    @Override // kotlin.InterfaceC09391va
    public final void A6I(final C1Z2 c1z2, InterfaceC09651wa interfaceC09651wa) {
        HashMap mapA0l = AnonymousClass000.A0l();
        mapA0l.put("recording_prepare_with_same_config", interfaceC09651wa.equals(this.A05) ? "true" : "false");
        C1Ys c1Ys = this.A0C;
        hashCode();
        C08540qd.A1C((VideoCapture.AnonymousClass4) c1Ys, mapA0l);
        if (interfaceC09651wa.equals(this.A05)) {
            C1wD.A00(this.A0A, c1z2);
            return;
        }
        c1Ys.A4j(19, "recording_prepare_video_started");
        release();
        this.A09 = false;
        this.A05 = (C09421vd) interfaceC09651wa;
        this.A00 = C1gP.A00(null, C1gP.A02, "VideoRecordingThread");
        C09421vd c09421vd = this.A05;
        this.A04 = new C1vI(this);
        if (Build.VERSION.SDK_INT >= 29) {
            loop0: for (int i = 0; i < MediaCodecList.getCodecCount(); i++) {
                MediaCodecInfo codecInfoAt = MediaCodecList.getCodecInfoAt(i);
                if (codecInfoAt.isEncoder()) {
                    ArrayList arrayListA0j = AnonymousClass000.A0j();
                    Collections.addAll(arrayListA0j, codecInfoAt.getSupportedTypes());
                    if (!arrayListA0j.contains("video/hevc")) {
                        continue;
                    } else if (!codecInfoAt.getName().toLowerCase().contains(".mtk.")) {
                        MediaCodecInfo.CodecCapabilities capabilitiesForType = codecInfoAt.getCapabilitiesForType("video/hevc");
                        if (capabilitiesForType != null && capabilitiesForType.profileLevels != null) {
                            for (MediaCodecInfo.CodecProfileLevel codecProfileLevel : capabilitiesForType.profileLevels) {
                                if (codecProfileLevel.profile == 1 && codecProfileLevel.level >= 1024) {
                                    break loop0;
                                }
                            }
                        }
                    } else {
                        codecInfoAt.getName();
                    }
                }
            }
        }
        final C09441vf c09441vf = new C09441vf(this.A00, c1Ys, this.A04, c09421vd.A00);
        this.A06 = c09441vf;
        final C1wW c1wW = new C1wW() { // from class: X.1vT
            @Override // kotlin.C1wW
            public final void A5G(C1v1 c1v1) {
                C1vH c1vH = this;
                C1Ys c1Ys2 = c1vH.A0C;
                c1vH.hashCode();
                C08530qc.A1K(c1Ys2, "prepare_recording_video_failed", c1v1);
                c1vH.release();
                c1z2.A5J(c1v1);
            }

            @Override // kotlin.C1wW
            public final void onSuccess() {
                C1vH c1vH = this;
                c1vH.A08 = true;
                c1vH.A09 = false;
                C08520qb.A15(c1vH.A0C, c1vH, "recording_prepare_video_finished");
                c1z2.onSuccess();
            }
        };
        final Handler handler = this.A0A;
        c09441vf.A08.append("prepare, ");
        c09441vf.A06.post(new Runnable() { // from class: X.1wK
            public static final String __redex_internal_original_name = "-$$Lambda$AsyncSurfaceVideoEncoderImpl$fYNsaMgbJLI0FxG7ofiS5vSakf4";

            @Override // java.lang.Runnable
            public final void run() {
                C09441vf c09441vf2 = c09441vf;
                C09441vf.A01(handler, c1wW, c09441vf2, true);
            }
        });
    }
}
