package X;

import android.media.AudioAttributes;
import android.media.AudioDeviceInfo;
import android.media.AudioFormat;
import android.media.AudioTrack;
import android.os.Handler;
import android.os.Looper;
import android.os.SystemClock;
import android.util.Pair;
import androidx.media3.common.util.Util;
import java.math.RoundingMode;
import java.nio.ByteBuffer;
import java.util.ArrayDeque;
import java.util.ArrayList;
import java.util.Collections;
import java.util.concurrent.ExecutorService;
import java.util.concurrent.Executors;
import java.util.concurrent.atomic.AtomicInteger;

/* renamed from: X.0aw, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C09270aw implements InterfaceC06830Si {
    public static int A0n;
    public static ExecutorService A0o;
    public float A00;
    public int A01;
    public long A02;
    public long A03;
    public long A04;
    public AudioTrack A05;
    public AnonymousClass050 A06;
    public AnonymousClass050 A07;
    public C0XF A08;
    public C0VL A09;
    public InterfaceC09640bX A0A;
    public C09750bi A0B;
    public C07B A0C;
    public C09700bd A0D;
    public boolean A0E;
    public boolean A0F;
    public boolean A0G;
    public boolean A0H;
    public boolean A0I;
    public boolean A0J;
    public InterfaceC09570bQ[] A0K;
    public ByteBuffer[] A0L;
    public int A0M;
    public int A0N;
    public int A0O;
    public long A0P;
    public long A0Q;
    public long A0R;
    public C05M A0S;
    public ByteBuffer A0T;
    public ByteBuffer A0U;
    public C07B A0V;
    public C09700bd A0W;
    public C09620bV A0X;
    public boolean A0Y;
    public boolean A0Z;
    public boolean A0a;
    public final InterfaceC09670ba A0b;
    public final C013205x A0c;
    public final ArrayDeque<C09700bd> A0d;
    public final C0UO A0e;
    public final C09310b0 A0f;
    public final C09500bJ<AnonymousClass079> A0g;
    public final C09500bJ<C0TG> A0h;
    public final C09440bD A0i;
    public final C0DS A0j;
    public final C09360b5 A0k;
    public final InterfaceC09570bQ[] A0l;
    public final InterfaceC09570bQ[] A0m;
    public static final Object A0q = AnonymousClass000.A0b();
    public static AtomicInteger A0p = new AtomicInteger(0);

    public C09270aw(InterfaceC09670ba interfaceC09670ba, C0UO c0uo, C0DS c0ds) {
        this.A0e = c0uo;
        this.A0b = interfaceC09670ba;
        this.A0j = c0ds;
        C013205x c013205x = new C013205x(C0W8.A00);
        this.A0c = c013205x;
        c013205x.A02();
        this.A0f = new C09310b0(new C09730bg(this));
        C09440bD c09440bD = new C09440bD();
        this.A0i = c09440bD;
        C09360b5 c09360b5 = new C09360b5();
        this.A0k = c09360b5;
        ArrayList arrayList = new ArrayList();
        Collections.addAll(arrayList, new C09410bA(), c09440bD, c09360b5);
        Collections.addAll(arrayList, interfaceC09670ba.A5c());
        this.A0m = (InterfaceC09570bQ[]) arrayList.toArray(new InterfaceC09570bQ[0]);
        this.A0l = new InterfaceC09570bQ[]{new C09430bC()};
        this.A00 = 1.0f;
        this.A06 = AnonymousClass050.A02;
        this.A01 = 0;
        this.A08 = new C0XF();
        C05M c05m = C05M.A03;
        this.A0D = new C09700bd(c05m, 0L, 0L, false);
        this.A0S = c05m;
        this.A0M = -1;
        this.A0K = new InterfaceC09570bQ[0];
        this.A0L = new ByteBuffer[0];
        this.A0d = new ArrayDeque<>();
        this.A0g = new C09500bJ<>();
        this.A0h = new C09500bJ<>();
    }

    public static long A00(C09270aw c09270aw) {
        return c09270aw.A0C.A04 == 0 ? c09270aw.A0R / r1.A05 : c09270aw.A0Q;
    }

    private AudioTrack A01(C07B c07b) throws AnonymousClass079 {
        AudioTrack audioTrack;
        AudioAttributes audioAttributesBuild;
        String str;
        try {
            boolean z = this.A0J;
            AnonymousClass050 anonymousClass050 = this.A06;
            int i = this.A01;
            boolean z2 = this.A0F;
            if (!C07Q.A03(C07O.A0U) || (i != 0 && z2)) {
                audioTrack = null;
            } else {
                C08O c08o = C08O.A03;
                int i2 = c07b.A03;
                int i3 = c07b.A06;
                int i4 = c07b.A02;
                int i5 = c07b.A00;
                boolean z3 = c07b.A04 == 1;
                int i6 = anonymousClass050.A01;
                audioTrack = null;
                if (!z && !z3) {
                    C007203f c007203f = new C007203f(i2, i3, i4, i5, i6);
                    synchronized (c08o.A01) {
                        try {
                            ArrayDeque<AudioTrack> arrayDeque = c08o.A02.get(c007203f);
                            if (arrayDeque != null && !arrayDeque.isEmpty()) {
                                AudioTrack audioTrackRemoveFirst = arrayDeque.removeFirst();
                                c08o.A00--;
                                if (audioTrackRemoveFirst.getState() != 1) {
                                    str = "AudioTrackPool";
                                    AbstractC06100Pi.A04("AudioTrackPool", "Pooled AudioTrack in invalid state, discarding");
                                } else {
                                    try {
                                        audioTrackRemoveFirst.flush();
                                        audioTrackRemoveFirst.pause();
                                        StringBuilder sb = new StringBuilder("Reused AudioTrack from pool: ");
                                        sb.append(c007203f);
                                        sb.append(", remaining in pool: ");
                                        sb.append(c08o.A00);
                                        AbstractC06100Pi.A01(sb.toString());
                                        audioTrack = audioTrackRemoveFirst;
                                    } catch (Exception e) {
                                        str = "AudioTrackPool";
                                        AbstractC06100Pi.A06("AudioTrackPool", "Failed to flush pooled AudioTrack, discarding", e);
                                    }
                                }
                                try {
                                    audioTrackRemoveFirst.release();
                                } catch (Exception e2) {
                                    AbstractC06100Pi.A06(str, "Failed to release AudioTrack", e2);
                                }
                            }
                        } catch (Throwable th) {
                            throw th;
                        }
                    }
                }
            }
            if (audioTrack == null) {
                try {
                    if (Util.A00 >= 29) {
                        audioTrack = C07B.A00(anonymousClass050, c07b, i, z);
                    } else {
                        if (z) {
                            audioAttributesBuild = new AudioAttributes.Builder().setContentType(3).setFlags(16).setUsage(1).build();
                        } else {
                            C06C c06c = anonymousClass050.A00;
                            if (c06c == null) {
                                c06c = new C06C(anonymousClass050);
                                anonymousClass050.A00 = c06c;
                            }
                            audioAttributesBuild = c06c.A00;
                        }
                        audioTrack = new AudioTrack(audioAttributesBuild, new AudioFormat.Builder().setSampleRate(c07b.A06).setChannelMask(c07b.A02).setEncoding(c07b.A03).build(), c07b.A00, 1, i);
                    }
                    A0p.incrementAndGet();
                } catch (IllegalArgumentException | UnsupportedOperationException e3) {
                    throw new AnonymousClass079(c07b.A07, e3, 0, c07b.A06, c07b.A02, c07b.A03, c07b.A00, c07b.A04 == 1);
                }
            }
            int state = audioTrack.getState();
            if (state == 1) {
                return audioTrack;
            }
            try {
                audioTrack.release();
                A0p.decrementAndGet();
            } catch (Exception e4) {
                AbstractC06100Pi.A05("DefaultAudioSink", String.format("buildAudioTrack: state=%d, audioTrackAllocated.get()=%d", Integer.valueOf(state), Integer.valueOf(A0p.get())), e4);
            }
            throw new AnonymousClass079(c07b.A07, null, state, c07b.A06, c07b.A02, c07b.A03, c07b.A00, c07b.A04 == 1);
        } catch (AnonymousClass079 e5) {
            InterfaceC09640bX interfaceC09640bX = this.A0A;
            if (interfaceC09640bX != null) {
                interfaceC09640bX.onAudioSinkError(e5);
            }
            throw e5;
        }
    }

    public static C09700bd A02(C09270aw c09270aw) {
        C09700bd c09700bd = c09270aw.A0W;
        if (c09700bd != null) {
            return c09700bd;
        }
        ArrayDeque<C09700bd> arrayDeque = c09270aw.A0d;
        return !arrayDeque.isEmpty() ? arrayDeque.getLast() : c09270aw.A0D;
    }

    private void A03() throws IllegalStateException {
        if (this.A0a) {
            return;
        }
        this.A0a = true;
        C09310b0 c09310b0 = this.A0f;
        long jA00 = A00(this);
        c09310b0.A0I = C09310b0.A00(c09310b0);
        c09310b0.A0J = SystemClock.elapsedRealtime() * 1000;
        c09310b0.A06 = jA00;
        this.A05.stop();
    }

    private void A04(long j) {
        C05M c05m;
        boolean z;
        if (this.A0J || !"audio/raw".equals(this.A0C.A07.A0b)) {
            c05m = C05M.A03;
        } else {
            InterfaceC09670ba interfaceC09670ba = this.A0b;
            c05m = A02(this).A02;
            interfaceC09670ba.A24(c05m);
        }
        if (this.A0J || !"audio/raw".equals(this.A0C.A07.A0b)) {
            z = false;
        } else {
            InterfaceC09670ba interfaceC09670ba2 = this.A0b;
            z = A02(this).A03;
            interfaceC09670ba2.A25(z);
        }
        this.A0d.add(new C09700bd(c05m, Math.max(0L, j), (A00(this) * 1000000) / this.A0C.A06, z));
        InterfaceC09570bQ[] interfaceC09570bQArr = this.A0C.A09;
        ArrayList arrayList = new ArrayList();
        for (InterfaceC09570bQ interfaceC09570bQ : interfaceC09570bQArr) {
            if (interfaceC09570bQ.isActive()) {
                arrayList.add(interfaceC09570bQ);
            } else {
                interfaceC09570bQ.flush();
            }
        }
        int size = arrayList.size();
        this.A0K = (InterfaceC09570bQ[]) arrayList.toArray(new InterfaceC09570bQ[size]);
        this.A0L = new ByteBuffer[size];
        int i = 0;
        while (true) {
            InterfaceC09570bQ[] interfaceC09570bQArr2 = this.A0K;
            if (i >= interfaceC09570bQArr2.length) {
                break;
            }
            InterfaceC09570bQ interfaceC09570bQ2 = interfaceC09570bQArr2[i];
            interfaceC09570bQ2.flush();
            this.A0L[i] = interfaceC09570bQ2.A8c();
            i++;
        }
        InterfaceC09640bX interfaceC09640bX = this.A0A;
        if (interfaceC09640bX != null) {
            interfaceC09640bX.onSkipSilenceEnabledChanged(z);
        }
    }

    private void A05(long j) throws C0TG {
        ByteBuffer byteBuffer;
        int length = this.A0K.length;
        int i = length;
        do {
            if (i <= 0) {
                byteBuffer = this.A0T;
                if (byteBuffer == null) {
                    byteBuffer = InterfaceC09570bQ.A00;
                }
            } else {
                byteBuffer = this.A0L[i - 1];
            }
            if (i == length) {
                A08(byteBuffer, j);
            } else {
                InterfaceC09570bQ interfaceC09570bQ = this.A0K[i];
                if (i > this.A0M) {
                    interfaceC09570bQ.AJN(byteBuffer);
                }
                ByteBuffer byteBufferA8c = interfaceC09570bQ.A8c();
                this.A0L[i] = byteBufferA8c;
                if (byteBufferA8c.hasRemaining()) {
                    i++;
                }
            }
            if (byteBuffer.hasRemaining()) {
                return;
            } else {
                i--;
            }
        } while (i >= 0);
    }

    private void A06(AudioTrack audioTrack) {
        C09620bV c09620bV = this.A0X;
        if (c09620bV == null) {
            c09620bV = new C09620bV(this);
            this.A0X = c09620bV;
        }
        c09620bV.A00(audioTrack);
    }

    private void A07(C05M c05m, boolean z) {
        C09700bd c09700bdA02 = A02(this);
        if (c05m.equals(c09700bdA02.A02) && z == c09700bdA02.A03) {
            return;
        }
        C09700bd c09700bd = new C09700bd(c05m, -9223372036854775807L, -9223372036854775807L, z);
        if (this.A05 != null) {
            this.A0W = c09700bd;
        } else {
            this.A0D = c09700bd;
        }
    }

    private void A08(ByteBuffer byteBuffer, long j) throws C0TG {
        int iWrite;
        if (byteBuffer.hasRemaining()) {
            C09500bJ<C0TG> c09500bJ = this.A0h;
            if (c09500bJ.A02()) {
                return;
            }
            ByteBuffer byteBuffer2 = this.A0U;
            if (byteBuffer2 != null) {
                C0PR.A03(byteBuffer2 == byteBuffer);
            } else {
                this.A0U = byteBuffer;
            }
            int iRemaining = byteBuffer.remaining();
            int i = Util.A00;
            if (this.A0J) {
                C0PR.A04(j != -9223372036854775807L);
                iWrite = this.A05.write(byteBuffer, iRemaining, 1, j * 1000);
            } else {
                iWrite = this.A05.write(byteBuffer, iRemaining, 1);
            }
            this.A02 = SystemClock.elapsedRealtime();
            if (iWrite < 0) {
                C0TG c0tg = new C0TG(this.A0C.A07, iWrite, (iWrite == -6 || iWrite == -32) && this.A0Q > 0);
                InterfaceC09640bX interfaceC09640bX = this.A0A;
                if (interfaceC09640bX != null) {
                    interfaceC09640bX.onAudioSinkError(c0tg);
                }
                if (c0tg.isRecoverable) {
                    throw c0tg;
                }
                c09500bJ.A01(c0tg);
                return;
            }
            c09500bJ.A00();
            AudioTrack audioTrack = this.A05;
            if (i >= 29 && audioTrack.isOffloadedPlayback() && this.A0Q > 0) {
                this.A0Z = false;
            }
            int i2 = this.A0C.A04;
            if (i2 == 0) {
                this.A0R += iWrite;
            }
            if (iWrite == iRemaining) {
                if (i2 != 0) {
                    C0PR.A04(byteBuffer == this.A0T);
                    this.A0Q += this.A0N * this.A0O;
                }
                this.A0U = null;
            }
        }
    }

    public static void A09(C09270aw c09270aw) {
        c09270aw.A04 = 0L;
        c09270aw.A03 = 0L;
        c09270aw.A0R = 0L;
        c09270aw.A0Q = 0L;
        int i = 0;
        c09270aw.A0Z = false;
        c09270aw.A0N = 0;
        c09270aw.A0D = new C09700bd(A02(c09270aw).A02, 0L, 0L, A02(c09270aw).A03);
        c09270aw.A0P = 0L;
        c09270aw.A0W = null;
        c09270aw.A0d.clear();
        c09270aw.A0T = null;
        c09270aw.A0O = 0;
        c09270aw.A0U = null;
        c09270aw.A0a = false;
        c09270aw.A0Y = false;
        c09270aw.A0M = -1;
        c09270aw.A0k.A04 = 0L;
        while (true) {
            InterfaceC09570bQ[] interfaceC09570bQArr = c09270aw.A0K;
            if (i >= interfaceC09570bQArr.length) {
                return;
            }
            InterfaceC09570bQ interfaceC09570bQ = interfaceC09570bQArr[i];
            interfaceC09570bQ.flush();
            c09270aw.A0L[i] = interfaceC09570bQ.A8c();
            i++;
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:18:0x0037, code lost:
    
        if (r9.A0U != null) goto L19;
     */
    /* JADX WARN: Removed duplicated region for block: B:15:0x002e  */
    /* JADX WARN: Removed duplicated region for block: B:8:0x0015  */
    /* JADX WARN: Unsupported multi-entry loop pattern (BACK_EDGE: B:13:0x0025 -> B:5:0x000a). Please report as a decompilation issue!!! */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private boolean A0A() throws X.C0TG {
        /*
            r9 = this;
            int r8 = r9.A0M
            r7 = 1
            r6 = 0
            r5 = -1
            if (r8 != r5) goto L2c
            r9.A0M = r6
            r8 = 0
        La:
            r4 = 1
        Lb:
            X.0bQ[] r3 = r9.A0K
            int r0 = r3.length
            r1 = -9223372036854775807(0x8000000000000001, double:-4.9E-324)
            if (r8 >= r0) goto L2e
            r0 = r3[r8]
            if (r4 == 0) goto L1c
            r0.AJM()
        L1c:
            r9.A05(r1)
            boolean r0 = r0.ABY()
            if (r0 == 0) goto L39
            int r0 = r9.A0M
            int r8 = r0 + 1
            r9.A0M = r8
            goto La
        L2c:
            r4 = 0
            goto Lb
        L2e:
            java.nio.ByteBuffer r0 = r9.A0U
            if (r0 == 0) goto L3a
            r9.A08(r0, r1)
            java.nio.ByteBuffer r0 = r9.A0U
            if (r0 == 0) goto L3a
        L39:
            return r6
        L3a:
            r9.A0M = r5
            return r7
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C09270aw.A0A():boolean");
    }

    @Override // X.InterfaceC06830Si
    public final void A2n(C0SU c0su, int[] iArr, int i) throws C07130Tm {
        InterfaceC09570bQ[] interfaceC09570bQArr;
        int i2;
        int iIntValue;
        int iIntValue2;
        int iA01;
        int iA012;
        int i3;
        int iMax;
        int iMax2 = i;
        if ("audio/raw".equals(c0su.A0b)) {
            int i4 = c0su.A0H;
            C0PR.A03(Util.A0T(i4));
            int i5 = c0su.A06;
            iA01 = Util.A01(i4) * i5;
            interfaceC09570bQArr = this.A0m;
            C09360b5 c09360b5 = this.A0k;
            int i6 = c0su.A0B;
            int i7 = c0su.A0C;
            c09360b5.A03 = i6;
            c09360b5.A02 = i7;
            this.A0i.A01 = iArr;
            C09490bI c09490bI = new C09490bI(c0su.A0L, i5, i4);
            for (InterfaceC09570bQ interfaceC09570bQ : interfaceC09570bQArr) {
                try {
                    C09490bI c09490bIA2m = interfaceC09570bQ.A2m(c09490bI);
                    if (interfaceC09570bQ.isActive()) {
                        c09490bI = c09490bIA2m;
                    }
                } catch (C09590bS e) {
                    throw new C07130Tm(c0su, e);
                }
            }
            iIntValue = c09490bI.A02;
            i2 = c09490bI.A03;
            int i8 = c09490bI.A01;
            iIntValue2 = Util.A00(i8);
            iA012 = Util.A01(iIntValue) * i8;
            i3 = 0;
        } else {
            interfaceC09570bQArr = new InterfaceC09570bQ[0];
            i2 = c0su.A0L;
            Pair<Integer, Integer> pairA00 = this.A0e.A00(c0su);
            if (pairA00 == null) {
                StringBuilder sb = new StringBuilder("Unable to configure passthrough for: ");
                sb.append(c0su);
                throw new C07130Tm(c0su, sb.toString());
            }
            iIntValue = ((Number) pairA00.first).intValue();
            iIntValue2 = ((Number) pairA00.second).intValue();
            iA01 = -1;
            iA012 = -1;
            i3 = 2;
        }
        if (iIntValue == 0) {
            StringBuilder sb2 = new StringBuilder("Invalid output encoding (mode=");
            sb2.append(i3);
            sb2.append(") for: ");
            sb2.append(c0su);
            throw new C07130Tm(c0su, sb2.toString());
        }
        if (iIntValue2 == 0) {
            StringBuilder sb3 = new StringBuilder("Invalid output channel config (mode=");
            sb3.append(i3);
            sb3.append(") for: ");
            sb3.append(c0su);
            throw new C07130Tm(c0su, sb3.toString());
        }
        if (i == 0) {
            C0DS c0ds = this.A0j;
            int minBufferSize = AudioTrack.getMinBufferSize(i2, iIntValue2, iIntValue);
            C0PR.A04(minBufferSize != -2);
            int i9 = iA012 != -1 ? iA012 : 1;
            int i10 = c0su.A05;
            C0AB c0ab = (C0AB) c0ds;
            if (i3 != 0) {
                iMax = AbstractC09770bk.A00(((iIntValue == 5 ? 500000 : 250000) * (i10 != -1 ? C0YU.A00(RoundingMode.CEILING, i10) : C0AB.A00(iIntValue))) / 1000000);
            } else {
                long j = i2;
                long j2 = i9;
                iMax = Math.max(AbstractC09770bk.A00(((c0ab.A01 * j) * j2) / 1000000), Math.min(minBufferSize * c0ab.A02, AbstractC09770bk.A00(((c0ab.A00 * j) * j2) / 1000000)));
            }
            iMax2 = (((Math.max(minBufferSize, (int) (iMax * 1.0d)) + i9) - 1) / i9) * i9;
        }
        C07B c07b = new C07B(c0su, interfaceC09570bQArr, iA01, i3, iA012, i2, iIntValue2, iIntValue, iMax2, this.A0J);
        if (this.A05 != null) {
            this.A0V = c07b;
        } else {
            this.A0C = c07b;
        }
    }

    @Override // X.InterfaceC06830Si
    public final void A3z() throws IllegalStateException {
        if (this.A0J) {
            this.A0J = false;
            flush();
        }
    }

    @Override // X.InterfaceC06830Si
    public final void A4N() throws IllegalStateException {
        C0PR.A04(this.A0F);
        if (this.A0J) {
            return;
        }
        this.A0J = true;
        flush();
    }

    @Override // X.InterfaceC06830Si
    public final long A5e() {
        AudioTrack audioTrack = this.A05;
        if (audioTrack == null) {
            return -9223372036854775807L;
        }
        int i = this.A0C.A04;
        long bufferSizeInFrames = audioTrack.getBufferSizeInFrames();
        if (i == 0) {
            return (bufferSizeInFrames * 1000000) / r2.A06;
        }
        return Util.A0H(RoundingMode.DOWN, bufferSizeInFrames, 1000000L, C0AB.A00(r2.A03));
    }

    /* JADX WARN: Code restructure failed: missing block: B:32:0x00aa, code lost:
    
        if (r15 != false) goto L33;
     */
    /* JADX WARN: Code restructure failed: missing block: B:42:0x00c6, code lost:
    
        if (r15 == false) goto L33;
     */
    /* JADX WARN: Removed duplicated region for block: B:20:0x0079  */
    /* JADX WARN: Removed duplicated region for block: B:50:0x00f8  */
    /* JADX WARN: Removed duplicated region for block: B:53:0x0123  */
    /* JADX WARN: Removed duplicated region for block: B:55:0x0149  */
    /* JADX WARN: Removed duplicated region for block: B:56:0x014c  */
    /* JADX WARN: Removed duplicated region for block: B:73:0x01bb A[Catch: Exception -> 0x01c9, TRY_LEAVE, TryCatch #0 {Exception -> 0x01c9, blocks: (B:71:0x0191, B:73:0x01bb), top: B:116:0x0191 }] */
    @Override // X.InterfaceC06830Si
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final long A6V(boolean r22) {
        /*
            Method dump skipped, instructions count: 758
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C09270aw.A6V(boolean):long");
    }

    @Override // X.InterfaceC06830Si
    public final int A7K(C0SU c0su) {
        if ("audio/raw".equals(c0su.A0b)) {
            int i = c0su.A0H;
            if (Util.A0T(i)) {
                return i != 2 ? 1 : 2;
            }
            AbstractC06100Pi.A04("DefaultAudioSink", AbstractC10410d4.A0C("Invalid PCM encoding: ", i));
        } else if (this.A0e.A00(c0su) != null) {
            return 2;
        }
        return 0;
    }

    @Override // X.InterfaceC06830Si
    public final C05M A8m() {
        return A02(this).A02;
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Removed duplicated region for block: B:101:0x01f1  */
    /* JADX WARN: Removed duplicated region for block: B:108:0x020a  */
    /* JADX WARN: Removed duplicated region for block: B:111:0x021d  */
    /* JADX WARN: Removed duplicated region for block: B:146:0x02c7 A[RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:154:0x02e1  */
    /* JADX WARN: Removed duplicated region for block: B:157:0x02fb  */
    /* JADX WARN: Removed duplicated region for block: B:163:0x0316  */
    /* JADX WARN: Removed duplicated region for block: B:165:0x031c  */
    /* JADX WARN: Removed duplicated region for block: B:172:0x033b  */
    /* JADX WARN: Removed duplicated region for block: B:174:0x0349  */
    /* JADX WARN: Removed duplicated region for block: B:176:0x0354  */
    /* JADX WARN: Removed duplicated region for block: B:178:0x035b  */
    /* JADX WARN: Removed duplicated region for block: B:179:0x0366  */
    /* JADX WARN: Removed duplicated region for block: B:180:0x036a  */
    /* JADX WARN: Removed duplicated region for block: B:207:0x0098 A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:63:0x00dd  */
    /* JADX WARN: Removed duplicated region for block: B:6:0x000d  */
    /* JADX WARN: Removed duplicated region for block: B:94:0x01b8  */
    /* JADX WARN: Removed duplicated region for block: B:96:0x01c3  */
    @Override // X.InterfaceC06830Si
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean AAd(java.nio.ByteBuffer r31, int r32, long r33) throws X.C0TG, java.lang.IllegalStateException, X.AnonymousClass079, java.lang.IllegalAccessException, java.lang.IllegalArgumentException, java.lang.reflect.InvocationTargetException {
        /*
            Method dump skipped, instructions count: 972
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C09270aw.AAd(java.nio.ByteBuffer, int, long):boolean");
    }

    @Override // X.InterfaceC06830Si
    public final void AAe() {
        this.A0I = true;
    }

    @Override // X.InterfaceC06830Si
    public final boolean AAp() {
        if (this.A05 != null) {
            if (A00(this) > C09310b0.A00(this.A0f)) {
                return true;
            }
        }
        return false;
    }

    @Override // X.InterfaceC06830Si
    public final boolean ABY() {
        if (this.A05 != null) {
            return this.A0Y && !AAp();
        }
        return true;
    }

    @Override // X.InterfaceC06830Si
    public final void AIb() throws IllegalStateException {
        this.A0G = true;
        if (this.A05 != null) {
            C09580bR c09580bR = this.A0f.A0M;
            c09580bR.getClass();
            c09580bR.A00();
            this.A05.play();
        }
    }

    @Override // X.InterfaceC06830Si
    public final void AId() throws IllegalStateException {
        if (this.A0Y || this.A05 == null || !A0A()) {
            return;
        }
        A03();
        this.A0Y = true;
    }

    @Override // X.InterfaceC06830Si
    public final void ALS(AnonymousClass050 anonymousClass050) throws IllegalStateException {
        if (this.A06.equals(anonymousClass050)) {
            return;
        }
        this.A06 = anonymousClass050;
        if (this.A0J) {
            return;
        }
        flush();
    }

    @Override // X.InterfaceC06830Si
    public final void ALU(int i) throws IllegalStateException {
        if (this.A01 != i) {
            this.A01 = i;
            this.A0F = i != 0;
            flush();
        }
    }

    @Override // X.InterfaceC06830Si
    public final void ALV(C0XF c0xf) {
        if (this.A08.equals(c0xf)) {
            return;
        }
        this.A08 = c0xf;
    }

    @Override // X.InterfaceC06830Si
    public final void ALv(InterfaceC09640bX interfaceC09640bX) {
        this.A0A = interfaceC09640bX;
    }

    @Override // X.InterfaceC06830Si
    public final void AM6(C05M c05m) {
        C05M c05m2 = C05M.A03;
        A07(new C05M(Math.max(0.1f, Math.min(c05m.A01, 8.0f)), Math.max(0.1f, Math.min(c05m.A00, 8.0f))), A02(this).A03);
    }

    @Override // X.InterfaceC06830Si
    public final void AMB(C0VL c0vl) {
        this.A09 = c0vl;
    }

    @Override // X.InterfaceC06830Si
    public final void AMF(AudioDeviceInfo audioDeviceInfo) {
        C09750bi c09750bi = audioDeviceInfo == null ? null : new C09750bi(audioDeviceInfo);
        this.A0B = c09750bi;
        AudioTrack audioTrack = this.A05;
        if (audioTrack != null) {
            audioTrack.setPreferredDevice(c09750bi == null ? null : c09750bi.A00);
        }
    }

    @Override // X.InterfaceC06830Si
    public final void AMT(boolean z) {
        A07(A02(this).A02, z);
    }

    @Override // X.InterfaceC06830Si
    public final boolean ANG(C0SU c0su) {
        return AnonymousClass002.A1I(A7K(c0su));
    }

    @Override // X.InterfaceC06830Si
    public final void flush() throws IllegalStateException {
        final AnonymousClass050 anonymousClass050;
        if (this.A05 != null) {
            A09(this);
            C09310b0 c09310b0 = this.A0f;
            AudioTrack audioTrack = c09310b0.A0K;
            audioTrack.getClass();
            if (audioTrack.getPlayState() == 3) {
                this.A05.pause();
            }
            AudioTrack audioTrack2 = this.A05;
            if (Util.A00 >= 29 && audioTrack2.isOffloadedPlayback()) {
                C09620bV c09620bV = this.A0X;
                c09620bV.getClass();
                c09620bV.A01(this.A05);
            }
            final C07B c07b = this.A0C;
            final C07C c07c = new C07C(c07b.A03, c07b.A06, c07b.A02, c07b.A00, c07b.A08, c07b.A04 == 1);
            C07B c07b2 = this.A0V;
            if (c07b2 != null) {
                this.A0C = c07b2;
                this.A0V = null;
            }
            C09310b0.A01(c09310b0);
            c09310b0.A0K = null;
            c09310b0.A0M = null;
            if (C07Q.A03(C07O.A0U)) {
                anonymousClass050 = this.A07;
                if (anonymousClass050 == null) {
                    anonymousClass050 = this.A06;
                }
                this.A07 = null;
            } else {
                anonymousClass050 = this.A06;
            }
            final AudioTrack audioTrack3 = this.A05;
            final C013205x c013205x = this.A0c;
            final InterfaceC09640bX interfaceC09640bX = this.A0A;
            c013205x.A01();
            final Handler handler = new Handler(Looper.myLooper());
            final int i = this.A01;
            final boolean z = this.A0F;
            synchronized (A0q) {
                ExecutorService executorServiceNewSingleThreadExecutor = A0o;
                if (executorServiceNewSingleThreadExecutor == null) {
                    executorServiceNewSingleThreadExecutor = Executors.newSingleThreadExecutor(new ThreadFactoryC30251cs("ExoPlayer:AudioTrackReleaseThread", 1));
                    A0o = executorServiceNewSingleThreadExecutor;
                }
                A0n++;
                executorServiceNewSingleThreadExecutor.execute(new Runnable() { // from class: X.08N
                    public static final String __redex_internal_original_name = "DefaultAudioSink$$ExternalSyntheticLambda0";

                    /*  JADX ERROR: JadxRuntimeException in pass: RegionMakerVisitor
                        jadx.core.utils.exceptions.JadxRuntimeException: Can't find top splitter block for handler:B:79:0x017b
                        	at jadx.core.utils.BlockUtils.getTopSplitterForHandler(BlockUtils.java:1178)
                        	at jadx.core.dex.visitors.regions.maker.ExcHandlersRegionMaker.collectHandlerRegions(ExcHandlersRegionMaker.java:53)
                        	at jadx.core.dex.visitors.regions.maker.ExcHandlersRegionMaker.process(ExcHandlersRegionMaker.java:38)
                        	at jadx.core.dex.visitors.regions.RegionMakerVisitor.visit(RegionMakerVisitor.java:27)
                        */
                    /* JADX WARN: Removed duplicated region for block: B:43:0x00e5 A[Catch: all -> 0x011b, TRY_ENTER, TryCatch #4 {, blocks: (B:17:0x0057, B:21:0x006a, B:49:0x0119, B:24:0x0072, B:27:0x007b, B:29:0x007f, B:30:0x0087, B:32:0x008d, B:34:0x009f, B:36:0x00ab, B:37:0x00bc, B:40:0x00c8, B:39:0x00c1, B:41:0x00dd, B:43:0x00e5, B:44:0x00ed, B:45:0x010f, B:48:0x0112), top: B:91:0x0057, outer: #2, inners: #1, #5 }] */
                    /* JADX WARN: Removed duplicated region for block: B:54:0x011e A[Catch: all -> 0x0153, TryCatch #2 {all -> 0x0153, blocks: (B:3:0x0015, B:7:0x0024, B:10:0x0036, B:13:0x003e, B:15:0x0045, B:16:0x0056, B:53:0x011d, B:54:0x011e, B:17:0x0057, B:21:0x006a, B:49:0x0119, B:24:0x0072, B:27:0x007b, B:29:0x007f, B:30:0x0087, B:32:0x008d, B:34:0x009f, B:36:0x00ab, B:37:0x00bc, B:40:0x00c8, B:39:0x00c1, B:41:0x00dd, B:43:0x00e5, B:44:0x00ed, B:45:0x010f, B:48:0x0112), top: B:88:0x0015, inners: #4 }] */
                    @Override // java.lang.Runnable
                    /*
                        Code decompiled incorrectly, please refer to instructions dump.
                        To view partially-correct add '--show-bad-code' argument
                    */
                    public final void run() {
                        /*
                            Method dump skipped, instructions count: 390
                            To view this dump add '--comments-level debug' option
                        */
                        throw new UnsupportedOperationException("Method not decompiled: X.C08N.run():void");
                    }
                });
            }
            this.A05 = null;
        }
        this.A0h.A00();
        this.A0g.A00();
    }

    @Override // X.InterfaceC06830Si
    public final void pause() throws IllegalStateException {
        this.A0G = false;
        if (this.A05 != null) {
            C09310b0 c09310b0 = this.A0f;
            C09310b0.A01(c09310b0);
            if (c09310b0.A0J == -9223372036854775807L) {
                C09580bR c09580bR = c09310b0.A0M;
                c09580bR.getClass();
                c09580bR.A00();
                this.A05.pause();
            }
        }
    }

    @Override // X.InterfaceC06830Si
    public final void reset() throws IllegalStateException {
        flush();
        for (InterfaceC09570bQ interfaceC09570bQ : this.A0m) {
            interfaceC09570bQ.reset();
        }
        for (InterfaceC09570bQ interfaceC09570bQ2 : this.A0l) {
            interfaceC09570bQ2.reset();
        }
        this.A0G = false;
    }

    @Override // X.InterfaceC06830Si
    public final void setVolume(float f) {
        if (this.A00 != f) {
            this.A00 = f;
            AudioTrack audioTrack = this.A05;
            if (audioTrack != null) {
                audioTrack.setVolume(f);
            }
        }
    }
}
