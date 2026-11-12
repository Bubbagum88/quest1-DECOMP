package X;

import android.media.MediaCodec;
import android.media.MediaCrypto;
import android.media.MediaCryptoException;
import android.media.MediaFormat;
import android.os.Bundle;
import android.os.Handler;
import androidx.media3.common.util.Util;
import java.nio.ByteBuffer;
import java.nio.ByteOrder;
import java.util.ArrayDeque;
import java.util.ArrayList;

/* renamed from: X.0SG, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0SG extends C0S9 {
    public float A00;
    public int A01;
    public int A02;
    public int A03;
    public int A04;
    public int A05;
    public long A06;
    public long A07;
    public long A08;
    public long A09;
    public MediaFormat A0A;
    public C0SU A0B;
    public C0SU A0C;
    public C0SU A0D;
    public C012605r A0E;
    public C01T A0F;
    public C0RT A0G;
    public Integer A0H;
    public ByteBuffer A0I;
    public ArrayDeque<C0SZ> A0J;
    public C07230Tw A0K;
    public C0SK A0L;
    public C0SZ A0M;
    public C0SH A0N;
    public C0TJ A0O;
    public boolean A0P;
    public boolean A0Q;
    public boolean A0R;
    public boolean A0S;
    public boolean A0T;
    public boolean A0U;
    public boolean A0V;
    public boolean A0W;
    public boolean A0X;
    public boolean A0Y;
    public boolean A0Z;
    public boolean A0a;
    public boolean A0b;
    public boolean A0c;
    public boolean A0d;
    public boolean A0e;
    public boolean A0f;
    public float A0g;
    public float A0h;
    public long A0i;
    public long A0j;
    public long A0k;
    public MediaCrypto A0l;
    public C0SU A0m;
    public C0RT A0n;
    public Object A0o;
    public String A0p;
    public boolean A0q;
    public boolean A0r;
    public boolean A0s;
    public boolean A0t;
    public boolean A0u;
    public boolean A0v;
    public final int A0w;
    public final MediaCodec.BufferInfo A0x;
    public final C06600Rj A0y;
    public final C06600Rj A0z;
    public final C06810Sg A10;
    public final ArrayDeque<C0TJ> A11;
    public final ArrayList<Long> A12;
    public final C0SJ A13;
    public final C09R A14;
    public final boolean A15;
    public final boolean A16;
    public final float A17;
    public final int A18;
    public final C06600Rj A19;
    public final C0SM A1A;
    public final C0DU A1B;
    public final boolean A1C;

    public C0SG(C0DU c0du, C06810Sg c06810Sg, Object obj, C0SM c0sm, C09R c09r, float f, int i, int i2, int i3, boolean z, boolean z2) {
        super(i);
        this.A0e = false;
        this.A0Z = false;
        this.A0j = -9223372036854775807L;
        this.A06 = -9223372036854775807L;
        this.A0H = C1VU.A00;
        this.A10 = c06810Sg;
        this.A1B = c0du;
        this.A0o = obj;
        this.A1A = c0sm;
        this.A14 = c09r;
        this.A15 = z;
        this.A17 = f;
        this.A18 = i2;
        this.A0w = i3;
        this.A16 = C07Q.A03(C07O.A1b);
        this.A0a = z2;
        this.A19 = new C06600Rj(0);
        this.A0y = new C06600Rj(0);
        this.A0z = new C06600Rj(2);
        C0SJ c0sj = new C0SJ();
        this.A13 = c0sj;
        this.A12 = AnonymousClass000.A0t();
        this.A0x = new MediaCodec.BufferInfo();
        this.A00 = 1.0f;
        this.A0h = 1.0f;
        this.A11 = AnonymousClass000.A0s();
        A08(C0TJ.A03);
        c0sj.A04(0);
        ((C06600Rj) c0sj).A01.order(ByteOrder.nativeOrder());
        this.A0g = -1.0f;
        this.A03 = 0;
        this.A04 = -1;
        this.A05 = -1;
        this.A0i = -9223372036854775807L;
        this.A07 = -9223372036854775807L;
        this.A08 = -9223372036854775807L;
        this.A0k = -9223372036854775807L;
        this.A02 = 0;
        this.A01 = 0;
        this.A0v = C07Q.A03(C07O.A2N);
        this.A1C = C07Q.A03(C07O.A2Z);
    }

    private void A00() {
        this.A0P = false;
        this.A13.A02();
        this.A0z.A02();
        this.A0R = false;
        this.A0Q = false;
    }

    private void A01() {
        if (this.A0V) {
            this.A02 = 1;
            this.A01 = 3;
        } else {
            A0c();
            A0b();
        }
    }

    private void A02() {
        try {
            this.A0L.flush();
        } finally {
            A0a();
        }
    }

    private void A03() throws C01T, MediaCryptoException {
        int i = this.A01;
        if (i == 1) {
            A02();
            return;
        }
        if (i == 2) {
            A02();
            A04();
        } else if (i != 3) {
            this.A0b = true;
            A0Z();
        } else {
            A0c();
            A0b();
        }
    }

    private void A04() throws C01T, MediaCryptoException {
        InterfaceC06610Rk interfaceC06610RkA6K = this.A0G.A6K();
        if (interfaceC06610RkA6K instanceof C0RR) {
            try {
                this.A0l.setMediaDrmSession(((C0RR) interfaceC06610RkA6K).A01);
            } catch (MediaCryptoException e) {
                throw A0P(this.A0C, e, 6006, false);
            }
        }
        A07(this.A0G);
        this.A02 = 0;
        this.A01 = 0;
    }

    private final void A05() {
        A0a();
        this.A0F = null;
        this.A0K = null;
        this.A0J = null;
        this.A0M = null;
        this.A0B = null;
        this.A0A = null;
        this.A0U = false;
        this.A0S = false;
        this.A0g = -1.0f;
        this.A0r = false;
        this.A0T = false;
        this.A0s = false;
        this.A03 = 0;
        this.A0t = false;
        this.A0j = -9223372036854775807L;
        this.A06 = -9223372036854775807L;
    }

    /* JADX WARN: Removed duplicated region for block: B:109:0x01f7  */
    /* JADX WARN: Removed duplicated region for block: B:11:0x0038 A[PHI: r4 r5 r24
  0x0038: PHI (r4v51 X.0SQ) = (r4v3 X.0SQ), (r4v53 X.0SQ) binds: [B:191:0x03bc, B:10:0x0036] A[DONT_GENERATE, DONT_INLINE]
  0x0038: PHI (r5v16 X.0SU) = (r5v1 X.0SU), (r5v17 X.0SU) binds: [B:191:0x03bc, B:10:0x0036] A[DONT_GENERATE, DONT_INLINE]
  0x0038: PHI (r24v2 boolean) = (r24v0 boolean), (r24v3 boolean) binds: [B:191:0x03bc, B:10:0x0036] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:135:0x02a7  */
    /* JADX WARN: Removed duplicated region for block: B:14:0x0046  */
    /* JADX WARN: Removed duplicated region for block: B:181:0x039b  */
    /* JADX WARN: Removed duplicated region for block: B:199:0x0424  */
    /* JADX WARN: Removed duplicated region for block: B:202:0x044f  */
    /* JADX WARN: Removed duplicated region for block: B:204:0x0458  */
    /* JADX WARN: Removed duplicated region for block: B:228:0x04b2  */
    /* JADX WARN: Removed duplicated region for block: B:231:0x04be  */
    /* JADX WARN: Removed duplicated region for block: B:234:0x04c9  */
    /* JADX WARN: Removed duplicated region for block: B:237:0x04e6  */
    /* JADX WARN: Removed duplicated region for block: B:263:0x0559  */
    /* JADX WARN: Removed duplicated region for block: B:79:0x018a  */
    /* JADX WARN: Removed duplicated region for block: B:93:0x01bc  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void A06(android.media.MediaCrypto r35, X.C0SZ r36) throws java.lang.Exception {
        /*
            Method dump skipped, instructions count: 1423
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0SG.A06(android.media.MediaCrypto, X.0SZ):void");
    }

    private void A07(C0RT c0rt) {
        C0RT c0rt2 = this.A0n;
        if (c0rt2 != c0rt) {
            if (c0rt != null) {
                c0rt.A1L(null);
            }
            if (c0rt2 != null) {
                c0rt2.AJy(null);
            }
        }
        this.A0n = c0rt;
    }

    private void A08(C0TJ c0tj) {
        this.A0O = c0tj;
        if (c0tj.A01 != -9223372036854775807L) {
            this.A0u = true;
        }
    }

    private boolean A09() {
        if (this.A0L == null || this.A01 == 3 || super.A01 == 0) {
            return true;
        }
        float f = this.A0h;
        C0SU[] c0suArr = super.A0C;
        c0suArr.getClass();
        float fA0W = A0W(c0suArr, f);
        float f2 = this.A0g;
        if (f2 == fA0W) {
            return true;
        }
        if (fA0W == -1.0f) {
            A01();
            return false;
        }
        if (f2 == -1.0f && fA0W <= this.A17) {
            return true;
        }
        Bundle bundleA0J = AnonymousClass000.A0J();
        bundleA0J.putFloat("operating-rate", fA0W);
        this.A0L.AM3(bundleA0J);
        this.A0g = fA0W;
        return true;
    }

    private boolean A0A(int i) throws C01T, MediaCryptoException {
        C06430Qq c06430Qq = super.A0G;
        c06430Qq.A01 = null;
        c06430Qq.A00 = null;
        C06600Rj c06600Rj = this.A19;
        c06600Rj.A02();
        int iA0O = A0O(c06600Rj, c06430Qq, i | 4);
        if (iA0O == -5) {
            A0X(c06430Qq);
            return true;
        }
        if (iA0O != -4 || !AbstractC04830Ki.A00(c06600Rj)) {
            return false;
        }
        this.A0W = true;
        A03();
        return false;
    }

    /* JADX WARN: Code restructure failed: missing block: B:15:0x0029, code lost:
    
        if ((android.os.SystemClock.elapsedRealtime() - r1.A0E) < 500) goto L24;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final boolean A0B(X.C0SG r8) throws android.media.MediaCryptoException {
        /*
            X.0SK r0 = r8.A0L
            r7 = 0
            if (r0 == 0) goto L46
            int r6 = r8.A01
            r0 = 3
            r5 = 1
            if (r6 == r0) goto L42
            boolean r0 = r8.A0r
            if (r0 == 0) goto L13
            boolean r0 = r8.A0S
            if (r0 == 0) goto L42
        L13:
            boolean r0 = r8 instanceof X.C0SQ
            if (r0 == 0) goto L2b
            r1 = r8
            X.0SQ r1 = (X.C0SQ) r1
            boolean r0 = r1.A0Q
            if (r0 == 0) goto L2b
            long r3 = android.os.SystemClock.elapsedRealtime()
            long r0 = r1.A0E
            long r3 = r3 - r0
            r1 = 500(0x1f4, double:2.47E-321)
            int r0 = (r3 > r1 ? 1 : (r3 == r1 ? 0 : -1))
            if (r0 < 0) goto L42
        L2b:
            r0 = 2
            if (r6 != r0) goto L3e
            r8.A04()     // Catch: X.C01T -> L32
            goto L3e
        L32:
            r2 = move-exception
            java.lang.String r1 = "MediaCodecRenderer2"
            java.lang.String r0 = "Failed to update the DRM session, releasing the codec instead."
            X.AbstractC06100Pi.A06(r1, r0, r2)
            r8.A0c()
            return r5
        L3e:
            r8.A02()
            return r7
        L42:
            r8.A0c()
            return r5
        L46:
            return r7
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0SG.A0B(X.0SG):boolean");
    }

    private final float A0W(C0SU[] c0suArr, float f) {
        float fMax;
        if (this instanceof C0SQ) {
            if (((C0SQ) this).A0c) {
                return -1.0f;
            }
            fMax = -1.0f;
            for (C0SU c0su : c0suArr) {
                float f2 = c0su.A01;
                if (f2 != -1.0f) {
                    fMax = Math.max(fMax, f2);
                }
            }
            if (fMax == -1.0f) {
                return -1.0f;
            }
        } else {
            if (((C0SS) this).A0A) {
                return -1.0f;
            }
            int iMax = -1;
            for (C0SU c0su2 : c0suArr) {
                int i = c0su2.A0L;
                if (i != -1) {
                    iMax = Math.max(iMax, i);
                }
            }
            if (iMax == -1) {
                return -1.0f;
            }
            fMax = iMax;
        }
        return fMax * f;
    }

    /* JADX WARN: Incorrect types in method signature: (LX/09R;LX/0SU;Z)Ljava/util/List<LX/0SZ;>; */
    /* JADX WARN: Removed duplicated region for block: B:25:0x0099  */
    /* JADX WARN: Removed duplicated region for block: B:8:0x0017  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final java.util.ArrayList A0Y(X.C0SU r12, X.C09R r13, boolean r14) {
        /*
            r11 = this;
            boolean r0 = r11 instanceof X.C0SQ
            r6 = r12
            r7 = r13
            r8 = r14
            if (r0 == 0) goto L9d
            r2 = r11
            X.0SQ r2 = (X.C0SQ) r2
            android.content.Context r5 = r2.A0l
            boolean r9 = r2.A0g
            boolean r0 = r2.A0e
            if (r0 == 0) goto L17
            boolean r0 = r2.A0Z
            r10 = 1
            if (r0 == 0) goto L18
        L17:
            r10 = 0
        L18:
            java.util.List r0 = X.C0SQ.A03(r5, r6, r7, r8, r9, r10)
            java.util.ArrayList r3 = X.AnonymousClass000.A0v(r0)
            X.0Tj r4 = new X.0Tj
            r4.<init>(r12)
            r1 = 4
            X.2fu r0 = new X.2fu
            r0.<init>(r4, r1)
            java.util.Collections.sort(r3, r0)
            X.07O r0 = X.C07O.A1S
            boolean r0 = X.C07Q.A03(r0)
            if (r0 == 0) goto L9c
            java.lang.String r1 = r12.A0b
            if (r1 != 0) goto L66
            java.util.List r5 = java.util.Collections.EMPTY_LIST
        L3c:
            int r1 = r5.size()
            int r0 = r3.size()
            if (r1 != r0) goto L70
            r4 = 0
        L47:
            int r0 = r5.size()
            if (r4 >= r0) goto L9c
            java.lang.Object r1 = r5.get(r4)
            X.0SZ r1 = (X.C0SZ) r1
            java.lang.Object r0 = r3.get(r4)
            X.0SZ r0 = (X.C0SZ) r0
            java.lang.String r1 = r1.A06
            java.lang.String r0 = r0.A06
            boolean r0 = r1.equals(r0)
            if (r0 == 0) goto L70
            int r4 = r4 + 1
            goto L47
        L66:
            r0 = 0
            java.util.List r0 = r13.A6d(r1, r14, r0)
            java.util.List r5 = java.util.Collections.unmodifiableList(r0)
            goto L3c
        L70:
            java.lang.StringBuilder r1 = X.AnonymousClass000.A0l()
            java.lang.String r0 = "MCR1 supported decoders differs from MCR2 supported decoders for "
            r1.append(r0)
            r1.append(r12)
            java.lang.String r0 = "\nMCR1 Decoders:\n"
            r1.append(r0)
            X.C0SQ.A05(r1, r5)
            java.lang.String r0 = "MCR2 Decoders:\n"
            r1.append(r0)
            X.C0SQ.A05(r1, r3)
            java.lang.String r1 = r1.toString()
            java.lang.String r0 = "MediaCodecVideoRenderer2"
            X.AbstractC06100Pi.A04(r0, r1)
            X.0HO r0 = r2.A0K
            if (r0 == 0) goto L9c
            r0.ACU(r1)
        L9c:
            return r3
        L9d:
            r0 = r11
            X.0SS r0 = (X.C0SS) r0
            X.0Ts r0 = r0.A0G
            com.google.common.collect.ImmutableList r0 = X.C0SS.A00(r12, r0, r13, r14)
            java.util.ArrayList r3 = X.AnonymousClass000.A0v(r0)
            X.0Tj r2 = new X.0Tj
            r2.<init>(r12)
            r1 = 4
            X.2fu r0 = new X.2fu
            r0.<init>(r2, r1)
            java.util.Collections.sort(r3, r0)
            return r3
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0SG.A0Y(X.0SU, X.09R, boolean):java.util.ArrayList");
    }

    private final void A0Z() throws C01T {
        if (this instanceof C0SS) {
            C0SS c0ss = (C0SS) this;
            try {
                c0ss.A0G.AId();
            } catch (C0TG e) {
                throw c0ss.A0P(e.format, e, 5002, e.isRecoverable);
            }
        }
    }

    private final void A0f(MediaFormat mediaFormat, C0SU c0su) throws C01T {
        int iA07;
        int integer;
        int integer2;
        if (this instanceof C0SQ) {
            C0SQ c0sq = (C0SQ) this;
            C0SK c0sk = ((C0SG) c0sq).A0L;
            if (c0sk != null) {
                c0sk.AMf(c0sq.A04);
            }
            if (c0sq.A0g) {
                integer = c0su.A0Q;
                integer2 = c0su.A0D;
            } else {
                mediaFormat.getClass();
                if (mediaFormat.containsKey("crop-right") && mediaFormat.containsKey("crop-left") && mediaFormat.containsKey("crop-bottom") && mediaFormat.containsKey("crop-top")) {
                    integer = (mediaFormat.getInteger("crop-right") - mediaFormat.getInteger("crop-left")) + 1;
                    integer2 = (mediaFormat.getInteger("crop-bottom") - mediaFormat.getInteger("crop-top")) + 1;
                } else {
                    integer = mediaFormat.getInteger("width");
                    integer2 = mediaFormat.getInteger("height");
                }
            }
            float f = c0su.A02;
            int i = c0su.A0K;
            if (i == 90 || i == 270) {
                f = 1.0f / f;
                int i2 = integer2;
                integer2 = integer;
                integer = i2;
            }
            c0sq.A0H = new C012305n(f, integer, integer2);
            c0sq.A0o.A05(c0su.A01);
            return;
        }
        C0SS c0ss = (C0SS) this;
        C0SU c0suA0N = c0ss.A05;
        if (c0suA0N != null) {
            c0su = c0suA0N;
        } else if (c0ss.A0L != null) {
            if ("audio/raw".equals(c0su.A0b)) {
                iA07 = c0su.A0H;
            } else if (mediaFormat.containsKey("pcm-encoding")) {
                iA07 = mediaFormat.getInteger("pcm-encoding");
            } else if (mediaFormat.containsKey("v-bits-per-sample")) {
                iA07 = Util.A07(ByteOrder.LITTLE_ENDIAN, mediaFormat.getInteger("v-bits-per-sample"));
            } else {
                iA07 = 2;
            }
            c0ss.A03 = mediaFormat.getInteger("sample-rate") * mediaFormat.getInteger("channel-count");
            C06750Sa c06750SaA00 = C06750Sa.A00();
            c06750SaA00.A05("audio/raw");
            c06750SaA00.A0F = iA07;
            c06750SaA00.A04 = mediaFormat.getInteger("channel-count");
            c06750SaA00.A0J = mediaFormat.getInteger("sample-rate");
            if (!C07Q.A03(C07O.A0A)) {
                c06750SaA00.A09 = c0su.A0B;
                c06750SaA00.A0A = c0su.A0C;
            }
            c0suA0N = AnonymousClass000.A0N(c06750SaA00);
            c0su = c0suA0N;
        }
        try {
            c0ss.A0G.A2n(c0su, null, 0);
        } catch (C07130Tm e) {
            throw c0ss.A0P(e.format, e, 5001, false);
        }
    }

    private final void A0i(final Exception exc) {
        Handler handler;
        Runnable runnable;
        if (this instanceof C0SQ) {
            AbstractC06100Pi.A05("MediaCodecVideoRenderer2", "Video codec error", exc);
            final C06900Sp c06900Sp = ((C0SQ) this).A0m;
            handler = c06900Sp.A00;
            runnable = new Runnable() { // from class: X.0TW
                public static final String __redex_internal_original_name = "VideoRendererEventListener$EventDispatcher$$ExternalSyntheticLambda5";

                @Override // java.lang.Runnable
                public final void run() {
                    C06900Sp c06900Sp2 = c06900Sp;
                    c06900Sp2.A01.onVideoCodecError(exc);
                }
            };
        } else {
            AbstractC06100Pi.A05("MediaCodecAudioRenderer2", "Audio codec error", exc);
            final C0T5 c0t5 = ((C0SS) this).A0E;
            handler = c0t5.A00;
            runnable = new Runnable() { // from class: X.0TR
                public static final String __redex_internal_original_name = "AudioRendererEventListener$EventDispatcher$$ExternalSyntheticLambda4";

                @Override // java.lang.Runnable
                public final void run() {
                    C0T5 c0t52 = c0t5;
                    c0t52.A01.onAudioCodecError(exc);
                }
            };
        }
        handler.post(runnable);
    }

    private final boolean A0j() {
        C0SU c0su = this.A0C;
        if (c0su == null || !AnonymousClass001.A1W(c0su, "video/dolby-vision") || !"meta.dav1d.av1.decoder".equals(this.A0p) || !C07Q.A03(C07O.A1B)) {
            this.A0m = null;
            C0SU c0su2 = this.A0C;
            return c0su2 != null && this.A0e && "video/av01".equalsIgnoreCase(c0su2.A0b);
        }
        C0SU c0su3 = this.A0m;
        C0SU c0su4 = this.A0C;
        if (c0su3 != c0su4) {
            this.A0m = c0su4;
            this.A0q = C0SV.A0C(c0su4, this.A0p);
        }
        return this.A0q;
    }

    /* JADX WARN: Removed duplicated region for block: B:118:0x026c  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final boolean A0k(X.C0SU r36, java.nio.ByteBuffer r37, X.C0SK r38, int r39, int r40, int r41, long r42, long r44, long r46, boolean r48, boolean r49) throws X.C01T {
        /*
            Method dump skipped, instructions count: 995
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0SG.A0k(X.0SU, java.nio.ByteBuffer, X.0SK, int, int, int, long, long, long, boolean, boolean):boolean");
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // X.C0S9
    public void A0R() {
        try {
            A00();
            A0c();
        } finally {
            C0RT c0rt = this.A0G;
            if (c0rt != null) {
                c0rt.AJy(null);
            }
            this.A0G = null;
        }
    }

    @Override // X.C0S9
    public void A0S() throws MediaCryptoException {
        this.A0C = null;
        A08(C0TJ.A03);
        this.A11.clear();
        if (this.A0v) {
            A0R();
        } else {
            A0B(this);
        }
    }

    @Override // X.C0S9
    public void A0T(long j, boolean z) {
        int i;
        this.A0W = false;
        this.A0b = false;
        this.A0c = false;
        if (this.A0Q) {
            this.A13.A02();
            this.A0z.A02();
            this.A0R = false;
        } else if (A0B(this)) {
            A0b();
        }
        C0T4<C0SU> c0t4 = this.A0O.A02;
        synchronized (c0t4) {
            i = c0t4.A01;
        }
        if (i > 0) {
            this.A0f = true;
        }
        this.A0O.A02.A00();
        this.A11.clear();
    }

    /* JADX WARN: Code restructure failed: missing block: B:13:0x002c, code lost:
    
        if (r1 >= r5) goto L14;
     */
    @Override // X.C0S9
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void A0U(X.C0PM r9, X.C0SU[] r10, long r11, long r13) {
        /*
            r8 = this;
            X.0TJ r0 = r8.A0O
            long r1 = r0.A01
            r3 = -9223372036854775807(0x8000000000000001, double:-4.9E-324)
            int r0 = (r1 > r3 ? 1 : (r1 == r3 ? 0 : -1))
            if (r0 != 0) goto L16
            X.0TJ r0 = new X.0TJ
            r0.<init>(r3, r13)
            r8.A08(r0)
        L15:
            return
        L16:
            java.util.ArrayDeque<X.0TJ> r7 = r8.A11
            boolean r0 = r7.isEmpty()
            if (r0 == 0) goto L55
            long r5 = r8.A07
            int r0 = (r5 > r3 ? 1 : (r5 == r3 ? 0 : -1))
            if (r0 == 0) goto L2e
            long r1 = r8.A0k
            int r0 = (r1 > r3 ? 1 : (r1 == r3 ? 0 : -1))
            if (r0 == 0) goto L55
            int r0 = (r1 > r5 ? 1 : (r1 == r5 ? 0 : -1))
            if (r0 < 0) goto L55
        L2e:
            X.0TJ r0 = new X.0TJ
            r0.<init>(r3, r13)
            r8.A08(r0)
            X.0TJ r0 = r8.A0O
            long r1 = r0.A01
            int r0 = (r1 > r3 ? 1 : (r1 == r3 ? 0 : -1))
            if (r0 == 0) goto L15
            r1 = r8
            boolean r0 = r8 instanceof X.C0SQ
            if (r0 == 0) goto L4d
            X.0SQ r1 = (X.C0SQ) r1
            boolean r0 = r1.A0T
            if (r0 != 0) goto L15
            X.C0SQ.A08(r1)
            return
        L4d:
            X.0SS r1 = (X.C0SS) r1
            X.0Ts r0 = r1.A0G
            r0.AAe()
            return
        L55:
            long r1 = r8.A07
            X.0TJ r0 = new X.0TJ
            r0.<init>(r1, r13)
            r7.add(r0)
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0SG.A0U(X.0PM, X.0SU[], long, long):void");
    }

    @Override // X.C0S9
    public void A0V(boolean z, boolean z2) {
        this.A0E = new C012605r();
        this.A09 = 0L;
    }

    /* JADX WARN: Code restructure failed: missing block: B:78:0x0124, code lost:
    
        if (A09() == false) goto L79;
     */
    /* JADX WARN: Removed duplicated region for block: B:138:0x01e2  */
    /* JADX WARN: Removed duplicated region for block: B:140:0x01ee  */
    /* JADX WARN: Removed duplicated region for block: B:82:0x012c  */
    /* JADX WARN: Removed duplicated region for block: B:98:0x0157  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public X.C06Q A0X(X.C06430Qq r19) throws X.C01T, android.media.MediaCryptoException {
        /*
            Method dump skipped, instructions count: 532
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0SG.A0X(X.0Qq):X.06Q");
    }

    public void A0a() {
        this.A04 = -1;
        this.A0y.A01 = null;
        this.A05 = -1;
        this.A0I = null;
        this.A0i = -9223372036854775807L;
        this.A0V = false;
        this.A0X = false;
        this.A0Y = false;
        this.A12.clear();
        this.A07 = -9223372036854775807L;
        this.A08 = -9223372036854775807L;
        this.A0k = -9223372036854775807L;
        C07230Tw c07230Tw = this.A0K;
        if (c07230Tw != null) {
            c07230Tw.A00 = 0L;
            c07230Tw.A01 = 0L;
            c07230Tw.A02 = false;
        }
        this.A02 = 0;
        this.A01 = 0;
        this.A03 = this.A0s ? 1 : 0;
    }

    /* JADX WARN: Removed duplicated region for block: B:127:0x023d A[Catch: 0SH -> 0x0254, TryCatch #4 {0SH -> 0x0254, blocks: (B:45:0x00a0, B:47:0x00a9, B:49:0x00b9, B:52:0x00c2, B:54:0x00ce, B:55:0x00ee, B:57:0x00f4, B:59:0x00f8, B:61:0x0100, B:63:0x0110, B:66:0x0117, B:68:0x0121, B:69:0x0124, B:70:0x0127, B:72:0x012d, B:73:0x0137, B:75:0x013b, B:77:0x0143, B:79:0x0149, B:80:0x015e, B:82:0x0166, B:83:0x016c, B:85:0x0170, B:87:0x017d, B:89:0x0183, B:91:0x0187, B:96:0x0195, B:99:0x019f, B:101:0x01a5, B:93:0x018d, B:104:0x01ac, B:108:0x01b5, B:110:0x01c2, B:112:0x01c6, B:113:0x01cd, B:115:0x01cf, B:117:0x01f6, B:118:0x01fd, B:120:0x0209, B:121:0x020b, B:123:0x0213, B:130:0x0253, B:124:0x0216, B:126:0x023a, B:127:0x023d, B:129:0x0249), top: B:163:0x00a0, inners: #0, #1, #2 }] */
    /* JADX WARN: Removed duplicated region for block: B:159:0x00a9 A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:163:0x00a0 A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:65:0x0116 A[PHI: r5
  0x0116: PHI (r5v2 java.util.ArrayList) = 
  (r5v1 java.util.ArrayList)
  (r5v3 java.util.ArrayList)
  (r5v3 java.util.ArrayList)
  (r5v3 java.util.ArrayList)
  (r5v3 java.util.ArrayList)
  (r5v3 java.util.ArrayList)
 binds: [B:48:0x00b7, B:56:0x00f2, B:58:0x00f6, B:60:0x00fe, B:62:0x010e, B:64:0x0114] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:68:0x0121 A[Catch: 04i -> 0x0248, 0SH -> 0x0254, TryCatch #2 {04i -> 0x0248, blocks: (B:47:0x00a9, B:49:0x00b9, B:52:0x00c2, B:54:0x00ce, B:55:0x00ee, B:57:0x00f4, B:59:0x00f8, B:61:0x0100, B:63:0x0110, B:66:0x0117, B:68:0x0121, B:69:0x0124, B:70:0x0127, B:72:0x012d), top: B:159:0x00a9, outer: #4 }] */
    /* JADX WARN: Removed duplicated region for block: B:70:0x0127 A[Catch: 04i -> 0x0248, 0SH -> 0x0254, TryCatch #2 {04i -> 0x0248, blocks: (B:47:0x00a9, B:49:0x00b9, B:52:0x00c2, B:54:0x00ce, B:55:0x00ee, B:57:0x00f4, B:59:0x00f8, B:61:0x0100, B:63:0x0110, B:66:0x0117, B:68:0x0121, B:69:0x0124, B:70:0x0127, B:72:0x012d), top: B:159:0x00a9, outer: #4 }] */
    /* JADX WARN: Removed duplicated region for block: B:82:0x0166 A[Catch: 0SH -> 0x0254, TryCatch #4 {0SH -> 0x0254, blocks: (B:45:0x00a0, B:47:0x00a9, B:49:0x00b9, B:52:0x00c2, B:54:0x00ce, B:55:0x00ee, B:57:0x00f4, B:59:0x00f8, B:61:0x0100, B:63:0x0110, B:66:0x0117, B:68:0x0121, B:69:0x0124, B:70:0x0127, B:72:0x012d, B:73:0x0137, B:75:0x013b, B:77:0x0143, B:79:0x0149, B:80:0x015e, B:82:0x0166, B:83:0x016c, B:85:0x0170, B:87:0x017d, B:89:0x0183, B:91:0x0187, B:96:0x0195, B:99:0x019f, B:101:0x01a5, B:93:0x018d, B:104:0x01ac, B:108:0x01b5, B:110:0x01c2, B:112:0x01c6, B:113:0x01cd, B:115:0x01cf, B:117:0x01f6, B:118:0x01fd, B:120:0x0209, B:121:0x020b, B:123:0x0213, B:130:0x0253, B:124:0x0216, B:126:0x023a, B:127:0x023d, B:129:0x0249), top: B:163:0x00a0, inners: #0, #1, #2 }] */
    /* JADX WARN: Removed duplicated region for block: B:95:0x0194  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A0b() {
        /*
            Method dump skipped, instructions count: 689
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0SG.A0b():void");
    }

    /* JADX WARN: Multi-variable type inference failed */
    public final void A0c() {
        Handler handler;
        Runnable c0tu;
        try {
            C0SK c0sk = this.A0L;
            if (c0sk != null) {
                c0sk.AJx();
                this.A0E.A03++;
                String str = this.A0M.A06;
                if (this instanceof C0SQ) {
                    C06900Sp c06900Sp = ((C0SQ) this).A0m;
                    handler = c06900Sp.A00;
                    c0tu = new RunnableC07050Te(c06900Sp, str);
                } else {
                    C0T5 c0t5 = ((C0SS) this).A0E;
                    handler = c0t5.A00;
                    c0tu = new C0TU(c0t5, str);
                }
                handler.post(c0tu);
            }
            this.A0L = null;
            this.A0p = null;
            try {
                MediaCrypto mediaCrypto = this.A0l;
                if (mediaCrypto != null) {
                    mediaCrypto.release();
                }
            } finally {
            }
        } catch (Throwable th) {
            this.A0L = null;
            this.A0p = null;
            try {
                MediaCrypto mediaCrypto2 = this.A0l;
                if (mediaCrypto2 != null) {
                    mediaCrypto2.release();
                }
                throw th;
            } finally {
            }
        }
    }

    public void A0d(long j) {
        this.A0k = j;
        while (true) {
            ArrayDeque<C0TJ> arrayDeque = this.A11;
            if (arrayDeque.isEmpty() || j < arrayDeque.peek().A00) {
                return;
            }
            A08(arrayDeque.poll());
            if (this instanceof C0SQ) {
                C0SQ c0sq = (C0SQ) this;
                if (!c0sq.A0T) {
                    C0SQ.A08(c0sq);
                }
            } else {
                ((C0SS) this).A0G.AAe();
            }
        }
    }

    public final void A0e(long j) throws C01T {
        C0SU c0su;
        boolean z;
        C0SU c0su2;
        C0T4<C0SU> c0t4 = this.A0O.A02;
        synchronized (c0t4) {
            c0su = null;
            while (true) {
                int i = c0t4.A01;
                if (i <= 0) {
                    break;
                }
                long[] jArr = c0t4.A02;
                int i2 = c0t4.A00;
                if (j - jArr[i2] < 0) {
                    break;
                }
                C0SU[] c0suArr = c0t4.A03;
                c0su = c0suArr[i2];
                c0suArr[i2] = null;
                c0t4.A00 = (i2 + 1) % c0suArr.length;
                c0t4.A01 = i - 1;
            }
        }
        C0SU c0su3 = c0su;
        if (c0su3 == null && this.A0u && this.A0A != null) {
            C0T4<C0SU> c0t42 = this.A0O.A02;
            synchronized (c0t42) {
                int i3 = c0t42.A01;
                if (i3 == 0) {
                    c0su2 = null;
                } else {
                    C0PR.A04(AnonymousClass002.A1L(i3));
                    C0SU[] c0suArr2 = c0t42.A03;
                    int i4 = c0t42.A00;
                    c0su2 = c0suArr2[i4];
                    c0suArr2[i4] = null;
                    c0t42.A00 = (i4 + 1) % c0suArr2.length;
                    c0t42.A01 = i3 - 1;
                }
            }
            c0su3 = c0su2;
        }
        if (c0su3 != null) {
            this.A0D = c0su3;
            z = true;
        } else {
            z = false;
        }
        if (this.A0U && this.A0D == null && this.A0C != null && super.A0F == 1 && C07Q.A03(C07O.A1o)) {
            this.A0D = this.A0C;
        } else if (!z && (!this.A0U || this.A0D == null)) {
            return;
        }
        A0f(this.A0A, this.A0D);
        this.A0U = false;
        this.A0u = false;
    }

    public void A0g(C06600Rj c06600Rj) {
    }

    public abstract void A0h(C06600Rj c06600Rj);

    /* JADX WARN: Removed duplicated region for block: B:23:0x0038 A[ORIG_RETURN, RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:8:0x000c  */
    @Override // X.C05P
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public boolean ABt() {
        /*
            r5 = this;
            X.0SU r0 = r5.A0C
            if (r0 != 0) goto L2b
            java.lang.Integer r0 = X.C1VU.A01
        L6:
            r5.A0H = r0
        L8:
            X.0SU r0 = r5.A0C
            if (r0 == 0) goto L38
            boolean r0 = r5.A0Q()
            if (r0 != 0) goto L29
            int r0 = r5.A05
            if (r0 >= 0) goto L29
            long r3 = r5.A0i
            r1 = -9223372036854775807(0x8000000000000001, double:-4.9E-324)
            int r0 = (r3 > r1 ? 1 : (r3 == r1 ? 0 : -1))
            if (r0 == 0) goto L38
            long r1 = android.os.SystemClock.elapsedRealtime()
            int r0 = (r1 > r3 ? 1 : (r1 == r3 ? 0 : -1))
            if (r0 >= 0) goto L38
        L29:
            r0 = 1
            return r0
        L2b:
            boolean r0 = r5.A0Q()
            if (r0 != 0) goto L8
            int r0 = r5.A05
            if (r0 >= 0) goto L8
            java.lang.Integer r0 = X.C1VU.A0N
            goto L6
        L38:
            r0 = 0
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0SG.ABt():boolean");
    }

    /* JADX WARN: Code restructure failed: missing block: B:155:0x029a, code lost:
    
        if (r47.A03 != 2) goto L157;
     */
    /* JADX WARN: Code restructure failed: missing block: B:156:0x029c, code lost:
    
        r6.A02();
        r47.A03 = 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:157:0x02a1, code lost:
    
        r47.A0W = true;
     */
    /* JADX WARN: Code restructure failed: missing block: B:158:0x02a5, code lost:
    
        if (r47.A0V != false) goto L160;
     */
    /* JADX WARN: Code restructure failed: missing block: B:159:0x02a7, code lost:
    
        A03();
     */
    /* JADX WARN: Code restructure failed: missing block: B:161:0x02ad, code lost:
    
        if (r47.A0T != false) goto L132;
     */
    /* JADX WARN: Code restructure failed: missing block: B:162:0x02af, code lost:
    
        r47.A0L.AJO(r47.A04, 0, 0, 0, 4);
        r47.A04 = -1;
        r6.A01 = null;
     */
    /* JADX WARN: Removed duplicated region for block: B:133:0x0236 A[Catch: IllegalStateException -> 0x0483, all -> 0x04fa, TryCatch #5 {all -> 0x04fa, blocks: (B:74:0x0115, B:75:0x011a, B:77:0x011e, B:81:0x012b, B:108:0x01d8, B:110:0x01dc, B:112:0x01e0, B:114:0x01e5, B:115:0x01e8, B:117:0x01ec, B:119:0x01f1, B:121:0x01f5, B:123:0x01f9, B:125:0x0201, B:126:0x020e, B:128:0x0212, B:130:0x0216, B:131:0x022b, B:133:0x0236, B:136:0x023b, B:138:0x0245, B:139:0x0259, B:140:0x025b, B:141:0x026d, B:142:0x0271, B:144:0x0277, B:163:0x02c5, B:165:0x02c9, B:166:0x02ce, B:152:0x028d, B:154:0x0298, B:156:0x029c, B:157:0x02a1, B:159:0x02a7, B:160:0x02ab, B:162:0x02af, B:238:0x0474, B:239:0x0482, B:167:0x02d3, B:169:0x02d7, B:171:0x02e1, B:173:0x02e8, B:174:0x02ec, B:176:0x02f7, B:178:0x02fb, B:180:0x02ff, B:181:0x0307, B:182:0x030c, B:184:0x0312, B:186:0x031c, B:187:0x031e, B:189:0x0322, B:190:0x0329, B:192:0x0334, B:194:0x033b, B:209:0x0399, B:196:0x034c, B:195:0x034a, B:197:0x036e, B:199:0x0379, B:200:0x037e, B:202:0x0382, B:204:0x038a, B:205:0x0390, B:206:0x0394, B:222:0x040f, B:223:0x0410, B:208:0x0396, B:224:0x0412, B:226:0x0428, B:227:0x042b, B:229:0x0430, B:231:0x044f, B:230:0x043d, B:146:0x0282, B:233:0x0465, B:132:0x022d, B:82:0x0138, B:84:0x013c, B:87:0x0144, B:89:0x0150, B:90:0x015f, B:92:0x016a, B:94:0x0178, B:98:0x0182, B:100:0x018c, B:95:0x017c, B:101:0x0191, B:103:0x01c1, B:105:0x01ce, B:241:0x0484, B:243:0x0489, B:245:0x0494, B:250:0x04a3, B:251:0x04ab, B:252:0x04b0, B:253:0x04b7, B:255:0x04bb, B:257:0x04c0, B:258:0x04c2, B:264:0x04f1, B:265:0x04f9), top: B:298:0x0112, outer: #1, inners: #3 }] */
    /* JADX WARN: Removed duplicated region for block: B:304:0x007d A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:31:0x0085 A[Catch: IllegalStateException -> 0x04ff, DONT_GENERATE, TryCatch #1 {IllegalStateException -> 0x04ff, blocks: (B:8:0x0015, B:10:0x0019, B:12:0x001d, B:14:0x0021, B:17:0x0029, B:19:0x0032, B:20:0x0037, B:22:0x0044, B:24:0x0071, B:28:0x007f, B:29:0x0082, B:30:0x0084, B:31:0x0085, B:25:0x0079, B:27:0x007d, B:33:0x0088, B:35:0x008c, B:36:0x0097, B:38:0x009b, B:40:0x009f, B:43:0x00ac, B:44:0x00bf, B:263:0x04ec, B:268:0x04fe, B:61:0x00f9, B:63:0x00fd, B:64:0x0100, B:66:0x0104, B:68:0x0108, B:51:0x00d1, B:53:0x00d7, B:54:0x00da, B:56:0x00de, B:57:0x00ea, B:59:0x00f3, B:60:0x00f6, B:71:0x010e, B:73:0x0112, B:267:0x04fb, B:261:0x04d2, B:74:0x0115, B:75:0x011a, B:77:0x011e, B:81:0x012b, B:108:0x01d8, B:110:0x01dc, B:112:0x01e0, B:114:0x01e5, B:115:0x01e8, B:117:0x01ec, B:119:0x01f1, B:121:0x01f5, B:123:0x01f9, B:125:0x0201, B:126:0x020e, B:128:0x0212, B:130:0x0216, B:131:0x022b, B:133:0x0236, B:136:0x023b, B:138:0x0245, B:139:0x0259, B:140:0x025b, B:141:0x026d, B:142:0x0271, B:144:0x0277, B:163:0x02c5, B:165:0x02c9, B:166:0x02ce, B:152:0x028d, B:154:0x0298, B:156:0x029c, B:157:0x02a1, B:159:0x02a7, B:160:0x02ab, B:162:0x02af, B:238:0x0474, B:239:0x0482, B:167:0x02d3, B:169:0x02d7, B:171:0x02e1, B:173:0x02e8, B:174:0x02ec, B:176:0x02f7, B:178:0x02fb, B:180:0x02ff, B:181:0x0307, B:182:0x030c, B:184:0x0312, B:186:0x031c, B:187:0x031e, B:189:0x0322, B:190:0x0329, B:192:0x0334, B:194:0x033b, B:209:0x0399, B:196:0x034c, B:195:0x034a, B:197:0x036e, B:199:0x0379, B:200:0x037e, B:202:0x0382, B:204:0x038a, B:205:0x0390, B:206:0x0394, B:222:0x040f, B:223:0x0410, B:208:0x0396, B:224:0x0412, B:226:0x0428, B:227:0x042b, B:229:0x0430, B:231:0x044f, B:230:0x043d, B:146:0x0282, B:233:0x0465, B:132:0x022d, B:82:0x0138, B:84:0x013c, B:87:0x0144, B:89:0x0150, B:90:0x015f, B:92:0x016a, B:94:0x0178, B:98:0x0182, B:100:0x018c, B:95:0x017c, B:101:0x0191, B:103:0x01c1, B:105:0x01ce, B:241:0x0484, B:243:0x0489, B:245:0x0494, B:250:0x04a3, B:251:0x04ab, B:252:0x04b0, B:253:0x04b7, B:255:0x04bb, B:257:0x04c0, B:258:0x04c2, B:264:0x04f1, B:265:0x04f9), top: B:292:0x0015, inners: #5 }] */
    /* JADX WARN: Removed duplicated region for block: B:336:0x0212 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:33:0x0088 A[Catch: IllegalStateException -> 0x04ff, TryCatch #1 {IllegalStateException -> 0x04ff, blocks: (B:8:0x0015, B:10:0x0019, B:12:0x001d, B:14:0x0021, B:17:0x0029, B:19:0x0032, B:20:0x0037, B:22:0x0044, B:24:0x0071, B:28:0x007f, B:29:0x0082, B:30:0x0084, B:31:0x0085, B:25:0x0079, B:27:0x007d, B:33:0x0088, B:35:0x008c, B:36:0x0097, B:38:0x009b, B:40:0x009f, B:43:0x00ac, B:44:0x00bf, B:263:0x04ec, B:268:0x04fe, B:61:0x00f9, B:63:0x00fd, B:64:0x0100, B:66:0x0104, B:68:0x0108, B:51:0x00d1, B:53:0x00d7, B:54:0x00da, B:56:0x00de, B:57:0x00ea, B:59:0x00f3, B:60:0x00f6, B:71:0x010e, B:73:0x0112, B:267:0x04fb, B:261:0x04d2, B:74:0x0115, B:75:0x011a, B:77:0x011e, B:81:0x012b, B:108:0x01d8, B:110:0x01dc, B:112:0x01e0, B:114:0x01e5, B:115:0x01e8, B:117:0x01ec, B:119:0x01f1, B:121:0x01f5, B:123:0x01f9, B:125:0x0201, B:126:0x020e, B:128:0x0212, B:130:0x0216, B:131:0x022b, B:133:0x0236, B:136:0x023b, B:138:0x0245, B:139:0x0259, B:140:0x025b, B:141:0x026d, B:142:0x0271, B:144:0x0277, B:163:0x02c5, B:165:0x02c9, B:166:0x02ce, B:152:0x028d, B:154:0x0298, B:156:0x029c, B:157:0x02a1, B:159:0x02a7, B:160:0x02ab, B:162:0x02af, B:238:0x0474, B:239:0x0482, B:167:0x02d3, B:169:0x02d7, B:171:0x02e1, B:173:0x02e8, B:174:0x02ec, B:176:0x02f7, B:178:0x02fb, B:180:0x02ff, B:181:0x0307, B:182:0x030c, B:184:0x0312, B:186:0x031c, B:187:0x031e, B:189:0x0322, B:190:0x0329, B:192:0x0334, B:194:0x033b, B:209:0x0399, B:196:0x034c, B:195:0x034a, B:197:0x036e, B:199:0x0379, B:200:0x037e, B:202:0x0382, B:204:0x038a, B:205:0x0390, B:206:0x0394, B:222:0x040f, B:223:0x0410, B:208:0x0396, B:224:0x0412, B:226:0x0428, B:227:0x042b, B:229:0x0430, B:231:0x044f, B:230:0x043d, B:146:0x0282, B:233:0x0465, B:132:0x022d, B:82:0x0138, B:84:0x013c, B:87:0x0144, B:89:0x0150, B:90:0x015f, B:92:0x016a, B:94:0x0178, B:98:0x0182, B:100:0x018c, B:95:0x017c, B:101:0x0191, B:103:0x01c1, B:105:0x01ce, B:241:0x0484, B:243:0x0489, B:245:0x0494, B:250:0x04a3, B:251:0x04ab, B:252:0x04b0, B:253:0x04b7, B:255:0x04bb, B:257:0x04c0, B:258:0x04c2, B:264:0x04f1, B:265:0x04f9), top: B:292:0x0015, inners: #5 }] */
    /* JADX WARN: Type inference failed for: r10v10, types: [V[], java.lang.Object, java.lang.Object[]] */
    @Override // X.C05P
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void AKX(long r48, long r50) throws java.lang.Exception {
        /*
            Method dump skipped, instructions count: 1358
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0SG.AKX(long, long):void");
    }

    @Override // X.C0S9, X.C05P
    public void AM7(float f, float f2) {
        this.A00 = f;
        this.A0h = f2;
        A09();
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Not initialized variable reg: 12, insn: 0x00ff: INVOKE (r0 I:X.01T) = (r3v0 ?? I:X.0S9), (r12 I:X.0SU), (r2 I:java.lang.Throwable), (r1 I:int), (r0 I:boolean) VIRTUAL call: X.0S9.A0P(X.0SU, java.lang.Throwable, int, boolean):X.01T A[MD:(X.0SU, java.lang.Throwable, int, boolean):X.01T (m)], block:B:77:0x00fc */
    /* JADX WARN: Not initialized variable reg: 3, insn: 0x00ff: INVOKE (r0 I:X.01T) = (r3 I:X.0S9), (r12 I:X.0SU), (r2 I:java.lang.Throwable), (r1 I:int), (r0 I:boolean) VIRTUAL call: X.0S9.A0P(X.0SU, java.lang.Throwable, int, boolean):X.01T A[MD:(X.0SU, java.lang.Throwable, int, boolean):X.01T (m)], block:B:77:0x00fc */
    /* JADX WARN: Removed duplicated region for block: B:16:0x0032  */
    /* JADX WARN: Removed duplicated region for block: B:27:0x0057  */
    /* JADX WARN: Removed duplicated region for block: B:63:0x00dd  */
    /* JADX WARN: Removed duplicated region for block: B:64:0x00df A[Catch: 04i -> 0x00fb, EDGE_INSN: B:60:0x00d7->B:64:0x00df BREAK  A[LOOP:0: B:54:0x00c1->B:59:0x00d4], PHI: r2 r5
  0x00df: PHI (r2v5 boolean) = (r2v3 boolean), (r2v8 boolean) binds: [B:62:0x00db, B:60:0x00d7] A[DONT_GENERATE, DONT_INLINE]
  0x00df: PHI (r5v5 X.0SZ) = (r5v3 X.0SZ), (r5v6 X.0SZ) binds: [B:62:0x00db, B:60:0x00d7] A[DONT_GENERATE, DONT_INLINE], TryCatch #0 {04i -> 0x00fb, blocks: (B:2:0x0000, B:4:0x000b, B:6:0x000f, B:8:0x0013, B:12:0x0020, B:14:0x002c, B:17:0x0034, B:19:0x003b, B:23:0x004b, B:30:0x005d, B:33:0x0067, B:37:0x0072, B:39:0x007a, B:42:0x0083, B:44:0x00a1, B:49:0x00b0, B:51:0x00bc, B:54:0x00c1, B:56:0x00c7, B:64:0x00df, B:67:0x00e7, B:72:0x00f2, B:59:0x00d4), top: B:79:0x0000 }] */
    /* JADX WARN: Type inference failed for: r12v0, types: [X.0SU] */
    /* JADX WARN: Type inference failed for: r3v0, types: [X.0S9] */
    @Override // X.C0L6
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final int ANF(X.C0SU r19) throws X.C01T {
        /*
            Method dump skipped, instructions count: 260
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0SG.ANF(X.0SU):int");
    }
}
