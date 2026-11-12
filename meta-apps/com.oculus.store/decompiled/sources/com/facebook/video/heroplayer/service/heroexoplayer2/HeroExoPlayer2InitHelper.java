package com.facebook.video.heroplayer.service.heroexoplayer2;

import X.AbstractC020008y;
import X.AbstractC03240Dw;
import X.AbstractC04250Hz;
import X.AbstractC09450bE;
import X.AbstractC16150o7;
import X.AnonymousClass000;
import X.AnonymousClass004;
import X.AnonymousClass021;
import X.AnonymousClass049;
import X.AnonymousClass058;
import X.C003201g;
import X.C005202g;
import X.C007103e;
import X.C010204r;
import X.C016707l;
import X.C019708v;
import X.C020409c;
import X.C020909h;
import X.C021909s;
import X.C022309w;
import X.C04470Iy;
import X.C04i;
import X.C05130Lm;
import X.C05360Mk;
import X.C05N;
import X.C05P;
import X.C05R;
import X.C06810Sg;
import X.C07D;
import X.C08S;
import X.C09270aw;
import X.C09280ax;
import X.C09R;
import X.C09T;
import X.C09Z;
import X.C0AB;
import X.C0CS;
import X.C0G0;
import X.C0G3;
import X.C0GB;
import X.C0GD;
import X.C0I1;
import X.C0I4;
import X.C0I6;
import X.C0QL;
import X.C0SZ;
import X.C0UO;
import X.C0UP;
import X.C12060fs;
import X.EnumC012405o;
import X.InterfaceC002500z;
import X.InterfaceC011405d;
import X.InterfaceC011605g;
import X.InterfaceC03860Gl;
import X.InterfaceC07190Ts;
import X.InterfaceC09570bQ;
import X.InterfaceC09670ba;
import X.InterfaceC51842e7;
import android.content.Context;
import android.media.AudioDeviceInfo;
import android.media.AudioTrack;
import android.net.Uri;
import android.os.Build;
import android.os.Handler;
import android.text.TextUtils;
import androidx.media3.common.util.Util;
import com.facebook.exoplayer.monitor.VpsEventCallback;
import com.facebook.traffic.knob.InbandTelemetryBweEstimate;
import com.facebook.video.heroplayer.service.ServiceEventCallbackImpl;
import com.facebook.video.heroplayer.service.heroexoplayer2.HeroExoPlayer2EventListener;
import com.facebook.video.heroplayer.setting.HeroPlayerSetting;
import java.io.IOException;
import java.math.RoundingMode;
import java.nio.ByteBuffer;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Collections;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.Set;

/* loaded from: classes.dex */
public class HeroExoPlayer2InitHelper {
    public static int A0O = 921600;
    public C0QL A00;
    public String A01;
    public boolean A02;
    public final float A03;
    public final long A04;
    public final Context A05;
    public final Handler A06;
    public final InterfaceC011605g A07;
    public final C06810Sg A08;
    public final C020409c A09;
    public final C016707l A0A;
    public final AnonymousClass058 A0B;
    public final InterfaceC011405d A0C;
    public final C05360Mk A0D;
    public final ServiceEventCallbackImpl A0E;
    public final HeroExoPlayer2EventListener A0F;
    public final AnonymousClass021 A0G;
    public final C05R A0H;
    public final HeroPlayerSetting A0I;
    public final boolean A0J;
    public final boolean A0K;
    public final C010204r A0L;
    public final C003201g A0M;
    public final Map<String, String> A0N;

