package X;

import android.content.Context;
import android.hardware.display.DisplayManager;
import android.media.MediaCryptoException;
import android.os.Bundle;
import android.os.Handler;
import android.os.SystemClock;
import android.view.Display;
import android.view.Surface;
import com.facebook.video.heroplayer.service.heroexoplayer2.HeroExoPlayer2EventListener;
import com.google.common.collect.ImmutableList;
import java.nio.ByteBuffer;
import java.util.Iterator;
import java.util.List;
import meta.androidx.media3.exoplayer.video.PlaceholderSurface;

@Deprecated
/* renamed from: X.0SQ, reason: invalid class name */
/* loaded from: classes.dex */
public class C0SQ extends C0SG {
    public static boolean A0w;
    public static boolean A0x;
    public static final int[] A0y = {1920, 1600, 1440, 1280, 960, 854, 640, 540, 480};
    public int A00;
    public int A01;
    public int A02;
    public int A03;
    public int A04;
    public int A05;
    public int A06;
    public long A07;
    public long A08;
    public long A09;
    public long A0A;
    public long A0B;
    public long A0C;
    public long A0D;
    public long A0E;
    public long A0F;
    public Surface A0G;
    public C012305n A0H;
    public C012305n A0I;
    public InterfaceC07170Tq A0J;
    public C0HO A0K;
    public C07150To A0L;
    public C0SP A0M;
    public PlaceholderSurface A0N;
    public boolean A0O;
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
    public boolean A0g;
    public int A0h;
    public long A0i;
    public boolean A0j;
    public final int A0k;
    public final Context A0l;
    public final C06900Sp A0m;
    public final C06780Sd A0n;
    public final C06820Sh A0o;
    public final boolean A0p;
    public final boolean A0q;
    public final boolean A0r;
    public final int A0s;
    public final int A0t;
    public final long A0u;
    public final C07110Tk A0v;

    /* JADX WARN: Removed duplicated region for block: B:6:0x00b1  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public C0SQ(android.content.Context r21, android.os.Handler r22, X.C0TY r23, X.C0HO r24, X.C0DU r25, X.C06810Sg r26, java.lang.Object r27, X.C0SM r28, X.C09R r29, int r30, int r31, int r32, int r33, int r34, long r35, boolean r37) {
        /*
            Method dump skipped, instructions count: 235
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0SQ.<init>(android.content.Context, android.os.Handler, X.0TY, X.0HO, X.0DU, X.0Sg, java.lang.Object, X.0SM, X.09R, int, int, int, int, int, long, boolean):void");
    }

    /* JADX WARN: Removed duplicated region for block: B:23:0x006f  */
    /* JADX WARN: Removed duplicated region for block: B:49:0x00ca A[EDGE_INSN: B:48:0x00c8->B:49:0x00ca BREAK  A[LOOP:0: B:44:0x00b6->B:76:0x0135], PHI: r2 r5 r9
  0x00ca: PHI (r2v3 boolean) = (r2v0 boolean), (r2v6 boolean) binds: [B:78:0x013c, B:48:0x00c8] A[DONT_GENERATE, DONT_INLINE]
  0x00ca: PHI (r5v6 X.0SZ) = (r5v1 X.0SZ), (r5v7 X.0SZ) binds: [B:78:0x013c, B:48:0x00c8] A[DONT_GENERATE, DONT_INLINE]
  0x00ca: PHI (r9v3 boolean) = (r9v1 boolean), (r9v0 boolean) binds: [B:78:0x013c, B:48:0x00c8] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:63:0x00f1  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static int A00(android.content.Context r24, X.C0SU r25, X.C0HO r26, X.C09R r27, boolean r28, boolean r29, boolean r30) {
        /*
            Method dump skipped, instructions count: 319
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0SQ.A00(android.content.Context, X.0SU, X.0HO, X.09R, boolean, boolean, boolean):int");
    }

    /* JADX WARN: Removed duplicated region for block: B:55:0x00d6 A[RETURN] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static int A01(X.C0SU r11, X.C0SZ r12) {
        /*
            Method dump skipped, instructions count: 266
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0SQ.A01(X.0SU, X.0SZ):int");
    }

    public static int A02(C0SU c0su, C0SZ c0sz) {
        int i = c0su.A0E;
        if (i == -1) {
            return A01(c0su, c0sz);
        }
        List<byte[]> list = c0su.A0c;
        int size = list.size();
        int length = 0;
        for (int i2 = 0; i2 < size; i2++) {
            length += list.get(i2).length;
        }
        return i + length;
    }

    /* JADX WARN: Incorrect types in method signature: (Landroid/content/Context;LX/09R;LX/0SU;ZZZ)Ljava/util/List<LX/0SZ;>; */
    public static List A03(Context context, C0SU c0su, C09R c09r, boolean z, boolean z2, boolean z3) {
        String str = c0su.A0b;
        if (str == null) {
            return ImmutableList.of();
        }
        if (C0SV.A0B(c0su)) {
            return C0SV.A02(c0su, c09r, z, z2, z3, AnonymousClass000.A1U(A0G(context) ? 1 : 0));
        }
        if ("video/dolby-vision".equals(str) && !A0G(context)) {
            String strA03 = C0SV.A03(c0su);
            List<C0SZ> listOf = strA03 == null ? ImmutableList.of() : c09r.A6d(strA03, z, z2);
            if (!listOf.isEmpty()) {
                return listOf;
            }
        }
        return C0SV.A01(c0su, c09r, z, z2);
    }

