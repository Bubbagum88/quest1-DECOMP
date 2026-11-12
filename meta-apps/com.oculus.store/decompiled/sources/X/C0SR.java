package X;

import android.content.Context;
import android.graphics.Point;
import android.media.MediaCodecInfo;
import android.media.MediaFormat;
import android.os.Handler;
import android.os.SystemClock;
import android.view.Surface;
import androidx.media3.common.Timeline;
import androidx.media3.common.util.Util;
import com.facebook.video.heroplayer.service.heroexoplayer2.HeroExoPlayer2EventListener;
import java.nio.ByteBuffer;
import java.util.ArrayList;
import java.util.List;
import java.util.PriorityQueue;
import meta.androidx.media3.exoplayer.video.DummySurface;

/* renamed from: X.0SR, reason: invalid class name */
/* loaded from: classes.dex */
public class C0SR extends C0SF implements C0U1 {
    public static boolean A1T;
    public static boolean A1U;
    public static final int[] A1V = {1920, 1600, 1440, 1280, 960, 854, 640, 540, 480};
    public float A00;
    public float A01;
    public float A02;
    public int A03;
    public int A04;
    public int A05;
    public int A06;
    public int A07;
    public int A08;
    public int A09;
    public int A0A;
    public int A0B;
    public int A0C;
    public int A0D;
    public int A0E;
    public int A0F;
    public long A0G;
    public long A0H;
    public long A0I;
    public long A0J;
    public long A0K;
    public long A0L;
    public long A0M;
    public long A0N;
    public long A0O;
    public MediaFormat A0P;
    public Surface A0Q;
    public Surface A0R;
    public C04S A0S;
    public InterfaceC07170Tq A0T;
    public Object A0U;
    public C07160Tp A0V;
    public C0T7 A0W;
    public boolean A0X;
    public boolean A0Y;
    public boolean A0Z;
    public boolean A0a;
    public boolean A0b;
    public boolean A0c;
    public boolean A0d;
    public boolean A0e;
    public boolean A0f;
    public boolean A0g;
    public boolean A0h;
    public boolean A0i;
    public float A0j;
    public int A0k;
    public int A0l;
    public long A0m;
    public long A0n;
    public long A0o;
    public long A0p;
    public long A0q;
    public C0SU A0r;
    public boolean A0s;
    public boolean A0t;
    public final int A0u;
    public final long A0v;
    public final Context A0w;
    public final C06940St A0x;
    public final C07210Tu A0y;
    public final C06870Sm A0z;
    public final C06900Sp A10;
    public final C07110Tk A11;
    public final PriorityQueue<Long> A12;
    public final C06790Se A13;
    public final C06820Sh A14;
    public final boolean A15;
    public final boolean A16;
    public final boolean A17;
    public final boolean A18;
    public final boolean A19;
    public final boolean A1A;
    public final boolean A1B;
    public final boolean A1C;
    public final boolean A1D;
    public final boolean A1E;
    public final int A1F;
    public final int A1G;
    public final int A1H;
    public final long A1I;
    public final long A1J;
    public final C06840Sj A1K;
    public final boolean A1L;
    public final boolean A1M;
    public final boolean A1N;
    public final boolean A1O;
    public final boolean A1P;
    public final boolean A1Q;
    public final long[] A1R;
    public final long[] A1S;