    /* JADX WARN: Incorrect types in method signature: (Landroid/content/Context;Ljava/util/Map<Ljava/lang/String;Ljava/lang/String;>;Lcom/facebook/video/heroplayer/service/ServiceEventCallbackImpl;Landroid/os/Handler;LX/05d;LX/021;LX/05R;LX/05g;LX/058;LX/01g;LX/04r;)V */
    /* JADX WARN: Type inference failed for: r1v5, types: [X.09u] */
    public HeroExoPlayer2InitHelper(Context context, Handler handler, InterfaceC011605g interfaceC011605g, C010204r c010204r, AnonymousClass058 anonymousClass058, InterfaceC011405d interfaceC011405d, C003201g c003201g, ServiceEventCallbackImpl serviceEventCallbackImpl, AnonymousClass021 anonymousClass021, C05R c05r, Map map) {
        C020409c c020409c;
        boolean z;
        boolean z2;
        int i;
        int i2;
        int i3;
        boolean z3;
        boolean z4;
        boolean z5;
        int i4;
        boolean z6;
        boolean z7;
        boolean z8;
        boolean z9;
        boolean z10;
        Set<String> set;
        boolean z11;
        boolean z12;
        boolean z13;
        boolean z14;
        boolean z15;
        int i5;
        boolean z16;
        boolean z17;
        int i6;
        int i7;
        int i8;
        boolean z18;
        boolean z19;
        boolean z20;
        boolean z21;
        boolean z22;
        boolean z23;
        boolean z24;
        boolean z25;
        boolean z26;
        boolean z27;
        boolean z28;
        boolean z29;
        int i9;
        this.A05 = context;
        this.A0N = map;
        this.A0B = anonymousClass058;
        HeroPlayerSetting heroPlayerSetting = anonymousClass058.A09;
        this.A0I = heroPlayerSetting;
        this.A0A = anonymousClass058.A08;
        this.A06 = handler;
        this.A0E = serviceEventCallbackImpl;
        this.A0D = new C05360Mk(serviceEventCallbackImpl);
        C05N c05n = heroPlayerSetting.gen;
        if (c05n.enable_video_decoder_name_lacrima) {
            final InterfaceC002500z interfaceC002500z = C020909h.A00;
            final InterfaceC51842e7 interfaceC51842e7 = InterfaceC51842e7.A01;
            c020409c = new C020409c(new Object() { // from class: X.09u
            });
        } else {
            c020409c = C020409c.A02;
        }
        this.A09 = c020409c;
        this.A0C = interfaceC011405d;
        this.A0H = c05r;
        this.A07 = interfaceC011605g;
        this.A0M = c003201g;
        this.A0L = c010204r;
        this.A0K = c05n.parse_av1_sample_dependencies;
        this.A04 = (long) c05n.late_threshold_to_drop_decoder_input_us;
        double d = c05n.override_assumed_minimum_codec_operating_rate_video;
        this.A03 = d > 0.0d ? (float) d : 30.0f;
        this.A0J = c05n.enable_codec_operating_rate_change;
        C0CS.A01 = heroPlayerSetting.enableSystrace;
        this.A0F = new HeroExoPlayer2EventListener(interfaceC011405d, c05r, interfaceC011605g, heroPlayerSetting.errorRecoveryAttemptRepeatCountFlushThreshold, heroPlayerSetting.disableTextRendererOn404LoadError, heroPlayerSetting.disableTextRendererOn404InitSegmentLoadError, heroPlayerSetting.disableTextRendererOn500LoadError, heroPlayerSetting.disableTextRendererOn500InitSegmentLoadError, heroPlayerSetting.surfaceMPDFailoverImmediately, heroPlayerSetting.disableTextTrackOnMissingTextTrack, heroPlayerSetting);
        int i10 = heroPlayerSetting.xHEAACTargetReferenceLvl;
        boolean z30 = false;
        boolean z31 = false;
        if (heroPlayerSetting.isExo2MediaCodecReuseEnabled) {
            z = heroPlayerSetting.enableMediaCodecPoolingForVodVideo;
            z2 = heroPlayerSetting.enableMediaCodecPoolingForVodAudio;
            i = heroPlayerSetting.maxMediaCodecInstancesPerCodecName;
            i2 = heroPlayerSetting.maxMediaCodecInstancesTotal;
            z11 = heroPlayerSetting.skipMediaCodecStopOnRelease;
            z12 = heroPlayerSetting.skipAudioMediaCodecStopOnRelease;
            z13 = heroPlayerSetting.enableCodecDeadlockFix;
            z14 = heroPlayerSetting.failOnNullCodecFromCreate;
            z30 = heroPlayerSetting.enableMediaCodecReuseOptimizeLock;
            z31 = heroPlayerSetting.enableMediaCodecReuseOptimizeRelease;
            z20 = heroPlayerSetting.useMediaCodecPoolingConcurrentCollections;
            i3 = heroPlayerSetting.releaseThreadInterval;
            z15 = heroPlayerSetting.enableCustomizedXHEAACConfig;
            i5 = heroPlayerSetting.xHEAACCEffectType;
            z16 = heroPlayerSetting.enableSeamlessAudioCodecAdaptation;
            z17 = heroPlayerSetting.enableCustomizedDRCEffect;
            i6 = heroPlayerSetting.customizedDRCEffectType;
            i7 = heroPlayerSetting.lateNightHourUpperThreshold;
            i8 = heroPlayerSetting.lateNightHourLowerThreshold;
            z18 = heroPlayerSetting.enableLowLatencyDecoding || (c05n.enable_low_latency_decoding_for_live && (c010204r.A03.A06() || c010204r.A02()));
            z19 = c05n.disable_low_latency_latency_decoding_for_platform_dav1d;
            z3 = heroPlayerSetting.disablePoolingForDav1dMediaCodec;
            z4 = heroPlayerSetting.enablePoolingForDav1dAv1Decoder;
            z5 = heroPlayerSetting.enableMediaCodecPoolV2;
            i4 = heroPlayerSetting.mediaCodecPoolV2TtlMs;
            z6 = heroPlayerSetting.enableCodecPoolVideoV2;
            z7 = heroPlayerSetting.enableCodecPoolAudioV2;
            z8 = heroPlayerSetting.enableCodecPoolV2ReuseGuards;
            z9 = heroPlayerSetting.detachSurfaceBeforeCodecPark;
            i9 = heroPlayerSetting.videoCodecHeadroomMaxLongEdgePx;
            z10 = heroPlayerSetting.respectLegacyPooling;
            set = heroPlayerSetting.mediaCodecPoolV2CodecAllowlist;
            set = set == null ? Collections.EMPTY_SET : set;
            z21 = heroPlayerSetting.enableAudioTrackRetry || c05n.enable_audio_track_retry;
            z22 = c05n.enable_one_time_pool_acquisition;
            z23 = c05n.enable_one_time_pool_acquisition_consume_on_hit;
            z24 = c05n.enable_clear_stale_video_codec_on_acquire_miss;
            z25 = c05n.enable_clear_stale_video_on_onetime_video_miss;
            z26 = c05n.enable_clear_aac_on_onetime_audio_miss;
            z27 = c05n.enable_clear_other_video_codecs_on_onetime_hit;
            z28 = c05n.enable_clear_other_aac_codecs_on_onetime_hit;
            z29 = c05n.enable_async_release_for_miss_cleanup;
        } else {
            z = false;
            z2 = false;
            i = 3;
            i2 = 6;
            i3 = 1000;
            z3 = false;
            z4 = false;
            z5 = false;
            i4 = 0;
            z6 = false;
            z7 = false;
            z8 = false;
            z9 = false;
            z10 = false;
            set = Collections.EMPTY_SET;
            z11 = heroPlayerSetting.skipMediaCodecStopOnRelease;
            z12 = heroPlayerSetting.skipAudioMediaCodecStopOnRelease;
            z13 = heroPlayerSetting.enableCodecDeadlockFix;
            z14 = heroPlayerSetting.failOnNullCodecFromCreate;
            z15 = heroPlayerSetting.enableCustomizedXHEAACConfig;
            i5 = heroPlayerSetting.xHEAACCEffectType;
            z16 = heroPlayerSetting.enableSeamlessAudioCodecAdaptation;
            z17 = heroPlayerSetting.enableCustomizedDRCEffect;
            i6 = heroPlayerSetting.customizedDRCEffectType;
            i7 = heroPlayerSetting.lateNightHourUpperThreshold;
            i8 = heroPlayerSetting.lateNightHourLowerThreshold;
            z18 = heroPlayerSetting.enableLowLatencyDecoding || (c05n.enable_low_latency_decoding_for_live && (c010204r.A03.A06() || c010204r.A02()));
            z19 = c05n.disable_low_latency_latency_decoding_for_platform_dav1d;
            z20 = heroPlayerSetting.useMediaCodecPoolingConcurrentCollections;
            z21 = heroPlayerSetting.enableAudioTrackRetry || c05n.enable_audio_track_retry;
            z22 = c05n.enable_one_time_pool_acquisition;
            z23 = c05n.enable_one_time_pool_acquisition_consume_on_hit;
            z24 = c05n.enable_clear_stale_video_codec_on_acquire_miss;
            z25 = c05n.enable_clear_stale_video_on_onetime_video_miss;
            z26 = c05n.enable_clear_aac_on_onetime_audio_miss;
            z27 = c05n.enable_clear_other_video_codecs_on_onetime_hit;
            z28 = c05n.enable_clear_other_aac_codecs_on_onetime_hit;
            z29 = c05n.enable_async_release_for_miss_cleanup;
            i9 = heroPlayerSetting.videoCodecHeadroomMaxLongEdgePx;
        }
        this.A08 = new C06810Sg(set, i6, i8, i7, i, i2, i4, i3, i9, i5, i10, z9, z19, z3, z29, z21, z26, z28, z27, z24, z25, z13, z7, z8, z6, z17, z15, z18, z5, z30, z31, z22, z23, z2, z4, z, z16, z14, z10, z12, z11, z20);
        this.A0G = anonymousClass021;
    }

