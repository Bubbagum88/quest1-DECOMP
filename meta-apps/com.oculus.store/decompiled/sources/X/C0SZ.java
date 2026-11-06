package X;

import android.graphics.Point;
import android.media.MediaCodecInfo;
import android.util.Pair;
import androidx.media3.common.util.Util;

/* renamed from: X.0SZ, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0SZ {
    public float A00;
    public int A01;
    public int A02;
    public final MediaCodecInfo.CodecCapabilities A03;
    public final String A04;
    public final String A05;
    public final String A06;
    public final boolean A07;
    public final boolean A08;
    public final boolean A09;
    public final boolean A0A;
    public final boolean A0B;
    public final boolean A0C;
    public final boolean A0D;

    public C0SZ(MediaCodecInfo.CodecCapabilities codecCapabilities, String str, String str2, String str3, boolean z, boolean z2, boolean z3, boolean z4, boolean z5, boolean z6) {
        str.getClass();
        this.A06 = str;
        this.A05 = str2;
        this.A04 = str3;
        this.A03 = codecCapabilities;
        this.A09 = z;
        this.A0C = z2;
        this.A07 = z3;
        this.A0D = z4;
        this.A0B = z5;
        this.A08 = z6;
        this.A0A = "video".equals(C0S4.A05(str2));
        this.A00 = -3.4028235E38f;
        this.A02 = -1;
        this.A01 = -1;
    }

    /* JADX WARN: Removed duplicated region for block: B:10:0x0018 A[PHI: r8
  0x0018: PHI (r8v2 boolean) = (r8v0 boolean), (r8v3 boolean) binds: [B:7:0x000d, B:9:0x0016] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:23:0x003f  */
    /* JADX WARN: Removed duplicated region for block: B:6:0x000c  */
    /* JADX WARN: Removed duplicated region for block: B:8:0x000f A[PHI: r8
  0x000f: PHI (r8v3 boolean) = (r8v0 boolean), (r8v4 boolean) binds: [B:7:0x000d, B:5:0x000a] A[DONT_GENERATE, DONT_INLINE]] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static X.C0SZ A00(android.media.MediaCodecInfo.CodecCapabilities r11, java.lang.String r12, java.lang.String r13, java.lang.String r14, boolean r15, boolean r16, boolean r17) {
        /*
            r2 = r11
            if (r11 == 0) goto Lc
            java.lang.String r0 = "adaptive-playback"
            boolean r0 = r11.isFeatureSupported(r0)
            r8 = 1
            if (r0 != 0) goto Lf
        Lc:
            r8 = 0
            if (r11 == 0) goto L18
        Lf:
            java.lang.String r0 = "tunneled-playback"
            boolean r0 = r11.isFeatureSupported(r0)
            r9 = 1
            if (r0 != 0) goto L19
        L18:
            r9 = 0
        L19:
            if (r17 != 0) goto L25
            if (r11 == 0) goto L4c
            java.lang.String r0 = "secure-playback"
            boolean r0 = r11.isFeatureSupported(r0)
            if (r0 == 0) goto L4c
        L25:
            r10 = 1
        L26:
            int r1 = androidx.media3.common.util.Util.A00
            r0 = 35
            if (r1 < r0) goto L3f
            if (r11 == 0) goto L3f
            X.07O r0 = X.C07O.A0u
            boolean r0 = X.C07Q.A03(r0)
            if (r0 == 0) goto L3f
            java.lang.String r0 = "detached-surface"
            boolean r0 = r11.isFeatureSupported(r0)
            r11 = 1
            if (r0 != 0) goto L40
        L3f:
            r11 = 0
        L40:
            X.0SZ r1 = new X.0SZ
            r3 = r12
            r4 = r13
            r5 = r14
            r6 = r15
            r7 = r16
            r1.<init>(r2, r3, r4, r5, r6, r7, r8, r9, r10, r11)
            return r1
        L4c:
            r10 = 0
            goto L26
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0SZ.A00(android.media.MediaCodecInfo$CodecCapabilities, java.lang.String, java.lang.String, java.lang.String, boolean, boolean, boolean):X.0SZ");
    }

    public static void A01(String str, C0SZ c0sz) {
        StringBuilder sbA0r = AnonymousClass001.A0r("NoSupport [", str);
        sbA0r.append("] [");
        sbA0r.append(c0sz.A06);
        AnonymousClass000.A1Q(sbA0r);
        sbA0r.append(c0sz.A05);
        sbA0r.append("] [");
        sbA0r.append(Util.A02);
        AbstractC06100Pi.A01(AnonymousClass002.A0s(sbA0r));
    }

    public static boolean A02(MediaCodecInfo.VideoCapabilities videoCapabilities, double d, int i, int i2) {
        Point pointA0J = AnonymousClass003.A0J(videoCapabilities, i, i2);
        int i3 = pointA0J.x;
        int i4 = pointA0J.y;
        return (d == -1.0d || d < 1.0d) ? videoCapabilities.isSizeSupported(i3, i4) : videoCapabilities.areSizeAndRateSupported(i3, i4, Math.floor(d));
    }

    /* JADX WARN: Removed duplicated region for block: B:12:0x0034  */
    /* JADX WARN: Removed duplicated region for block: B:15:0x0039  */
    /* JADX WARN: Removed duplicated region for block: B:19:0x0041  */
    /* JADX WARN: Removed duplicated region for block: B:22:0x0046  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static boolean A03(X.C0SU r11, X.C0SZ r12, boolean r13) {
        /*
            android.util.Pair r1 = X.C0SV.A00(r11)
            r10 = 1
            if (r1 == 0) goto L38
            java.lang.Object r0 = r1.first
            java.lang.Number r0 = (java.lang.Number) r0
            int r7 = r0.intValue()
            java.lang.Object r0 = r1.second
            java.lang.Number r0 = (java.lang.Number) r0
            int r6 = r0.intValue()
            java.lang.String r1 = "video/dolby-vision"
            java.lang.String r0 = r11.A0b
            boolean r0 = r1.equals(r0)
            r4 = 0
            if (r0 == 0) goto L2f
            java.lang.String r0 = "video/avc"
            java.lang.String r1 = r12.A05
            boolean r0 = r0.equals(r1)
            if (r0 == 0) goto L8e
            r7 = 8
            r6 = 0
        L2f:
            r9 = 0
        L30:
            boolean r0 = r12.A0A
            if (r0 != 0) goto L39
            r0 = 42
            if (r7 == r0) goto L39
        L38:
            return r10
        L39:
            android.media.MediaCodecInfo$CodecCapabilities r1 = r12.A03
            if (r1 == 0) goto L41
            android.media.MediaCodecInfo$CodecProfileLevel[] r0 = r1.profileLevels
            if (r0 != 0) goto L43
        L41:
            android.media.MediaCodecInfo$CodecProfileLevel[] r0 = new android.media.MediaCodecInfo.CodecProfileLevel[r4]
        L43:
            int r0 = r0.length
            if (r0 <= 0) goto L38
            if (r1 == 0) goto L4c
            android.media.MediaCodecInfo$CodecProfileLevel[] r5 = r1.profileLevels
            if (r5 != 0) goto L4e
        L4c:
            android.media.MediaCodecInfo$CodecProfileLevel[] r5 = new android.media.MediaCodecInfo.CodecProfileLevel[r4]
        L4e:
            int r3 = r5.length
            r2 = 0
        L50:
            if (r2 >= r3) goto Lab
            r8 = r5[r2]
            int r0 = r8.profile
            if (r0 == r7) goto L66
            if (r9 == 0) goto L8b
            int r1 = r8.profile
            r0 = 4096(0x1000, float:5.74E-42)
            if (r1 == r0) goto L66
            int r1 = r8.profile
            r0 = 8192(0x2000, float:1.148E-41)
            if (r1 != r0) goto L8b
        L66:
            int r0 = r8.level
            if (r0 >= r6) goto L6c
            if (r13 != 0) goto L8b
        L6c:
            java.lang.String r1 = r12.A05
            java.lang.String r0 = "video/hevc"
            boolean r0 = r0.equals(r1)
            if (r0 == 0) goto L38
            r0 = 2
            if (r0 != r7) goto L38
            java.lang.String r0 = "sailfish"
            java.lang.String r1 = androidx.media3.common.util.Util.A01
            boolean r0 = r0.equals(r1)
            if (r0 != 0) goto L8b
            java.lang.String r0 = "marlin"
            boolean r0 = r0.equals(r1)
            if (r0 == 0) goto L38
        L8b:
            int r2 = r2 + 1
            goto L50
        L8e:
            java.lang.String r0 = "video/hevc"
            boolean r0 = r0.equals(r1)
            if (r0 == 0) goto L99
            r6 = 0
            r7 = 2
            goto L2f
        L99:
            java.lang.String r0 = "video/av01"
            boolean r0 = r0.equals(r1)
            if (r0 == 0) goto L2f
            boolean r0 = X.C0SV.A0B(r11)
            if (r0 == 0) goto L2f
            r6 = 0
            r7 = 2
            r9 = 1
            goto L30
        Lab:
            java.lang.String r3 = "codec.profileLevel, "
            java.lang.String r2 = r11.A0W
            java.lang.String r1 = ", "
            java.lang.String r0 = r12.A04
            java.lang.String r0 = X.AbstractC10410d4.A0V(r3, r2, r1, r0)
            A01(r0, r12)
            return r4
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0SZ.A03(X.0SU, X.0SZ, boolean):boolean");
    }

    /* JADX WARN: Removed duplicated region for block: B:26:0x0053 A[PHI: r7
  0x0053: PHI (r7v13 int) = (r7v5 int), (r7v17 int) binds: [B:47:0x0090, B:25:0x0051] A[DONT_GENERATE, DONT_INLINE]] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final X.C06Q A04(X.C0SU r9, X.C0SU r10) {
        /*
            r8 = this;
            r3 = r9
            java.lang.String r1 = r9.A0b
            r4 = r10
            java.lang.String r0 = r10.A0b
            boolean r0 = X.AbstractC006402v.A00(r1, r0)
            r7 = 0
            if (r0 != 0) goto Lf
            r7 = 8
        Lf:
            boolean r0 = r8.A0A
            if (r0 == 0) goto L68
            int r1 = r9.A0K
            int r0 = r10.A0K
            if (r1 == r0) goto L1b
            r7 = r7 | 1024(0x400, float:1.435E-42)
        L1b:
            boolean r0 = r8.A07
            if (r0 != 0) goto L2d
            int r1 = r9.A0Q
            int r0 = r10.A0Q
            if (r1 != r0) goto L2b
            int r1 = r9.A0D
            int r0 = r10.A0D
            if (r1 == r0) goto L2d
        L2b:
            r7 = r7 | 512(0x200, float:7.17E-43)
        L2d:
            X.0Sk r1 = r9.A0S
            X.0Sk r0 = r10.A0S
            boolean r0 = X.AbstractC006402v.A00(r1, r0)
            if (r0 != 0) goto L39
            r7 = r7 | 2048(0x800, float:2.87E-42)
        L39:
            java.lang.String r5 = r8.A06
            java.lang.String r1 = androidx.media3.common.util.Util.A04
            java.lang.String r0 = "SM-T230"
            boolean r0 = r1.startsWith(r0)
            if (r0 == 0) goto L5e
            java.lang.String r0 = "OMX.MARVELL.VIDEO.HW.CODA7542DECODER"
            boolean r0 = r0.equals(r5)
            if (r0 == 0) goto L5e
            boolean r0 = r9.A02(r10)
            if (r0 != 0) goto L5e
        L53:
            r7 = r7 | 2
        L55:
            java.lang.String r5 = r8.A06
            r6 = 0
        L58:
            X.06Q r2 = new X.06Q
            r2.<init>(r3, r4, r5, r6, r7)
            return r2
        L5e:
            if (r7 != 0) goto L55
            boolean r0 = r9.A02(r10)
            r6 = 2
            if (r0 == 0) goto L97
            goto Lc1
        L68:
            int r1 = r9.A06
            int r0 = r10.A06
            if (r1 == r0) goto L70
            r7 = r7 | 4096(0x1000, float:5.74E-42)
        L70:
            int r1 = r9.A0L
            int r0 = r10.A0L
            if (r1 == r0) goto L78
            r7 = r7 | 8192(0x2000, float:1.148E-41)
        L78:
            int r1 = r9.A0H
            int r0 = r10.A0H
            if (r1 == r0) goto L99
            r7 = r7 | 16384(0x4000, float:2.2959E-41)
        L80:
            boolean r0 = r9.A02(r10)
            if (r0 != 0) goto L88
            r7 = r7 | 32
        L88:
            java.lang.String r1 = r8.A05
            java.lang.String r0 = "audio/opus"
            boolean r0 = r0.equals(r1)
            if (r0 != 0) goto L53
            if (r7 != 0) goto L55
            java.lang.String r5 = r8.A06
            r6 = 1
        L97:
            r7 = 0
            goto L58
        L99:
            if (r7 != 0) goto L80
            java.lang.String r1 = "audio/mp4a-latm"
            java.lang.String r0 = r8.A05
            boolean r0 = r1.equals(r0)
            if (r0 == 0) goto L80
            android.util.Pair r1 = X.C0SV.A00(r9)
            android.util.Pair r0 = X.C0SV.A00(r10)
            if (r1 == 0) goto L80
            if (r0 == 0) goto L80
            int r2 = X.AnonymousClass002.A06(r1)
            int r1 = X.AnonymousClass002.A06(r0)
            r0 = 42
            if (r2 != r0) goto L80
            if (r1 != r0) goto L80
            java.lang.String r5 = r8.A06
        Lc1:
            r6 = 3
            goto L97
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0SZ.A04(X.0SU, X.0SU):X.06Q");
    }

    public final boolean A05(int i) {
        String strA0C;
        int i2;
        MediaCodecInfo.CodecCapabilities codecCapabilities = this.A03;
        if (codecCapabilities == null) {
            strA0C = "channelCount.caps";
        } else {
            MediaCodecInfo.AudioCapabilities audioCapabilities = codecCapabilities.getAudioCapabilities();
            if (audioCapabilities == null) {
                strA0C = "channelCount.aCaps";
            } else {
                String str = this.A06;
                String str2 = this.A05;
                int maxInputChannelCount = audioCapabilities.getMaxInputChannelCount();
                if (maxInputChannelCount <= 1 && maxInputChannelCount <= 0 && !"audio/mpeg".equals(str2) && !"audio/3gpp".equals(str2) && !"audio/amr-wb".equals(str2) && !"audio/mp4a-latm".equals(str2) && !"audio/vorbis".equals(str2) && !"audio/opus".equals(str2) && !"audio/raw".equals(str2) && !"audio/flac".equals(str2) && !"audio/g711-alaw".equals(str2) && !"audio/g711-mlaw".equals(str2) && !"audio/gsm".equals(str2)) {
                    if ("audio/ac3".equals(str2)) {
                        i2 = 6;
                    } else {
                        i2 = 30;
                        if ("audio/eac3".equals(str2)) {
                            i2 = 16;
                        }
                    }
                    StringBuilder sb = new StringBuilder("AssumedMaxChannelAdjustment: ");
                    sb.append(str);
                    sb.append(", [");
                    sb.append(maxInputChannelCount);
                    sb.append(" to ");
                    sb.append(i2);
                    sb.append("]");
                    AbstractC06100Pi.A04("MediaCodecInfo", sb.toString());
                    maxInputChannelCount = i2;
                }
                if (maxInputChannelCount >= i) {
                    return true;
                }
                strA0C = AbstractC10410d4.A0C("channelCount.support, ", i);
            }
        }
        A01(strA0C, this);
        return false;
    }

    public final boolean A06(int i) {
        String strA0C;
        MediaCodecInfo.CodecCapabilities codecCapabilities = this.A03;
        if (codecCapabilities == null) {
            strA0C = "sampleRate.caps";
        } else {
            MediaCodecInfo.AudioCapabilities audioCapabilities = codecCapabilities.getAudioCapabilities();
            if (audioCapabilities == null) {
                strA0C = "sampleRate.aCaps";
            } else {
                if (audioCapabilities.isSampleRateSupported(i)) {
                    return true;
                }
                strA0C = AbstractC10410d4.A0C("sampleRate.support, ", i);
            }
        }
        A01(strA0C, this);
        return false;
    }

    public final boolean A07(int i, int i2, double d) {
        String string;
        MediaCodecInfo.CodecCapabilities codecCapabilities = this.A03;
        if (codecCapabilities == null) {
            string = "sizeAndRate.caps";
        } else {
            MediaCodecInfo.VideoCapabilities videoCapabilities = codecCapabilities.getVideoCapabilities();
            if (videoCapabilities != null) {
                if (Util.A00 >= 29) {
                    int iA00 = AbstractC06960Sv.A00(videoCapabilities, d, i, i2);
                    if (iA00 != 2) {
                        if (iA00 == 1) {
                            StringBuilder sb = new StringBuilder("sizeAndRate.cover, ");
                            sb.append(i);
                            sb.append("x");
                            sb.append(i2);
                            sb.append("@");
                            sb.append(d);
                            string = sb.toString();
                        }
                    }
                    return true;
                }
                if (!A02(videoCapabilities, d, i, i2)) {
                    if (i < i2) {
                        String str = this.A06;
                        if ((!"OMX.MTK.VIDEO.DECODER.HEVC".equals(str) || !"mcv5a".equals(Util.A01)) && A02(videoCapabilities, d, i2, i)) {
                            StringBuilder sb2 = new StringBuilder("sizeAndRate.rotated, ");
                            sb2.append(i);
                            sb2.append("x");
                            sb2.append(i2);
                            sb2.append("@");
                            sb2.append(d);
                            String string2 = sb2.toString();
                            StringBuilder sb3 = new StringBuilder("AssumedSupport [");
                            sb3.append(string2);
                            sb3.append("] [");
                            sb3.append(str);
                            sb3.append(", ");
                            sb3.append(this.A05);
                            sb3.append("] [");
                            sb3.append(Util.A02);
                            sb3.append("]");
                            AbstractC06100Pi.A01(sb3.toString());
                        }
                    }
                    StringBuilder sb4 = new StringBuilder("sizeAndRate.support, ");
                    sb4.append(i);
                    sb4.append("x");
                    sb4.append(i2);
                    sb4.append("@");
                    sb4.append(d);
                    string = sb4.toString();
                }
                return true;
            }
            string = "sizeAndRate.vCaps";
        }
        A01(string, this);
        return false;
    }

    /* JADX WARN: Removed duplicated region for block: B:6:0x0013  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean A08(X.C0SU r6) {
        /*
            r5 = this;
            java.lang.String r3 = r5.A05
            boolean r0 = X.AnonymousClass001.A1W(r6, r3)
            if (r0 != 0) goto L13
            java.lang.String r0 = X.C0SV.A03(r6)
            boolean r1 = r3.equals(r0)
            r0 = 0
            if (r1 == 0) goto L14
        L13:
            r0 = 1
        L14:
            r2 = 0
            if (r0 == 0) goto L61
            r4 = 1
            boolean r0 = A03(r6, r5, r4)
            if (r0 == 0) goto L61
            boolean r0 = r5.A0A
            if (r0 == 0) goto L4b
            java.lang.String r0 = "video/av01"
            boolean r0 = r0.equals(r3)
            if (r0 == 0) goto L3b
            boolean r0 = r5.A0B
            if (r0 != 0) goto L3b
            boolean r0 = r5.A0D
            if (r0 != 0) goto L3b
            java.lang.String r0 = r5.A06
            boolean r0 = X.C0SV.A0C(r6, r0)
            if (r0 == 0) goto L3b
        L3a:
            return r4
        L3b:
            int r3 = r6.A0Q
            if (r3 <= 0) goto L3a
            int r2 = r6.A0D
            if (r2 <= 0) goto L3a
            float r0 = r6.A01
            double r0 = (double) r0
            boolean r4 = r5.A07(r3, r2, r0)
            return r4
        L4b:
            int r0 = r6.A0L
            r1 = -1
            if (r0 == r1) goto L56
            boolean r0 = r5.A06(r0)
            if (r0 == 0) goto L61
        L56:
            int r0 = r6.A06
            if (r0 == r1) goto L3a
            boolean r0 = r5.A05(r0)
            if (r0 == 0) goto L61
            return r4
        L61:
            return r2
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0SZ.A08(X.0SU):boolean");
    }

    public final boolean A09(C0SU c0su) {
        if (this.A0A) {
            return this.A07;
        }
        Pair<Integer, Integer> pairA00 = C0SV.A00(c0su);
        return pairA00 != null && ((Number) pairA00.first).intValue() == 42;
    }

    public final String toString() {
        return this.A06;
    }
}