    /* JADX WARN: Incorrect types in method signature: (LX/09R;LX/0SU;ZILX/0HO;Ljava/util/List<LX/0SZ;>;)V */
    public static void A04(C0SU c0su, C0HO c0ho, List list, C09R c09r, int i, boolean z) {
        try {
            int iA02 = C0SR.A02(c0su, c09r, z, false);
            if (iA02 != (i & 63)) {
                List<C0SZ> listA6d = c09r.A6d(c0su.A0b, AnonymousClass000.A1V(c0su.A0T), false);
                StringBuilder sbA0l = AnonymousClass000.A0l();
                sbA0l.append("MCR1 returned 0b");
                sbA0l.append(Integer.toBinaryString(iA02));
                sbA0l.append(" and MCR2 returned 0b");
                sbA0l.append(Integer.toBinaryString(i));
                sbA0l.append(" for ");
                sbA0l.append(c0su);
                sbA0l.append("\nMCR2 Codecs: \n");
                Iterator it = list.iterator();
                while (it.hasNext()) {
                    C0SZ c0sz = (C0SZ) it.next();
                    sbA0l.append("\t");
                    sbA0l.append(c0sz.A06);
                    sbA0l.append("\n");
                }
                sbA0l.append("MCR1 Codecs: \n");
                for (C0SZ c0sz2 : listA6d) {
                    sbA0l.append("\t");
                    sbA0l.append(c0sz2.A06);
                    sbA0l.append("\n");
                }
                String string = sbA0l.toString();
                AbstractC06100Pi.A04("MediaCodecVideoRenderer2", string);
                if (c0ho != null) {
                    c0ho.ACU(string);
                }
            }
        } catch (C04i e) {
            StringBuilder sbA0n = AnonymousClass000.A0n(e, "MCR1 threw an exception");
            sbA0n.append(" and MCR2 returned 0b");
            sbA0n.append(Integer.toBinaryString(i));
            sbA0n.append(" for ");
            sbA0n.append(c0su);
            sbA0n.append("\nMCR2 Codecs: \n");
            Iterator it2 = list.iterator();
            while (it2.hasNext()) {
                C0SZ c0sz3 = (C0SZ) it2.next();
                sbA0n.append("\t");
                sbA0n.append(c0sz3.A06);
                sbA0n.append("\n");
            }
            String string2 = sbA0n.toString();
            AbstractC06100Pi.A04("MediaCodecVideoRenderer2", string2);
            if (c0ho != null) {
                c0ho.ACU(string2);
            }
        }
    }

    public static void A05(StringBuilder sb, List<C0SZ> list) {
        for (C0SZ c0sz : list) {
            sb.append("\t");
            sb.append(c0sz.A06);
            sb.append(":");
            sb.append(c0sz.A0C ? "sw" : "hw");
            sb.append(":");
            sb.append(c0sz.A09 ? "hwAcc" : "noHwAcc");
            sb.append(":");
            sb.append(c0sz.A07 ? "seamless" : "noSeamless");
            sb.append(":");
            sb.append(c0sz.A0B ? "secure" : "noSecure");
            sb.append("\n");
        }
    }

    public static final void A06(C0SK c0sk, C0SQ c0sq, int i) {
        C09W.A01("skipVideoBuffer");
        c0sk.AK6(i, false);
        C09W.A00();
        ((C0SG) c0sq).A0E.A0E++;
    }