    /* JADX WARN: Incorrect types in method signature: (LX/04r;LX/09R;LX/0SU;LX/09Q;)Landroid/util/Pair<LX/0S9;Lexoplayer2/av1/src/Dav1dMediaCodecAdapterSetting;>; */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:40:0x0140  */
    /* JADX WARN: Removed duplicated region for block: B:48:0x0180  */
    /* JADX WARN: Removed duplicated region for block: B:63:0x01e6  */
    /* JADX WARN: Removed duplicated region for block: B:68:0x01f2  */
    /* JADX WARN: Removed duplicated region for block: B:92:0x0347  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private android.util.Pair A00(X.C0SU r110, X.C010204r r111, X.C09Q r112, X.C09R r113) {
        /*
            Method dump skipped, instructions count: 843
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.video.heroplayer.service.heroexoplayer2.HeroExoPlayer2InitHelper.A00(X.0SU, X.04r, X.09Q, X.09R):android.util.Pair");
    }

    /* JADX WARN: Code restructure failed: missing block: B:11:0x0029, code lost:
    
        if (r8.upgrade_media_codec_video_for_ig == false) goto L24;
     */
    /* JADX WARN: Removed duplicated region for block: B:14:0x0065  */
    /* JADX WARN: Removed duplicated region for block: B:18:0x0075  */
    /* JADX WARN: Removed duplicated region for block: B:21:0x00ae  */
    /* JADX WARN: Removed duplicated region for block: B:30:0x0101  */
    /* JADX WARN: Removed duplicated region for block: B:33:0x013e  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final X.C0S9 A01(X.C0SU r43, X.C010204r r44, X.C09R r45) {
        /*
            Method dump skipped, instructions count: 326
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.video.heroplayer.service.heroexoplayer2.HeroExoPlayer2InitHelper.A01(X.0SU, X.04r, X.09R):X.0S9");
    }

    /* JADX WARN: Type inference failed for: r3v1, types: [X.0Lm] */
    public static C05130Lm A02(C010204r c010204r, InterfaceC011405d interfaceC011405d, final ServiceEventCallbackImpl serviceEventCallbackImpl, HeroPlayerSetting heroPlayerSetting, final String str, final boolean z) {
        C019708v c019708v = c010204r.A03;
        final String str2 = c019708v.A0Q;
        if (str2 == null) {
            AbstractC03240Dw.A03("AbrMonitorFactory", "request.mVideoSource.mVideoId is null", new Object[0]);
        } else if (heroPlayerSetting.abrMonitorEnabled) {
            final long j = ((AnonymousClass004) interfaceC011405d).A1l;
            final boolean zA06 = c019708v.A06();
            final boolean z2 = c019708v.A0Y;
            C0GB c0gb = heroPlayerSetting.abrSetting;
            final boolean z3 = c0gb != null ? c0gb.usePlaybackCsvqm : false;
            return new C0G3(serviceEventCallbackImpl, str2, str, j, zA06, z2, z, z3) { // from class: X.0Lm
                public final C05150Lo A00;
                public final VpsEventCallback A01;

                {
                    C12060fs.A0P(str2, 0);
                    this.A01 = serviceEventCallbackImpl;
                    this.A00 = new C05150Lo(serviceEventCallbackImpl, str2, str, j, zA06, z2, z, z3);
                }

                @Override // X.C0G3
                public final void A1U(C0GG c0gg) {
                    C12060fs.A0P(c0gg, 0);
                    C05140Ln c05140Ln = this.A00.A02;
                    if (c05140Ln != null) {
                        c05140Ln.A0S.add(c0gg);
                    }
                }

                @Override // X.C0G3
                public final void A1V(C0GE c0ge, String str3) {
                    C12060fs.A0T(c0ge, str3);
                    C05140Ln c05140Ln = this.A00.A02;
                    if (c05140Ln != null) {
                        String str4 = c0ge.shortName;
                        StringBuilder sb = c05140Ln.A0Q;
                        String strA0O = AbstractC10410d4.A0O(str4, " ", str3);
                        AnonymousClass003.A13(sb);
                        sb.append(strA0O);
                    }
                }

                @Override // X.C0G3
                public final void A1W(C0GE c0ge, String str3) {
                    C12060fs.A0T(c0ge, str3);
                    C05140Ln c05140Ln = this.A00.A02;
                    if (c05140Ln != null) {
                        StringBuilder sb = c05140Ln.A0R;
                        AnonymousClass003.A13(sb);
                        sb.append(c0ge.shortName);
                        sb.append(" ");
                        sb.append(str3);
                    }
                }

                @Override // X.C0G3
                public final void A1Y(String str3) {
                    C12060fs.A0P(str3, 0);
                    C05140Ln c05140Ln = this.A00.A02;
                    if (c05140Ln != null) {
                        c05140Ln.A0W.set(str3);
                    }
                }

                @Override // X.C0G3
                public final void A1a(String str3) {
                    C12060fs.A0P(str3, 0);
                    C05140Ln c05140Ln = this.A00.A02;
                    if (c05140Ln != null) {
                        c05140Ln.A07 = str3;
                    }
                }

                @Override // X.C0G3
                public final void A1f(String str3, int i, long j2, long j3, long j4, long j5) {
                    C12060fs.A0P(str3, 5);
                    C05140Ln c05140Ln = this.A00.A02;
                    if (c05140Ln != null) {
                        if (str3.length() == 0) {
                            str3 = "default";
                        }
                        c05140Ln.A0U.put(str3, new C05180Lr(i, j2, j3, j4, j5));
                    }
                }

                @Override // X.C0G3
                public final void A1g(String str3, int i, long j2, long j3, long j4, long j5) {
                    C05140Ln c05140Ln = this.A00.A02;
                    if (c05140Ln != null) {
                        c05140Ln.A00(str3, i, j2, j3, j4, j5);
                    }
                }

                @Override // X.C0G3
                public final void A1u(String str3) {
                    C12060fs.A0P(str3, 0);
                    C05140Ln c05140Ln = this.A00.A02;
                    if (c05140Ln != null) {
                        c05140Ln.A0B = str3;
                    }
                }

                @Override // X.C0G3
                public final void A1v(String str3) {
                    C12060fs.A0P(str3, 0);
                    C05140Ln c05140Ln = this.A00.A02;
                    if (c05140Ln != null) {
                        c05140Ln.A0C = str3;
                    }
                }

                @Override // X.C0G3
                public final void A1w(long j2, long j3, long j4) {
                    C05140Ln c05140Ln = this.A00.A02;
                    if (c05140Ln != null) {
                        c05140Ln.A03 = j2;
                        c05140Ln.A04 = j3;
                        c05140Ln.A02 = j4;
                    }
                }

                /* JADX WARN: Removed duplicated region for block: B:56:0x0127  */
                @Override // X.C0G3
                /*
                    Code decompiled incorrectly, please refer to instructions dump.
                    To view partially-correct add '--show-bad-code' argument
                */
                public final void A4R(X.C0SU r31) {
                    /*
                        Method dump skipped, instructions count: 305
                        To view this dump add '--comments-level debug' option
                    */
                    throw new UnsupportedOperationException("Method not decompiled: X.C05130Lm.A4R(X.0SU):void");
                }

                @Override // X.C0G3
                public final C05150Lo A5H() {
                    return this.A00;
                }

                @Override // X.C0G3
                public final /* synthetic */ C0HS A69() {
                    return AbstractC03780Gc.A00(this);
                }

                @Override // X.C0G3
                public final /* synthetic */ Map A6A() {
                    return C13880jg.A00;
                }

                @Override // X.C0G3
                public final void ALo(InbandTelemetryBweEstimate inbandTelemetryBweEstimate) {
                    C12060fs.A0P(inbandTelemetryBweEstimate, 0);
                    C05140Ln c05140Ln = this.A00.A02;
                    if (c05140Ln != null) {
                        c05140Ln.A06 = inbandTelemetryBweEstimate;
                    }
                }

                /* JADX WARN: Incorrect types in method signature: (JJJJLX/0SU;[LX/0SU;LX/0SU;LX/0SU;ILjava/util/List<+LX/0GH;>;Ljava/lang/String;Ljava/lang/String;ZLjava/lang/String;Ljava/lang/String;Ljava/lang/String;F)V */
                @Override // X.C0G3
                public final void AMx(C0SU c0su, C0SU c0su2, C0SU c0su3, String str3, String str4, String str5, String str6, String str7, List list, C0SU[] c0suArr, float f, int i, long j2, long j3, long j4, long j5, boolean z4) {
                    C12060fs.A0P(c0suArr, 5);
                    C12060fs.A0P(list, 9);
                    C05150Lo c05150Lo = this.A00;
                    c05150Lo.A02 = new C05140Ln(c0su, c0su2, c0su3, str3, str4, str5, str6, str7, c05150Lo.A08, list, c0suArr, f, i, j2, j3, j4, j5, z4);
                }

                @Override // X.C0G3
                public final void ANo(C02680Bq c02680Bq) {
                    this.A00.A00 = c02680Bq;
                }

                @Override // X.C0G3
                public final void ANp(C0SU[] c0suArr) {
                }

                @Override // X.C0G3
                public final void ANq(boolean z4) {
                    C05140Ln c05140Ln = this.A00.A02;
                    if (c05140Ln != null) {
                        c05140Ln.A0E = z4;
                    }
                }

                @Override // X.C0G3
                public final void ANr(boolean z4) {
                    C05140Ln c05140Ln = this.A00.A02;
                    if (c05140Ln != null) {
                        c05140Ln.A0F = z4;
                    }
                }

                @Override // X.C0G3
                public final void ANw(long j2) {
                    C05140Ln c05140Ln = this.A00.A02;
                    if (c05140Ln != null) {
                        c05140Ln.A01 = j2;
                    }
                }

                @Override // X.C0G3
                public final void AO1(C0HA c0ha) {
                    this.A00.A01 = c0ha;
                }

                @Override // X.C0G3
                public final void AO2(C0HA c0ha) {
                    C05140Ln c05140Ln = this.A00.A02;
                    if (c05140Ln != null) {
                        c05140Ln.A0X.set(c0ha);
                    }
                }
            };
        }
        return null;
    }

