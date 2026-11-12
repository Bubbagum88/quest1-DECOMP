package X;

import android.os.Handler;
import android.os.HandlerThread;
import android.os.Looper;
import android.os.Message;
import android.os.SystemClock;
import android.text.TextUtils;
import android.util.Log;
import android.util.LruCache;
import android.view.Surface;
import com.facebook.perf.background.BackgroundStartupDetector;
import com.facebook.video.heroplayer.client.HeroClientResultReceiver;
import com.facebook.video.heroplayer.setting.HeroPlayerSetting;
import java.lang.ref.WeakReference;
import java.util.ArrayList;
import java.util.Collections;
import java.util.HashSet;
import java.util.Iterator;
import java.util.LinkedList;
import java.util.List;
import java.util.Map;
import java.util.Set;
import java.util.TreeMap;
import java.util.WeakHashMap;
import java.util.concurrent.atomic.AtomicBoolean;
import java.util.concurrent.atomic.AtomicInteger;
import java.util.concurrent.atomic.AtomicLong;
import java.util.concurrent.atomic.AtomicReference;
import org.json.JSONException;

/* renamed from: X.0E3, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0E3 implements Handler.Callback {
    public long A00;
    public long A01;
    public C0F4 A02;
    public C03520Ey A03;
    public InterfaceC004902c A04;
    public HeroPlayerSetting A05;
    public String A06;
    public List<C0FR> A07;
    public AtomicInteger A08;
    public boolean A09;
    public boolean A0A;
    public boolean A0B;
    public boolean A0C;
    public final Handler A0D;
    public final C013205x A0E;
    public final C0E4 A0F;
    public final C0E6 A0G;
    public final C05460Mv A0H;
    public final Object A0I;
    public final Object A0J;
    public final Object A0K;
    public final List<C0F3> A0L;
    public final TreeMap<Long, Integer> A0M;
    public final AtomicBoolean A0N;
    public final AtomicInteger A0O;
    public final AtomicReference<String> A0P;
    public final AtomicReference<C000900h> A0Q;
    public final AtomicReference<Surface> A0R;
    public final AtomicReference<AnonymousClass005> A0S;
    public final AtomicReference<C03530Ez> A0T;
    public final long[] A0U;
    public volatile float A0V;
    public volatile float A0W;
    public volatile float A0X;
    public volatile long A0Y;
    public volatile long A0Z;
    public volatile long A0a;
    public volatile long A0b;
    public volatile C0F8 A0c;
    public volatile String A0d;
    public volatile String A0e;
    public volatile boolean A0f;
    public volatile boolean A0g;
    public volatile boolean A0h;
    public static final AtomicLong A0l = new AtomicLong(0);
    public static final AtomicInteger A0k = new AtomicInteger();
    public static final Set<C0E3> A0i = Collections.synchronizedSet(Collections.newSetFromMap(new WeakHashMap()));
    public static final Set<Surface> A0j = Collections.synchronizedSet(Collections.newSetFromMap(new WeakHashMap()));

    /* JADX WARN: Incorrect types in method signature: (LX/07N;LX/0EN;Lcom/facebook/video/heroplayer/setting/HeroPlayerSetting;Ljava/util/HashSet<LX/0Mz;>;)V */
    /* JADX WARN: Type inference failed for: r1v4, types: [X.0Mv, java.lang.Object] */
    public C0E3(C0EN c0en, C07N c07n, final HeroPlayerSetting heroPlayerSetting, final HashSet hashSet) {
        HandlerThread handlerThread = new HandlerThread("HeroPlayerInternalThread", -2);
        handlerThread.start();
        Looper looper = handlerThread.getLooper();
        Handler handler = new Handler(Looper.getMainLooper());
        this.A0F = new C0E4(this);
        this.A0R = new AtomicReference<>();
        this.A0O = new AtomicInteger();
        this.A0J = new Object();
        this.A0U = new long[]{0, 0};
        this.A0N = new AtomicBoolean(false);
        this.A0S = new AtomicReference<>(new AnonymousClass005());
        this.A0Q = new AtomicReference<>(C000900h.A0D);
        this.A0L = new LinkedList();
        this.A0M = new TreeMap<>();
        this.A06 = "";
        this.A01 = -1L;
        this.A09 = false;
        this.A0A = false;
        this.A0Y = 0L;
        this.A0W = 1.0f;
        this.A0V = 1.0f;
        this.A00 = -1L;
        this.A0B = false;
        this.A07 = new ArrayList();
        this.A0I = new Object();
        this.A0K = new Object();
        this.A0T = new AtomicReference<>();
        this.A0E = new C013205x();
        this.A0P = new AtomicReference<>("");
        this.A0d = "";
        this.A0f = false;
        A0A(this, "Create HeroPlayer", new Object[0]);
        this.A0D = new Handler(looper, this);
        C0E6 c0e6 = new C0E6(handler, c0en, heroPlayerSetting);
        this.A0G = c0e6;
        ?? r1 = new C0EN(this, heroPlayerSetting, hashSet) { // from class: X.0Mv
            public C03440Eq A00;
            public C03440Eq A01;
            public C0NI A02;
            public C0NI A03;
            public final C05480Mx A04;
            public final WeakReference<C0E3> A05;
            public final C05490My A06 = new C05490My(new Object() { // from class: X.0NJ
            }, new C0NK());
            public final HeroPlayerSetting A07;
            public static final AtomicBoolean A09 = AnonymousClass001.A0y();
            public static final LruCache<String, String> A08 = new LruCache<>(BackgroundStartupDetector.ACTIVITY_REDIRECT_LAUNCH_TIMEOUT_MS);

            /* JADX WARN: Incorrect types in method signature: (Ljava/util/Set<LX/0Mz;>;LX/0E3;Lcom/facebook/video/heroplayer/setting/HeroPlayerSetting;)V */
            /* JADX WARN: Type inference failed for: r2v0, types: [X.0NJ] */
            {
                this.A04 = new C05480Mx(hashSet);
                this.A07 = heroPlayerSetting;
                this.A05 = new WeakReference<>(this);
            }

            public static C0N8 A00(C03440Eq c03440Eq) {
                if (c03440Eq == null) {
                    return null;
                }
                return new C0N8(c03440Eq.id, c03440Eq.mimeType, c03440Eq.fbQualityLabel, c03440Eq.bitrate, c03440Eq.height, c03440Eq.width);
            }

            private C0NA A01(C0N8 c0n8) {
                return new C0NA(this.A03, this.A02, A00(this.A01), A00(this.A00), c0n8);
            }

            private C0N0 A02() {
                List<C0NG> list;
                int i;
                int i2;
                float f;
                C0NG c0ng;
                ArrayList arrayList;
                C05490My c05490My = this.A06;
                synchronized (c05490My) {
                    if (c05490My.A03 >= 0) {
                        AbstractC03240Dw.A02("StallTimeCalculation", "Must call .end() first", new Object[0]);
                    }
                    long jElapsedRealtime = SystemClock.elapsedRealtime() - 1800000;
                    while (true) {
                        list = c05490My.A0B;
                        if (!list.isEmpty()) {
                            C0NG c0ng2 = list.get(0);
                            if (c0ng2.A02 + c0ng2.A00 > jElapsedRealtime) {
                                break;
                            }
                            list.remove(0);
                        } else {
                            break;
                        }
                    }
                    i = c05490My.A00;
                    i2 = c05490My.A01;
                    f = c05490My.A04 / 1000.0f;
                    c0ng = c05490My.A05;
                    arrayList = new ArrayList(list);
                    if (!arrayList.isEmpty()) {
                        Iterator it = arrayList.iterator();
                        C12060fs.A0L(it);
                        while (it.hasNext()) {
                            it.next();
                        }
                        C12060fs.A0L(arrayList.get(0));
                    }
                }
                C0NE c0ne = new C0NE(f, i, i2);
                C0NH c0nh = c0ng != null ? new C0NH(c0ng.A01, c0ng.A00) : null;
                LinkedList linkedList = new LinkedList();
                Iterator it2 = arrayList.iterator();
                while (it2.hasNext()) {
                    C0NG c0ng3 = (C0NG) it2.next();
                    linkedList.add(new C0NH(c0ng3.A01, c0ng3.A00));
                }
                return new C0N0(c0nh, c0ne, linkedList, false);
            }

            private Integer A03(AnonymousClass005 anonymousClass005, Integer num) {
                C0E3 c0e3 = this.A05.get();
                C010204r c010204r = c0e3 != null ? c0e3.A0F.A07 : null;
                if (c010204r != null) {
                    int iOrdinal = c010204r.A03.A0A.ordinal();
                    if (iOrdinal == 2) {
                        return C1VU.A0N;
                    }
                    if (iOrdinal == 0) {
                        return C1VU.A01;
                    }
                    if (iOrdinal == 1) {
                        return C1VU.A0C;
                    }
                    if (iOrdinal == 5) {
                        return C1VU.A0Y;
                    }
                } else {
                    if (anonymousClass005 != null) {
                        String str = anonymousClass005.A0h;
                        try {
                            num = C01S.A00(str);
                            return num;
                        } catch (IllegalArgumentException | NullPointerException e) {
                            Log.w("VideoStateLogging", AbstractC10410d4.A0G("Unknown streaming format: ", str), e);
                        }
                    }
                    if (num != null) {
                        return num;
                    }
                }
                return C1VU.A00;
            }

            private String A04() {
                C010204r c010204r;
                C0E3 c0e3 = this.A05.get();
                if (c0e3 == null || (c010204r = c0e3.A0F.A07) == null) {
                    return null;
                }
                return c010204r.A05;
            }

            @Override // X.C0EN
            public final void ADM(int i) {
            }

            @Override // X.C0EN
            public final /* synthetic */ void ADP(C03440Eq c03440Eq) {
            }

            @Override // X.C0EN
            public final /* synthetic */ void ADX(String str, long j) {
            }

            @Override // X.C0EN
            public final /* synthetic */ void ADi(String str, boolean z) {
            }

            @Override // X.C0EN
            public final /* synthetic */ void ADj(String str, boolean z) {
            }

            @Override // X.C0EN
            public final void ADr(List<AnonymousClass067> list) {
            }

            @Override // X.C0EN
            public final void ADt(long j, String str, boolean z) {
            }

            /* JADX WARN: Incorrect types in method signature: (LX/0Eq;JLjava/lang/String;Ljava/util/List<Ljava/lang/String;>;Z)V */
            @Override // X.C0EN
            public final void AE0(C03440Eq c03440Eq, String str, List list, long j, boolean z) {
                Integer numA03 = A03(null, null);
                String str2 = c03440Eq.mimeType;
                if (str2 != null) {
                    boolean z2 = str2.contains("video");
                    boolean z3 = str2.contains("audio");
                    if (z2 || z3) {
                        this.A04.ACQ(new C0NC(A01(A00(c03440Eq)), numA03, A04(), (int) j));
                        if (z2) {
                            this.A01 = c03440Eq;
                        }
                        if (z3) {
                            this.A00 = c03440Eq;
                        }
                    }
                }
            }

            @Override // X.C0EN
            public final /* synthetic */ void AE1(C011805i c011805i) {
            }

            @Override // X.C0EN
            public final void AEF(C002200u c002200u, String str, String str2, String str3, long j) {
            }

            @Override // X.C0EN
            public final /* synthetic */ void AEc() {
            }

            @Override // X.C0EN
            public final /* synthetic */ void AEe(String str, long j) {
            }

            /* JADX WARN: Multi-variable type inference failed */
            /* JADX WARN: Type inference failed for: r1v0, types: [X.0NB] */
            @Override // X.C0EN
            public final void AEm(final C0CJ c0cj) {
                final String strA04 = A04();
                this.A04.ACO(new C0ND(c0cj, strA04) { // from class: X.0NB
                    public final C0CJ A00;

                    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
                    {
                        super(null, null, strA04);
                        C12060fs.A0P(c0cj, 0);
                        this.A00 = c0cj;
                    }
                });
            }

            @Override // X.C0EN
            public final /* synthetic */ void AEx(boolean z) {
            }

            @Override // X.C0EN
            public final void AF0(String str, long j, long j2, long j3, long j4) {
            }

            @Override // X.C0EN
            public final void AF3(boolean z) {
            }

            @Override // X.C0EN
            public final void AF4(byte[] bArr, String str, long j, long j2) {
            }

            @Override // X.C0EN
            public final /* synthetic */ void AF6(C0FR c0fr) {
            }

            @Override // X.C0EN
            public final /* synthetic */ void AFO(Object obj) {
            }

            @Override // X.C0EN
            public final void AFT(byte[] bArr, long j) {
            }

            @Override // X.C0EN
            public final /* synthetic */ void AFU(byte[] bArr) {
            }

            @Override // X.C0EN
            public final /* synthetic */ void AFg(String str, String str2) {
            }

            @Override // X.C0EN
            public final /* synthetic */ void AFj() {
            }

            @Override // X.C0EN
            public final void AFk(C05450Mu c05450Mu, C002200u c002200u, C000900h c000900h, AnonymousClass005 anonymousClass005, String str) {
                this.A04.ACK(new C0N1(c05450Mu, c002200u, c000900h, anonymousClass005, A03(anonymousClass005, null), str, str));
            }

            @Override // X.C0EN
            public final /* synthetic */ void AFm(C02F c02f) {
            }

            @Override // X.C0EN
            public final void AFp(AnonymousClass005 anonymousClass005, float f, long j) {
            }

            @Override // X.C0EN
            public final void AGB(AnonymousClass005 anonymousClass005, String str) {
            }

            @Override // X.C0EN
            public final void AGC() {
            }

            @Override // X.C0EN
            public final /* synthetic */ void AGx(long j, long j2) {
            }

            @Override // X.C0EN
            public final void AGy(long j, String str) {
            }

            @Override // X.C0EN
            public final void AHG(C000900h c000900h, AnonymousClass005 anonymousClass005, String str, long j, boolean z, boolean z2) {
            }

            @Override // X.C0EN
            public final void AHN(AnonymousClass005 anonymousClass005, long j, long j2, boolean z, boolean z2, boolean z3) {
            }

            @Override // X.C0EN
            public final /* synthetic */ void AHR(C05450Mu c05450Mu) {
            }

            @Override // X.C0EN
            public final void AHS(boolean z) {
            }

            @Override // X.C0EN
            public final void AHc(List<C01O> list) {
            }

            /* JADX WARN: Incorrect types in method signature: (LX/0Eq;LX/0Eq;JLjava/lang/String;Ljava/util/List<Ljava/lang/String;>;Ljava/lang/String;LX/00u;)V */
            @Override // X.C0EN
            public final void AHd(C002200u c002200u, C03440Eq c03440Eq, C03440Eq c03440Eq2, String str, String str2, List list, long j) {
            }

            @Override // X.C0EN
            public final void AHy(C000900h c000900h, AnonymousClass005 anonymousClass005, String str, String str2, String str3, String str4, long j, boolean z) {
                this.A06.A01();
                this.A04.ACJ(new C0N6(anonymousClass005, A02(), A03(null, A03(anonymousClass005, null)), str, str3, str4));
            }

            /* JADX WARN: Removed duplicated region for block: B:9:0x0033  */
            @Override // X.C0EN
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            public final void AHz(X.C05450Mu r20, X.C000900h r21, X.AnonymousClass005 r22, java.lang.Integer r23, java.lang.String r24, java.lang.String r25, java.lang.String r26, boolean r27, boolean r28) {
                /*
                    r19 = this;
                    r2 = r19
                    java.lang.ref.WeakReference<X.0E3> r0 = r2.A05
                    java.lang.Object r0 = r0.get()
                    X.0E3 r0 = (X.C0E3) r0
                    if (r0 == 0) goto L55
                    long r11 = r0.A0D()
                L10:
                    r3 = r20
                    long r0 = r3.A02
                    float r14 = (float) r0
                    int r0 = r3.A00
                    long r15 = (long) r0
                    int r0 = r3.A01
                    long r0 = (long) r0
                    X.0NE r13 = new X.0NE
                    r17 = r0
                    r13.<init>(r14, r15, r17)
                    java.util.List r7 = java.util.Collections.EMPTY_LIST
                    r8 = r22
                    long r5 = r8.A0M
                    r3 = 0
                    int r0 = (r5 > r3 ? 1 : (r5 == r3 ? 0 : -1))
                    if (r0 > 0) goto L33
                    boolean r0 = r8.A0k
                    r1 = 0
                    if (r0 == 0) goto L34
                L33:
                    r1 = 1
                L34:
                    r0 = 0
                    X.0N0 r6 = new X.0N0
                    r6.<init>(r0, r13, r7, r1)
                    int r9 = r8.A04
                    int r10 = r8.A08
                    r1 = r23
                    java.lang.Integer r7 = r2.A03(r0, r1)
                    X.0NA r5 = r2.A01(r0)
                    X.0N5 r4 = new X.0N5
                    r8 = r26
                    r4.<init>(r5, r6, r7, r8, r9, r10, r11)
                    X.0Mx r0 = r2.A04
                    r0.ACM(r4)
                    return
                L55:
                    r11 = -1
                    goto L10
                */
                throw new UnsupportedOperationException("Method not decompiled: X.C05460Mv.AHz(X.0Mu, X.00h, X.005, java.lang.Integer, java.lang.String, java.lang.String, java.lang.String, boolean, boolean):void");
            }

            @Override // X.C0EN
            public final void AI3(String str, String str2) {
            }

            @Override // X.C0EN
            public final /* synthetic */ void AI6(C002200u c002200u) {
            }

            /* JADX WARN: Removed duplicated region for block: B:9:0x002e  */
            @Override // X.C0EN
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            public final /* synthetic */ void AI8(X.C05450Mu r16, X.C000900h r17, X.AnonymousClass005 r18, java.lang.Integer r19, java.lang.String r20, java.lang.String r21, java.lang.String r22, java.lang.String r23, java.lang.String r24, long r25, long r27, boolean r29, boolean r30) {
                /*
                    r15 = this;
                    java.lang.ref.WeakReference<X.0E3> r0 = r15.A05
                    java.lang.Object r0 = r0.get()
                    X.0E3 r0 = (X.C0E3) r0
                    if (r0 == 0) goto Ld
                    r0.A0D()
                Ld:
                    r3 = r16
                    long r0 = r3.A02
                    float r10 = (float) r0
                    int r0 = r3.A00
                    long r11 = (long) r0
                    int r0 = r3.A01
                    long r13 = (long) r0
                    X.0NE r9 = new X.0NE
                    r9.<init>(r10, r11, r13)
                    java.util.List r7 = java.util.Collections.EMPTY_LIST
                    r8 = r18
                    long r5 = r8.A0M
                    r3 = 0
                    int r0 = (r5 > r3 ? 1 : (r5 == r3 ? 0 : -1))
                    if (r0 > 0) goto L2e
                    boolean r0 = r8.A0k
                    r1 = 0
                    if (r0 == 0) goto L2f
                L2e:
                    r1 = 1
                L2f:
                    r0 = 0
                    X.0N0 r10 = new X.0N0
                    r10.<init>(r0, r9, r7, r1)
                    int r13 = r8.A04
                    int r14 = r8.A08
                    r1 = r19
                    java.lang.Integer r11 = r15.A03(r0, r1)
                    X.0NA r9 = r15.A01(r0)
                    X.0N4 r7 = new X.0N4
                    r12 = r24
                    r7.<init>(r8, r9, r10, r11, r12, r13, r14)
                    X.0Mx r0 = r15.A04
                    r0.ACN(r7)
                    return
                */
                throw new UnsupportedOperationException("Method not decompiled: X.C05460Mv.AI8(X.0Mu, X.00h, X.005, java.lang.Integer, java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, long, long, boolean, boolean):void");
            }

            /* JADX WARN: Removed duplicated region for block: B:37:0x0071  */
            @Override // X.C0EN
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            public final void AI9(X.AnonymousClass005 r11) {
                /*
                    r10 = this;
                    java.util.concurrent.atomic.AtomicBoolean r2 = X.C05460Mv.A09
                    r1 = 1
                    r0 = 0
                    boolean r9 = r2.compareAndSet(r0, r1)
                    java.lang.ref.WeakReference<X.0E3> r6 = r10.A05
                    java.lang.Object r0 = r6.get()
                    X.0E3 r0 = (X.C0E3) r0
                    r1 = -1
                    if (r0 == 0) goto L23
                    long r7 = r0.A0D()
                L18:
                    X.0My r5 = r10.A06
                    r5.A00()
                    int r0 = (r7 > r1 ? 1 : (r7 == r1 ? 0 : -1))
                    monitor-enter(r5)
                    if (r0 != 0) goto L38
                    goto L26
                L23:
                    r7 = -1
                    goto L18
                L26:
                    long r0 = r5.A03     // Catch: java.lang.Throwable -> L35
                    r3 = 0
                    int r2 = (r0 > r3 ? 1 : (r0 == r3 ? 0 : -1))
                    if (r2 >= 0) goto L48
                    long r0 = android.os.SystemClock.elapsedRealtime()     // Catch: java.lang.Throwable -> L35
                    r5.A03 = r0     // Catch: java.lang.Throwable -> L35
                    goto L48
                L35:
                    r0 = move-exception
                    monitor-exit(r5)     // Catch: java.lang.Throwable -> L35
                    throw r0
                L38:
                    long r3 = r5.A03     // Catch: java.lang.Throwable -> L87
                    r1 = 0
                    int r0 = (r3 > r1 ? 1 : (r3 == r1 ? 0 : -1))
                    if (r0 >= 0) goto L48
                    long r0 = android.os.SystemClock.elapsedRealtime()     // Catch: java.lang.Throwable -> L87
                    r5.A03 = r0     // Catch: java.lang.Throwable -> L87
                    r5.A02 = r7     // Catch: java.lang.Throwable -> L87
                L48:
                    monitor-exit(r5)
                    java.lang.Object r0 = r6.get()
                    X.0E3 r0 = (X.C0E3) r0
                    if (r0 == 0) goto L71
                    X.0E4 r0 = r0.A0F
                    X.04r r0 = r0.A07
                    if (r0 == 0) goto L71
                    X.08v r0 = r0.A03
                    java.lang.String r0 = r0.A0Q
                    r2 = 0
                    if (r0 == 0) goto L71
                    android.util.LruCache<java.lang.String, java.lang.String> r1 = X.C05460Mv.A08
                    monitor-enter(r1)
                    java.lang.Object r0 = r1.get(r0)     // Catch: java.lang.Throwable -> L6e
                    if (r0 != 0) goto L68
                    r2 = 1
                L68:
                    monitor-exit(r1)     // Catch: java.lang.Throwable -> L6e
                    if (r2 == 0) goto L71
                    java.lang.String r5 = "started"
                    goto L73
                L6e:
                    r0 = move-exception
                    monitor-exit(r1)     // Catch: java.lang.Throwable -> L6e
                    throw r0
                L71:
                    java.lang.String r5 = "unpaused"
                L73:
                    r0 = 0
                    java.lang.Integer r4 = r10.A03(r0, r0)
                    java.lang.String r6 = r10.A04()
                    X.0N7 r3 = new X.0N7
                    r3.<init>(r4, r5, r6, r7, r9)
                    X.0Mx r0 = r10.A04
                    r0.ACR(r3)
                    return
                L87:
                    r0 = move-exception
                    monitor-exit(r5)     // Catch: java.lang.Throwable -> L87
                    throw r0
                */
                throw new UnsupportedOperationException("Method not decompiled: X.C05460Mv.AI9(X.005):void");
            }

            @Override // X.C0EN
            public final void AIA() {
            }

            @Override // X.C0EN
            public final void AIC(float f, int i, int i2) {
            }

            @Override // X.C0EN
            public final void AID(C000900h c000900h, AnonymousClass005 anonymousClass005, String str, String str2, String str3, String str4, String str5, String str6, String str7, long j, boolean z, boolean z2) {
                C010204r c010204r;
                String str8;
                boolean z3;
                C0E3 c0e3 = this.A05.get();
                if (c0e3 == null || (c010204r = c0e3.A0F.A07) == null || (str8 = c010204r.A03.A0Q) == null) {
                    return;
                }
                this.A06.A01();
                C0N0 c0n0A02 = A02();
                LruCache<String, String> lruCache = A08;
                synchronized (lruCache) {
                    z3 = lruCache.get(str8) == null;
                    lruCache.put(str8, str8);
                }
                Integer numA03 = A03(anonymousClass005, null);
                C0NA c0naA01 = A01(null);
                if (z3) {
                    this.A04.ACS(new C0N2(c000900h, anonymousClass005, c0naA01, c0n0A02, numA03, str7));
                } else {
                    this.A04.ACT(new C0N3(c000900h, anonymousClass005, c0naA01, c0n0A02, numA03, str7));
                }
                this.A03 = new C0NI(anonymousClass005.A07);
                this.A02 = new C0NI(anonymousClass005.A06);
            }

            @Override // X.C0EN
            public final void AIF(boolean z, boolean z2) {
            }

            @Override // X.C0EN
            public final void AIG(float f) {
            }

            @Override // X.C0EN
            public final void AIJ(C002200u c002200u) {
                this.A04.ACP(new C0N9(c002200u, A04()));
            }

            @Override // X.C0EN
            public final /* synthetic */ void onImfEventEmsgReceived(byte[] bArr, String str, long j) {
            }
        };
        this.A0H = r1;
        c0e6.A00.add(r1);
        boolean z = false;
        this.A03 = new C03520Ey(new C0F5(c07n));
        this.A05 = heroPlayerSetting;
        this.A09 |= heroPlayerSetting.enableDebugLogs;
        boolean z2 = this.A0A;
        C05N c05n = heroPlayerSetting.gen;
        if (c05n != null && c05n.enable_stacktrace_logging) {
            z = true;
        }
        this.A0A = z2 | z;
        this.A04 = new InterfaceC004902c(this) { // from class: X.0E5
            public final WeakReference<C0E3> A00;

            {
                this.A00 = new WeakReference<>(this);
            }

            public static C0E3 A00(C0E5 c0e5) {
                return c0e5.A00.get();
            }

            @Override // X.InterfaceC004902c
            public final void ADM(int i) {
                C0E3 c0e3A00 = A00(this);
                if (c0e3A00 != null) {
                    AtomicInteger atomicInteger = C0E3.A0k;
                    c0e3A00.A0G.ADM(i);
                }
            }

            @Override // X.InterfaceC004902c
            public final void ADP(C03440Eq c03440Eq) {
                C0E3 c0e3 = this.A00.get();
                if (c0e3 != null) {
                    AtomicInteger atomicInteger = C0E3.A0k;
                    if (c03440Eq != null) {
                        C0E3.A0A(c0e3, "onAudioInputFormatChanged Channels: %d, SampleRate: %d", Integer.valueOf(c03440Eq.audioChannels), Integer.valueOf(c03440Eq.audioSamplingRate));
                    }
                    c0e3.A0G.ADP(c03440Eq);
                }
            }

            @Override // X.InterfaceC004902c
            public final void ADX(String str, long j) {
                C0E3 c0e3A00 = A00(this);
                if (c0e3A00 != null) {
                    C0E3.A0A(c0e3A00, "onBlackScreenConfirmed", AnonymousClass000.A1b());
                    c0e3A00.A0G.ADX(str, j);
                }
            }

            @Override // X.InterfaceC004902c
            public final void ADY(C000900h c000900h, AnonymousClass005 anonymousClass005, boolean z3) {
                C0E3 c0e3 = this.A00.get();
                if (c0e3 != null) {
                    C0E3.A08(c0e3, anonymousClass005, false);
                    C0E3.A0A(c0e3, "onBufferingStarted", new Object[0]);
                    long jElapsedRealtime = SystemClock.elapsedRealtime();
                    boolean z4 = jElapsedRealtime - c0e3.A0b < ((long) c0e3.A05.stallFromSeekThresholdMs);
                    long j = c0e3.A01;
                    long j2 = j != -1 ? jElapsedRealtime - j : -1L;
                    C0F8 c0f8 = c0e3.A0c;
                    if (c0f8 != null) {
                        C12060fs.A0P(anonymousClass005, 0);
                        C12060fs.A0P(c000900h, 1);
                        c0f8.A0T = Boolean.valueOf(z4);
                        if (c0f8.A0F.mEnableMoveOffListenerDispatcher) {
                            C0F8.A0B(c0f8, c000900h, anonymousClass005);
                        }
                    }
                    c0e3.A0G.AHG(c000900h, anonymousClass005, c0e3.A06, j2, z3, z4);
                }
            }

            @Override // X.InterfaceC004902c
            public final void ADZ(AnonymousClass005 anonymousClass005, boolean z3) {
                C0E3 c0e3 = this.A00.get();
                if (c0e3 != null) {
                    C0E3.A08(c0e3, anonymousClass005, z3);
                }
            }

            /* JADX WARN: Removed duplicated region for block: B:10:0x0037 A[PHI: r1 r2
  0x0037: PHI (r1v3 X.00h) = (r1v2 X.00h), (r1v5 X.00h) binds: [B:16:0x0072, B:9:0x0035] A[DONT_GENERATE, DONT_INLINE]
  0x0037: PHI (r2v1 X.0F8) = (r2v0 X.0F8), (r2v2 X.0F8) binds: [B:16:0x0072, B:9:0x0035] A[DONT_GENERATE, DONT_INLINE]] */
            @Override // X.InterfaceC004902c
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            public final void ADd(X.AnonymousClass005 r16, java.lang.String r17, java.lang.String r18, java.lang.String r19, java.lang.String r20, long r21, boolean r23) {
                /*
                    r15 = this;
                    r7 = r16
                    r15.AFw(r7)
                    java.lang.ref.WeakReference<X.0E3> r0 = r15.A00
                    java.lang.Object r4 = r0.get()
                    X.0E3 r4 = (X.C0E3) r4
                    if (r4 == 0) goto L5e
                    r0 = 0
                    java.lang.Object[] r0 = new java.lang.Object[r0]
                    java.lang.String r3 = "onCancelled"
                    X.C0E3.A0A(r4, r3, r0)
                    r1 = 1
                    boolean r0 = X.C0E3.A0C(r4)
                    r11 = r20
                    if (r0 == 0) goto L5f
                    X.0F8 r2 = X.C0E3.A01(r4, r11, r1)
                    if (r2 == 0) goto L5f
                    java.util.concurrent.atomic.AtomicReference<X.00h> r0 = r4.A0Q
                    java.lang.Object r1 = r0.get()
                    X.00h r1 = (X.C000900h) r1
                    X.C12060fs.A0W(r7, r1, r11)
                    X.0FF r0 = r2.A0F
                    boolean r0 = r0.mEnableMoveOffListenerDispatcher
                    if (r0 == 0) goto L3a
                L37:
                    X.C0F8.A0C(r2, r1, r7, r11)
                L3a:
                    X.0E6 r5 = r4.A0G
                    java.util.concurrent.atomic.AtomicReference<X.00h> r0 = r4.A0Q
                    java.lang.Object r6 = r0.get()
                    X.00h r6 = (X.C000900h) r6
                    r8 = r17
                    r9 = r18
                    r10 = r19
                    r12 = r21
                    r14 = r23
                    r5.AHy(r6, r7, r8, r9, r10, r11, r12, r14)
                    X.0F4 r0 = r4.A02
                    r0.A00(r3)
                    r4.hashCode()
                    X.0E4 r0 = r4.A0F
                    X.C0E4.A02(r0)
                L5e:
                    return
                L5f:
                    X.0F8 r2 = r4.A0c
                    if (r2 == 0) goto L3a
                    java.util.concurrent.atomic.AtomicReference<X.00h> r0 = r4.A0Q
                    java.lang.Object r1 = r0.get()
                    X.00h r1 = (X.C000900h) r1
                    X.C12060fs.A0W(r7, r1, r11)
                    X.0FF r0 = r2.A0F
                    boolean r0 = r0.mEnableMoveOffListenerDispatcher
                    if (r0 == 0) goto L3a
                    goto L37
                */
                throw new UnsupportedOperationException("Method not decompiled: X.C0E5.ADd(X.005, java.lang.String, java.lang.String, java.lang.String, java.lang.String, long, boolean):void");
            }

            @Override // X.InterfaceC004902c
            public final void ADi(String str, boolean z3) {
                C0E3 c0e3 = this.A00.get();
                if (c0e3 != null) {
                    AtomicInteger atomicInteger = C0E3.A0k;
                    C0E3.A0A(c0e3, "onCodecInitStart name: %s, isVideo %s", str, Boolean.valueOf(z3));
                    c0e3.A0G.ADi(str, z3);
                }
            }

            @Override // X.InterfaceC004902c
            public final void ADj(String str, boolean z3) {
                C0E3 c0e3A00 = A00(this);
                if (c0e3A00 != null) {
                    AtomicInteger atomicInteger = C0E3.A0k;
                    C0E3.A0A(c0e3A00, "onCodecReleased name: %s, isVideo %s", str, Boolean.valueOf(z3));
                    c0e3A00.A0G.ADj(str, z3);
                }
            }

            @Override // X.InterfaceC004902c
            public final void ADl(AnonymousClass005 anonymousClass005, String str, String str2, String str3, boolean z3) throws JSONException {
                C0F8 c0f8A01;
                C0E3 c0e3 = this.A00.get();
                if (c0e3 != null) {
                    C0E3.A08(c0e3, anonymousClass005, false);
                    C0E3.A0A(c0e3, "onCompletion", new Object[0]);
                    C05450Mu c05450MuA02 = C0E3.A02(c0e3);
                    Integer numA00 = C01S.A00(anonymousClass005.A0h);
                    if (anonymousClass005.A0M > 0 || anonymousClass005.A0k) {
                        anonymousClass005.A0k = false;
                        anonymousClass005.A0M = -1L;
                        anonymousClass005.A0N = -1L;
                    }
                    boolean z4 = c0e3.A0g;
                    boolean z5 = !c0e3.A0g;
                    if ((C0E3.A0C(c0e3) && (c0f8A01 = C0E3.A01(c0e3, str3, z5)) != null) || (c0f8A01 = c0e3.A0c) != null) {
                        C000900h c000900h = c0e3.A0Q.get();
                        C12060fs.A0P(c000900h, 1);
                        C12060fs.A0P(str3, 3);
                        if (c0f8A01.A0F.mEnableMoveOffListenerDispatcher) {
                            C0F8.A0F(c0f8A01, c000900h, anonymousClass005, str3, z4);
                        }
                    }
                    c0e3.A0G.AHz(c05450MuA02, c0e3.A0Q.get(), anonymousClass005, numA00, str, str2, str3, z3, z4);
                }
            }

            @Override // X.InterfaceC004902c
            public final void ADr(List<AnonymousClass067> list) {
                C0E3 c0e3A00 = A00(this);
                if (c0e3A00 != null) {
                    C0E3.A0A(c0e3A00, "onCues", AnonymousClass000.A1b());
                    c0e3A00.A0G.ADr(list);
                }
            }

            @Override // X.InterfaceC004902c
            public final void ADt(long j, String str, boolean z3) {
                C0E3 c0e3 = this.A00.get();
                if (c0e3 != null) {
                    AtomicInteger atomicInteger = C0E3.A0k;
                    C0E3.A0A(c0e3, "onDecoderInitialized name: %s, isVideo %s, duration: %d", str, Boolean.valueOf(z3), Long.valueOf(j));
                    if (z3) {
                        c0e3.A0d = str;
                    }
                    c0e3.A0G.ADt(j, str, z3);
                }
            }

            @Override // X.InterfaceC004902c
            public final void ADz(C03440Eq c03440Eq, String str, List<String> list, boolean z3) {
                C0F8 c0f8;
                C0E3 c0e3 = this.A00.get();
                if (c0e3 != null) {
                    AtomicInteger atomicInteger = C0E3.A0k;
                    long jA0D = c0e3.A0D();
                    if (c03440Eq != null) {
                        C0E3.A0A(c0e3, "onDownStreamFormatChanged Format: %s, bitrate: %d kbps, w: %d, h: %d", c03440Eq.mimeType, Integer.valueOf(c03440Eq.bitrate / 1000), Integer.valueOf(c03440Eq.width), Integer.valueOf(c03440Eq.height));
                    }
                    C0E3.A0A(c0e3, "onDownStreamFormatChanged customQualities: %s", list != null ? TextUtils.join(", ", list) : "<none>");
                    if (c03440Eq != null && (c0f8 = c0e3.A0c) != null) {
                        C12060fs.A0P(str, 1);
                        if (c0f8.A0F.mEnableMoveOffListenerDispatcher) {
                            C0F8.A0G(c0f8, c03440Eq);
                        }
                    }
                    c0e3.A0G.AE0(c03440Eq, str, list, jA0D, z3);
                }
            }

            @Override // X.InterfaceC004902c
            public final void AE1(C011805i c011805i) {
                C0E3 c0e3 = this.A00.get();
                if (c0e3 != null) {
                    C0E3.A0A(c0e3, "onDrawnToSurface with metrics", new Object[0]);
                    c0e3.A0G.AE1(c011805i);
                }
            }

            @Override // X.InterfaceC004902c
            public final void AEB(String str, String str2) {
                C0E3 c0e3A00 = A00(this);
                if (c0e3A00 != null) {
                    AtomicInteger atomicInteger = C0E3.A0k;
                    c0e3A00.A0G.AI3(str, str2);
                }
            }

            @Override // X.InterfaceC004902c
            public final void AEC(String str, String str2, String str3, String str4, String str5) {
                EnumC001900r enumC001900rValueOf;
                EnumC001800q enumC001800qValueOf;
                C0F8 c0f8A01;
                C0E3 c0e3 = this.A00.get();
                if (c0e3 != null) {
                    try {
                        enumC001900rValueOf = EnumC001900r.valueOf(str);
                    } catch (IllegalArgumentException | NullPointerException unused) {
                        enumC001900rValueOf = EnumC001900r.A0d;
                    }
                    try {
                        enumC001800qValueOf = EnumC001800q.valueOf(str2);
                    } catch (IllegalArgumentException | NullPointerException unused2) {
                        enumC001800qValueOf = EnumC001800q.A25;
                    }
                    C0E3.A0A(c0e3, "onError", new Object[0]);
                    if (enumC001800qValueOf == EnumC001800q.A1b) {
                        C0E3.A0B(c0e3.A0D.obtainMessage(17, new String[]{enumC001900rValueOf.name(), "RESPONSE_CODE_410", str3, str4, str5}), c0e3);
                    } else {
                        C05450Mu c05450MuA02 = c0e3.A05.logStallOnPauseOnError ? C0E3.A02(c0e3) : null;
                        if ((C0E3.A0C(c0e3) && (c0f8A01 = C0E3.A01(c0e3, str5, true)) != null) || (c0f8A01 = c0e3.A0c) != null) {
                            c0f8A01.A0M(new C002200u(enumC001800qValueOf, enumC001900rValueOf, str3, str4), c0e3.A0Q.get(), c0e3.A0S.get(), str5);
                        }
                        c0e3.A0G.AFk(c05450MuA02, new C002200u(enumC001800qValueOf, enumC001900rValueOf, str3, str4), c0e3.A0Q.get(), c0e3.A0S.get(), str5);
                        c0e3.A02.A00("onError");
                    }
                    c0e3.hashCode();
                    C0E4.A02(c0e3.A0F);
                }
            }

            @Override // X.InterfaceC004902c
            public final void AEE(String str, String str2, String str3, String str4, String str5, String str6, String str7) {
                EnumC001900r enumC001900rValueOf;
                EnumC001800q enumC001800qValueOf;
                C0E3 c0e3 = this.A00.get();
                if (c0e3 != null) {
                    try {
                        enumC001900rValueOf = EnumC001900r.valueOf(str);
                    } catch (IllegalArgumentException | NullPointerException unused) {
                        enumC001900rValueOf = EnumC001900r.A0d;
                    }
                    try {
                        enumC001800qValueOf = EnumC001800q.valueOf(str2);
                    } catch (IllegalArgumentException | NullPointerException unused2) {
                        enumC001800qValueOf = EnumC001800q.A25;
                    }
                    AtomicInteger atomicInteger = C0E3.A0k;
                    long jA0D = c0e3.A0D();
                    C0E3.A0A(c0e3, "onErrorRecoveryAttempt reason: %s", str6);
                    C0F8 c0f8 = c0e3.A0c;
                    if (c0f8 != null) {
                        C002200u c002200u = new C002200u(enumC001800qValueOf, enumC001900rValueOf, str3, str4);
                        C12060fs.A0P(str7, 1);
                        if (c0f8.A0F.mEnableMoveOffListenerDispatcher) {
                            C0F8.A05(C0FK.UNKNOWN, C0FI.UNKNOWN, c0f8, c002200u, str7, str6);
                        }
                    }
                    c0e3.A0G.AEF(new C002200u(enumC001800qValueOf, enumC001900rValueOf, str3, str4), str5, str6, str7, jA0D);
                }
            }

            @Override // X.InterfaceC004902c
            public final /* synthetic */ void AEb(C08f c08f) {
            }

            @Override // X.InterfaceC004902c
            public final void AEe(String str, long j) {
                C0E3 c0e3A00 = A00(this);
                if (c0e3A00 != null) {
                    AtomicInteger atomicInteger = C0E3.A0k;
                    c0e3A00.A0G.AEe(str, j);
                }
            }

            @Override // X.InterfaceC004902c
            public final void AEn(String str, Map map) {
                C0E3 c0e3A00 = A00(this);
                if (c0e3A00 != null) {
                    try {
                        EnumC001900r.valueOf(str);
                    } catch (IllegalArgumentException | NullPointerException unused) {
                    }
                    C0E3.A0A(c0e3A00, "onInfo", AnonymousClass000.A1b());
                    c0e3A00.A0G.AEm(new C0CJ(map));
                }
            }

            @Override // X.InterfaceC004902c
            public final void AF0(String str, long j, long j2, long j3, long j4) {
                C0E3 c0e3 = this.A00.get();
                if (c0e3 != null) {
                    C0E3.A0A(c0e3, "onLatencyJump", AnonymousClass000.A1b());
                    c0e3.A01 = SystemClock.elapsedRealtime();
                    c0e3.A06 = str;
                    c0e3.A0G.AF0(str, j, j2, j3, j4);
                }
            }

            @Override // X.InterfaceC004902c
            public final void AF3(boolean z3) {
                C0E3 c0e3A00 = A00(this);
                if (c0e3A00 != null) {
                    C0E3.A0A(c0e3A00, "onLiveBroadcastInterruptStatusChanged", AnonymousClass000.A1b());
                    C0F8 c0f8 = c0e3A00.A0c;
                    if (c0f8 != null && c0f8.A0F.mEnableMoveOffListenerDispatcher) {
                        C0FZ c0fz = new C0FZ();
                        AbstractC03540Fa.A00(c0fz, "is_broadcast_interrupted", Boolean.valueOf(z3));
                        c0f8.A0L(c0fz);
                    }
                    c0e3A00.A0G.AF3(z3);
                }
            }

            @Override // X.InterfaceC004902c
            public final void AF4(byte[] bArr, String str, long j, long j2) {
                C0E3 c0e3 = this.A00.get();
                if (c0e3 != null) {
                    C0E3.A0A(c0e3, "onLiveEmsg", AnonymousClass000.A1b());
                    c0e3.A0G.AF4(bArr, str, j, j2);
                }
            }

            @Override // X.InterfaceC004902c
            public final void AF5(C000900h c000900h) {
                C0E6 c0e62;
                boolean z3;
                C0E3 c0e3 = this.A00.get();
                if (c0e3 != null) {
                    AtomicInteger atomicInteger = C0E3.A0k;
                    C0E4 c0e4 = c0e3.A0F;
                    C0E3 c0e32 = c0e4.A0H;
                    AtomicReference<C000900h> atomicReference = c0e32.A0Q;
                    synchronized (atomicReference) {
                        C000900h c000900h2 = atomicReference.get();
                        HeroPlayerSetting heroPlayerSetting2 = c0e32.A05;
                        if (heroPlayerSetting2.gen.enable_stale_manifest_map_race_fix) {
                            synchronized (c0e32.A0L) {
                                C0E4.A06(c0e4, c000900h2, c000900h);
                            }
                        } else {
                            C0E4.A06(c0e4, c000900h2, c000900h);
                        }
                        if (c000900h2 == null || c000900h2.A09 <= c000900h.A09) {
                            atomicReference.set(c000900h);
                        }
                        int i = heroPlayerSetting2.staleManifestThreshold;
                        if (c000900h2 != null) {
                            int i2 = c000900h2.A00;
                            if (i2 < i && c000900h.A00 >= i) {
                                c0e62 = c0e32.A0G;
                                z3 = true;
                            } else if (i2 >= i && c000900h.A00 < i) {
                                c0e62 = c0e32.A0G;
                                z3 = false;
                            }
                            c0e62.AHS(z3);
                        }
                    }
                }
            }

            @Override // X.InterfaceC004902c
            public final void AF6(C0FR c0fr) {
                C0E3 c0e3A00 = A00(this);
                if (c0e3A00 != null) {
                    AtomicInteger atomicInteger = C0E3.A0k;
                    synchronized (c0e3A00.A0I) {
                        c0e3A00.A07.add(c0fr);
                    }
                    C05N c05n2 = c0e3A00.A05.gen;
                    if (c05n2 == null || !c05n2.use_lock_free_snapl_listener) {
                        synchronized (c0e3A00.A0K) {
                            C0F8 c0f8 = c0e3A00.A0c;
                            if (c0f8 != null) {
                                C12060fs.A0P(c0fr, 0);
                                if (c0f8.A0F.mEnableMoveOffListenerDispatcher) {
                                    c0f8.A0G.offer(c0fr);
                                }
                            }
                        }
                    } else {
                        C0F8 c0f82 = c0e3A00.A0c;
                        if (c0f82 != null) {
                            C12060fs.A0P(c0fr, 0);
                            if (c0f82.A0F.mEnableMoveOffListenerDispatcher) {
                                c0f82.A0G.offer(c0fr);
                            }
                        }
                    }
                    c0e3A00.A0G.AF6(c0fr);
                }
            }

            @Override // X.InterfaceC004902c
            public final void AFO(Object obj) {
                C0E3 c0e3A00 = A00(this);
                if (c0e3A00 != null) {
                    C0E3.A0A(c0e3A00, "onMetadataMsg", AnonymousClass000.A1b());
                    c0e3A00.A0G.AFO(obj);
                }
            }

            @Override // X.InterfaceC004902c
            public final void AFT(byte[] bArr, long j) {
                C0E3 c0e3A00 = A00(this);
                if (c0e3A00 != null) {
                    C0E3.A0A(c0e3A00, "onNewAudioData", AnonymousClass000.A1b());
                    c0e3A00.A0G.AFT(bArr, j);
                }
            }

            @Override // X.InterfaceC004902c
            public final void AFU(byte[] bArr) {
                C0E3 c0e3A00 = A00(this);
                if (c0e3A00 != null) {
                    C0E3.A0A(c0e3A00, "onNewPCMBuffer", AnonymousClass000.A1b());
                    c0e3A00.A0G.AFU(bArr);
                }
            }

            @Override // X.InterfaceC004902c
            public final void AFf(AnonymousClass005 anonymousClass005, String str, String str2, String str3, String str4, String str5, long j, boolean z3, boolean z4) throws JSONException {
                C0F8 c0f8A01;
                C0E3 c0e3 = this.A00.get();
                if (c0e3 != null) {
                    AtomicInteger atomicInteger = C0E3.A0k;
                    HeroPlayerSetting heroPlayerSetting2 = c0e3.A05;
                    long jA02 = heroPlayerSetting2.logPausedSeekPositionBeforeSettingState ? anonymousClass005.A02() : 0L;
                    C0E3.A08(c0e3, anonymousClass005, false);
                    if (!heroPlayerSetting2.logPausedSeekPositionBeforeSettingState) {
                        jA02 = anonymousClass005.A02();
                    }
                    C0E3.A0A(c0e3, "onPaused", new Object[0]);
                    C0E4 c0e4 = c0e3.A0F;
                    c0e4.A0F = true;
                    C05450Mu c05450MuA02 = C0E3.A02(c0e3);
                    if ((C0E3.A0C(c0e3) && (c0f8A01 = C0E3.A01(c0e3, str5, true)) != null) || (c0f8A01 = c0e3.A0c) != null) {
                        C000900h c000900h = c0e3.A0Q.get();
                        C12060fs.A0P(anonymousClass005, 0);
                        C12060fs.A0P(c000900h, 1);
                        C12060fs.A0P(str5, 3);
                        if (c0f8A01.A0F.mEnableMoveOffListenerDispatcher) {
                            C0F8.A0E(c0f8A01, c000900h, anonymousClass005, str5, jA02);
                        }
                    }
                    c0e3.A0G.AI8(c05450MuA02, c0e3.A0Q.get(), anonymousClass005, C01S.A00(anonymousClass005.A0h), str, str2, str3, str4, str5, jA02, j, z3, z4);
                    c0e3.A02.A00("onPaused");
                    c0e3.hashCode();
                    C0E4.A02(c0e4);
                }
            }

            @Override // X.InterfaceC004902c
            public final void AFg(String str, String str2) {
                C0E3 c0e3 = this.A00.get();
                if (c0e3 != null) {
                    AtomicInteger atomicInteger = C0E3.A0k;
                    if (TextUtils.isEmpty(str)) {
                        return;
                    }
                    c0e3.A0G.AFg(str, str2);
                }
            }

            @Override // X.InterfaceC004902c
            public final void AFj() {
                C0E3 c0e3 = this.A00.get();
                if (c0e3 != null) {
                    C0E3.A0A(c0e3, "onPlaybackAboutToFinish", new Object[0]);
                    c0e3.A0G.AFj();
                }
            }

            @Override // X.InterfaceC004902c
            public final void AFm(C02F c02f) {
                C0E3 c0e3A00 = A00(this);
                if (c0e3A00 != null) {
                    C0E3.A0A(c0e3A00, "onPlaybackPositionReached", AnonymousClass000.A1b());
                    c0e3A00.A0G.AFm(c02f);
                }
            }

            @Override // X.InterfaceC004902c
            public final void AFo(float f) {
                C0E3 c0e3A00 = A00(this);
                if (c0e3A00 != null) {
                    C0E3.A0A(c0e3A00, "onPlaybackSpeedChanged", AnonymousClass000.A1b());
                    long jA0D = c0e3A00.A0D();
                    C0F8 c0f8 = c0e3A00.A0c;
                    if (c0f8 != null && c0f8.A0F.mEnableMoveOffListenerDispatcher) {
                        C0FZ c0fz = new C0FZ();
                        AbstractC03540Fa.A00(c0fz, "playback_speed", Double.valueOf(f));
                        c0f8.A0L(c0fz);
                    }
                    c0e3A00.A0G.AFp(c0e3A00.A0S.get(), f, jA0D);
                }
            }

            @Override // X.InterfaceC004902c
            public final void AFw(AnonymousClass005 anonymousClass005) {
                C0E3 c0e3 = this.A00.get();
                if (c0e3 != null) {
                    C0E3.A08(c0e3, anonymousClass005, false);
                }
            }

            @Override // X.InterfaceC004902c
            public final void AGB(AnonymousClass005 anonymousClass005, String str) {
                C0E3 c0e3 = this.A00.get();
                if (c0e3 != null) {
                    C0E3.A08(c0e3, anonymousClass005, false);
                    C0E3.A0A(c0e3, "onPrepared", new Object[0]);
                    c0e3.A0G.AGB(anonymousClass005, str);
                    c0e3.A02.A00("onPrepared");
                    c0e3.hashCode();
                    C0E4.A02(c0e3.A0F);
                }
            }

            @Override // X.InterfaceC004902c
            public final void AGW(boolean z3, boolean z4) {
                C0E3 c0e3 = this.A00.get();
                if (c0e3 == null || !AnonymousClass002.A1I((c0e3.A0Y > 0L ? 1 : (c0e3.A0Y == 0L ? 0 : -1)))) {
                    return;
                }
                C0E3.A0A(c0e3, "Service player was %s", z3 ? "evicted" : "released");
                C0E3.A0B(c0e3.A0D.obtainMessage(12, new Object[]{Boolean.valueOf(z3), Boolean.valueOf(z4)}), c0e3);
            }

            @Override // X.InterfaceC004902c
            public final void AGx(long j, long j2) {
                C0E3 c0e3A00 = A00(this);
                if (c0e3A00 != null) {
                    AtomicInteger atomicInteger = C0E3.A0k;
                    C0E3.A0A(c0e3A00, AbstractC10410d4.A0N("onSeekProcessed oldPos=", " newPos=", j, j2), AnonymousClass000.A1b());
                    c0e3A00.A0G.AGx(j, j2);
                }
            }

            @Override // X.InterfaceC004902c
            public final void AGz(AnonymousClass005 anonymousClass005, String str, long j) {
                C0E3 c0e3 = this.A00.get();
                if (c0e3 != null) {
                    C0E3.A08(c0e3, anonymousClass005, false);
                    C0E3.A0A(c0e3, "onSeeking", new Object[0]);
                    C0F8 c0f8 = c0e3.A0c;
                    if (c0f8 != null) {
                        C12060fs.A0P(str, 1);
                        if (c0f8.A0F.mEnableMoveOffListenerDispatcher) {
                            C0F8.A0J(c0f8, str);
                        }
                    }
                    c0e3.A0G.AGy(j, str);
                }
            }

            @Override // X.InterfaceC004902c
            public final void AH3(long j) {
                C0E3 c0e3A00 = A00(this);
                if (c0e3A00 != null) {
                    C0E3.A0A(c0e3A00, "setRebindServicePlayerListener: message not sent to internal player", AnonymousClass000.A1b());
                }
            }

            @Override // X.InterfaceC004902c
            public final void AHJ(AnonymousClass005 anonymousClass005, String str, String str2, String str3, String str4, String str5, String str6, String str7, long j, boolean z3, boolean z4) {
                C0E3 c0e3 = this.A00.get();
                if (c0e3 != null) {
                    C0E3.A08(c0e3, anonymousClass005, false);
                    C0E3.A0A(c0e3, "onStartedPlaying", new Object[0]);
                    C0E4 c0e4 = c0e3.A0F;
                    c0e4.A0G = false;
                    C0F8 c0f8 = c0e3.A0c;
                    if (c0f8 != null) {
                        C000900h c000900h = c0e3.A0Q.get();
                        C12060fs.A0P(anonymousClass005, 0);
                        C12060fs.A0P(c000900h, 1);
                        if (c0f8.A0F.mEnableMoveOffListenerDispatcher) {
                            C0F8.A0D(c0f8, c000900h, anonymousClass005, str4);
                        }
                    }
                    c0e3.A0G.AID(c0e3.A0Q.get(), anonymousClass005, str, str2, str3, str4, str5, str6, str7, j, z3, z4);
                    c0e3.A02.A00("onStartedPlaying");
                    c0e3.hashCode();
                    C0E4.A02(c0e4);
                }
            }

            @Override // X.InterfaceC004902c
            public final void AHP() {
                C0E3 c0e3A00 = A00(this);
                if (c0e3A00 != null) {
                    C0E3.A0A(c0e3A00, "onStopped", AnonymousClass000.A1b());
                    c0e3A00.A0G.AHR(C0E3.A02(c0e3A00));
                }
            }

            @Override // X.InterfaceC004902c
            public final void AHc(List<C01O> list) {
                C0E3 c0e3A00 = A00(this);
                if (c0e3A00 != null) {
                    C0E3.A0A(c0e3A00, "onWarn", AnonymousClass000.A1b());
                    c0e3A00.A0G.AHc(list);
                }
            }

            /* JADX WARN: Incorrect types in method signature: (LX/0Eq;LX/0Eq;Ljava/lang/String;Ljava/util/List<Ljava/lang/String;>;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;)V */
            @Override // X.InterfaceC004902c
            public final void AHe(C03440Eq c03440Eq, C03440Eq c03440Eq2, String str, String str2, String str3, String str4, String str5, String str6, List list) {
                EnumC001900r enumC001900rValueOf;
                EnumC001800q enumC001800qValueOf;
                C0E3 c0e3 = this.A00.get();
                if (c0e3 != null) {
                    try {
                        enumC001900rValueOf = EnumC001900r.valueOf(str3);
                    } catch (IllegalArgumentException | NullPointerException unused) {
                        enumC001900rValueOf = EnumC001900r.A0d;
                    }
                    try {
                        enumC001800qValueOf = EnumC001800q.valueOf(str4);
                    } catch (IllegalArgumentException | NullPointerException unused2) {
                        enumC001800qValueOf = EnumC001800q.A25;
                    }
                    AtomicInteger atomicInteger = C0E3.A0k;
                    long jA0D = c0e3.A0D();
                    if (c03440Eq != null && c03440Eq2 != null) {
                        C0E3.A0A(c0e3, "onTrackSelectionFallback MimeType: %s, QualityLabel: %s, nextQualityLabel: %s, reason: %s, error: %s", c03440Eq.mimeType, c03440Eq.fbQualityLabel, c03440Eq2.fbQualityLabel, str2, str5);
                    }
                    C0E3.A0A(c0e3, "onTrackSelectionFallback customQualities: %s", list != null ? TextUtils.join(", ", list) : "<none>");
                    c0e3.A0G.AHd(new C002200u(enumC001800qValueOf, enumC001900rValueOf, str5, str6), c03440Eq, c03440Eq2, str, str2, list, jA0D);
                }
            }

            @Override // X.InterfaceC004902c
            public final void AI7(String str, String str2, String str3, String str4) {
                EnumC001900r enumC001900rValueOf;
                EnumC001800q enumC001800qValueOf;
                C0E3 c0e3A00 = A00(this);
                if (c0e3A00 != null) {
                    try {
                        enumC001900rValueOf = EnumC001900r.valueOf(str);
                    } catch (IllegalArgumentException | NullPointerException unused) {
                        enumC001900rValueOf = EnumC001900r.A0d;
                    }
                    try {
                        enumC001800qValueOf = EnumC001800q.valueOf(str2);
                    } catch (IllegalArgumentException | NullPointerException unused2) {
                        enumC001800qValueOf = EnumC001800q.A25;
                    }
                    C0E3.A06(c0e3A00, enumC001800qValueOf, enumC001900rValueOf, str3, str4);
                }
            }

            @Override // X.InterfaceC004902c
            public final void AIC(float f, int i, int i2) {
                C0E3 c0e3 = this.A00.get();
                if (c0e3 != null) {
                    AtomicInteger atomicInteger = C0E3.A0k;
                    C0E3.A0A(c0e3, "onVideoSizeChanged: w=%d, h=%d", Integer.valueOf(i), Integer.valueOf(i2));
                    C0F8 c0f8 = c0e3.A0c;
                    if (c0f8 != null && c0f8.A0F.mEnableMoveOffListenerDispatcher) {
                        C0F8.A09(c0f8, i, i2);
                    }
                    c0e3.A0G.AIC(f, i, i2);
                }
            }

            @Override // X.InterfaceC004902c
            public final void AIG(float f) {
                C0E3 c0e3A00 = A00(this);
                if (c0e3A00 != null) {
                    AtomicInteger atomicInteger = C0E3.A0k;
                    C0E3.A0A(c0e3A00, "onVolumeChanged %f", Float.valueOf(f));
                    c0e3A00.A0X = Math.max(0.0f, Math.min(1.0f, f));
                    c0e3A00.hashCode();
                    C0E4.A02(c0e3A00.A0F);
                    c0e3A00.A0D();
                    c0e3A00.A0G.AIG(c0e3A00.A0X);
                }
            }

            @Override // X.InterfaceC004902c
            public final void AIK(String str, String str2, String str3) {
                EnumC001900r enumC001900rValueOf;
                EnumC001800q enumC001800qValueOf;
                C0E3 c0e3 = this.A00.get();
                if (c0e3 != null) {
                    try {
                        enumC001900rValueOf = EnumC001900r.valueOf(str);
                    } catch (IllegalArgumentException | NullPointerException unused) {
                        enumC001900rValueOf = EnumC001900r.A0d;
                    }
                    try {
                        enumC001800qValueOf = EnumC001800q.valueOf(str2);
                    } catch (IllegalArgumentException | NullPointerException unused2) {
                        enumC001800qValueOf = EnumC001800q.A25;
                    }
                    C0E3.A05(c0e3, enumC001800qValueOf, enumC001900rValueOf, str3);
                }
            }

            @Override // X.InterfaceC004902c
            public final void onImfEventEmsgReceived(byte[] bArr, String str, long j) {
                C0E3 c0e3A00 = A00(this);
                if (c0e3A00 != null) {
                    C0E3.A0A(c0e3A00, "onImfEventEmsgReceived", AnonymousClass000.A1b());
                    c0e3A00.A0G.onImfEventEmsgReceived(bArr, str, j);
                }
            }
        };
        A0i.add(this);
        this.A02 = new C0F4(heroPlayerSetting.enablePlayerActionStateLoggingInFlytrap);
        this.A0F.A08 = c07n;
    }

    public static long A00(C0E3 c0e3) {
        AnonymousClass005 anonymousClass005;
        if (!AnonymousClass002.A1I((c0e3.A0Y > 0L ? 1 : (c0e3.A0Y == 0L ? 0 : -1))) || (anonymousClass005 = c0e3.A0S.get()) == null) {
            return 0L;
        }
        long jElapsedRealtime = SystemClock.elapsedRealtime();
        if (!anonymousClass005.A0n || anonymousClass005.A0k) {
            return 0L;
        }
        return jElapsedRealtime - anonymousClass005.A0O;
    }

    public static C0F8 A01(C0E3 c0e3, String str, boolean z) {
        AtomicReference<C03530Ez> atomicReference = c0e3.A0T;
        C03530Ez c03530Ez = atomicReference.get();
        if (c03530Ez == null) {
            return null;
        }
        String str2 = c03530Ez.A01;
        if (!str2.equals(str)) {
            return null;
        }
        if (z && !c03530Ez.A02) {
            C04G.A00(c03530Ez, new C03530Ez(c03530Ez.A00, str2, true), atomicReference);
        }
        return c03530Ez.A00;
    }

    public static final C05450Mu A02(C0E3 c0e3) {
        long j;
        int i;
        int i2;
        C019708v c019708v;
        List<C0F3> list = c0e3.A0L;
        synchronized (list) {
            j = 0;
            i = 0;
            i2 = 0;
            for (C0F3 c0f3 : list) {
                long j2 = c0f3.A00;
                long j3 = c0f3.A01;
                if (j2 <= j3 || j3 <= 0 || j2 <= 0) {
                    A09(c0e3, "stallStartMs = %d, stallEndMs = %d", new IllegalStateException("Start stall time is greater or equal to end stall time"), Long.valueOf(j3), Long.valueOf(j2));
                } else {
                    long j4 = j2 - j3;
                    j += j4;
                    i++;
                    C010204r c010204r = c0e3.A0F.A07;
                    if (c010204r != null && (c019708v = c010204r.A03) != null && c019708v.A06()) {
                        AbstractC03240Dw.A05(c0e3.A0M, c0e3.A05.staleManifestThreshold, j3, j2);
                    }
                    if (j4 > 200) {
                        i2++;
                    }
                }
            }
            list.clear();
            c0e3.A0M.clear();
            c0e3.A00 = -1L;
        }
        return new C05450Mu(i, i2, j);
    }

    public static void A03(C0E3 c0e3) {
        C0F8 c0f8;
        if (c0e3.A05.loggerSDKConfig.mEnableMoveRequestCloseToFbLegacy && (c0f8 = c0e3.A0c) != null) {
            AnonymousClass005 anonymousClass005 = c0e3.A0S.get();
            C0FF c0ff = c0f8.A0F;
            if (!c0ff.mEnableMoveRequestedPlayingCallback || c0ff.mEnableMoveRequestCloseToFbLegacy) {
                C0F8.A0H(c0f8, anonymousClass005);
            }
        }
        c0e3.A0G.AI9(c0e3.A0S.get());
    }

    public static final void A04(C0E3 c0e3) {
        A0A(c0e3, "pause", new Object[0]);
        A0B(c0e3.A0D.obtainMessage(3, null), c0e3);
        C05N c05n = c0e3.A05.gen;
        if (c05n != null && c05n.use_lock_free_snapl_listener) {
            C0F8 c0f8 = c0e3.A0c;
            if (c0f8 != null) {
                c0e3.A0J(c0f8);
                return;
            }
            return;
        }
        synchronized (c0e3.A0K) {
            C0F8 c0f82 = c0e3.A0c;
            if (c0f82 != null) {
                c0e3.A0J(c0f82);
            }
        }
    }

    public static void A05(C0E3 c0e3, EnumC001800q enumC001800q, EnumC001900r enumC001900r, String str) {
        A0A(c0e3, "onWarn", new Object[0]);
        c0e3.A0G.AIJ(new C002200u(enumC001800q, enumC001900r, str));
    }

    public static void A06(C0E3 c0e3, EnumC001800q enumC001800q, EnumC001900r enumC001900r, String str, String str2) {
        A0A(c0e3, "onVideoIssueDetected", AnonymousClass000.A1b());
        if (c0e3.A05.gen.enable_video_issue_detected_flytrap_logging) {
            StringBuilder sbA0l = AnonymousClass000.A0l();
            sbA0l.append(enumC001900r);
            sbA0l.append(":");
            sbA0l.append(enumC001800q);
            c0e3.A0P.set(AnonymousClass002.A0m(":", str, sbA0l));
        }
        C0E6 c0e6 = c0e3.A0G;
        C002200u c002200u = new C002200u(enumC001800q, enumC001900r, str);
        c002200u.A00 = str2;
        c0e6.AI6(c002200u);
    }

    /* JADX WARN: Removed duplicated region for block: B:9:0x0023 A[PHI: r4
  0x0023: PHI (r4v2 X.0F8) = (r4v1 X.0F8), (r4v3 X.0F8) binds: [B:17:0x004d, B:8:0x0021] A[DONT_GENERATE, DONT_INLINE]] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static void A07(X.C0E3 r10, X.EnumC001800q r11, X.EnumC001900r r12, java.lang.String r13, java.lang.String r14, java.lang.Throwable r15) {
        /*
            java.lang.Object[] r0 = X.AnonymousClass000.A1b()
            r3 = r10
            r7 = r13
            A09(r10, r13, r15, r0)
            com.facebook.video.heroplayer.setting.HeroPlayerSetting r2 = r10.A05
            boolean r0 = r2.logStallOnPauseOnError
            if (r0 == 0) goto L5c
            X.0Mu r10 = A02(r10)
        L13:
            r1 = 1
            boolean r0 = A0C(r3)
            r5 = r11
            r6 = r12
            r8 = r14
            if (r0 == 0) goto L43
            X.0F8 r4 = A01(r3, r14, r1)
            if (r4 == 0) goto L43
        L23:
            r3.A0K(r4, r5, r6, r7, r8)
        L26:
            X.0E6 r9 = r3.A0G
            java.util.concurrent.atomic.AtomicReference<X.005> r0 = r3.A0S
            java.lang.Object r13 = r0.get()
            X.005 r13 = (X.AnonymousClass005) r13
            java.util.concurrent.atomic.AtomicReference<X.00h> r0 = r3.A0Q
            java.lang.Object r12 = r0.get()
            X.00h r12 = (X.C000900h) r12
            java.lang.String r0 = ""
            X.00u r11 = new X.00u
            r11.<init>(r5, r6, r7, r0)
            r9.AFk(r10, r11, r12, r13, r14)
            return
        L43:
            X.05N r0 = r2.gen
            if (r0 == 0) goto L50
            boolean r0 = r0.use_lock_free_snapl_listener
            if (r0 == 0) goto L50
            X.0F8 r4 = r3.A0c
            if (r4 == 0) goto L26
            goto L23
        L50:
            java.lang.Object r1 = r3.A0K
            monitor-enter(r1)
            X.0F8 r4 = r3.A0c     // Catch: java.lang.Throwable -> L5e
            if (r4 == 0) goto L5a
            r3.A0K(r4, r5, r6, r7, r8)     // Catch: java.lang.Throwable -> L5e
        L5a:
            monitor-exit(r1)     // Catch: java.lang.Throwable -> L5e
            goto L26
        L5c:
            r10 = 0
            goto L13
        L5e:
            r0 = move-exception
            monitor-exit(r1)     // Catch: java.lang.Throwable -> L5e
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0E3.A07(X.0E3, X.00q, X.00r, java.lang.String, java.lang.String, java.lang.Throwable):void");
    }

    /* JADX WARN: Removed duplicated region for block: B:37:0x00a3  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static void A08(X.C0E3 r23, X.AnonymousClass005 r24, boolean r25) {
        /*
            Method dump skipped, instructions count: 315
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0E3.A08(X.0E3, X.005, boolean):void");
    }

    public static void A09(C0E3 c0e3, String str, Throwable th, Object... objArr) {
        if (c0e3.A09) {
            StringBuilder sbA0l = AnonymousClass000.A0l();
            sbA0l.append(c0e3.hashCode());
            sbA0l.append(", playerId[");
            sbA0l.append(c0e3.A0Y);
            sbA0l.append("]: ");
            sbA0l.append(str);
            sbA0l.append(", message = ");
            AnonymousClass001.A1J(AnonymousClass000.A0i(th.getMessage(), sbA0l), "HeroPlayer", th, objArr);
        }
    }

    public static void A0A(C0E3 c0e3, String str, Object... objArr) {
        if (c0e3.A09) {
            StringBuilder sb = new StringBuilder();
            sb.append(c0e3.hashCode());
            sb.append(", playerId[");
            sb.append(c0e3.A0Y);
            sb.append("]: ");
            sb.append(str);
            AbstractC03240Dw.A03("HeroPlayer", sb.toString(), objArr);
        }
    }

    public static boolean A0B(Message message, C0E3 c0e3) {
        if (c0e3.A0A && c0e3.A09) {
            A0A(c0e3, "what=%s trace=%s", Integer.valueOf(message.what), Log.getStackTraceString(new Exception()));
        }
        return c0e3.A0D.sendMessage(message);
    }

    public static boolean A0C(C0E3 c0e3) {
        C0FL c0fl;
        C0FF c0ff = c0e3.A05.loggerSDKConfig;
        return (c0ff == null || (c0fl = c0ff.gen) == null || !c0fl.snapl_session_bound_terminal_events) ? false : true;
    }

    private final /* synthetic */ void A0J(C0F8 c0f8) {
        long jA0D = A0D();
        C0FF c0ff = c0f8.A0F;
        if (c0ff.mEnableMoveOffListenerDispatcher) {
            return;
        }
        C0F6 c0f6 = c0f8.A0B;
        String strA03 = c0f8.A08;
        if (strA03 == null) {
            strA03 = C0F8.A03(c0f8);
        }
        C0F9 c0f9 = c0f8.A0E;
        C0F9.A00(C0FE.A0L, c0f9, strA03);
        C0F9.A01(c0f9, strA03);
        long jElapsedRealtime = SystemClock.elapsedRealtime();
        long j = c0f6.A00.A0Y;
        boolean z = c0ff.mEnableReportEventsOnRequestedPause;
        C03640Fn c03640FnA02 = C0F8.A02(c0f8, strA03);
        if (c03640FnA02 != null) {
            c03640FnA02.A02(null, null, null, null, null, null, null, null, null, null, Long.valueOf(j), null, null, null, null, null, null, null, null, null, null, null, null, null, null, null, null, null, null, null, null, null, "requested_pause", strA03, null, null, null, null, null, null, null, jA0D, c0f8.A03, jElapsedRealtime, false);
            if (z) {
                c03640FnA02.A01(1L);
            }
        }
    }

    private final /* synthetic */ void A0K(C0F8 c0f8, EnumC001800q enumC001800q, EnumC001900r enumC001900r, String str, String str2) {
        AnonymousClass005 anonymousClass005 = this.A0S.get();
        c0f8.A0M(new C002200u(enumC001800q, enumC001900r, str, ""), this.A0Q.get(), anonymousClass005, str2);
    }

    public final long A0D() {
        C010204r c010204r;
        if (!AnonymousClass002.A1I((this.A0Y > 0L ? 1 : (this.A0Y == 0L ? 0 : -1)))) {
            return 0L;
        }
        C0E4 c0e4 = this.A0F;
        if (c0e4.A07 != null && this.A0h && SystemClock.elapsedRealtime() - this.A0b <= this.A05.returnRequestedSeekTimeTimeoutMs && ((c010204r = c0e4.A07) == null || !c010204r.A03.A06())) {
            return this.A0Z;
        }
        AnonymousClass005 anonymousClass005 = this.A0S.get();
        return (anonymousClass005 != null ? anonymousClass005.A02() : 0L) + A00(this);
    }

    public final long A0E() {
        AnonymousClass005 anonymousClass005 = this.A0S.get();
        long j = anonymousClass005 != null ? anonymousClass005.A0s : -1L;
        long j2 = anonymousClass005 != null ? anonymousClass005.A0R : 0L;
        if (this.A05.alwaysRespectMinTrackDuration && j2 > 0) {
            return j2;
        }
        if (j >= 0) {
            return j;
        }
        return -1L;
    }

    public final void A0F() {
        C0F8 c0f8;
        C010204r c010204r;
        C019708v c019708v;
        A0A(this, "play", new Object[0]);
        HeroPlayerSetting heroPlayerSetting = this.A05;
        if (heroPlayerSetting.blockDRMPlaybackOnHDMI && heroPlayerSetting.fixDRMPlaybackOnHDMI) {
            C0E4 c0e4 = this.A0F;
            if (c0e4 == null || (c010204r = c0e4.A07) == null || (c019708v = c010204r.A03) == null) {
                AbstractC03240Dw.A02("HeroPlayer", "Couldn't find isProtectedContent status. Considering it as non-protected.", new Object[0]);
            } else {
                String str = c019708v.A0D;
                if (str != null && str.contains("ContentProtection")) {
                    AtomicReference<C03500Ew> atomicReference = C03500Ew.A01;
                    if (atomicReference.get() == null) {
                        C04G.A00(null, new C03500Ew(), atomicReference);
                    }
                    C03500Ew c03500Ew = atomicReference.get();
                    c03500Ew.getClass();
                    if (c03500Ew.A00.get()) {
                        AbstractC03240Dw.A02("HeroPlayer", "Pausing DRM playback because HDMI is connected.", new Object[0]);
                        A04(this);
                        return;
                    }
                }
            }
        }
        if (A0C(this)) {
            String str2 = this.A0e;
            if (str2 == null) {
                C010204r c010204r2 = this.A0F.A07;
                str2 = c010204r2 != null ? c010204r2.A05 : null;
            }
            C0F8 c0f82 = this.A0c;
            if (str2 != null && c0f82 != null) {
                this.A0T.set(new C03530Ez(c0f82, str2, false));
            }
        }
        if (!heroPlayerSetting.loggerSDKConfig.mEnableMoveRequestCloseToFbLegacy && (c0f8 = this.A0c) != null) {
            AnonymousClass005 anonymousClass005 = this.A0S.get();
            C0FF c0ff = c0f8.A0F;
            if (!c0ff.mEnableMoveRequestedPlayingCallback || c0ff.mEnableMoveRequestCloseToFbLegacy) {
                C0F8.A0H(c0f8, anonymousClass005);
            }
        }
        A0B(this.A0D.obtainMessage(2, -1L), this);
    }

    /* JADX WARN: Removed duplicated region for block: B:33:0x00ad  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A0G() {
        /*
            Method dump skipped, instructions count: 241
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0E3.A0G():void");
    }

    public final void A0H() {
        A0A(this, "reset", new Object[0]);
        A0B(this.A0D.obtainMessage(14), this);
    }

    public final void A0I(float f) {
        Float fValueOf = Float.valueOf(f);
        A0A(this, "setVolume %f, trigger: %s, reason: %s, callerTag: %s", fValueOf, "unknown", "unknown", "unknown");
        if (this.A05.gen.enable_set_volume_dedup && f == this.A0X) {
            return;
        }
        A0B(this.A0D.obtainMessage(5, new Object[]{fValueOf, "unknown", "unknown", "unknown"}), this);
    }

    public final void A0L(final Runnable runnable) {
        C0F7 c0f7 = new C0F7() { // from class: X.0F1
            @Override // X.C0F7
            public final void AGp(int i) {
                runnable.run();
            }
        };
        HeroClientResultReceiver heroClientResultReceiver = new HeroClientResultReceiver(null);
        heroClientResultReceiver.A00 = c0f7;
        A0A(this, "releaseSurface", new Object[0]);
        this.A0R.set(null);
        A0B(this.A0D.obtainMessage(7, heroClientResultReceiver), this);
    }

    public final boolean A0M() {
        AnonymousClass005 anonymousClass005 = this.A0S.get();
        if (AnonymousClass002.A1I((this.A0Y > 0L ? 1 : (this.A0Y == 0L ? 0 : -1))) && anonymousClass005 != null && anonymousClass005.A0n) {
            return (this.A05.gen.hero_player_cache_pause_state_until_done && this.A0F.A0F) ? false : true;
        }
        return false;
    }

    /* JADX WARN: Code restructure failed: missing block: B:156:0x032a, code lost:
    
        r2 = move-exception;
     */
    /* JADX WARN: Code restructure failed: missing block: B:158:0x032e, code lost:
    
        throw r2;
     */
    /* JADX WARN: Code restructure failed: missing block: B:177:0x0394, code lost:
    
        r2 = move-exception;
     */
    /* JADX WARN: Code restructure failed: missing block: B:179:0x0398, code lost:
    
        throw r2;
     */
    /* JADX WARN: Code restructure failed: missing block: B:212:0x0473, code lost:
    
        r2 = move-exception;
     */
    /* JADX WARN: Code restructure failed: missing block: B:214:0x0477, code lost:
    
        throw r2;
     */
    /* JADX WARN: Code restructure failed: missing block: B:247:0x0548, code lost:
    
        r2 = move-exception;
     */
    /* JADX WARN: Code restructure failed: missing block: B:249:0x054c, code lost:
    
        throw r2;
     */
    /* JADX WARN: Code restructure failed: missing block: B:268:0x05b2, code lost:
    
        r2 = move-exception;
     */
    /* JADX WARN: Code restructure failed: missing block: B:270:0x05b6, code lost:
    
        throw r2;
     */
    /* JADX WARN: Code restructure failed: missing block: B:314:0x06c6, code lost:
    
        r2 = move-exception;
     */
    /* JADX WARN: Code restructure failed: missing block: B:316:0x06ca, code lost:
    
        throw r2;
     */
    /* JADX WARN: Code restructure failed: missing block: B:342:0x075b, code lost:
    
        r2 = move-exception;
     */
    /* JADX WARN: Code restructure failed: missing block: B:344:0x075f, code lost:
    
        throw r2;
     */
    /* JADX WARN: Code restructure failed: missing block: B:365:0x07e4, code lost:
    
        r2 = move-exception;
     */
    /* JADX WARN: Code restructure failed: missing block: B:367:0x07e8, code lost:
    
        throw r2;
     */
    /* JADX WARN: Code restructure failed: missing block: B:403:0x08ae, code lost:
    
        r2 = move-exception;
     */
    /* JADX WARN: Code restructure failed: missing block: B:405:0x08b2, code lost:
    
        throw r2;
     */
    /* JADX WARN: Code restructure failed: missing block: B:473:0x0a11, code lost:
    
        r2 = move-exception;
     */
    /* JADX WARN: Code restructure failed: missing block: B:475:0x0a15, code lost:
    
        throw r2;
     */
    /* JADX WARN: Code restructure failed: missing block: B:495:0x0a83, code lost:
    
        r2 = move-exception;
     */
    /* JADX WARN: Code restructure failed: missing block: B:497:0x0a87, code lost:
    
        throw r2;
     */
    /* JADX WARN: Code restructure failed: missing block: B:539:0x0b5f, code lost:
    
        r2 = move-exception;
     */
    /* JADX WARN: Code restructure failed: missing block: B:541:0x0b63, code lost:
    
        throw r2;
     */
    /* JADX WARN: Code restructure failed: missing block: B:596:0x0c74, code lost:
    
        r2 = move-exception;
     */
    /* JADX WARN: Code restructure failed: missing block: B:598:0x0c78, code lost:
    
        throw r2;
     */
    /* JADX WARN: Code restructure failed: missing block: B:618:0x0cf6, code lost:
    
        r2 = move-exception;
     */
    /* JADX WARN: Code restructure failed: missing block: B:620:0x0cfa, code lost:
    
        throw r2;
     */
    /* JADX WARN: Code restructure failed: missing block: B:752:0x0fc6, code lost:
    
        r2 = move-exception;
     */
    /* JADX WARN: Code restructure failed: missing block: B:754:0x0fca, code lost:
    
        throw r2;
     */
    /* JADX WARN: Code restructure failed: missing block: B:795:0x1094, code lost:
    
        r2 = move-exception;
     */
    /* JADX WARN: Code restructure failed: missing block: B:797:0x1098, code lost:
    
        throw r2;
     */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Not initialized variable reg: 5, insn: 0x0292: IGET (r4 I:X.0E3) = (r5 I:X.0E4) X.0E4.A0H X.0E3, block:B:129:0x0292 */
    /* JADX WARN: Removed duplicated region for block: B:1139:0x1718 A[Catch: all -> 0x1784, TryCatch #40 {all -> 0x1784, blocks: (B:1062:0x15f4, B:1064:0x161d, B:1066:0x1621, B:1068:0x1629, B:1070:0x162f, B:1072:0x1633, B:1075:0x163a, B:1077:0x163e, B:1079:0x1646, B:1085:0x165a, B:1087:0x165e, B:1089:0x1664, B:1091:0x1668, B:1093:0x166e, B:1096:0x1676, B:1100:0x1688, B:1102:0x168c, B:1104:0x1694, B:1106:0x169c, B:1108:0x16a2, B:1110:0x16a6, B:1111:0x16a8, B:1113:0x16b0, B:1115:0x16b6, B:1117:0x16bc, B:1128:0x16dd, B:1130:0x16e9, B:1132:0x16f7, B:1133:0x16ff, B:1135:0x1703, B:1118:0x16be, B:1120:0x16c4, B:1122:0x16c8, B:1123:0x16cc, B:1125:0x16d0, B:1136:0x170b, B:1138:0x1710, B:1099:0x1681, B:1084:0x1653, B:1139:0x1718, B:1141:0x1725, B:1144:0x172b, B:1146:0x1735, B:1147:0x1746, B:1151:0x1754, B:1152:0x1765, B:1149:0x174b), top: B:1270:0x15f4, inners: #38, #49, #74 }] */
    /* JADX WARN: Removed duplicated region for block: B:1143:0x172a  */
    /* JADX WARN: Removed duplicated region for block: B:1155:0x176f A[LOOP:1: B:1155:0x176f->B:1364:?, LOOP_START] */
    /* JADX WARN: Removed duplicated region for block: B:587:0x0c4f  */
    /* JADX WARN: Removed duplicated region for block: B:906:0x12aa  */
    /* JADX WARN: Type inference failed for: r5v0, types: [X.0E4] */
    /* JADX WARN: Type inference failed for: r6v0 */
    /* JADX WARN: Type inference failed for: r6v1, types: [X.0E4] */
    /* JADX WARN: Type inference failed for: r6v100 */
    /* JADX WARN: Type inference failed for: r6v101 */
    /* JADX WARN: Type inference failed for: r6v102 */
    /* JADX WARN: Type inference failed for: r6v2, types: [X.0E4] */
    /* JADX WARN: Type inference failed for: r6v3 */
    /* JADX WARN: Type inference failed for: r6v70, types: [X.0E4] */
    /* JADX WARN: Type inference failed for: r6v83 */
    /* JADX WARN: Type inference failed for: r6v99 */
    @Override // android.os.Handler.Callback
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean handleMessage(android.os.Message r36) throws org.json.JSONException {
        /*
            Method dump skipped, instructions count: 6452
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0E3.handleMessage(android.os.Message):boolean");
    }
}