    public static final void A07(C0SK c0sk, C0SQ c0sq, int i, long j) {
        C09W.A01("releaseOutputBuffer");
        long jElapsedRealtime = SystemClock.elapsedRealtime();
        c0sk.AK5(i, j);
        ((C0SG) c0sq).A09 += SystemClock.elapsedRealtime() - jElapsedRealtime;
        C09W.A00();
        ((C0SG) c0sq).A0E.A0C++;
        A09(c0sq);
        c0sq.A0D = SystemClock.elapsedRealtime() * 1000;
        C012305n c012305n = c0sq.A0H;
        if (!c012305n.equals(C012305n.A03) && !c012305n.equals(c0sq.A0I)) {
            c0sq.A0I = c012305n;
            c0sq.A0m.A00(c012305n);
        }
        A0D(c0sq);
        ((C0SG) c0sq).A0E.A00(((C0SG) c0sq).A09);
    }

    public static void A08(C0SQ c0sq) {
        C0SK c0sk;
        c0sq.A0e = false;
        if (!c0sq.A0g || (c0sk = ((C0SG) c0sq).A0L) == null) {
            return;
        }
        c0sq.A0M = new C0SP(c0sk, c0sq);
    }

    public static void A09(C0SQ c0sq) {
        int i;
        int i2 = c0sq.A0t;
        if (i2 > 0 && (i = c0sq.A0h) > 0 && i >= i2) {
            long jElapsedRealtime = SystemClock.elapsedRealtime() - c0sq.A0i;
            C07110Tk c07110Tk = c0sq.A0v;
            HeroExoPlayer2EventListener heroExoPlayer2EventListener = c07110Tk.A01;
            Handler handler = c07110Tk.A00;
            if (handler != null && heroExoPlayer2EventListener != null) {
                handler.post(new RunnableC013005v(heroExoPlayer2EventListener, i, jElapsedRealtime));
            }
        }
        c0sq.A0h = 0;
        c0sq.A0i = SystemClock.elapsedRealtime();
    }

    public static void A0A(C0SQ c0sq) {
        int i = c0sq.A01;
        if (i > 0) {
            long jElapsedRealtime = SystemClock.elapsedRealtime();
            long j = jElapsedRealtime - c0sq.A07;
            C06900Sp c06900Sp = c0sq.A0m;
            c06900Sp.A00.post(new RunnableC07020Tb(c06900Sp, i, j));
            c0sq.A01 = 0;
            c0sq.A07 = jElapsedRealtime;
        }
    }

    public static void A0C(C0SQ c0sq) {
        long j = c0sq.A0u;
        c0sq.A0A = j > 0 ? SystemClock.elapsedRealtime() + j : -9223372036854775807L;
    }

    public static final void A0D(C0SQ c0sq) {
        c0sq.A0d = true;
        if (c0sq.A0e) {
            return;
        }
        c0sq.A0e = true;
        C012605r c012605r = ((C0SG) c0sq).A0E;
        c012605r.A00(((C0SG) c0sq).A09);
        c012605r.A0J = true;
        C06900Sp c06900Sp = c0sq.A0m;
        c06900Sp.A00.post(new RunnableC07030Tc(c06900Sp, c0sq.A0G, SystemClock.elapsedRealtime()));
        c0sq.A0X = true;
    }

    public static final void A0E(C0SQ c0sq, int i, int i2) {
        C012605r c012605r = ((C0SG) c0sq).A0E;
        c012605r.A05 += i;
        int i3 = i + i2;
        c012605r.A04 += i3;
        int i4 = c0sq.A01 + i3;
        c0sq.A01 = i4;
        int i5 = c0sq.A0h + i3;
        c0sq.A0h = i5;
        c012605r.A0A = Math.max(i5, c012605r.A0A);
        int i6 = c0sq.A0s;
        if (i6 <= 0 || i4 < i6) {
            return;
        }
        A0A(c0sq);
    }

    public static final void A0F(C0SQ c0sq, long j) {
        C012605r c012605r = ((C0SG) c0sq).A0E;
        c012605r.A0I += j;
        c012605r.A0G++;
        c0sq.A0F += j;
        c0sq.A06++;
    }