    public static final EnumC012405o A03(int i) {
        Object next;
        Iterator<E> it = EnumC012405o.A00.iterator();
        while (true) {
            if (!it.hasNext()) {
                next = null;
                break;
            }
            next = it.next();
            if (((EnumC012405o) next).code == i) {
                break;
            }
        }
        EnumC012405o enumC012405o = (EnumC012405o) next;
        return enumC012405o == null ? EnumC012405o.A09 : enumC012405o;
    }

    /* JADX WARN: Removed duplicated region for block: B:10:0x0018 A[PHI: r12
  0x0018: PHI (r12v3 boolean) = (r12v0 boolean), (r12v4 boolean) binds: [B:7:0x0013, B:9:0x0016] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:12:0x001d A[PHI: r12
  0x001d: PHI (r12v1 boolean) = (r12v3 boolean), (r12v4 boolean) binds: [B:11:0x001b, B:9:0x0016] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:6:0x000f  */
    /* JADX WARN: Removed duplicated region for block: B:8:0x0015 A[PHI: r1
  0x0015: PHI (r1v4 boolean) = (r1v0 boolean), (r1v5 boolean) binds: [B:7:0x0013, B:5:0x000d] A[DONT_GENERATE, DONT_INLINE]] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private X.C09B A04(int r15) {
        /*
            r14 = this;
            com.facebook.video.heroplayer.setting.HeroPlayerSetting r2 = r14.A0I
            X.05o r0 = X.EnumC012405o.A0A
            int r0 = r0.code
            if (r15 == r0) goto Lf
            boolean r0 = A0B(r15)
            r1 = 0
            if (r0 == 0) goto L15
        Lf:
            r1 = 1
            boolean r0 = r2.enableDav1dItmAmbientLightGate
            r12 = 1
            if (r0 != 0) goto L18
        L15:
            r12 = 0
            if (r1 == 0) goto L1d
        L18:
            boolean r0 = r2.enableDav1dItmScreenBrightnessGate
            r13 = 1
            if (r0 != 0) goto L1e
        L1d:
            r13 = 0
        L1e:
            android.content.Context r4 = r14.A05
            int r11 = r2.dav1dMediaEnhancementDisableAboveScrollSpeed
            double r7 = r2.dav1dItmAmbientLightThresholdLux
            r6 = 0
            if (r12 == 0) goto L40
            X.1Hd<java.lang.Float> r0 = X.C08R.A0K
            java.lang.Object r5 = r0.ABD()
            java.lang.Float r5 = (java.lang.Float) r5
        L2f:
            double r9 = r2.dav1dItmScreenBrightnessThreshold
            if (r13 == 0) goto L68
            if (r4 == 0) goto L68
            X.0pn r0 = X.C09C.A00
            java.lang.Object r0 = r0.getValue()
            int r3 = X.AnonymousClass001.A0B(r0)
            goto L42
        L40:
            r5 = r6
            goto L2f
        L42:
            android.content.ContentResolver r2 = r4.getContentResolver()     // Catch: java.lang.RuntimeException -> L60
            java.lang.String r1 = "screen_brightness"
            r0 = -1
            int r0 = android.provider.Settings.System.getInt(r2, r1, r0)     // Catch: java.lang.RuntimeException -> L60
            if (r0 < 0) goto L68
            if (r3 <= 0) goto L68
            float r2 = (float) r0     // Catch: java.lang.RuntimeException -> L60
            float r0 = (float) r3     // Catch: java.lang.RuntimeException -> L60
            float r2 = r2 / r0
            r1 = 0
            r0 = 1065353216(0x3f800000, float:1.0)
            float r0 = X.AbstractC11350ec.A00(r2, r1, r0)     // Catch: java.lang.RuntimeException -> L60
            java.lang.Float r6 = java.lang.Float.valueOf(r0)     // Catch: java.lang.RuntimeException -> L60
            goto L68
        L60:
            r2 = move-exception
            java.lang.String r1 = "Unable to read screen brightness"
            java.lang.String r0 = "MediaEnhancementDeviceHealth"
            X.C18D.A05(r0, r1, r2)
        L68:
            X.09B r0 = X.C09C.A00(r4, r5, r6, r7, r9, r11, r12, r13)
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.video.heroplayer.service.heroexoplayer2.HeroExoPlayer2InitHelper.A04(int):X.09B");
    }

    /* JADX WARN: Removed duplicated region for block: B:103:0x0143  */
    /* JADX WARN: Removed duplicated region for block: B:105:0x0146  */
    /* JADX WARN: Removed duplicated region for block: B:10:0x0018  */
    /* JADX WARN: Removed duplicated region for block: B:111:0x0159  */
    /* JADX WARN: Removed duplicated region for block: B:138:0x0198  */
    /* JADX WARN: Removed duplicated region for block: B:154:0x01bd  */
    /* JADX WARN: Removed duplicated region for block: B:15:0x002d  */
    /* JADX WARN: Removed duplicated region for block: B:169:0x01fb A[PHI: r0
  0x01fb: PHI (r0v22 int) = (r0v10 int), (r0v24 int) binds: [B:168:0x01fa, B:52:0x0089] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:177:0x0215  */
    /* JADX WARN: Removed duplicated region for block: B:208:0x0267  */
    /* JADX WARN: Removed duplicated region for block: B:236:0x02a4  */
    /* JADX WARN: Removed duplicated region for block: B:272:0x0317  */
    /* JADX WARN: Removed duplicated region for block: B:40:0x006f  */
    /* JADX WARN: Removed duplicated region for block: B:55:0x0095  */
    /* JADX WARN: Removed duplicated region for block: B:60:0x00bd  */
    /* JADX WARN: Removed duplicated region for block: B:64:0x00cb  */
    /* JADX WARN: Removed duplicated region for block: B:66:0x00ce A[ADDED_TO_REGION] */
    /* JADX WARN: Removed duplicated region for block: B:74:0x00df  */
    /* JADX WARN: Removed duplicated region for block: B:87:0x0111  */
    /* JADX WARN: Removed duplicated region for block: B:94:0x0120  */
    /* JADX WARN: Removed duplicated region for block: B:97:0x012b  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private X.C09Q A05(X.C0SU r30, X.C010204r r31, X.C04470Iy r32, int r33, boolean r34, boolean r35, boolean r36) {
        /*
            Method dump skipped, instructions count: 830
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.video.heroplayer.service.heroexoplayer2.HeroExoPlayer2InitHelper.A05(X.0SU, X.04r, X.0Iy, int, boolean, boolean, boolean):X.09Q");
    }

    public static C04470Iy A06(Context context, C010204r c010204r, HeroPlayerSetting heroPlayerSetting) throws C007103e, IOException {
        String str;
        Uri uri = Uri.parse("");
        String str2 = null;
        boolean z = false;
        C019708v c019708v = c010204r.A03;
        if (c019708v != null) {
            str2 = c019708v.A0Q;
            str = c019708v.A0D;
            Uri uri2 = c019708v.A08;
            if (uri2 != null) {
                uri = uri2;
            }
            if (heroPlayerSetting.gen.fix_dash_manifest_pool_for_live && c019708v.A06()) {
                z = true;
            }
        } else {
            str = null;
        }
        C04470Iy c04470IyA02 = C0GD.A02(uri, new C0I1(context, heroPlayerSetting, str2, z), str);
        if (c04470IyA02 != null) {
            return c04470IyA02;
        }
        throw AnonymousClass000.A0T("Missing manifest");
    }

    public static String A07(C09Z c09z) {
        List<AbstractC04250Hz> list;
        if (c09z == null || (list = c09z.A01) == null || list.isEmpty()) {
            return "";
        }
        int size = list.size();
        int[] iArr = new int[size];
        int i = 0;
        for (int i2 = 0; i2 < size; i2++) {
            iArr[i2] = AbstractC04250Hz.A00(list, i2).A05;
        }
        Arrays.sort(iArr);
        StringBuilder sbA0l = AnonymousClass000.A0l();
        while (true) {
            int i3 = size - 1;
            if (i >= i3) {
                sbA0l.append(iArr[i3]);
                return sbA0l.toString();
            }
            sbA0l.append(iArr[i]);
            sbA0l.append(":");
            i++;
        }
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Removed duplicated region for block: B:11:0x0016  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static java.lang.String A08(java.lang.String r4, boolean r5) {
        /*
            java.lang.String r3 = "N/A"
            if (r4 == 0) goto L3d
            int r0 = r4.hashCode()
            switch(r0) {
                case -456963117: goto L32;
                case 124730804: goto L27;
                case 246781959: goto L1c;
                default: goto Lb;
            }
        Lb:
            r0 = r3
        Lc:
            if (r5 == 0) goto L10
            java.lang.String r0 = "HardwareDecoder"
        L10:
            java.lang.String r2 = "AV1 decoding using "
            java.lang.String r1 = ";"
            if (r4 != 0) goto L17
            r4 = r3
        L17:
            java.lang.String r0 = X.AbstractC10410d4.A0V(r2, r0, r1, r4)
            return r0
        L1c:
            java.lang.String r0 = "meta.dav1d.av1.decoder"
            boolean r0 = r4.equals(r0)
            if (r0 == 0) goto Lb
            java.lang.String r0 = "Dav1d"
            goto L10
        L27:
            java.lang.String r0 = "c2.android.av1.decoder"
            boolean r0 = r4.equals(r0)
            if (r0 == 0) goto Lb
            java.lang.String r0 = "LibGav1"
            goto L10
        L32:
            java.lang.String r0 = "c2.android.av1-dav1d.decoder"
            boolean r0 = r4.equals(r0)
            if (r0 == 0) goto Lb
            java.lang.String r0 = "PlatformDav1d"
            goto L10
        L3d:
            r0 = 0
            goto Lc
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.video.heroplayer.service.heroexoplayer2.HeroExoPlayer2InitHelper.A08(java.lang.String, boolean):java.lang.String");
    }

    public static String A09(C09R c09r, boolean z, boolean z2) {
        C0SZ c0sz;
        if (!z2 && z) {
            return "meta.dav1d.av1.decoder";
        }
        try {
            List<C0SZ> listA6d = c09r.A6d("video/av01", false, false);
            return (listA6d == null || listA6d.isEmpty() || (c0sz = listA6d.get(0)) == null) ? "N/A" : c0sz.A06;
        } catch (C04i e) {
            C0I6.A00("AV1Helper", "Failed to get AV1 decoder info", e);
            return "N/A";
        }
    }

    private InterfaceC07190Ts A0A(C06810Sg c06810Sg, C010204r c010204r) {
        HeroPlayerSetting heroPlayerSetting = this.A0I;
        C05N c05n = heroPlayerSetting.gen;
        int iMin = (c05n.enable_moq_media_source && c010204r.A03 != null && c010204r.A02()) ? (int) Math.min(c05n.moq_pcm_buffer_duration_us, 750000L) : 0;
        if (!heroPlayerSetting.gen.use_media3_audio_sink) {
            C0UO c0uo = C0UO.A02;
            ArrayList arrayListA0t = AnonymousClass000.A0t();
            if (heroPlayerSetting.enablePCMBufferListener) {
                final HeroExoPlayer2EventListener heroExoPlayer2EventListener = this.A0F;
                arrayListA0t.add(new AbstractC09450bE(heroExoPlayer2EventListener) { // from class: X.0Su
                    public final HeroExoPlayer2EventListener A00;

                    {
                        this.A00 = heroExoPlayer2EventListener;
                    }

                    @Override // X.InterfaceC09570bQ
                    public final void AJN(ByteBuffer byteBuffer) {
                        int iRemaining = byteBuffer.remaining();
                        if (iRemaining != 0) {
                            this.A00.handleBuffer(byteBuffer.asReadOnlyBuffer().order(byteBuffer.order()));
                            ByteBuffer byteBufferA03 = A03(iRemaining);
                            byteBufferA03.put(byteBuffer);
                            byteBufferA03.flip();
                        }
                    }
                });
            }
            final InterfaceC09570bQ[] interfaceC09570bQArr = (InterfaceC09570bQ[]) arrayListA0t.toArray(new InterfaceC09570bQ[arrayListA0t.size()]);
            interfaceC09570bQArr.getClass();
            InterfaceC09670ba interfaceC09670ba = new InterfaceC09670ba(interfaceC09570bQArr) { // from class: X.0bK
                public final C09420bB A00;
                public final C09520bL A01;
                public final InterfaceC09570bQ[] A02;

                {
                    C09420bB c09420bB = new C09420bB();
                    C09520bL c09520bL = new C09520bL();
                    int length = interfaceC09570bQArr.length;
                    InterfaceC09570bQ[] interfaceC09570bQArr2 = new InterfaceC09570bQ[length + 2];
                    this.A02 = interfaceC09570bQArr2;
                    System.arraycopy(interfaceC09570bQArr, 0, interfaceC09570bQArr2, 0, length);
                    this.A00 = c09420bB;
                    this.A01 = c09520bL;
                    interfaceC09570bQArr2[length] = c09420bB;
                    interfaceC09570bQArr2[length + 1] = c09520bL;
                }

                @Override // X.InterfaceC09670ba
                public final void A24(C05M c05m) {
                    C09520bL c09520bL = this.A01;
                    float f = c05m.A01;
                    if (c09520bL.A01 != f) {
                        c09520bL.A01 = f;
                        c09520bL.A07 = true;
                    }
                    float f2 = c05m.A00;
                    if (c09520bL.A00 != f2) {
                        c09520bL.A00 = f2;
                        c09520bL.A07 = true;
                    }
                }

                @Override // X.InterfaceC09670ba
                public final void A25(boolean z) {
                    this.A00.A05 = z;
                }

                @Override // X.InterfaceC09670ba
                public final InterfaceC09570bQ[] A5c() {
                    return this.A02;
                }

                @Override // X.InterfaceC09670ba
                public final long A8H(long j) {
                    long j2;
                    C09520bL c09520bL = this.A01;
                    if (c09520bL.A03 < 1024) {
                        return (long) (c09520bL.A01 * j);
                    }
                    long j3 = c09520bL.A02;
                    c09520bL.A06.getClass();
                    long j4 = j3 - ((r0.A00 * r0.A0G) * 2);
                    int i = c09520bL.A05.A03;
                    int i2 = c09520bL.A04.A03;
                    if (i == i2) {
                        j2 = c09520bL.A03;
                    } else {
                        j4 *= i;
                        j2 = i2 * c09520bL.A03;
                    }
                    return Util.A0H(RoundingMode.DOWN, j, j4, j2);
                }

                @Override // X.InterfaceC09670ba
                public final long A9o() {
                    return this.A00.A04;
                }
            };
            int i = 750000;
            int iA00 = TextUtils.isEmpty(heroPlayerSetting.gen.pcm_min_buffer_duration_us_config_json) ? 250000 : C12060fs.A00(C08S.A02, heroPlayerSetting.gen.pcm_min_buffer_duration_us_config_json, 250000);
            int iA002 = TextUtils.isEmpty(heroPlayerSetting.gen.pcm_multiplication_factor_config_json) ? 4 : C12060fs.A00(C08S.A03, heroPlayerSetting.gen.pcm_multiplication_factor_config_json, 4);
            if (iMin > 0) {
                iA00 = iMin;
                i = iMin;
            }
            final C09270aw c09270aw = new C09270aw(interfaceC09670ba, c0uo, new C0AB(i, iA00, iA002));
            c09270aw.A0E = c06810Sg.A0F;
            return new InterfaceC07190Ts(c09270aw) { // from class: X.0az
                public final C09270aw A00;

                {
                    this.A00 = c09270aw;
                }

                @Override // X.InterfaceC06830Si
                public final void A2n(C0SU c0su, int[] iArr, int i2) throws C07130Tm {
                    this.A00.A2n(c0su, iArr, i2);
                }

                @Override // X.InterfaceC06830Si
                public final void A3z() throws IllegalStateException {
                    this.A00.A3z();
                }

                @Override // X.InterfaceC06830Si
                public final void A4N() throws IllegalStateException {
                    this.A00.A4N();
                }

                @Override // X.InterfaceC07190Ts
                public final void A4m() throws IllegalStateException {
                    C09270aw c09270aw2 = this.A00;
                    c09270aw2.A0h.A00();
                    c09270aw2.A0g.A00();
                    if (c09270aw2.A05 != null) {
                        C09270aw.A09(c09270aw2);
                        C09310b0 c09310b0 = c09270aw2.A0f;
                        AudioTrack audioTrack = c09310b0.A0K;
                        audioTrack.getClass();
                        if (audioTrack.getPlayState() == 3) {
                            c09270aw2.A05.pause();
                        }
                        c09270aw2.A05.flush();
                        C09310b0.A01(c09310b0);
                        c09310b0.A0K = null;
                        c09310b0.A0M = null;
                        AudioTrack audioTrack2 = c09270aw2.A05;
                        C07B c07b = c09270aw2.A0C;
                        c09310b0.A02(audioTrack2, c07b.A03, c07b.A05, c07b.A00);
                        c09270aw2.A0H = true;
                    }
                }

                @Override // X.InterfaceC06830Si
                public final long A5e() {
                    return this.A00.A5e();
                }

                @Override // X.InterfaceC06830Si
                public final long A6V(boolean z) {
                    return this.A00.A6V(z);
                }

                @Override // X.InterfaceC06830Si
                public final int A7K(C0SU c0su) {
                    return this.A00.A7K(c0su);
                }

                @Override // X.InterfaceC06830Si
                public final C05M A8m() {
                    return C09270aw.A02(this.A00).A02;
                }

                @Override // X.InterfaceC06830Si
                public final boolean AAd(ByteBuffer byteBuffer, int i2, long j) {
                    return this.A00.AAd(byteBuffer, i2, j);
                }

                @Override // X.InterfaceC06830Si
                public final void AAe() {
                    this.A00.A0I = true;
                }

                @Override // X.InterfaceC06830Si
                public final boolean AAp() {
                    return this.A00.AAp();
                }

                @Override // X.InterfaceC06830Si
                public final boolean ABY() {
                    return this.A00.ABY();
                }

                @Override // X.InterfaceC06830Si
                public final void AIb() throws IllegalStateException {
                    this.A00.AIb();
                }

                @Override // X.InterfaceC06830Si
                public final void AId() throws IllegalStateException {
                    this.A00.AId();
                }

                @Override // X.InterfaceC06830Si
                public final void ALS(AnonymousClass050 anonymousClass050) throws IllegalStateException {
                    this.A00.ALS(anonymousClass050);
                }

                @Override // X.InterfaceC06830Si
                public final void ALU(int i2) throws IllegalStateException {
                    this.A00.ALU(i2);
                }

                @Override // X.InterfaceC06830Si
                public final void ALV(C0XF c0xf) {
                    this.A00.ALV(c0xf);
                }

                @Override // X.InterfaceC06830Si
                public final void ALv(InterfaceC09640bX interfaceC09640bX) {
                    this.A00.A0A = interfaceC09640bX;
                }

                @Override // X.InterfaceC06830Si
                public final void AM6(C05M c05m) {
                    this.A00.AM6(c05m);
                }

                @Override // X.InterfaceC06830Si
                public final void AMB(C0VL c0vl) {
                    this.A00.A09 = c0vl;
                }

                @Override // X.InterfaceC06830Si
                public final void AMF(AudioDeviceInfo audioDeviceInfo) {
                    this.A00.AMF(audioDeviceInfo);
                }

                @Override // X.InterfaceC06830Si
                public final void AMT(boolean z) {
                    this.A00.AMT(z);
                }

                @Override // X.InterfaceC06830Si
                public final boolean ANG(C0SU c0su) {
                    return AnonymousClass002.A1I(this.A00.A7K(c0su));
                }

                @Override // X.InterfaceC07190Ts
                public final boolean ANI(int i2, int i3) {
                    C09270aw c09270aw2 = this.A00;
                    if (Util.A0T(i3)) {
                        return true;
                    }
                    if (Arrays.binarySearch(c09270aw2.A0e.A00, i3) >= 0) {
                        return i2 == -1 || i2 <= 8;
                    }
                    return false;
                }

                @Override // X.InterfaceC06830Si
                public final void flush() throws IllegalStateException {
                    this.A00.flush();
                }

                @Override // X.InterfaceC06830Si
                public final void pause() throws IllegalStateException {
                    this.A00.pause();
                }

                @Override // X.InterfaceC06830Si
                public final void reset() throws IllegalStateException {
                    this.A00.reset();
                }

                @Override // X.InterfaceC06830Si
                public final void setVolume(float f) {
                    this.A00.setVolume(f);
                }
            };
        }
        final C0UP c0up = C0UP.A02;
        AbstractC16150o7.A03(c0up);
        C07D c07d = C07D.A00;
        ArrayList arrayListA0t2 = AnonymousClass000.A0t();
        if (heroPlayerSetting.enablePCMBufferListener) {
            final HeroExoPlayer2EventListener heroExoPlayer2EventListener2 = this.A0F;
            arrayListA0t2.add(new AbstractC09450bE(heroExoPlayer2EventListener2) { // from class: X.0Su
                public final HeroExoPlayer2EventListener A00;

                {
                    this.A00 = heroExoPlayer2EventListener2;
                }

                @Override // X.InterfaceC09570bQ
                public final void AJN(ByteBuffer byteBuffer) {
                    int iRemaining = byteBuffer.remaining();
                    if (iRemaining != 0) {
                        this.A00.handleBuffer(byteBuffer.asReadOnlyBuffer().order(byteBuffer.order()));
                        ByteBuffer byteBufferA03 = A03(iRemaining);
                        byteBufferA03.put(byteBuffer);
                        byteBufferA03.flip();
                    }
                }
            });
        }
        final InterfaceC09570bQ[] interfaceC09570bQArr2 = (InterfaceC09570bQ[]) arrayListA0t2.toArray(new InterfaceC09570bQ[arrayListA0t2.size()]);
        interfaceC09570bQArr2.getClass();
        InterfaceC09670ba interfaceC09670ba2 = new InterfaceC09670ba(interfaceC09570bQArr2) { // from class: X.0bF
            public final C09470bG A00;
            public final C09380b7 A01;
            public final InterfaceC09570bQ[] A02;

            {
                C09380b7 c09380b7 = new C09380b7();
                C09470bG c09470bG = new C09470bG();
                int length = interfaceC09570bQArr2.length;
                InterfaceC09570bQ[] interfaceC09570bQArr3 = new InterfaceC09570bQ[length + 2];
                this.A02 = interfaceC09570bQArr3;
                System.arraycopy(interfaceC09570bQArr2, 0, interfaceC09570bQArr3, 0, length);
                this.A01 = c09380b7;
                this.A00 = c09470bG;
                interfaceC09570bQArr3[length] = c09380b7;
                interfaceC09570bQArr3[length + 1] = c09470bG;
            }

            @Override // X.InterfaceC09670ba
            public final void A24(C05M c05m) {
                C09470bG c09470bG = this.A00;
                float f = c05m.A01;
                C0PR.A03(AnonymousClass002.A1L((f > 0.0f ? 1 : (f == 0.0f ? 0 : -1))));
                if (c09470bG.A01 != f) {
                    c09470bG.A01 = f;
                    c09470bG.A0C = true;
                }
                float f2 = c05m.A00;
                C0PR.A03(AnonymousClass002.A1L((f2 > 0.0f ? 1 : (f2 == 0.0f ? 0 : -1))));
                if (c09470bG.A00 != f2) {
                    c09470bG.A00 = f2;
                    c09470bG.A0C = true;
                }
            }

            @Override // X.InterfaceC09670ba
            public final void A25(boolean z) {
                this.A01.A06 = z;
            }

            @Override // X.InterfaceC09670ba
            public final InterfaceC09570bQ[] A5c() {
                return this.A02;
            }

            @Override // X.InterfaceC09670ba
            public final long A8H(long j) {
                long j2;
                C09470bG c09470bG = this.A00;
                if (!c09470bG.isActive()) {
                    return j;
                }
                if (c09470bG.A03 < 1024) {
                    return (long) (c09470bG.A01 * j);
                }
                long j3 = c09470bG.A02;
                c09470bG.A08.getClass();
                long j4 = j3 - ((r0.A01 * r0.A0H) * 2);
                int i2 = c09470bG.A05.A03;
                int i3 = c09470bG.A04.A03;
                if (i2 == i3) {
                    j2 = c09470bG.A03;
                } else {
                    j4 *= i2;
                    j2 = i3 * c09470bG.A03;
                }
                return Util.A0H(RoundingMode.DOWN, j, j4, j2);
            }

            @Override // X.InterfaceC09670ba
            public final long A9o() {
                return this.A01.A05;
            }
        };
        int i2 = 750000;
        int iA003 = TextUtils.isEmpty(heroPlayerSetting.gen.pcm_min_buffer_duration_us_config_json) ? 250000 : C12060fs.A00(C08S.A02, heroPlayerSetting.gen.pcm_min_buffer_duration_us_config_json, 250000);
        int iA004 = TextUtils.isEmpty(heroPlayerSetting.gen.pcm_multiplication_factor_config_json) ? 4 : C12060fs.A00(C08S.A03, heroPlayerSetting.gen.pcm_multiplication_factor_config_json, 4);
        if (iMin > 0) {
            iA003 = iMin;
            i2 = iMin;
        }
        final C09280ax c09280ax = new C09280ax(interfaceC09670ba2, c0up, new C021909s(), new C022309w(i2, iA003, iA004), c07d);
        return new InterfaceC07190Ts(c0up, c09280ax) { // from class: X.0b2
            public final C0UP A00;
            public final C09280ax A01;

            {
                this.A01 = c09280ax;
                this.A00 = c0up;
            }

            @Override // X.InterfaceC06830Si
            public final void A2n(C0SU c0su, int[] iArr, int i3) throws C09590bS, C07130Tm {
                this.A01.A2n(c0su, iArr, i3);
            }

            @Override // X.InterfaceC06830Si
            public final void A3z() throws IllegalStateException {
                this.A01.A3z();
            }

            @Override // X.InterfaceC06830Si
            public final void A4N() throws IllegalStateException {
                this.A01.A4N();
            }

            @Override // X.InterfaceC07190Ts
            public final void A4m() {
            }

            @Override // X.InterfaceC06830Si
            public final long A5e() {
                return this.A01.A5e();
            }

            @Override // X.InterfaceC06830Si
            public final long A6V(boolean z) {
                return this.A01.A6V(z);
            }

            @Override // X.InterfaceC06830Si
            public final int A7K(C0SU c0su) {
                return this.A01.A7K(c0su);
            }

            @Override // X.InterfaceC06830Si
            public final C05M A8m() {
                return this.A01.A0F;
            }

            @Override // X.InterfaceC06830Si
            public final boolean AAd(ByteBuffer byteBuffer, int i3, long j) {
                return this.A01.AAd(byteBuffer, i3, j);
            }

            @Override // X.InterfaceC06830Si
            public final void AAe() {
                this.A01.A0V = true;
            }

            @Override // X.InterfaceC06830Si
            public final boolean AAp() {
                return this.A01.AAp();
            }

            @Override // X.InterfaceC06830Si
            public final boolean ABY() {
                return this.A01.ABY();
            }

            @Override // X.InterfaceC06830Si
            public final void AIb() throws IllegalStateException {
                this.A01.AIb();
            }

            @Override // X.InterfaceC06830Si
            public final void AId() throws IllegalStateException {
                this.A01.AId();
            }

            @Override // X.InterfaceC06830Si
            public final void ALS(AnonymousClass050 anonymousClass050) throws IllegalStateException {
                this.A01.ALS(anonymousClass050);
            }

            @Override // X.InterfaceC06830Si
            public final void ALU(int i3) throws IllegalStateException {
                this.A01.ALU(i3);
            }

            @Override // X.InterfaceC06830Si
            public final void ALV(C0XF c0xf) {
                this.A01.ALV(c0xf);
            }

            @Override // X.InterfaceC06830Si
            public final void ALv(InterfaceC09640bX interfaceC09640bX) {
                this.A01.A0J = interfaceC09640bX;
            }

            @Override // X.InterfaceC06830Si
            public final void AM6(C05M c05m) {
                this.A01.AM6(c05m);
            }

            @Override // X.InterfaceC06830Si
            public final void AMB(C0VL c0vl) {
                this.A01.A0G = c0vl;
            }

            @Override // X.InterfaceC06830Si
            public final void AMF(AudioDeviceInfo audioDeviceInfo) {
                this.A01.AMF(audioDeviceInfo);
            }

            @Override // X.InterfaceC06830Si
            public final void AMT(boolean z) {
                this.A01.AMT(z);
            }

            @Override // X.InterfaceC06830Si
            public final boolean ANG(C0SU c0su) {
                return AnonymousClass002.A1I(this.A01.A7K(c0su));
            }

            @Override // X.InterfaceC07190Ts
            public final boolean ANI(int i3, int i4) {
                if (!Util.A0T(i4)) {
                    C0UP c0up2 = this.A00;
                    if (c0up2.A01.indexOfKey(i4) < 0 || (i3 != -1 && i3 > c0up2.A00)) {
                        return false;
                    }
                }
                return true;
            }

            @Override // X.InterfaceC06830Si
            public final void flush() throws IllegalStateException {
                this.A01.flush();
            }

            @Override // X.InterfaceC06830Si
            public final void pause() throws IllegalStateException {
                this.A01.pause();
            }

            @Override // X.InterfaceC06830Si
            public final void reset() throws IllegalStateException {
                this.A01.reset();
            }

            @Override // X.InterfaceC06830Si
            public final void setVolume(float f) {
                this.A01.setVolume(f);
            }
        };
    }

    public static final boolean A0B(int i) {
        return i == EnumC012405o.A07.code || i == EnumC012405o.A08.code;
    }

    public static boolean A0C(C010204r c010204r, C04470Iy c04470Iy) {
        if (c010204r.A03.A0a && c04470Iy != null && C04470Iy.A00(c04470Iy) > 0) {
            List<C0I4> list = c04470Iy.A0R;
            if (list.get(0).A03 != null && list.get(0).A03.size() > 1 && C0I4.A00(list.get(0), 1).A0E.size() > 0 && "audio/webm".equalsIgnoreCase(AbstractC04250Hz.A00(C0I4.A00(list.get(0), 1).A0E, 0).A0X)) {
                return true;
            }
        }
        return false;
    }

    private C05P tryCreateAacFromFactory(C010204r c010204r, AnonymousClass049 anonymousClass049, C09T c09t, boolean z) {
        C019708v c019708v;
        String str;
        C05N c05n = this.A0I.gen;
        if (c05n.enable_sw_aac_library && c05n.enable_sw_aac_for_aac_audio && (c019708v = c010204r.A03) != null && (str = c019708v.A0D) != null) {
            str.contains("codecs=\"mp4a.40.");
        }
        return null;
    }

    public final C0G0 A0D(C010204r c010204r) {
        InterfaceC011405d interfaceC011405d = this.A0C;
        HeroPlayerSetting heroPlayerSetting = this.A0I;
        ServiceEventCallbackImpl serviceEventCallbackImpl = this.A0E;
        C05130Lm c05130LmA02 = A02(c010204r, interfaceC011405d, serviceEventCallbackImpl, heroPlayerSetting, c010204r.A05, false);
        C05130Lm c05130LmA022 = A02(c010204r, interfaceC011405d, serviceEventCallbackImpl, heroPlayerSetting, c010204r.A05, true);
        AnonymousClass021 anonymousClass021 = this.A0G;
        InterfaceC03860Gl interfaceC03860GlAAU = anonymousClass021.AAU(c05130LmA02, c010204r);
        Map<String, String> map = this.A0N;
        InterfaceC03860Gl interfaceC03860GlA5b = anonymousClass021.A5b(c05130LmA022, c010204r);
        C003201g c003201g = this.A0M;
        C0G0 c0g0 = new C0G0();
        c0g0.A04 = map;
        c0g0.A01 = interfaceC03860GlAAU;
        c0g0.A00 = interfaceC03860GlA5b;
        c0g0.A03 = heroPlayerSetting;
        c0g0.A02 = c003201g;
        return c0g0;
    }

    public final boolean A0E(C019708v c019708v) {
        String strA08;
        if (c019708v.A05()) {
            HeroPlayerSetting heroPlayerSetting = this.A0I;
            if (AbstractC020008y.A03(heroPlayerSetting.blockListedHardwareDecoderMap, heroPlayerSetting.prioritizeAv1HardwareDecoder)) {
                ServiceEventCallbackImpl serviceEventCallbackImpl = this.A0E;
                String str = c019708v.A0Q;
                serviceEventCallbackImpl.A2M(new C005202g(str != null ? str : "null", "AV1_INSTANTIATION", "AV1_INSTANTIATION", A08(this.A01, true)));
                strA08 = A08(this.A01, true);
            } else {
                if (!this.A02 && Build.VERSION.SDK_INT < 30) {
                    return true;
                }
                ServiceEventCallbackImpl serviceEventCallbackImpl2 = this.A0E;
                String str2 = c019708v.A0Q;
                serviceEventCallbackImpl2.A2M(new C005202g(str2 != null ? str2 : "null", "AV1_INSTANTIATION", "AV1_INSTANTIATION", A08(this.A01, false)));
                strA08 = A08(this.A01, false);
            }
            AbstractC03240Dw.A02("HeroExo2InitHelper", strA08, new Object[0]);
        }
        return false;
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:101:0x0225  */
    /* JADX WARN: Removed duplicated region for block: B:129:0x027d  */
    /* JADX WARN: Removed duplicated region for block: B:132:0x0284  */
    /* JADX WARN: Removed duplicated region for block: B:153:0x02de A[Catch: Exception | NoClassDefFoundError -> 0x02e6, Exception | NoClassDefFoundError -> 0x02e6, TRY_ENTER, TryCatch #2 {Exception | NoClassDefFoundError -> 0x02e6, blocks: (B:87:0x01fe, B:90:0x0204, B:93:0x020c, B:96:0x0218, B:102:0x0226, B:114:0x023d, B:117:0x0248, B:119:0x024e, B:123:0x0256, B:125:0x025e, B:134:0x0287, B:136:0x028b, B:137:0x029d, B:148:0x02d1, B:130:0x027e, B:138:0x02a2, B:141:0x02ad, B:143:0x02b3, B:147:0x02bb, B:153:0x02de, B:153:0x02de, B:99:0x021e), top: B:258:0x01fe }] */
    /* JADX WARN: Removed duplicated region for block: B:161:0x02fa  */
    /* JADX WARN: Removed duplicated region for block: B:168:0x0316  */
    /* JADX WARN: Removed duplicated region for block: B:169:0x033d  */
    /* JADX WARN: Removed duplicated region for block: B:172:0x0347  */
    /* JADX WARN: Removed duplicated region for block: B:178:0x03a2  */
    /* JADX WARN: Removed duplicated region for block: B:190:0x03c7  */
    /* JADX WARN: Removed duplicated region for block: B:197:0x0435  */
    /* JADX WARN: Removed duplicated region for block: B:205:0x048e  */
    /* JADX WARN: Removed duplicated region for block: B:210:0x049b  */
    /* JADX WARN: Removed duplicated region for block: B:215:0x04bd  */
    /* JADX WARN: Removed duplicated region for block: B:217:0x04c2  */
    /* JADX WARN: Removed duplicated region for block: B:220:0x04eb  */
    /* JADX WARN: Removed duplicated region for block: B:223:0x04f9  */
    /* JADX WARN: Removed duplicated region for block: B:226:0x04fd  */
    /* JADX WARN: Removed duplicated region for block: B:229:0x050b  */
    /* JADX WARN: Removed duplicated region for block: B:231:0x0518  */
    /* JADX WARN: Removed duplicated region for block: B:232:0x051b  */
    /* JADX WARN: Removed duplicated region for block: B:236:0x0528  */
    /* JADX WARN: Removed duplicated region for block: B:238:0x0531  */
    /* JADX WARN: Removed duplicated region for block: B:245:0x0580  */
    /* JADX WARN: Removed duplicated region for block: B:246:0x05ba  */
    /* JADX WARN: Removed duplicated region for block: B:252:0x05d9  */
    /* JADX WARN: Removed duplicated region for block: B:253:0x0622  */
    /* JADX WARN: Removed duplicated region for block: B:44:0x0149  */
    /* JADX WARN: Removed duplicated region for block: B:47:0x0166  */
    /* JADX WARN: Removed duplicated region for block: B:50:0x016a  */
    /* JADX WARN: Removed duplicated region for block: B:58:0x0186  */
    /* JADX WARN: Removed duplicated region for block: B:61:0x0193  */
    /* JADX WARN: Removed duplicated region for block: B:68:0x01b6  */
    /* JADX WARN: Removed duplicated region for block: B:86:0x01fa  */
    /* JADX WARN: Type inference failed for: r12v24, types: [java.util.AbstractCollection, java.util.HashSet] */
    /* JADX WARN: Type inference failed for: r12v25, types: [java.util.Set] */
    /* JADX WARN: Type inference failed for: r12v26, types: [java.util.Set<java.util.UUID>] */
    /* JADX WARN: Type inference failed for: r27v4, types: [exoplayer2.av1.src.Dav1dMediaCodecAdapterSetting] */
    /* JADX WARN: Type inference failed for: r42v0, types: [com.facebook.video.heroplayer.service.heroexoplayer2.HeroExoPlayer2InitHelper, java.lang.Object] */
    /* JADX WARN: Type inference failed for: r9v4, types: [X.09M] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final X.C05P[] A0F(X.C010204r r43, final X.InterfaceC011405d r44, X.C04470Iy r45) throws X.C0RB, java.lang.ClassNotFoundException {
        /*
            Method dump skipped, instructions count: 1576
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.video.heroplayer.service.heroexoplayer2.HeroExoPlayer2InitHelper.A0F(X.04r, X.05d, X.0Iy):X.05P[]");
    }
}