    /* JADX WARN: Removed duplicated region for block: B:18:0x0138  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public C0SR(android.content.Context r20, android.os.Handler r21, X.C0SU r22, X.C0QL r23, X.C0TY r24, X.C0DU r25, X.C06810Sg r26, com.facebook.video.heroplayer.service.heroexoplayer2.HeroExoPlayer2EventListener r27, X.C09R r28, float r29, int r30, int r31, int r32, int r33, int r34, long r35, long r37, boolean r39, boolean r40) {
        /*
            Method dump skipped, instructions count: 416
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0SR.<init>(android.content.Context, android.os.Handler, X.0SU, X.0QL, X.0TY, X.0DU, X.0Sg, com.facebook.video.heroplayer.service.heroexoplayer2.HeroExoPlayer2EventListener, X.09R, float, int, int, int, int, int, long, long, boolean, boolean):void");
    }

    public static int A00(C0SU c0su) {
        int i = c0su.A0E;
        if (i == -1) {
            return A01(c0su, c0su.A0Q, c0su.A0D);
        }
        List<byte[]> list = c0su.A0c;
        int size = list.size();
        int length = 0;
        for (int i2 = 0; i2 < size; i2++) {
            length += list.get(i2).length;
        }
        return i + length;
    }

    /* JADX WARN: Removed duplicated region for block: B:35:0x007b  */
    /* JADX WARN: Removed duplicated region for block: B:40:0x0086  */
    /* JADX WARN: Removed duplicated region for block: B:50:? A[RETURN, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:51:? A[RETURN, SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static int A01(X.C0SU r3, int r4, int r5) {
        /*
            X.07O r0 = X.C07O.A1A
            boolean r0 = X.C07Q.A03(r0)
            if (r0 == 0) goto L37
            java.lang.String r0 = "video/av01"
            boolean r0 = X.AnonymousClass001.A1W(r3, r0)
            if (r0 != 0) goto L16
            boolean r0 = X.C0SV.A0B(r3)
            if (r0 == 0) goto L37
        L16:
            X.0Sk r0 = r3.A0S
            boolean r0 = X.C06850Sk.A03(r0)
            if (r0 == 0) goto L37
            r1 = -1
            if (r4 <= 0) goto L36
            if (r5 <= 0) goto L36
            long r2 = (long) r4
            long r4 = (long) r5
            long r2 = r2 * r4
            r4 = 2863311529(0xaaaaaaa9, double:1.41466386E-314)
            int r0 = (r2 > r4 ? 1 : (r2 == r4 ? 0 : -1))
            if (r0 > 0) goto L36
            r0 = 3
            long r2 = r2 * r0
            r0 = 4
            long r2 = r2 / r0
            int r1 = (int) r2
        L36:
            return r1
        L37:
            java.lang.String r1 = r3.A0b
            r0 = -1
            if (r4 == r0) goto L46
            if (r5 == r0) goto L46
            int r0 = r1.hashCode()
            r2 = 4
            switch(r0) {
                case -1664118616: goto L48;
                case -1662541442: goto L4b;
                case 1187890754: goto L4e;
                case 1331836730: goto L51;
                case 1599127256: goto L73;
                case 1599127257: goto L7e;
                default: goto L46;
            }
        L46:
            r1 = -1
            return r1
        L48:
            java.lang.String r0 = "video/3gpp"
            goto L75
        L4b:
            java.lang.String r0 = "video/hevc"
            goto L80
        L4e:
            java.lang.String r0 = "video/mp4v-es"
            goto L75
        L51:
            java.lang.String r0 = "video/avc"
            boolean r0 = r1.equals(r0)
            if (r0 == 0) goto L46
            java.lang.String r1 = "BRAVIA 4K 2015"
            java.lang.String r0 = androidx.media3.common.util.Util.A04
            boolean r0 = r1.equals(r0)
            if (r0 != 0) goto L46
            r2 = 16
            int r0 = r4 + 16
            int r1 = r0 + (-1)
            int r1 = r1 / r2
            int r0 = r5 + 16
            int r0 = r0 + (-1)
            int r0 = r0 / r2
            int r1 = r1 * r0
            int r4 = r1 * 256
            goto L7c
        L73:
            java.lang.String r0 = "video/x-vnd.on2.vp8"
        L75:
            boolean r0 = r1.equals(r0)
            if (r0 == 0) goto L46
            int r4 = r4 * r5
        L7c:
            r2 = 2
            goto L87
        L7e:
            java.lang.String r0 = "video/x-vnd.on2.vp9"
        L80:
            boolean r0 = r1.equals(r0)
            if (r0 == 0) goto L46
            int r4 = r4 * r5
        L87:
            int r1 = r4 * 3
            int r0 = r2 * 2
            int r1 = r1 / r0
            return r1
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0SR.A01(X.0SU, int, int):int");
    }

    /* JADX WARN: Removed duplicated region for block: B:21:0x0052  */
    /* JADX WARN: Removed duplicated region for block: B:49:0x00a1  */
    /* JADX WARN: Removed duplicated region for block: B:52:0x00a7  */
    /* JADX WARN: Removed duplicated region for block: B:55:0x00ac  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static int A02(X.C0SU r11, X.C09R r12, boolean r13, boolean r14) {
        /*
            r7 = r11
            java.lang.String r3 = r11.A0b
            java.lang.String r0 = "video"
            boolean r0 = X.AnonymousClass002.A1a(r3, r0)
            r10 = 0
            if (r0 != 0) goto Ld
            return r10
        Ld:
            androidx.media3.common.DrmInitData r0 = r11.A0T
            r5 = 1
            boolean r9 = X.AnonymousClass000.A1V(r0)
            boolean r6 = X.C0SV.A0B(r11)
            r8 = r12
            if (r6 == 0) goto L2a
            r11 = r14
            r12 = r10
            com.google.common.collect.ImmutableList r2 = X.C0SV.A02(r7, r8, r9, r10, r11, r12)
            boolean r0 = r2.isEmpty()
            if (r0 == 0) goto L2e
        L27:
            r1 = 129(0x81, float:1.81E-43)
        L29:
            return r1
        L2a:
            java.util.List r2 = r12.A6d(r3, r9, r10)
        L2e:
            boolean r0 = r2.isEmpty()
            if (r0 == 0) goto L53
            if (r13 == 0) goto L53
            java.util.ArrayList r1 = X.AnonymousClass000.A0t()
            java.lang.String r0 = X.C0SV.A03(r7)
            if (r0 == 0) goto L52
            java.util.List r2 = r8.A6d(r0, r10, r10)
            java.lang.String r0 = "video/dolby-vision"
            boolean r0 = r0.equals(r3)
            if (r0 == 0) goto L52
            boolean r0 = r2.isEmpty()
            if (r0 == 0) goto L53
        L52:
            r2 = r1
        L53:
            r1 = 2
            if (r9 == 0) goto L67
            boolean r0 = r2.isEmpty()
            if (r0 == 0) goto L67
            java.util.List r0 = r8.A6d(r3, r10, r10)
            boolean r0 = r0.isEmpty()
            if (r0 == 0) goto L29
            return r5
        L67:
            boolean r0 = r2.isEmpty()
            if (r0 != 0) goto L27
            int r0 = r7.A07
            if (r0 == 0) goto L76
            if (r0 == r1) goto L76
            r1 = 130(0x82, float:1.82E-43)
            return r1
        L76:
            java.lang.Object r4 = r2.get(r10)
            X.0SZ r4 = (X.C0SZ) r4
            if (r6 == 0) goto Lb0
            boolean r0 = r4.A08(r7)
        L82:
            if (r0 == 0) goto L9b
        L84:
            java.lang.String r1 = r4.A06
            boolean r1 = X.C0SV.A0C(r7, r1)
            if (r1 != 0) goto L9b
            int r3 = r7.A0Q
            if (r3 <= 0) goto L9b
            int r2 = r7.A0D
            if (r2 <= 0) goto L9b
            float r0 = r7.A01
            double r0 = (double) r0
            boolean r0 = r4.A07(r3, r2, r0)
        L9b:
            boolean r1 = r4.A07
            r2 = 8
            if (r1 == 0) goto La3
            r2 = 16
        La3:
            boolean r1 = r4.A0D
            if (r1 == 0) goto La9
            r10 = 32
        La9:
            r1 = 3
            if (r0 == 0) goto Lad
            r1 = 4
        Lad:
            r2 = r2 | r10
            r1 = r1 | r2
            return r1
        Lb0:
            java.lang.String r3 = r7.A0W
            if (r3 == 0) goto Ld6
            java.lang.String r0 = r4.A05
            if (r0 == 0) goto Ld6
            java.lang.String r2 = X.C0S4.A04(r3)
            if (r2 == 0) goto Ld6
            boolean r0 = r0.equals(r2)
            if (r0 != 0) goto Ld1
            java.lang.String r1 = "codec.mime "
            java.lang.String r0 = ", "
            java.lang.String r0 = X.AbstractC10410d4.A0V(r1, r3, r0, r2)
            X.C0SZ.A01(r0, r4)
            r0 = 0
            goto L82
        Ld1:
            boolean r0 = X.C0SZ.A03(r7, r4, r5)
            goto L82
        Ld6:
            r0 = 1
            goto L84
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0SR.A02(X.0SU, X.09R, boolean, boolean):int");
    }

    public static Point A03(C0SU c0su, C0SZ c0sz, int i) {
        Point pointA0J;
        MediaCodecInfo.VideoCapabilities videoCapabilities;
        int i2 = c0su.A0D;
        int i3 = c0su.A0Q;
        int i4 = 0;
        boolean z = false;
        if (i2 > i3) {
            z = true;
            i3 = i2;
            i2 = i3;
        }
        float f = i2 / i3;
        int[] iArr = A1V;
        while (true) {
            pointA0J = null;
            if (i4 >= 9) {
                break;
            }
            int i5 = iArr[i4];
            if (i5 <= i) {
                int i6 = (int) (i5 * f);
                if (i5 <= i3 || i6 <= i2) {
                    break;
                }
                int i7 = i6;
                if (!z) {
                    i7 = i5;
                    i5 = i6;
                }
                MediaCodecInfo.CodecCapabilities codecCapabilities = c0sz.A03;
                if (codecCapabilities != null && (videoCapabilities = codecCapabilities.getVideoCapabilities()) != null) {
                    pointA0J = AnonymousClass003.A0J(videoCapabilities, i7, i5);
                }
                if (c0sz.A07(pointA0J.x, pointA0J.y, c0su.A01)) {
                    break;
                }
            }
            i4++;
        }
        return pointA0J;
    }

    public static final MediaFormat A04(C0SU c0su, C0SZ c0sz, C07160Tp c07160Tp, C0SR c0sr, float f) {
        int i = c0sr.A0i ? c0sr.A0F : 0;
        MediaFormat mediaFormat = new MediaFormat();
        String str = c0su.A0b;
        mediaFormat.setString("mime", str);
        mediaFormat.setInteger("width", c0su.A0Q);
        mediaFormat.setInteger("height", c0su.A0D);
        if (!c0sr.A16 || !"video/x-vnd.on2.vp9".equals(str)) {
            AbstractC06880Sn.A01(mediaFormat, c0su.A0c);
        }
        float f2 = c0su.A01;
        if (f2 != -1.0f) {
            mediaFormat.setFloat("frame-rate", f2);
        }
        int i2 = c0su.A0K;
        if (i2 != -1) {
            mediaFormat.setInteger("rotation-degrees", i2);
        }
        AbstractC06880Sn.A00(mediaFormat, c0su.A0S);
        mediaFormat.setInteger("max-width", c07160Tp.A02);
        mediaFormat.setInteger("max-height", c07160Tp.A00);
        int i3 = c07160Tp.A01;
        if (i3 != -1) {
            mediaFormat.setInteger("max-input-size", i3);
        }
        mediaFormat.setInteger("priority", 0);
        if (f != -1.0f) {
            mediaFormat.setFloat("operating-rate", f);
        }
        if (i != 0) {
            mediaFormat.setFeatureEnabled("tunneled-playback", true);
            mediaFormat.setInteger("audio-session-id", i);
        }
        if (C0SV.A0B(c0su) && "video/av01".equals(c0sz.A05)) {
            mediaFormat.setString("mime", c0sz.A04);
        }
        return mediaFormat;
    }

    public static List<C07140Tn> A05(ByteBuffer byteBuffer) {
        int iRemaining;
        ByteBuffer byteBufferAsReadOnlyBuffer = byteBuffer.asReadOnlyBuffer();
        ArrayList arrayListA0t = AnonymousClass000.A0t();
        while (byteBufferAsReadOnlyBuffer.hasRemaining()) {
            byte b = byteBufferAsReadOnlyBuffer.get();
            int i = (b >> 3) & 15;
            if (((b >> 2) & 1) != 0) {
                byteBufferAsReadOnlyBuffer.get();
            }
            if (((b >> 1) & 1) != 0) {
                int i2 = 0;
                iRemaining = 0;
                do {
                    byte b2 = byteBufferAsReadOnlyBuffer.get();
                    iRemaining |= (b2 & 127) << (i2 * 7);
                    if ((b2 & 128) != 0) {
                        i2++;
                    }
                } while (i2 < 8);
            } else {
                iRemaining = byteBufferAsReadOnlyBuffer.remaining();
            }
            ByteBuffer byteBufferDuplicate = byteBufferAsReadOnlyBuffer.duplicate();
            byteBufferDuplicate.limit(byteBufferAsReadOnlyBuffer.position() + iRemaining);
            arrayListA0t.add(new C07140Tn(byteBufferDuplicate, i));
            byteBufferAsReadOnlyBuffer.position(byteBufferAsReadOnlyBuffer.position() + iRemaining);
        }
        return arrayListA0t;
    }

    /* JADX WARN: Removed duplicated region for block: B:12:0x0029  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static X.C07160Tp A06(X.C0SU r12, X.C0SZ r13, X.C0SR r14) {
        /*
            X.0SU[] r9 = r14.A0C
            r9.getClass()
            int r6 = r12.A0Q
            int r5 = r12.A0D
            int r4 = A00(r12)
            int r8 = r9.length
            r0 = 1
            if (r8 == r0) goto L75
            r7 = 0
            r11 = 0
        L13:
            if (r7 >= r8) goto L40
            r10 = r9[r7]
            boolean r0 = r13.A07
            boolean r0 = A0J(r12, r10, r0)
            if (r0 == 0) goto L3d
            int r3 = r10.A0Q
            r2 = -1
            if (r3 == r2) goto L29
            int r1 = r10.A0D
            r0 = 0
            if (r1 != r2) goto L2a
        L29:
            r0 = 1
        L2a:
            r11 = r11 | r0
            int r6 = java.lang.Math.max(r6, r3)
            int r0 = r10.A0D
            int r5 = java.lang.Math.max(r5, r0)
            int r0 = A00(r10)
            int r4 = java.lang.Math.max(r4, r0)
        L3d:
            int r7 = r7 + 1
            goto L13
        L40:
            if (r11 == 0) goto L75
            java.lang.String r0 = "Resolutions unknown. Codec max resolution: "
            java.lang.String r3 = "x"
            java.lang.String r0 = X.AbstractC10410d4.A0L(r0, r3, r6, r5)
            java.lang.String r2 = "MediaCodecVideoRenderer"
            X.AbstractC06100Pi.A04(r2, r0)
            r0 = 2147483647(0x7fffffff, float:NaN)
            android.graphics.Point r1 = A03(r12, r13, r0)
            if (r1 == 0) goto L75
            int r0 = r1.x
            int r6 = java.lang.Math.max(r6, r0)
            int r0 = r1.y
            int r5 = java.lang.Math.max(r5, r0)
            int r0 = A01(r12, r6, r5)
            int r4 = java.lang.Math.max(r4, r0)
            java.lang.String r0 = "Codec max resolution adjusted to: "
            java.lang.String r0 = X.AbstractC10410d4.A0L(r0, r3, r6, r5)
            X.AbstractC06100Pi.A04(r2, r0)
        L75:
            X.0Tp r7 = new X.0Tp
            r7.<init>(r6, r5, r4)
            android.media.MediaCodecInfo$CodecCapabilities r0 = r13.A03
            if (r0 == 0) goto Lca
            X.0Sg r1 = r14.A0n
            boolean r0 = r1.A0S
            if (r0 == 0) goto Lc5
            boolean r0 = r1.A0O
            if (r0 == 0) goto Lc5
            boolean r0 = r1.A0N
            if (r0 == 0) goto Lc5
            boolean r0 = r14.A0i
            if (r0 != 0) goto Lc5
            java.lang.String r0 = r13.A06
            boolean r0 = A0K(r0)
            if (r0 != 0) goto Lc5
            android.view.Surface r0 = r14.A0R
            if (r0 == 0) goto Lc5
            r0 = 2147483647(0x7fffffff, float:NaN)
        L9f:
            android.graphics.Point r2 = A03(r12, r13, r0)
            if (r2 == 0) goto Lca
            int r1 = r7.A02
            int r0 = r2.x
            int r3 = java.lang.Math.max(r1, r0)
            int r1 = r7.A00
            int r0 = r2.y
            int r2 = java.lang.Math.max(r1, r0)
            int r1 = r7.A01
            int r0 = A01(r12, r3, r2)
            int r1 = java.lang.Math.max(r1, r0)
            X.0Tp r0 = new X.0Tp
            r0.<init>(r3, r2, r1)
            return r0
        Lc5:
            int r0 = r1.A07
            if (r0 <= 0) goto Lca
            goto L9f
        Lca:
            return r7
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0SR.A06(X.0SU, X.0SZ, X.0SR):X.0Tp");
    }

    private void A07() {
        int i = this.A06;
        if (i == -1 && this.A05 == -1) {
            return;
        }
        if (this.A0D == i && this.A0B == this.A05 && this.A0C == 0 && this.A02 == this.A00) {
            return;
        }
        this.A10.A00(new C012305n(this.A00, i, this.A05));
        this.A0D = this.A06;
        this.A0B = this.A05;
        this.A0C = 0;
        this.A02 = this.A00;
    }

    private final void A08(int i, int i2) {
        C012605r c012605r = ((C0SF) this).A0F;
        c012605r.A05 += i;
        int i3 = i + i2;
        c012605r.A04 += i3;
        int i4 = this.A07 + i3;
        this.A07 = i4;
        int i5 = this.A0k + i3;
        this.A0k = i5;
        c012605r.A0A = Math.max(i5, c012605r.A0A);
        if (i4 >= this.A1F) {
            A0G(this);
        }
    }

    public static final void A09(C0SK c0sk) {
        c0sk.A3s();
    }

    private final void A0A(C0SK c0sk, int i) {
        C09W.A01("skipVideoBuffer");
        c0sk.AK6(i, false);
        C09W.A00();
        ((C0SF) this).A0F.A0E++;
    }

    private final void A0B(C0SK c0sk, int i, long j, long j2) {
        if (this.A1C) {
            A0D(c0sk, i, j, j2);
            return;
        }
        A07();
        C0SU c0su = ((C0SF) this).A0E;
        MediaFormat mediaFormat = this.A0P;
        InterfaceC07170Tq interfaceC07170Tq = this.A0T;
        if (interfaceC07170Tq != null) {
            interfaceC07170Tq.AI4(mediaFormat, c0su, j, j2);
        }
        try {
            C09W.A01("releaseOutputBuffer");
            long jElapsedRealtime = SystemClock.elapsedRealtime();
            c0sk.AK5(i, j2);
            if (A0L(c0sk, SystemClock.elapsedRealtime() - jElapsedRealtime)) {
                this.A0K = SystemClock.elapsedRealtime() * 1000;
                A0i();
                ((C0SF) this).A0F.A00(((C0SF) this).A0B);
            }
        } finally {
            C09W.A00();
        }
    }

    private final void A0C(C0SK c0sk, int i, long j, long j2) {
        if (this.A1C) {
            A0D(c0sk, i, j, j2);
            return;
        }
        A07();
        C0SU c0su = ((C0SF) this).A0E;
        MediaFormat mediaFormat = this.A0P;
        InterfaceC07170Tq interfaceC07170Tq = this.A0T;
        if (interfaceC07170Tq != null) {
            interfaceC07170Tq.AI4(mediaFormat, c0su, j, j2);
        }
        try {
            C09W.A01("releaseOutputBuffer");
            long jElapsedRealtime = SystemClock.elapsedRealtime();
            c0sk.AK5(i, j2);
            if (A0L(c0sk, SystemClock.elapsedRealtime() - jElapsedRealtime)) {
                this.A0K = SystemClock.elapsedRealtime() * 1000;
                A0i();
                ((C0SF) this).A0F.A00(((C0SF) this).A0B);
            }
        } finally {
            C09W.A00();
        }
    }

    private final void A0D(C0SK c0sk, int i, long j, long j2) {
        C0SU c0su = ((C0SF) this).A0E;
        MediaFormat mediaFormat = this.A0P;
        InterfaceC07170Tq interfaceC07170Tq = this.A0T;
        if (interfaceC07170Tq != null) {
            interfaceC07170Tq.AI4(mediaFormat, c0su, j, j2);
        }
        C09W.A01("releaseOutputBuffer");
        long jElapsedRealtime = SystemClock.elapsedRealtime();
        c0sk.AK5(i, j2);
        long jElapsedRealtime2 = SystemClock.elapsedRealtime() - jElapsedRealtime;
        C09W.A00();
        boolean zA0L = A0L(c0sk, jElapsedRealtime2);
        if (zA0L) {
            this.A0K = SystemClock.elapsedRealtime() * 1000;
        }
        A07();
        if (zA0L) {
            A0i();
            ((C0SF) this).A0F.A00(((C0SF) this).A0B);
        }
    }

    public static void A0E(C0SR c0sr) {
        C0SO c0so;
        c0sr.A0f = false;
        c0sr.A0s = false;
        if (!c0sr.A0i || (c0so = ((C0SF) c0sr).A0L) == null) {
            return;
        }
        c0sr.A0W = new C0T7(c0so, c0sr);
    }

    public static void A0F(C0SR c0sr) {
        int i;
        int i2 = c0sr.A1G;
        if (i2 > 0 && (i = c0sr.A0k) > 0 && i >= i2) {
            long jElapsedRealtime = SystemClock.elapsedRealtime() - c0sr.A0m;
            C07110Tk c07110Tk = c0sr.A11;
            HeroExoPlayer2EventListener heroExoPlayer2EventListener = c07110Tk.A01;
            Handler handler = c07110Tk.A00;
            if (handler != null && heroExoPlayer2EventListener != null) {
                handler.post(new RunnableC013005v(heroExoPlayer2EventListener, i, jElapsedRealtime));
            }
        }
        c0sr.A0k = 0;
        c0sr.A0m = SystemClock.elapsedRealtime();
    }

    public static void A0G(C0SR c0sr) {
        int i = c0sr.A07;
        if (i > 0) {
            long jElapsedRealtime = SystemClock.elapsedRealtime();
            long j = jElapsedRealtime - c0sr.A0G;
            C06900Sp c06900Sp = c0sr.A10;
            c06900Sp.A00.post(new RunnableC07020Tb(c06900Sp, i, j));
            c0sr.A07 = 0;
            c0sr.A0G = jElapsedRealtime;
        }
    }

    private boolean A0H() {
        int i = this.A1H;
        if (i > 0) {
            long j = this.A0H;
            z = j == -9223372036854775807L || SystemClock.elapsedRealtime() - j <= ((long) i);
            if (j == -9223372036854775807L) {
                AbstractC06100Pi.A04("MediaCodecVideoRenderer", "Render output failed");
                this.A0H = SystemClock.elapsedRealtime();
            }
        }
        return z;
    }

    private boolean A0I(long j, boolean z) {
        if (!this.A0g || z) {
            return false;
        }
        long j2 = this.A0O;
        if (j2 != -9223372036854775807L) {
            long j3 = j - j2;
            if (j3 > 0 && j3 < this.A0N * ((C0SF) this).A01) {
                return true;
            }
        }
        this.A0O = j;
        return false;
    }

    public static boolean A0J(C0SU c0su, C0SU c0su2, boolean z) {
        return AnonymousClass001.A1W(c0su2, c0su.A0b) && c0su.A0K == c0su2.A0K && (z || (c0su.A0Q == c0su2.A0Q && c0su.A0D == c0su2.A0D)) && AbstractC006402v.A00(c0su.A0S, c0su2.A0S);
    }

    public static final boolean A0K(String str) {
        if (str.startsWith("OMX.google")) {
            return false;
        }
        synchronized (C0SR.class) {
            if (!A1U) {
                if ("dangal".equals(Util.A01)) {
                    A1T = true;
                }
                A1U = true;
            }
        }
        return A1T;
    }

    /* JADX WARN: Removed duplicated region for block: B:6:0x000e  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final boolean A0L(X.C0SK r5, long r6) {
        /*
            r4 = this;
            boolean r0 = r5 instanceof X.C0SO
            if (r0 == 0) goto Le
            r0 = r5
            X.0SO r0 = (X.C0SO) r0
            boolean r1 = r0.ABo()
            r0 = 1
            if (r1 != 0) goto Lf
        Le:
            r0 = 0
        Lf:
            r3 = 1
            if (r0 == 0) goto L32
            X.0SO r5 = (X.C0SO) r5
            java.lang.Integer r1 = r5.A7w()
            java.lang.Integer r0 = X.C1VU.A0C
            r2 = 0
            if (r1 != r0) goto L23
            r4.A0d = r2
            r4.A08(r2, r3)
            return r2
        L23:
            java.lang.Integer r0 = X.C1VU.A00
            if (r1 == r0) goto L32
            r4.A0d = r2
            X.05r r1 = r4.A0F
            int r0 = r1.A0E
            int r0 = r0 + 1
            r1.A0E = r0
            return r2
        L32:
            r4.A0d = r3
            long r0 = r4.A0B
            long r0 = r0 + r6
            r4.A0B = r0
            X.05r r1 = r4.A0F
            int r0 = r1.A0C
            int r0 = r0 + 1
            r1.A0C = r0
            A0F(r4)
            return r3
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0SR.A0L(X.0SK, long):boolean");
    }

    public static boolean A0M(C0SZ c0sz, C0SR c0sr) {
        if (!c0sr.A0b || c0sr.A0i || A0K(c0sz.A06)) {
            return false;
        }
        return !c0sz.A0B || DummySurface.A01();
    }

    /* JADX WARN: Code restructure failed: missing block: B:20:0x0038, code lost:
    
        if (r3 != false) goto L21;
     */
    /* JADX WARN: Removed duplicated region for block: B:25:0x0049  */
    /* JADX WARN: Removed duplicated region for block: B:27:0x004c  */
    /* JADX WARN: Removed duplicated region for block: B:31:0x0057  */
    /* JADX WARN: Removed duplicated region for block: B:34:0x005d  */
    /* JADX WARN: Removed duplicated region for block: B:38:0x0083  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final boolean A0N(X.C0SR r8, long r9, long r11) {
        /*
            long r1 = r8.A02
            r3 = 200000(0x30d40, double:9.8813E-319)
            long r1 = r1 + r3
            r7 = 1
            r6 = 0
            int r0 = (r11 > r1 ? 1 : (r11 == r1 ? 0 : -1))
            r5 = 0
            if (r0 <= 0) goto Le
            r5 = 1
        Le:
            long r1 = r8.A1J
            r3 = -9223372036854775807(0x8000000000000001, double:-4.9E-324)
            int r0 = (r1 > r3 ? 1 : (r1 == r3 ? 0 : -1))
            r4 = 0
            if (r0 == 0) goto L1b
            r4 = 1
        L1b:
            boolean r0 = r8.A1D
            if (r0 == 0) goto L95
            int r0 = r8.A0u
            if (r0 <= 0) goto L95
            X.0SU r0 = r8.A0E
            if (r0 == 0) goto L95
            java.lang.String r3 = r0.A0b
            java.lang.String r0 = "video/av01"
            boolean r0 = r0.equalsIgnoreCase(r3)
            if (r0 == 0) goto L95
            boolean r0 = r8.A1E
            if (r0 != 0) goto L90
            r3 = 1
        L36:
            if (r4 != 0) goto L87
            if (r3 == 0) goto L4f
        L3a:
            float r1 = r8.A0j
            r0 = 1120403456(0x42c80000, float:100.0)
            float r1 = r1 * r0
            int r0 = r8.A0u
            float r0 = (float) r0
            int r0 = (r1 > r0 ? 1 : (r1 == r0 ? 0 : -1))
            if (r0 < 0) goto L8e
        L46:
            r1 = 1
        L47:
            if (r5 == 0) goto L4c
            r0 = 1
            if (r1 != 0) goto L4d
        L4c:
            r0 = 0
        L4d:
            r8.A0h = r0
        L4f:
            X.07S r0 = X.C07S.A03
            int r0 = X.C07Q.A00(r0)
            if (r0 <= 0) goto L83
            int r0 = -r0
            long r1 = (long) r0
        L59:
            int r0 = (r9 > r1 ? 1 : (r9 == r1 ? 0 : -1))
            if (r0 >= 0) goto L97
            X.05K r2 = r8.A0A
            r2.getClass()
            long r0 = r8.A04
            long r11 = r11 - r0
            int r2 = r2.AMr(r11)
            if (r2 == 0) goto L97
            X.05r r1 = r8.A0F
            int r0 = r1.A06
            int r0 = r0 + 1
            r1.A06 = r0
            java.util.PriorityQueue<java.lang.Long> r0 = r8.A12
            int r0 = r0.size()
            int r2 = r2 + r0
            int r0 = r8.A03
            r8.A08(r2, r0)
            r8.A0Z()
            return r7
        L83:
            r1 = -500000(0xfffffffffff85ee0, double:NaN)
            goto L59
        L87:
            int r0 = (r9 > r1 ? 1 : (r9 == r1 ? 0 : -1))
            if (r0 < 0) goto L46
            if (r3 == 0) goto L8e
            goto L3a
        L8e:
            r1 = 0
            goto L47
        L90:
            boolean r3 = r8.A0g()
            goto L36
        L95:
            r3 = 0
            goto L36
        L97:
            return r6
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0SR.A0N(X.0SR, long, long):boolean");
    }

    @Override // X.C0SF, X.C0S9
    public final void A0R() {
        if (this.A1C || C07Q.A03(C07O.A1c)) {
            try {
                super.A0R();
                Surface surface = this.A0Q;
                if (surface != null) {
                    if (this.A0R == surface) {
                        this.A0R = null;
                    }
                    surface.release();
                    this.A0Q = null;
                }
            } catch (Throwable th) {
                Surface surface2 = this.A0Q;
                if (surface2 != null) {
                    if (this.A0R == surface2) {
                        this.A0R = null;
                    }
                    surface2.release();
                    this.A0Q = null;
                }
                throw th;
            }
        }
    }

    @Override // X.C0SF, X.C0S9
    public final void A0S() {
        this.A0M = -9223372036854775807L;
        this.A06 = -1;
        this.A05 = -1;
        this.A00 = -1.0f;
        this.A01 = -1.0f;
        this.A0q = -9223372036854775807L;
        this.A0p = -9223372036854775807L;
        this.A0l = 0;
        this.A0D = -1;
        this.A0B = -1;
        this.A02 = -1.0f;
        this.A0C = -1;
        A0E(this);
        C06840Sj c06840Sj = this.A1K;
        if (c06840Sj.A09 != null) {
            C0TE c0te = c06840Sj.A0A;
            if (c0te != null) {
                c0te.A00.unregisterDisplayListener(c0te);
            }
            c06840Sj.A0B.A02.sendEmptyMessage(2);
        }
        this.A0W = null;
        this.A0i = false;
        this.A08 = 0;
        this.A09 = 0;
        this.A0g = false;
        this.A0N = 0L;
        this.A0O = -9223372036854775807L;
        try {
            super.A0S();
            synchronized (((C0SF) this).A0F) {
            }
            C06900Sp c06900Sp = this.A10;
            C012605r c012605r = ((C0SF) this).A0F;
            synchronized (c012605r) {
            }
            c06900Sp.A00.post(new C0TZ(c012605r, c06900Sp));
        } catch (Throwable th) {
            synchronized (((C0SF) this).A0F) {
                C06900Sp c06900Sp2 = this.A10;
                C012605r c012605r2 = ((C0SF) this).A0F;
                synchronized (c012605r2) {
                    c06900Sp2.A00.post(new C0TZ(c012605r2, c06900Sp2));
                    throw th;
                }
            }
        }
    }

    @Override // X.C0SF, X.C0S9
    public final void A0T(long j, boolean z) {
        super.A0T(j, z);
        A0E(this);
        this.A0O = -9223372036854775807L;
        if (this.A1C) {
            C06820Sh c06820Sh = this.A14;
            c06820Sh.A02 = 0L;
            c06820Sh.A03 = -1L;
            c06820Sh.A05 = -1L;
        }
        this.A0n = -9223372036854775807L;
        this.A0I = -9223372036854775807L;
        this.A0p = -9223372036854775807L;
        this.A08 = 0;
        this.A09 = 0;
        int i = this.A0l;
        if (i != 0) {
            this.A0q = this.A1R[i - 1];
            this.A0l = 0;
        }
        if (z) {
            long j2 = this.A0v;
            this.A0J = j2 > 0 ? SystemClock.elapsedRealtime() + j2 : -9223372036854775807L;
        } else {
            this.A0J = -9223372036854775807L;
        }
        C06870Sm c06870Sm = this.A0z;
        if (c06870Sm != null) {
            C06800Sf c06800Sf = c06870Sm.A0C;
            c06800Sf.A03 = 0L;
            c06800Sf.A04 = -1L;
            c06800Sf.A06 = -1L;
            c06870Sm.A04 = -9223372036854775807L;
            c06870Sm.A02 = -9223372036854775807L;
            c06870Sm.A01 = Math.min(c06870Sm.A01, 1);
            c06870Sm.A03 = -9223372036854775807L;
            if (z) {
                long j3 = c06870Sm.A0A;
                c06870Sm.A03 = j3 > 0 ? SystemClock.elapsedRealtime() + j3 : -9223372036854775807L;
            }
        }
        A0F(this);
    }

    @Override // X.C0SF, X.C0S9
    public void A0U(C0PM c0pm, C0SU[] c0suArr, long j, long j2) {
        long j3;
        if (this.A0q == -9223372036854775807L) {
            this.A0q = j2;
        } else {
            int i = this.A0l;
            long[] jArr = this.A1R;
            if (i == jArr.length) {
                AbstractC06100Pi.A04("MediaCodecVideoRenderer", AbstractC10410d4.A0E("Too many stream changes, so dropping offset: ", jArr[i - 1]));
            } else {
                this.A0l = i + 1;
            }
            int i2 = this.A0l - 1;
            jArr[i2] = j2;
            this.A1S[i2] = this.A0p;
        }
        if (this.A1D) {
            Timeline timeline = ((C0S9) this).A05;
            if (AnonymousClass000.A1U(timeline.A03())) {
                j3 = -9223372036854775807L;
            } else {
                c0pm.getClass();
                j3 = timeline.A0C(new C0V3(), c0pm.A04).A01;
            }
            this.A0M = j3;
        }
    }

    @Override // X.C0SF, X.C0S9
    public final void A0V(boolean z, boolean z2) {
        super.A0V(z, z2);
        C0PY c0py = ((C0S9) this).A08;
        c0py.getClass();
        this.A0i = c0py.A00;
        C06900Sp c06900Sp = this.A10;
        c06900Sp.A00.post(new C0TX(((C0SF) this).A0F, c06900Sp));
        C06840Sj c06840Sj = this.A1K;
        c06840Sj.A08 = false;
        if (c06840Sj.A09 != null) {
            c06840Sj.A0B.A02.sendEmptyMessage(1);
            C0TE c0te = c06840Sj.A0A;
            if (c0te != null) {
                c0te.A00.registerDisplayListener(c0te, null);
            }
            C06840Sj.A00(c06840Sj);
        }
        C06870Sm c06870Sm = this.A0z;
        if (c06870Sm != null) {
            c06870Sm.A01 = 1;
        }
    }

    @Override // X.C0SF
    public final void A0Z() {
        C0SU c0su;
        super.A0Z();
        this.A03 = 0;
        this.A04 = 0;
        this.A12.clear();
        this.A0h = false;
        C06940St c06940St = this.A0x;
        if (c06940St != null) {
            c06940St.A00 = null;
        }
        if (!this.A1A || (c0su = ((C0SF) this).A0D) == null) {
            return;
        }
        String str = c0su.A0b;
        if ("video/hevc".equals(str) || "video/dolby-vision".equals(str)) {
            this.A0e = true;
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // X.C0SF
    public final void A0a() {
        try {
            super.A0a();
        } finally {
            this.A03 = 0;
            this.A04 = 0;
            C06940St c06940St = this.A0x;
            if (c06940St != null) {
                c06940St.A00 = null;
            }
            this.A12.clear();
            this.A0h = false;
            Surface surface = this.A0Q;
            if (surface != null) {
                if (this.A0R == surface) {
                    this.A0R = null;
                }
                surface.release();
                this.A0Q = null;
            }
        }
    }

    @Override // X.C0SF
    public void A0d(long j) {
        this.A03--;
        while (true) {
            int i = this.A0l;
            if (i == 0) {
                return;
            }
            long[] jArr = this.A1S;
            if (j < jArr[0]) {
                return;
            }
            long[] jArr2 = this.A1R;
            this.A0q = jArr2[0];
            int i2 = i - 1;
            this.A0l = i2;
            System.arraycopy(jArr2, 1, jArr2, 0, i2);
            System.arraycopy(jArr, 1, jArr, 0, this.A0l);
            C06870Sm c06870Sm = this.A0z;
            if (c06870Sm != null) {
                c06870Sm.A01 = Math.min(c06870Sm.A01, 2);
            }
        }
    }

    @Override // X.C0SF
    public final void A0e(C0SU c0su) throws C01T {
        this.A0r = null;
        super.A0e(c0su);
        C06900Sp c06900Sp = this.A10;
        c06900Sp.A00.post(new C0TN(c0su, null, c06900Sp));
        this.A01 = c0su.A02;
        this.A0A = c0su.A0K;
    }

    @Override // X.C0SF
    public void A0f(C06600Rj c06600Rj) {
        ByteBuffer byteBuffer;
        C0SZ c0sz;
        ByteBuffer byteBuffer2;
        if (this.A1Q && (c0sz = super.A0M) != null && "video/av01".equals(c0sz.A05) && (byteBuffer2 = c06600Rj.A01) != null && !AnonymousClass002.A1O(((AbstractC04830Ki) c06600Rj).A00 & 1073741824, 1073741824)) {
            AbstractC06930Ss.A00(byteBuffer2);
        }
        C06940St c06940St = this.A0x;
        if (c06940St != null) {
            C0SZ c0sz2 = super.A0M;
            c0sz2.getClass();
            if (c0sz2.A05.equals("video/av01") && (byteBuffer = c06600Rj.A01) != null) {
                C06940St.A00(c06940St, A05(byteBuffer));
            }
        }
        this.A04 = 0;
        this.A03++;
        this.A0p = Math.max(c06600Rj.A00, this.A0p);
    }

    /* JADX WARN: Code restructure failed: missing block: B:106:0x01bb, code lost:
    
        if (r9 > 100000) goto L107;
     */
    /* JADX WARN: Code restructure failed: missing block: B:109:0x01bf, code lost:
    
        if (r3 != false) goto L110;
     */
    /* JADX WARN: Code restructure failed: missing block: B:117:0x01de, code lost:
    
        if (r46 >= (-9223372036854775807L)) goto L107;
     */
    /* JADX WARN: Code restructure failed: missing block: B:120:0x01e3, code lost:
    
        if (r6 != false) goto L121;
     */
    /* JADX WARN: Code restructure failed: missing block: B:188:0x0318, code lost:
    
        if (r0 < (-30000)) goto L34;
     */
    /* JADX WARN: Code restructure failed: missing block: B:85:0x0180, code lost:
    
        if (r0.A00 < 30000) goto L34;
     */
    /* JADX WARN: Removed duplicated region for block: B:112:0x01c4  */
    /* JADX WARN: Removed duplicated region for block: B:140:0x024c  */
    /* JADX WARN: Removed duplicated region for block: B:149:0x0276  */
    /* JADX WARN: Removed duplicated region for block: B:152:0x0283  */
    /* JADX WARN: Removed duplicated region for block: B:167:0x02b6  */
    /* JADX WARN: Removed duplicated region for block: B:172:0x02c8  */
    /* JADX WARN: Removed duplicated region for block: B:176:0x02d8  */
    /* JADX WARN: Removed duplicated region for block: B:222:0x03ad  */
    /* JADX WARN: Removed duplicated region for block: B:225:0x03c1  */
    /* JADX WARN: Removed duplicated region for block: B:229:0x03cd  */
    /* JADX WARN: Removed duplicated region for block: B:238:0x03ee  */
    /* JADX WARN: Removed duplicated region for block: B:243:0x0404  */
    /* JADX WARN: Removed duplicated region for block: B:285:0x04c3 A[Catch: IllegalStateException -> 0x051b, TRY_ENTER, TRY_LEAVE, TryCatch #2 {IllegalStateException -> 0x051b, blocks: (B:283:0x04b4, B:285:0x04c3), top: B:318:0x0343 }] */
    /* JADX WARN: Removed duplicated region for block: B:313:0x02de A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:34:0x0089  */
    /* JADX WARN: Removed duplicated region for block: B:76:0x014c  */
    @Override // X.C0SF
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean A0h(java.nio.ByteBuffer r42, X.C0SK r43, int r44, int r45, long r46, long r48, long r50, boolean r52, boolean r53) {
        /*
            Method dump skipped, instructions count: 1321
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0SR.A0h(java.nio.ByteBuffer, X.0SK, int, int, long, long, long, boolean, boolean):boolean");
    }

    public final void A0i() {
        if (this.A0f) {
            return;
        }
        this.A0f = true;
        C012605r c012605r = ((C0SF) this).A0F;
        c012605r.A00(((C0SF) this).A0B);
        c012605r.A0J = true;
        C06900Sp c06900Sp = this.A10;
        c06900Sp.A00.post(new RunnableC07030Tc(c06900Sp, this.A0R, SystemClock.elapsedRealtime()));
    }

    @Override // X.C05P
    public final boolean ABY() {
        return super.A0U;
    }

    /* JADX WARN: Removed duplicated region for block: B:20:0x002a A[PHI: r9
  0x002a: PHI (r9v1 boolean) = (r9v0 boolean), (r9v2 boolean), (r9v0 boolean) binds: [B:4:0x000a, B:18:0x0027, B:8:0x0012] A[DONT_GENERATE, DONT_INLINE]] */
    @Override // X.C0SF, X.C05P
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean ABt() {
        /*
            r10 = this;
            X.0Sm r7 = r10.A0z
            r9 = 0
            r8 = 1
            boolean r0 = super.ABt()
            if (r7 == 0) goto L53
            if (r0 == 0) goto L2a
            boolean r0 = r10.A0t
            if (r0 == 0) goto L14
            android.view.Surface r0 = r10.A0R
            if (r0 == 0) goto L2a
        L14:
            r9 = 1
            X.0SO r0 = r10.A0L
            if (r0 == 0) goto L29
            boolean r0 = r10.A15
            if (r0 == 0) goto L25
            boolean r0 = r10.A1L
            if (r0 == 0) goto L29
            boolean r0 = r10.A0s
            if (r0 != 0) goto L29
        L25:
            boolean r0 = r10.A0i
            if (r0 == 0) goto L2a
        L29:
            return r8
        L2a:
            r5 = -9223372036854775807(0x8000000000000001, double:-4.9E-324)
            if (r9 == 0) goto L41
            int r1 = r7.A01
            r0 = 3
            if (r1 == r0) goto L3e
            boolean r0 = r7.A07
            if (r0 != 0) goto L41
            boolean r0 = r7.A06
            if (r0 == 0) goto L41
        L3e:
            r7.A03 = r5
            return r8
        L41:
            long r3 = r7.A03
            int r0 = (r3 > r5 ? 1 : (r3 == r5 ? 0 : -1))
            if (r0 == 0) goto L51
            long r1 = android.os.SystemClock.elapsedRealtime()
            int r0 = (r1 > r3 ? 1 : (r1 == r3 ? 0 : -1))
            if (r0 < 0) goto L29
            r7.A03 = r5
        L51:
            r8 = 0
            return r8
        L53:
            if (r0 == 0) goto L6d
            boolean r0 = r10.A0f
            if (r0 != 0) goto L6d
            android.view.Surface r1 = r10.A0Q
            if (r1 == 0) goto L61
            android.view.Surface r0 = r10.A0R
            if (r0 == r1) goto L6d
        L61:
            X.0SO r0 = r10.A0L
            if (r0 == 0) goto L6d
            boolean r0 = r10.A0i
            if (r0 != 0) goto L6d
            java.lang.Integer r0 = X.C1VU.A0W
            r10.A0H = r0
        L6d:
            boolean r0 = super.ABt()
            r5 = -9223372036854775807(0x8000000000000001, double:-4.9E-324)
            if (r0 == 0) goto La3
            boolean r0 = r10.A0t
            if (r0 == 0) goto L80
            android.view.Surface r0 = r10.A0R
            if (r0 == 0) goto La3
        L80:
            boolean r0 = r10.A0f
            if (r0 != 0) goto La0
            android.view.Surface r1 = r10.A0Q
            if (r1 == 0) goto L8c
            android.view.Surface r0 = r10.A0R
            if (r0 == r1) goto La0
        L8c:
            X.0SO r0 = r10.A0L
            if (r0 == 0) goto La0
            boolean r0 = r10.A15
            if (r0 == 0) goto L9c
            boolean r0 = r10.A1L
            if (r0 == 0) goto La0
            boolean r0 = r10.A0s
            if (r0 != 0) goto La0
        L9c:
            boolean r0 = r10.A0i
            if (r0 == 0) goto La3
        La0:
            r10.A0J = r5
            return r8
        La3:
            long r3 = r10.A0J
            int r0 = (r3 > r5 ? 1 : (r3 == r5 ? 0 : -1))
            if (r0 == 0) goto Lb3
            long r1 = android.os.SystemClock.elapsedRealtime()
            int r0 = (r1 > r3 ? 1 : (r1 == r3 ? 0 : -1))
            if (r0 < 0) goto L29
            r10.A0J = r5
        Lb3:
            return r9
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0SR.ABt():boolean");
    }

    @Override // X.C0SF, X.C05P
    public final void AKX(long j, long j2) throws C01T {
        C0SU c0su = this.A0r;
        if (c0su != null && ((C0SF) this).A0E == null && super.A0L == null) {
            ((C0SF) this).A0E = c0su;
            this.A0r = null;
        }
        super.AKX(j, j2);
    }

    @Override // X.C0SF, X.C0S9, X.C05P
    public final void AM7(float f, float f2) {
        super.AM7(f, f2);
        this.A0j = f2;
        C06870Sm c06870Sm = this.A0z;
        if (c06870Sm != null) {
            C0PR.A03(AnonymousClass002.A1L((f > 0.0f ? 1 : (f == 0.0f ? 0 : -1))));
            if (f != c06870Sm.A00) {
                c06870Sm.A00 = f;
                C06800Sf c06800Sf = c06870Sm.A0C;
                c06800Sf.A01 = f;
                c06800Sf.A03 = 0L;
                c06800Sf.A04 = -1L;
                c06800Sf.A06 = -1L;
                C06800Sf.A02(c06800Sf, false);
            }
        }
        if (this.A1B) {
            C06820Sh c06820Sh = this.A14;
            c06820Sh.A00 = f;
            C06820Sh.A01(c06820Sh);
            C06820Sh.A03(c06820Sh, false);
        }
    }

    @Override // X.C05P
    public final String getName() {
        return "MediaCodecVideoRenderer";
    }
}
