package X;

import android.media.AudioDeviceInfo;
import android.media.AudioTrack;
import android.media.PlaybackParams;
import android.os.Build;
import android.os.Handler;
import android.os.Looper;
import android.os.SystemClock;
import androidx.media3.common.util.Util;
import com.facebook.common.dextricks.StringTreeSet;
import com.google.common.collect.ImmutableList;
import java.math.RoundingMode;
import java.nio.ByteBuffer;
import java.util.ArrayDeque;
import java.util.List;
import java.util.concurrent.Executors;
import java.util.concurrent.ScheduledExecutorService;
import java.util.concurrent.TimeUnit;

/* renamed from: X.0ax, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C09280ax implements InterfaceC06830Si {
    public static int A0s;
    public static ScheduledExecutorService A0t;
    public static final Object A0u = AnonymousClass000.A0b();
    public float A00;
    public int A01;
    public int A02;
    public int A03;
    public long A04;
    public long A05;
    public long A06;
    public long A07;
    public long A08;
    public long A09;
    public long A0A;
    public long A0B;
    public AudioTrack A0C;
    public Handler A0D;
    public C0XF A0E;
    public C05M A0F;
    public C0VL A0G;
    public C0UP A0H;
    public C09740bh A0I;
    public InterfaceC09640bX A0J;
    public C09550bO A0K;
    public C09690bc A0L;
    public C09690bc A0M;
    public ByteBuffer A0N;
    public ByteBuffer A0O;
    public boolean A0P;
    public boolean A0Q;
    public boolean A0R;
    public boolean A0S;
    public boolean A0T;
    public boolean A0U;
    public boolean A0V;
    public boolean A0W;
    public boolean A0X;
    public long A0Y;
    public C09340b3 A0a;
    public C09550bO A0b;
    public C09610bU A0c;
    public boolean A0d;
    public boolean A0e;
    public final InterfaceC09670ba A0f;
    public final C07D A0h;
    public final C09540bN<AnonymousClass079> A0i;
    public final C09350b4 A0j;
    public final ArrayDeque<C09690bc> A0k;
    public final C09370b6 A0l;
    public final C09320b1 A0m;
    public final C0DI A0n;
    public final C0DJ A0o;
    public final C09540bN<C0TG> A0p;
    public final C09390b8 A0q;
    public final ImmutableList<InterfaceC09570bQ> A0r;
    public AnonymousClass050 A0Z = AnonymousClass050.A02;
    public final C09290ay A0g = new C09290ay(new C09680bb(this));

    public C09280ax(InterfaceC09670ba interfaceC09670ba, C0UP c0up, C0DI c0di, C0DJ c0dj, C07D c07d) {
        this.A0H = c0up;
        this.A0f = interfaceC09670ba;
        this.A0o = c0dj;
        this.A0n = c0di;
        C09320b1 c09320b1 = new C09320b1();
        this.A0m = c09320b1;
        C09350b4 c09350b4 = new C09350b4();
        this.A0j = c09350b4;
        this.A0l = new C09370b6();
        this.A0q = new C09390b8();
        this.A0r = ImmutableList.A05(c09350b4, c09320b1);
        this.A00 = 1.0f;
        this.A01 = 0;
        this.A0E = new C0XF();
        C05M c05m = C05M.A03;
        this.A0M = new C09690bc(c05m, 0L, 0L);
        this.A0F = c05m;
        this.A0e = false;
        this.A0k = AnonymousClass000.A0s();
        this.A0i = new C09540bN<>();
        this.A0p = new C09540bN<>();
        this.A0h = c07d;
    }

    public static int A00(int i) {
        if (i == 20) {
            return 63750;
        }
        if (i == 30) {
            return 2250000;
        }
        switch (i) {
            case 5:
                return 80000;
            case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
                return 768000;
            case 7:
                return 192000;
            case StringTreeSet.FLAG_NO_PAYLOAD /* 8 */:
                return 2250000;
            case 9:
                return 40000;
            case 10:
                return 100000;
            case 11:
                return 16000;
            case 12:
                return 7000;
            default:
                switch (i) {
                    case 14:
                        return 3062500;
                    case 15:
                        return 8000;
                    case StringTreeSet.FLAG_NONTERMINAL /* 16 */:
                        return 256000;
                    case 17:
                        return 336000;
                    case 18:
                        return 768000;
                    default:
                        return -2147483647;
                }
        }
    }

    public static long A01(C09280ax c09280ax) {
        C09550bO c09550bO = c09280ax.A0K;
        if (c09550bO.A04 != 0) {
            return c09280ax.A0A;
        }
        long j = c09280ax.A0B;
        long j2 = c09550bO.A05;
        return AnonymousClass002.A0Q(j, j2) / j2;
    }

    private AudioTrack A02(C09550bO c09550bO) throws AnonymousClass079 {
        try {
            int i = this.A01;
            C07C c07cA00 = c09550bO.A00();
            AnonymousClass050 anonymousClass050 = this.A0Z;
            C0SU c0su = c09550bO.A07;
            try {
                AudioTrack audioTrackA5d = this.A0h.A5d(null, anonymousClass050, c07cA00, i);
                int state = audioTrackA5d.getState();
                if (state == 1) {
                    return audioTrackA5d;
                }
                try {
                    audioTrackA5d.release();
                } catch (Exception unused) {
                }
                throw new AnonymousClass079(c0su, null, state, c07cA00.A03, c07cA00.A01, c07cA00.A02, c07cA00.A00, c07cA00.A04);
            } catch (IllegalArgumentException | UnsupportedOperationException e) {
                throw new AnonymousClass079(c0su, e, 0, c07cA00.A03, c07cA00.A01, c07cA00.A02, c07cA00.A00, c07cA00.A04);
            }
        } catch (AnonymousClass079 e2) {
            InterfaceC09640bX interfaceC09640bX = this.A0J;
            if (interfaceC09640bX != null) {
                interfaceC09640bX.onAudioSinkError(e2);
            }
            throw e2;
        }
    }

    private void A03() throws IllegalStateException {
        if (this.A0W) {
            return;
        }
        this.A0W = true;
        C09290ay c09290ay = this.A0g;
        long jA01 = A01(this);
        c09290ay.A0G = C09290ay.A02(c09290ay);
        c09290ay.A0H = Util.A0D(SystemClock.elapsedRealtime());
        c09290ay.A07 = jA01;
        if (A0C(this.A0C)) {
            this.A0Q = false;
        }
        this.A0C.stop();
    }

    private void A04() {
        if (this.A0C != null) {
            try {
                this.A0C.setPlaybackParams(new PlaybackParams().allowDefaults().setSpeed(this.A0F.A01).setPitch(this.A0F.A00).setAudioFallbackMode(2));
            } catch (IllegalArgumentException e) {
                AbstractC06100Pi.A06("DefaultAudioSink", "Failed to set playback params", e);
            }
            C05M c05m = new C05M(this.A0C.getPlaybackParams().getSpeed(), this.A0C.getPlaybackParams().getPitch());
            this.A0F = c05m;
            C09290ay c09290ay = this.A0g;
            c09290ay.A00 = c05m.A01;
            C09400b9 c09400b9 = c09290ay.A0K;
            if (c09400b9 != null) {
                C09400b9.A01(c09400b9, 0);
            }
            C09290ay.A03(c09290ay);
        }
    }

    private void A05() {
        C09340b3 c09340b3 = this.A0K.A08;
        this.A0a = c09340b3;
        List<InterfaceC09570bQ> list = c09340b3.A05;
        list.clear();
        c09340b3.A00 = c09340b3.A01;
        int i = 0;
        c09340b3.A02 = false;
        int i2 = 0;
        while (true) {
            ImmutableList<InterfaceC09570bQ> immutableList = c09340b3.A04;
            if (i2 >= immutableList.size()) {
                break;
            }
            InterfaceC09570bQ interfaceC09570bQ = immutableList.get(i2);
            interfaceC09570bQ.flush();
            if (interfaceC09570bQ.isActive()) {
                list.add(interfaceC09570bQ);
            }
            i2++;
        }
        c09340b3.A03 = new ByteBuffer[list.size()];
        while (true) {
            ByteBuffer[] byteBufferArr = c09340b3.A03;
            if (i > byteBufferArr.length - 1) {
                return;
            }
            byteBufferArr[i] = list.get(i).A8c();
            i++;
        }
    }

    private void A06(long j) {
        C05M c05m;
        boolean z;
        C09550bO c09550bO = this.A0K;
        if (c09550bO == null || !c09550bO.A09) {
            if (this.A0X || c09550bO.A04 != 0) {
                c05m = C05M.A03;
            } else {
                InterfaceC09670ba interfaceC09670ba = this.A0f;
                c05m = this.A0F;
                interfaceC09670ba.A24(c05m);
            }
            this.A0F = c05m;
        } else {
            c05m = C05M.A03;
        }
        if (this.A0X || this.A0K.A04 != 0) {
            z = false;
        } else {
            InterfaceC09670ba interfaceC09670ba2 = this.A0f;
            z = this.A0e;
            interfaceC09670ba2.A25(z);
        }
        this.A0e = z;
        this.A0k.add(new C09690bc(c05m, AnonymousClass002.A0P(j), Util.A0F(A01(this), this.A0K.A06)));
        A05();
        InterfaceC09640bX interfaceC09640bX = this.A0J;
        if (interfaceC09640bX != null) {
            interfaceC09640bX.onSkipSilenceEnabledChanged(this.A0e);
        }
    }

    private void A07(long j) {
        int iWrite;
        long j2 = j;
        if (this.A0O != null) {
            C09540bN<C0TG> c09540bN = this.A0p;
            if (c09540bN.A02()) {
                return;
            }
            int iRemaining = this.A0O.remaining();
            if (this.A0X) {
                C0PR.A04(AnonymousClass002.A1I((j > (-9223372036854775807L) ? 1 : (j == (-9223372036854775807L) ? 0 : -1))));
                if (j == Long.MIN_VALUE) {
                    j2 = this.A0Y;
                } else {
                    this.A0Y = j;
                }
                iWrite = this.A0C.write(this.A0O, iRemaining, 1, j2 * 1000);
            } else {
                iWrite = this.A0C.write(this.A0O, iRemaining, 1);
            }
            this.A05 = SystemClock.elapsedRealtime();
            if (iWrite < 0) {
                if ((iWrite != -6 && iWrite != -32) || (A01(this) <= 0 && !A0C(this.A0C))) {
                    z = false;
                }
                C0TG c0tg = new C0TG(this.A0K.A07, iWrite, z);
                InterfaceC09640bX interfaceC09640bX = this.A0J;
                if (interfaceC09640bX != null) {
                    interfaceC09640bX.onAudioSinkError(c0tg);
                }
                c09540bN.A01(c0tg);
                return;
            }
            c09540bN.A00();
            if (A0C(this.A0C) && this.A0A > 0) {
                this.A0R = false;
            }
            int i = this.A0K.A04;
            if (i == 0) {
                this.A0B += iWrite;
            }
            if (iWrite == iRemaining) {
                if (i != 0) {
                    C0PR.A04(this.A0O == this.A0N);
                    this.A0A += this.A02 * this.A03;
                }
                this.A0O = null;
            }
        }
    }

    private void A08(long j) {
        ByteBuffer byteBuffer;
        A07(j);
        if (this.A0O == null) {
            if (!(!this.A0a.A05.isEmpty())) {
                ByteBuffer byteBuffer2 = this.A0N;
                if (byteBuffer2 != null) {
                    A0A(byteBuffer2);
                    A07(j);
                    return;
                }
                return;
            }
            while (!this.A0a.A01()) {
                do {
                    C09340b3 c09340b3 = this.A0a;
                    if (!c09340b3.A05.isEmpty()) {
                        byteBuffer = c09340b3.A03[r1.length - 1];
                        if (!byteBuffer.hasRemaining()) {
                            C09340b3.A00(c09340b3, InterfaceC09570bQ.A00);
                            byteBuffer = c09340b3.A03[r1.length - 1];
                        }
                    } else {
                        byteBuffer = InterfaceC09570bQ.A00;
                    }
                    if (byteBuffer.hasRemaining()) {
                        A0A(byteBuffer);
                        A07(j);
                    } else {
                        ByteBuffer byteBuffer3 = this.A0N;
                        if (byteBuffer3 == null || !byteBuffer3.hasRemaining()) {
                            return;
                        }
                        C09340b3 c09340b32 = this.A0a;
                        ByteBuffer byteBuffer4 = this.A0N;
                        if ((!c09340b32.A05.isEmpty()) && !c09340b32.A02) {
                            C09340b3.A00(c09340b32, byteBuffer4);
                        }
                    }
                } while (this.A0O == null);
                return;
            }
        }
    }

    private void A09(AudioTrack audioTrack) {
        C09610bU c09610bU = this.A0c;
        if (c09610bU == null) {
            c09610bU = new C09610bU(this);
            this.A0c = c09610bU;
        }
        c09610bU.A00(audioTrack);
    }

    /* JADX WARN: Code restructure failed: missing block: B:78:0x0195, code lost:
    
        r10.put(r13);
        r10.flip();
        r13 = r10;
     */
    /* JADX WARN: Removed duplicated region for block: B:33:0x008e  */
    /* JADX WARN: Removed duplicated region for block: B:60:0x00f9  */
    /* JADX WARN: Removed duplicated region for block: B:86:? A[LOOP:1: B:10:0x0040->B:86:?, LOOP_END, SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void A0A(java.nio.ByteBuffer r13) {
        /*
            Method dump skipped, instructions count: 415
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C09280ax.A0A(java.nio.ByteBuffer):void");
    }

    /* JADX WARN: Removed duplicated region for block: B:19:0x0049 A[RETURN] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private boolean A0B() {
        /*
            r7 = this;
            X.0b3 r0 = r7.A0a
            java.util.List<X.0bQ> r0 = r0.A05
            boolean r0 = r0.isEmpty()
            r0 = r0 ^ 1
            r6 = 1
            r5 = 0
            r1 = -9223372036854775808
            if (r0 != 0) goto L18
            r7.A07(r1)
            java.nio.ByteBuffer r0 = r7.A0O
            if (r0 != 0) goto L49
        L17:
            return r6
        L18:
            X.0b3 r4 = r7.A0a
            java.util.List<X.0bQ> r3 = r4.A05
            boolean r0 = r3.isEmpty()
            r0 = r0 ^ 1
            if (r0 == 0) goto L33
            boolean r0 = r4.A02
            if (r0 != 0) goto L33
            r4.A02 = r6
            java.lang.Object r0 = r3.get(r5)
            X.0bQ r0 = (X.InterfaceC09570bQ) r0
            r0.AJM()
        L33:
            r7.A08(r1)
            X.0b3 r0 = r7.A0a
            boolean r0 = r0.A01()
            if (r0 == 0) goto L49
            java.nio.ByteBuffer r0 = r7.A0O
            if (r0 == 0) goto L17
            boolean r0 = r0.hasRemaining()
            if (r0 != 0) goto L49
            return r6
        L49:
            return r5
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C09280ax.A0B():boolean");
    }

    public static boolean A0C(AudioTrack audioTrack) {
        return Build.VERSION.SDK_INT >= 29 && audioTrack.isOffloadedPlayback();
    }

    /* JADX WARN: Removed duplicated region for block: B:37:0x00f9  */
    /* JADX WARN: Removed duplicated region for block: B:49:0x0122  */
    /* JADX WARN: Removed duplicated region for block: B:56:0x0162  */
    @Override // X.InterfaceC06830Si
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A2n(X.C0SU r33, int[] r34, int r35) throws X.C09590bS, X.C07130Tm {
        /*
            Method dump skipped, instructions count: 462
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C09280ax.A2n(X.0SU, int[], int):void");
    }

    @Override // X.InterfaceC06830Si
    public final void A3z() throws IllegalStateException {
        if (this.A0X) {
            this.A0X = false;
            flush();
        }
    }

    @Override // X.InterfaceC06830Si
    public final void A4N() throws IllegalStateException {
        C0PR.A04(this.A0d);
        if (this.A0X) {
            return;
        }
        this.A0X = true;
        flush();
    }

    @Override // X.InterfaceC06830Si
    public final long A5e() {
        AudioTrack audioTrack = this.A0C;
        if (audioTrack == null) {
            return -9223372036854775807L;
        }
        C09550bO c09550bO = this.A0K;
        int i = c09550bO.A04;
        long bufferSizeInFrames = audioTrack.getBufferSizeInFrames();
        if (i == 0) {
            return Util.A0F(bufferSizeInFrames, c09550bO.A06);
        }
        int iA00 = A00(c09550bO.A03);
        C0PR.A04(AnonymousClass002.A1N(iA00, -2147483647));
        return Util.A0H(RoundingMode.DOWN, bufferSizeInFrames, 1000000L, iA00);
    }

    @Override // X.InterfaceC06830Si
    public final long A6V(boolean z) {
        ArrayDeque<C09690bc> arrayDeque;
        long j;
        if (this.A0C == null || this.A0U) {
            return Long.MIN_VALUE;
        }
        long jMin = Math.min(this.A0g.A04(), Util.A0F(A01(this), this.A0K.A06));
        while (true) {
            arrayDeque = this.A0k;
            if (arrayDeque.isEmpty() || jMin < arrayDeque.getFirst().A01) {
                break;
            }
            this.A0M = arrayDeque.remove();
        }
        C09690bc c09690bc = this.A0M;
        long j2 = jMin - c09690bc.A01;
        long jA0A = Util.A0A(c09690bc.A03.A01, j2);
        if (arrayDeque.isEmpty()) {
            long jA8H = this.A0f.A8H(j2);
            C09690bc c09690bc2 = this.A0M;
            j = c09690bc2.A02 + jA8H;
            c09690bc2.A00 = jA8H - jA0A;
        } else {
            C09690bc c09690bc3 = this.A0M;
            j = c09690bc3.A02 + jA0A + c09690bc3.A00;
        }
        long jA9o = this.A0f.A9o();
        long jA0F = j + Util.A0F(jA9o, this.A0K.A06);
        long j3 = this.A06;
        if (jA9o <= j3) {
            return jA0F;
        }
        long jA0F2 = Util.A0F(jA9o - j3, this.A0K.A06);
        this.A06 = jA9o;
        this.A04 += jA0F2;
        Handler handler = this.A0D;
        if (handler == null) {
            handler = new Handler(Looper.myLooper());
            this.A0D = handler;
        }
        handler.removeCallbacksAndMessages(null);
        this.A0D.postDelayed(new Runnable() { // from class: X.0bf
            public static final String __redex_internal_original_name = "DefaultAudioSink$$ExternalSyntheticLambda1";

            @Override // java.lang.Runnable
            public final void run() {
                C09280ax c09280ax = this.A00;
                if (c09280ax.A04 >= 300000) {
                    c09280ax.A04 = 0L;
                }
            }
        }, 100L);
        return jA0F;
    }

    @Override // X.InterfaceC06830Si
    public final int A7K(C0SU c0su) {
        Looper looperMyLooper = Looper.myLooper();
        if (looperMyLooper != null) {
            looperMyLooper.getThread();
        }
        if (AnonymousClass001.A1W(c0su, "audio/raw")) {
            int i = c0su.A0H;
            if (Util.A0T(i)) {
                return i != 2 ? 1 : 2;
            }
            AbstractC06100Pi.A04("DefaultAudioSink", AbstractC10410d4.A0C("Invalid PCM encoding: ", i));
        } else if (this.A0H.A00(this.A0Z, c0su) != null) {
            return 2;
        }
        return 0;
    }

    @Override // X.InterfaceC06830Si
    public final C05M A8m() {
        return this.A0F;
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Removed duplicated region for block: B:102:0x0214  */
    /* JADX WARN: Removed duplicated region for block: B:107:0x0239  */
    /* JADX WARN: Removed duplicated region for block: B:127:0x0285  */
    /* JADX WARN: Removed duplicated region for block: B:181:0x03a1  */
    /* JADX WARN: Removed duplicated region for block: B:185:0x03ba  */
    /* JADX WARN: Removed duplicated region for block: B:187:0x03c1  */
    /* JADX WARN: Removed duplicated region for block: B:189:0x03cf  */
    /* JADX WARN: Removed duplicated region for block: B:202:0x00a1 A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:6:0x000d  */
    /* JADX WARN: Removed duplicated region for block: B:90:0x01cd  */
    /* JADX WARN: Removed duplicated region for block: B:92:0x01d8  */
    @Override // X.InterfaceC06830Si
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean AAd(java.nio.ByteBuffer r33, int r34, long r35) throws java.lang.IllegalStateException, X.AnonymousClass079, java.lang.IllegalAccessException, java.lang.IllegalArgumentException, java.lang.reflect.InvocationTargetException {
        /*
            Method dump skipped, instructions count: 1052
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C09280ax.AAd(java.nio.ByteBuffer, int, long):boolean");
    }

    @Override // X.InterfaceC06830Si
    public final void AAe() {
        this.A0V = true;
    }

    @Override // X.InterfaceC06830Si
    public final boolean AAp() {
        AudioTrack audioTrack = this.A0C;
        if (audioTrack != null && (Build.VERSION.SDK_INT < 29 || !audioTrack.isOffloadedPlayback() || !this.A0Q)) {
            if (A01(this) > Util.A0H(RoundingMode.UP, this.A0g.A04(), r0.A04, 1000000L)) {
                return true;
            }
        }
        return false;
    }

    @Override // X.InterfaceC06830Si
    public final boolean ABY() {
        if (this.A0C != null) {
            return this.A0P && !AAp();
        }
        return true;
    }

    @Override // X.InterfaceC06830Si
    public final void AIb() throws IllegalStateException {
        this.A0T = true;
        if (this.A0C != null) {
            C09290ay c09290ay = this.A0g;
            if (c09290ay.A0H != -9223372036854775807L) {
                c09290ay.A0H = Util.A0D(SystemClock.elapsedRealtime());
            }
            c09290ay.A0C = Util.A0F(C09290ay.A02(c09290ay), c09290ay.A04);
            C09400b9 c09400b9 = c09290ay.A0K;
            c09400b9.getClass();
            C09400b9.A01(c09400b9, 0);
            this.A0C.play();
        }
    }

    @Override // X.InterfaceC06830Si
    public final void AId() throws IllegalStateException {
        if (this.A0P || this.A0C == null || !A0B()) {
            return;
        }
        A03();
        this.A0P = true;
    }

    @Override // X.InterfaceC06830Si
    public final void ALS(AnonymousClass050 anonymousClass050) throws IllegalStateException {
        if (this.A0Z.equals(anonymousClass050)) {
            return;
        }
        this.A0Z = anonymousClass050;
        if (this.A0X) {
            return;
        }
        flush();
    }

    @Override // X.InterfaceC06830Si
    public final void ALU(int i) throws IllegalStateException {
        if (this.A0S) {
            if (this.A01 != i) {
                return;
            } else {
                this.A0S = false;
            }
        }
        if (this.A01 != i) {
            this.A01 = i;
            this.A0d = i != 0;
            flush();
        }
    }

    @Override // X.InterfaceC06830Si
    public final void ALV(C0XF c0xf) {
        if (this.A0E.equals(c0xf)) {
            return;
        }
        this.A0E = c0xf;
    }

    @Override // X.InterfaceC06830Si
    public final void ALv(InterfaceC09640bX interfaceC09640bX) {
        this.A0J = interfaceC09640bX;
    }

    @Override // X.InterfaceC06830Si
    public final void AM6(C05M c05m) {
        C05M c05m2 = C05M.A03;
        this.A0F = new C05M(Math.max(0.1f, Math.min(c05m.A01, 8.0f)), Math.max(0.1f, Math.min(c05m.A00, 8.0f)));
        C09550bO c09550bO = this.A0K;
        if (c09550bO != null && c09550bO.A09) {
            A04();
            return;
        }
        C09690bc c09690bc = new C09690bc(c05m, -9223372036854775807L, -9223372036854775807L);
        if (this.A0C != null) {
            this.A0L = c09690bc;
        } else {
            this.A0M = c09690bc;
        }
    }

    @Override // X.InterfaceC06830Si
    public final void AMB(C0VL c0vl) {
        this.A0G = c0vl;
    }

    @Override // X.InterfaceC06830Si
    public final void AMF(AudioDeviceInfo audioDeviceInfo) {
        C09740bh c09740bh = audioDeviceInfo == null ? null : new C09740bh(audioDeviceInfo);
        this.A0I = c09740bh;
        AudioTrack audioTrack = this.A0C;
        if (audioTrack != null) {
            audioTrack.setPreferredDevice(c09740bh == null ? null : c09740bh.A00);
        }
    }

    @Override // X.InterfaceC06830Si
    public final void AMT(boolean z) {
        this.A0e = z;
        C09550bO c09550bO = this.A0K;
        C09690bc c09690bc = new C09690bc((c09550bO == null || !c09550bO.A09) ? this.A0F : C05M.A03, -9223372036854775807L, -9223372036854775807L);
        if (this.A0C != null) {
            this.A0L = c09690bc;
        } else {
            this.A0M = c09690bc;
        }
    }

    @Override // X.InterfaceC06830Si
    public final boolean ANG(C0SU c0su) {
        return AnonymousClass002.A1I(A7K(c0su));
    }

    @Override // X.InterfaceC06830Si
    public final void flush() throws IllegalStateException {
        if (AnonymousClass000.A1V(this.A0C)) {
            this.A09 = 0L;
            this.A08 = 0L;
            this.A0B = 0L;
            this.A0A = 0L;
            this.A0R = false;
            this.A02 = 0;
            this.A0M = new C09690bc(this.A0F, 0L, 0L);
            this.A07 = 0L;
            this.A0L = null;
            this.A0k.clear();
            this.A0N = null;
            this.A03 = 0;
            this.A0O = null;
            this.A0W = false;
            this.A0P = false;
            this.A0Q = false;
            this.A0j.A04 = 0L;
            A05();
            C09290ay c09290ay = this.A0g;
            AudioTrack audioTrack = c09290ay.A0J;
            audioTrack.getClass();
            if (audioTrack.getPlayState() == 3) {
                this.A0C.pause();
            }
            if (A0C(this.A0C)) {
                C09610bU c09610bU = this.A0c;
                c09610bU.getClass();
                c09610bU.A01(this.A0C);
            }
            final C07C c07cA00 = this.A0K.A00();
            C09550bO c09550bO = this.A0b;
            if (c09550bO != null) {
                this.A0K = c09550bO;
                this.A0b = null;
            }
            C09290ay.A03(c09290ay);
            c09290ay.A0J = null;
            c09290ay.A0K = null;
            final AudioTrack audioTrack2 = this.A0C;
            final InterfaceC09640bX interfaceC09640bX = this.A0J;
            final Handler handler = new Handler(Looper.myLooper());
            synchronized (A0u) {
                ScheduledExecutorService scheduledExecutorServiceNewSingleThreadScheduledExecutor = A0t;
                if (scheduledExecutorServiceNewSingleThreadScheduledExecutor == null) {
                    scheduledExecutorServiceNewSingleThreadScheduledExecutor = Executors.newSingleThreadScheduledExecutor(new ThreadFactoryC30271cu(0));
                    A0t = scheduledExecutorServiceNewSingleThreadScheduledExecutor;
                }
                A0s++;
                scheduledExecutorServiceNewSingleThreadScheduledExecutor.schedule(new Runnable() { // from class: X.08b
                    public static final String __redex_internal_original_name = "DefaultAudioSink$$ExternalSyntheticLambda0";

                    /*  JADX ERROR: JadxRuntimeException in pass: RegionMakerVisitor
                        jadx.core.utils.exceptions.JadxRuntimeException: Can't find top splitter block for handler:B:28:0x005b
                        	at jadx.core.utils.BlockUtils.getTopSplitterForHandler(BlockUtils.java:1178)
                        	at jadx.core.dex.visitors.regions.maker.ExcHandlersRegionMaker.collectHandlerRegions(ExcHandlersRegionMaker.java:53)
                        	at jadx.core.dex.visitors.regions.maker.ExcHandlersRegionMaker.process(ExcHandlersRegionMaker.java:38)
                        	at jadx.core.dex.visitors.regions.RegionMakerVisitor.visit(RegionMakerVisitor.java:27)
                        */
                    @Override // java.lang.Runnable
                    public final void run() {
                        /*
                            r6 = this;
                            android.media.AudioTrack r0 = r1
                            X.0bX r5 = r4
                            android.os.Handler r4 = r2
                            X.07C r1 = r3
                            r3 = 0
                            r0.flush()     // Catch: java.lang.Throwable -> L3a
                            r0.release()     // Catch: java.lang.Throwable -> L3a
                            if (r5 == 0) goto L23
                            android.os.Looper r0 = r4.getLooper()
                            boolean r0 = X.AnonymousClass001.A1V(r0)
                            if (r0 == 0) goto L23
                            X.08a r0 = new X.08a
                            r0.<init>()
                            r4.post(r0)
                        L23:
                            java.lang.Object r1 = X.C09280ax.A0u
                            monitor-enter(r1)
                            int r0 = X.C09280ax.A0s     // Catch: java.lang.Throwable -> L37
                            int r0 = r0 + (-1)
                            X.C09280ax.A0s = r0     // Catch: java.lang.Throwable -> L37
                            if (r0 != 0) goto L35
                            java.util.concurrent.ScheduledExecutorService r0 = X.C09280ax.A0t     // Catch: java.lang.Throwable -> L37
                            r0.shutdown()     // Catch: java.lang.Throwable -> L37
                            X.C09280ax.A0t = r3     // Catch: java.lang.Throwable -> L37
                        L35:
                            monitor-exit(r1)     // Catch: java.lang.Throwable -> L37
                            return
                        L37:
                            r2 = move-exception
                            monitor-exit(r1)     // Catch: java.lang.Throwable -> L37
                            throw r2
                        L3a:
                            r2 = move-exception
                            if (r5 == 0) goto L4f
                            android.os.Looper r0 = r4.getLooper()
                            boolean r0 = X.AnonymousClass001.A1V(r0)
                            if (r0 == 0) goto L4f
                            X.08a r0 = new X.08a
                            r0.<init>()
                            r4.post(r0)
                        L4f:
                            java.lang.Object r1 = X.C09280ax.A0u
                            monitor-enter(r1)
                            int r0 = X.C09280ax.A0s     // Catch: java.lang.Throwable -> L5b
                            int r0 = r0 + (-1)
                            X.C09280ax.A0s = r0     // Catch: java.lang.Throwable -> L5b
                            if (r0 != 0) goto L64
                            goto L5d
                        L5b:
                            r2 = move-exception
                            goto L64
                        L5d:
                            java.util.concurrent.ScheduledExecutorService r0 = X.C09280ax.A0t     // Catch: java.lang.Throwable -> L5b
                            r0.shutdown()     // Catch: java.lang.Throwable -> L5b
                            X.C09280ax.A0t = r3     // Catch: java.lang.Throwable -> L5b
                        L64:
                            monitor-exit(r1)     // Catch: java.lang.Throwable -> L5b
                            throw r2
                        */
                        throw new UnsupportedOperationException("Method not decompiled: X.RunnableC018108b.run():void");
                    }
                }, 20L, TimeUnit.MILLISECONDS);
            }
            this.A0C = null;
        }
        this.A0p.A00();
        this.A0i.A00();
        this.A06 = 0L;
        this.A04 = 0L;
        Handler handler2 = this.A0D;
        if (handler2 != null) {
            handler2.removeCallbacksAndMessages(null);
        }
    }

    @Override // X.InterfaceC06830Si
    public final void pause() throws IllegalStateException {
        this.A0T = false;
        if (this.A0C != null) {
            C09290ay c09290ay = this.A0g;
            C09290ay.A03(c09290ay);
            if (c09290ay.A0H == -9223372036854775807L) {
                C09400b9 c09400b9 = c09290ay.A0K;
                c09400b9.getClass();
                C09400b9.A01(c09400b9, 0);
            } else {
                c09290ay.A0G = C09290ay.A02(c09290ay);
                if (!A0C(this.A0C)) {
                    return;
                }
            }
            this.A0C.pause();
        }
    }

    @Override // X.InterfaceC06830Si
    public final void reset() throws IllegalStateException {
        flush();
        C0RV<InterfaceC09570bQ> c0rvA0K = this.A0r.A0K();
        while (c0rvA0K.hasNext()) {
            c0rvA0K.next().reset();
        }
        this.A0l.reset();
        this.A0q.reset();
        C09340b3 c09340b3 = this.A0a;
        if (c09340b3 != null) {
            int i = 0;
            while (true) {
                ImmutableList<InterfaceC09570bQ> immutableList = c09340b3.A04;
                if (i >= immutableList.size()) {
                    break;
                }
                InterfaceC09570bQ interfaceC09570bQ = immutableList.get(i);
                interfaceC09570bQ.flush();
                interfaceC09570bQ.reset();
                i++;
            }
            c09340b3.A03 = new ByteBuffer[0];
            C09490bI c09490bI = C09490bI.A04;
            c09340b3.A00 = c09490bI;
            c09340b3.A01 = c09490bI;
            c09340b3.A02 = false;
        }
        this.A0T = false;
    }

    @Override // X.InterfaceC06830Si
    public final void setVolume(float f) {
        if (this.A00 != f) {
            this.A00 = f;
            AudioTrack audioTrack = this.A0C;
            if (audioTrack != null) {
                audioTrack.setVolume(f);
            }
        }
    }
}