    public static boolean A0G(Context context) {
        Display display;
        DisplayManager displayManager = (DisplayManager) context.getSystemService("display");
        if (displayManager != null && (display = displayManager.getDisplay(0)) != null && display.isHdr()) {
            for (int i : display.getHdrCapabilities().getSupportedHdrTypes()) {
                if (i == 1) {
                    return true;
                }
            }
        }
        return false;
    }

    /* JADX WARN: Failed to find 'out' block for switch in B:15:0x0026. Please report as an issue. */
    /* JADX WARN: Removed duplicated region for block: B:14:0x0020 A[Catch: all -> 0x0074, TryCatch #0 {, blocks: (B:8:0x000d, B:10:0x0011, B:12:0x0017, B:13:0x001d, B:25:0x0041, B:41:0x006b, B:14:0x0020, B:15:0x0026, B:37:0x0062, B:42:0x0070), top: B:48:0x000d }] */
    /* JADX WARN: Removed duplicated region for block: B:16:0x0029  */
    /* JADX WARN: Removed duplicated region for block: B:27:0x0047  */
    /* JADX WARN: Removed duplicated region for block: B:28:0x0048  */
    /* JADX WARN: Removed duplicated region for block: B:29:0x004b  */
    /* JADX WARN: Removed duplicated region for block: B:30:0x004e  */
    /* JADX WARN: Removed duplicated region for block: B:31:0x0051  */
    /* JADX WARN: Removed duplicated region for block: B:32:0x0054  */
    /* JADX WARN: Removed duplicated region for block: B:33:0x0057  */
    /* JADX WARN: Removed duplicated region for block: B:34:0x005a  */
    /* JADX WARN: Removed duplicated region for block: B:35:0x005d  */
    /* JADX WARN: Removed duplicated region for block: B:36:0x0060  */
    /* JADX WARN: Removed duplicated region for block: B:39:0x0068  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final boolean A0H(java.lang.String r2) {
        /*
            java.lang.String r0 = "OMX.google"
            boolean r0 = r2.startsWith(r0)
            if (r0 == 0) goto La
            r0 = 0
            return r0
        La:
            java.lang.Class<X.0SR> r2 = X.C0SR.class
            monitor-enter(r2)
            boolean r0 = X.C0SQ.A0x     // Catch: java.lang.Throwable -> L74
            if (r0 != 0) goto L70
            int r1 = androidx.media3.common.util.Util.A00     // Catch: java.lang.Throwable -> L74
            r0 = 28
            if (r1 > r0) goto L20
            java.lang.String r1 = androidx.media3.common.util.Util.A01     // Catch: java.lang.Throwable -> L74
            int r0 = r1.hashCode()     // Catch: java.lang.Throwable -> L74
            switch(r0) {
                case -1339091551: goto L2a;
                case -1220081023: goto L2d;
                case -1220066608: goto L30;
                case -1012436106: goto L33;
                case -760312546: goto L36;
                case -64886864: goto L39;
                case 3415681: goto L3c;
                case 825323514: goto L3f;
                default: goto L20;
            }     // Catch: java.lang.Throwable -> L74
        L20:
            java.lang.String r1 = androidx.media3.common.util.Util.A04     // Catch: java.lang.Throwable -> L74
            int r0 = r1.hashCode()     // Catch: java.lang.Throwable -> L74
            switch(r0) {
                case -349662828: goto L48;
                case -321033677: goto L4b;
                case 2006354: goto L4e;
                case 2006367: goto L51;
                case 2006371: goto L54;
                case 1785421873: goto L57;
                case 1785421876: goto L5a;
                case 1798172390: goto L5d;
                case 2119412532: goto L60;
                default: goto L29;
            }     // Catch: java.lang.Throwable -> L74
        L29:
            goto L68
        L2a:
            java.lang.String r0 = "dangal"
            goto L41
        L2d:
            java.lang.String r0 = "dangalFHD"
            goto L41
        L30:
            java.lang.String r0 = "dangalUHD"
            goto L41
        L33:
            java.lang.String r0 = "oneday"
            goto L41
        L36:
            java.lang.String r0 = "aquaman"
            goto L41
        L39:
            java.lang.String r0 = "magnolia"
            goto L41
        L3c:
            java.lang.String r0 = "once"
            goto L41
        L3f:
            java.lang.String r0 = "machuca"
        L41:
            boolean r0 = r1.equals(r0)     // Catch: java.lang.Throwable -> L74
            if (r0 != 0) goto L6a
            goto L20
        L48:
            java.lang.String r0 = "AFTJMST12"
            goto L62
        L4b:
            java.lang.String r0 = "AFTKMST12"
            goto L62
        L4e:
            java.lang.String r0 = "AFTA"
            goto L62
        L51:
            java.lang.String r0 = "AFTN"
            goto L62
        L54:
            java.lang.String r0 = "AFTR"
            goto L62
        L57:
            java.lang.String r0 = "AFTEU011"
            goto L62
        L5a:
            java.lang.String r0 = "AFTEU014"
            goto L62
        L5d:
            java.lang.String r0 = "AFTSO001"
            goto L62
        L60:
            java.lang.String r0 = "AFTEUFF014"
        L62:
            boolean r0 = r1.equals(r0)     // Catch: java.lang.Throwable -> L74
            if (r0 != 0) goto L6a
        L68:
            r0 = 0
            goto L6b
        L6a:
            r0 = 1
        L6b:
            X.C0SQ.A0w = r0     // Catch: java.lang.Throwable -> L74
            r0 = 1
            X.C0SQ.A0x = r0     // Catch: java.lang.Throwable -> L74
        L70:
            monitor-exit(r2)     // Catch: java.lang.Throwable -> L74
            boolean r0 = X.C0SQ.A0w
            return r0
        L74:
            r0 = move-exception
            monitor-exit(r2)     // Catch: java.lang.Throwable -> L74
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0SQ.A0H(java.lang.String):boolean");
    }

    public static boolean A0I(C0SZ c0sz, C0SQ c0sq) {
        if (!c0sq.A0a || c0sq.A0g || A0H(c0sz.A06)) {
            return false;
        }
        return !c0sz.A0B || PlaceholderSurface.A01();
    }

    public static boolean A0J(C0SQ c0sq) {
        PlaceholderSurface placeholderSurface;
        PlaceholderSurface placeholderSurface2;
        if (super.ABt() && !c0sq.A0e && (((placeholderSurface2 = c0sq.A0N) == null || c0sq.A0G != placeholderSurface2) && ((C0SG) c0sq).A0L != null && !c0sq.A0g)) {
            ((C0SG) c0sq).A0H = C1VU.A0W;
        }
        if (!super.ABt() || ((c0sq.A0j && c0sq.A0G == null) || !(c0sq.A0e || (((placeholderSurface = c0sq.A0N) != null && c0sq.A0G == placeholderSurface) || ((C0SG) c0sq).A0L == null || c0sq.A0g)))) {
            long j = c0sq.A0A;
            if (j != -9223372036854775807L) {
                if (SystemClock.elapsedRealtime() >= j) {
                    c0sq.A0A = -9223372036854775807L;
                }
            }
            return false;
        }
        c0sq.A0A = -9223372036854775807L;
        return true;
    }

    @Override // X.C0SG, X.C0S9
    public final void A0R() {
        try {
            super.A0R();
            PlaceholderSurface placeholderSurface = this.A0N;
            if (placeholderSurface != null) {
                if (this.A0G == placeholderSurface) {
                    this.A0G = null;
                }
                placeholderSurface.release();
                this.A0N = null;
            }
        } catch (Throwable th) {
            PlaceholderSurface placeholderSurface2 = this.A0N;
            if (placeholderSurface2 != null) {
                if (this.A0G == placeholderSurface2) {
                    this.A0G = null;
                }
                placeholderSurface2.release();
                this.A0N = null;
            }
            throw th;
        }
    }

    @Override // X.C0SG, X.C0S9
    public final void A0S() {
        this.A0I = null;
        A08(this);
        this.A0X = false;
        this.A0M = null;
        this.A02 = 0;
        this.A03 = 0;
        try {
            super.A0S();
            C06900Sp c06900Sp = this.A0m;
            C012605r c012605r = ((C0SG) this).A0E;
            synchronized (c012605r) {
            }
            c06900Sp.A00.post(new C0TZ(c012605r, c06900Sp));
            c06900Sp.A00(C012305n.A03);
        } catch (Throwable th) {
            C06900Sp c06900Sp2 = this.A0m;
            C012605r c012605r2 = ((C0SG) this).A0E;
            synchronized (c012605r2) {
                c06900Sp2.A00.post(new C0TZ(c012605r2, c06900Sp2));
                c06900Sp2.A00(C012305n.A03);
                throw th;
            }
        }
    }

    @Override // X.C0SG, X.C0S9
    public final void A0T(long j, boolean z) {
        super.A0T(j, z);
        A08(this);
        C06820Sh.A01(this.A0o);
        this.A02 = 0;
        this.A03 = 0;
        this.A0B = -9223372036854775807L;
        this.A09 = -9223372036854775807L;
        A09(this);
        if (z) {
            A0C(this);
        } else {
            this.A0A = -9223372036854775807L;
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:6:0x0012  */
    @Override // X.C0SG, X.C0S9
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A0V(boolean r6, boolean r7) {
        /*
            r5 = this;
            super.A0V(r6, r7)
            X.0PY r0 = r5.A08
            r0.getClass()
            boolean r2 = r0.A00
            r4 = 0
            if (r2 == 0) goto L12
            int r1 = r5.A05
            r0 = 0
            if (r1 == 0) goto L13
        L12:
            r0 = 1
        L13:
            X.C0PR.A04(r0)
            boolean r0 = r5.A0g
            if (r0 == r2) goto L1f
            r5.A0g = r2
            r5.A0c()
        L1f:
            X.0Sp r3 = r5.A0m
            X.05r r2 = r5.A0E
            android.os.Handler r1 = r3.A00
            X.0TX r0 = new X.0TX
            r0.<init>(r2, r3)
            r1.post(r0)
            r5.A0b = r7
            r5.A0d = r4
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0SQ.A0V(boolean, boolean):void");
    }

    @Override // X.C0SG
    public final C06Q A0X(C06430Qq c06430Qq) throws C01T, MediaCryptoException {
        C06Q c06qA0X = super.A0X(c06430Qq);
        C06900Sp c06900Sp = this.A0m;
        c06900Sp.A00.post(new C0TN(c06430Qq.A00, c06qA0X, c06900Sp));
        return c06qA0X;
    }

    @Override // X.C0SG
    public final void A0a() {
        super.A0a();
        this.A00 = 0;
    }

    @Override // X.C0SG
    public void A0d(long j) {
        super.A0d(j);
        if (this.A0g) {
            return;
        }
        this.A00--;
    }

    @Override // X.C0SG
    public final void A0g(C06600Rj c06600Rj) {
        if (this.A0P) {
            ByteBuffer byteBuffer = c06600Rj.A02;
            byteBuffer.getClass();
            if (byteBuffer.remaining() >= 7) {
                byte b = byteBuffer.get();
                short s = byteBuffer.getShort();
                short s2 = byteBuffer.getShort();
                byte b2 = byteBuffer.get();
                byte b3 = byteBuffer.get();
                byteBuffer.position(0);
                if (b == -75 && s == 60 && s2 == 1 && b2 == 4) {
                    if (b3 == 0 || b3 == 1) {
                        byte[] bArr = new byte[byteBuffer.remaining()];
                        byteBuffer.get(bArr);
                        byteBuffer.position(0);
                        C0SK c0sk = super.A0L;
                        Bundle bundleA0J = AnonymousClass000.A0J();
                        bundleA0J.putByteArray("hdr10-plus-info", bArr);
                        c0sk.AM3(bundleA0J);
                    }
                }
            }
        }
    }

    @Override // X.C0SG
    public void A0h(C06600Rj c06600Rj) {
        C0SZ c0sz;
        ByteBuffer byteBuffer;
        if (C07Q.A03(C07O.A21) && (c0sz = super.A0M) != null && "video/av01".equals(c0sz.A05) && (byteBuffer = c06600Rj.A01) != null && !AnonymousClass002.A1O(((AbstractC04830Ki) c06600Rj).A00 & 1073741824, 1073741824)) {
            AbstractC06930Ss.A00(byteBuffer);
        }
        if (this.A0g) {
            return;
        }
        this.A00++;
    }

    @Override // X.C05P
    public final boolean ABY() {
        return super.A0b;
    }

    @Override // X.C0SG, X.C05P
    public final boolean ABt() {
        return A0J(this);
    }

    @Override // X.C0SG, X.C05P
    public final void AKX(long j, long j2) throws Exception {
        super.AKX(j, j2);
    }

    @Override // X.C0SG, X.C0S9, X.C05P
    public final void AM7(float f, float f2) {
        super.AM7(f, f2);
        C06820Sh c06820Sh = this.A0o;
        c06820Sh.A00 = f;
        C06820Sh.A01(c06820Sh);
        C06820Sh.A03(c06820Sh, false);
    }

    @Override // X.C05P
    public final String getName() {
        return "MediaCodecVideoRenderer2";
    }
}
