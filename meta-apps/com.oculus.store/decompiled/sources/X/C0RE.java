package X;

import android.media.NotProvisionedException;
import android.os.Build;
import android.os.Handler;
import android.os.HandlerThread;
import android.os.Looper;
import android.os.Message;
import android.os.SystemClock;
import android.util.Pair;
import androidx.media3.common.DrmInitData;
import com.google.common.collect.ImmutableList;
import java.util.ArrayList;
import java.util.Collections;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.Set;
import java.util.UUID;

/* renamed from: X.0RE, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0RE implements C0RT {
    public int A00;
    public C0LZ A01;
    public C05010La A02;
    public byte[] A03;
    public byte[] A04;
    public int A05;
    public HandlerThread A06;
    public InterfaceC06610Rk A07;
    public C0Q5 A08;
    public C06570Re A09;
    public final C0RI<C05720Nw> A0A;
    public final InterfaceC06580Rf A0B;
    public final C0RG A0C;
    public final C0RH A0D;
    public final C0QY A0E;
    public final InterfaceC04590Jk A0F;
    public final List<DrmInitData.SchemeData> A0G;
    public final UUID A0H;
    public final Looper A0I;
    public final C0VL A0J;
    public final InterfaceC06620Rl A0K;
    public final HashMap<String, String> A0L;
    public final boolean A0M;
    public final boolean A0N;

    /* JADX WARN: Type inference failed for: r0v4, types: [X.0RG] */
    public C0RE(final Looper looper, C0VL c0vl, InterfaceC06580Rf interfaceC06580Rf, InterfaceC06620Rl interfaceC06620Rl, C0RH c0rh, C0QY c0qy, InterfaceC04590Jk interfaceC04590Jk, HashMap map, List list, UUID uuid, byte[] bArr, boolean z, boolean z2) {
        List<DrmInitData.SchemeData> listUnmodifiableList;
        this.A0H = uuid;
        this.A0B = interfaceC06580Rf;
        this.A0K = interfaceC06620Rl;
        this.A0D = c0rh;
        this.A0N = z;
        this.A0M = z2;
        if (bArr != null) {
            this.A03 = bArr;
            listUnmodifiableList = null;
        } else {
            list.getClass();
            listUnmodifiableList = Collections.unmodifiableList(list);
        }
        this.A0G = listUnmodifiableList;
        this.A0L = map;
        this.A0E = c0qy;
        this.A0A = new C0RI<>();
        this.A0F = interfaceC04590Jk;
        this.A0J = c0vl;
        this.A00 = 2;
        this.A0I = looper;
        this.A0C = new Handler(looper) { // from class: X.0RG
            @Override // android.os.Handler
            public final void handleMessage(Message message) throws Throwable {
                Pair pair = (Pair) message.obj;
                Object obj = pair.first;
                Object obj2 = pair.second;
                int i = message.what;
                if (i != 1) {
                    if (i == 2) {
                        C0RE c0re = this;
                        if (obj == c0re.A01) {
                            int i2 = c0re.A00;
                            if (i2 == 3 || i2 == 4) {
                                c0re.A01 = null;
                                if ((obj2 instanceof Exception) || (obj2 instanceof NoSuchMethodError)) {
                                    C0RE.A02(c0re, (Throwable) obj2, false);
                                    return;
                                }
                                try {
                                    byte[] bArrAIx = c0re.A0D.AIx(c0re.A04, (byte[]) obj2);
                                    if (c0re.A03 != null && bArrAIx != null && bArrAIx.length != 0) {
                                        c0re.A03 = bArrAIx;
                                    }
                                    c0re.A00 = 4;
                                    Iterator<C05720Nw> it = c0re.A0A.A01().iterator();
                                    while (it.hasNext()) {
                                        it.next().A00();
                                    }
                                    return;
                                } catch (Exception | NoSuchMethodError e) {
                                    C0RE.A02(c0re, e, true);
                                    return;
                                }
                            }
                            return;
                        }
                        return;
                    }
                    return;
                }
                C0RE c0re2 = this;
                if (obj == c0re2.A02) {
                    int i3 = c0re2.A00;
                    if (i3 == 2 || i3 == 3 || i3 == 4) {
                        c0re2.A02 = null;
                        if (obj2 instanceof Exception) {
                            Throwable th = (Throwable) obj2;
                            C0RJ c0rj = (C0RJ) c0re2.A0B;
                            c0rj.A00 = null;
                            Set<C0RE> set = c0rj.A01;
                            ImmutableList immutableListA08 = ImmutableList.A08(set);
                            set.clear();
                            Iterator itA0K = immutableListA08.A0K();
                            while (itA0K.hasNext()) {
                                C0RE.A01((C0RE) itA0K.next(), th, 3);
                            }
                            return;
                        }
                        try {
                            c0re2.A0D.AIy((byte[]) obj2);
                            C0RJ c0rj2 = (C0RJ) c0re2.A0B;
                            c0rj2.A00 = null;
                            Set<C0RE> set2 = c0rj2.A01;
                            ImmutableList immutableListA082 = ImmutableList.A08(set2);
                            set2.clear();
                            Iterator itA0K2 = immutableListA082.A0K();
                            while (itA0K2.hasNext()) {
                                C0RE c0re3 = (C0RE) itA0K2.next();
                                if (C0RE.A05(c0re3)) {
                                    C0RE.A03(c0re3, true);
                                }
                            }
                        } catch (Exception e2) {
                            C0RJ c0rj3 = (C0RJ) c0re2.A0B;
                            c0rj3.A00 = null;
                            Set<C0RE> set3 = c0rj3.A01;
                            ImmutableList immutableListA083 = ImmutableList.A08(set3);
                            set3.clear();
                            Iterator itA0K3 = immutableListA083.A0K();
                            while (itA0K3.hasNext()) {
                                C0RE.A01((C0RE) itA0K3.next(), e2, 1);
                            }
                        }
                    }
                }
            }
        };
    }

    public static void A00(C0RE c0re) {
        Thread threadCurrentThread = Thread.currentThread();
        Looper looper = c0re.A0I;
        if (threadCurrentThread != looper.getThread()) {
            AbstractC06100Pi.A06("DefaultDrmSession", AbstractC10410d4.A0V("DefaultDrmSession accessed on the wrong thread.\nCurrent thread: ", threadCurrentThread.getName(), "\nExpected thread: ", looper.getThread().getName()), AnonymousClass000.A0X());
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:34:0x0075  */
    /* JADX WARN: Removed duplicated region for block: B:35:0x0078  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static void A01(X.C0RE r3, java.lang.Throwable r4, int r5) throws java.lang.Throwable {
        /*
            boolean r0 = r4 instanceof android.media.MediaDrm.MediaDrmStateException
            if (r0 == 0) goto L42
            r0 = r4
            android.media.MediaDrm$MediaDrmStateException r0 = (android.media.MediaDrm.MediaDrmStateException) r0
            java.lang.String r0 = r0.getDiagnosticInfo()
            int r0 = androidx.media3.common.util.Util.A05(r0)
            int r1 = androidx.media3.common.util.Util.A02(r0)
        L13:
            X.0Re r0 = new X.0Re
            r0.<init>(r4, r1)
            r3.A09 = r0
            java.lang.String r1 = "DefaultDrmSession"
            java.lang.String r0 = "DRM session error"
            X.AbstractC06100Pi.A05(r1, r0, r4)
            boolean r0 = r4 instanceof java.lang.Exception
            if (r0 == 0) goto L7b
            X.0RI<X.0Nw> r0 = r3.A0A
            java.util.Set r0 = r0.A01()
            java.util.Iterator r2 = r0.iterator()
        L2f:
            boolean r0 = r2.hasNext()
            if (r0 == 0) goto L8c
            java.lang.Object r1 = r2.next()
            X.0Nw r1 = (X.C05720Nw) r1
            r0 = r4
            java.lang.Exception r0 = (java.lang.Exception) r0
            r1.A04(r0)
            goto L2f
        L42:
            boolean r0 = r4 instanceof android.media.MediaDrmResetException
            if (r0 != 0) goto L78
            boolean r0 = r4 instanceof android.media.NotProvisionedException
            if (r0 != 0) goto L75
            boolean r0 = A06(r4)
            if (r0 != 0) goto L75
            boolean r0 = r4 instanceof android.media.DeniedByServerException
            if (r0 == 0) goto L57
            r1 = 6007(0x1777, float:8.418E-42)
            goto L13
        L57:
            boolean r0 = r4 instanceof X.C0RB
            if (r0 == 0) goto L5e
            r1 = 6001(0x1771, float:8.409E-42)
            goto L13
        L5e:
            boolean r0 = r4 instanceof X.C0PL
            if (r0 == 0) goto L65
            r1 = 6003(0x1773, float:8.412E-42)
            goto L13
        L65:
            boolean r0 = r4 instanceof X.C06590Rg
            if (r0 == 0) goto L6c
            r1 = 6008(0x1778, float:8.419E-42)
            goto L13
        L6c:
            r0 = 1
            if (r5 == r0) goto L78
            r0 = 2
            if (r5 != r0) goto L75
            r1 = 6004(0x1774, float:8.413E-42)
            goto L13
        L75:
            r1 = 6002(0x1772, float:8.41E-42)
            goto L13
        L78:
            r1 = 6006(0x1776, float:8.416E-42)
            goto L13
        L7b:
            boolean r0 = r4 instanceof java.lang.Error
            if (r0 == 0) goto L95
            boolean r0 = X.C0RU.A00(r4)
            if (r0 != 0) goto L8c
            boolean r0 = A06(r4)
            if (r0 != 0) goto L8c
            throw r4
        L8c:
            int r1 = r3.A00
            r0 = 4
            if (r1 == r0) goto L94
            r0 = 1
            r3.A00 = r0
        L94:
            return
        L95:
            java.lang.String r1 = "Unexpected Throwable subclass"
            java.lang.IllegalStateException r0 = new java.lang.IllegalStateException
            r0.<init>(r1, r4)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0RE.A01(X.0RE, java.lang.Throwable, int):void");
    }

    public static void A02(C0RE c0re, Throwable th, boolean z) throws Throwable {
        if (!(th instanceof NotProvisionedException) && !A06(th)) {
            A01(c0re, th, z ? 1 : 2);
            return;
        }
        C0RJ c0rj = (C0RJ) c0re.A0B;
        c0rj.A01.add(c0re);
        if (c0rj.A00 == null) {
            c0rj.A00 = c0re;
            c0re.A07();
        }
    }

    public static void A03(C0RE c0re, boolean z) throws Throwable {
        Pair pair;
        Map<String, String> mapAJL;
        String strA0g;
        String strA0g2;
        if (c0re.A0M) {
            return;
        }
        byte[] bArr = c0re.A04;
        byte[] bArr2 = c0re.A03;
        if (bArr2 == null) {
            c0re.A04(bArr, 1, z);
            return;
        }
        if (c0re.A00 != 4) {
            try {
                c0re.A0D.AKt(bArr, bArr2);
            } catch (Exception | NoSuchMethodError e) {
                A01(c0re, e, 1);
                return;
            }
        }
        if (AbstractC06540Rb.A04.equals(c0re.A0H)) {
            A00(c0re);
            byte[] bArr3 = c0re.A04;
            if (bArr3 == null || (mapAJL = c0re.A0D.AJL(bArr3)) == null) {
                pair = null;
            } else {
                try {
                    strA0g2 = AnonymousClass001.A0g("LicenseDurationRemaining", mapAJL);
                } catch (NumberFormatException unused) {
                }
                long j = strA0g2 != null ? Long.parseLong(strA0g2) : -9223372036854775807L;
                Long lValueOf = Long.valueOf(j);
                try {
                    strA0g = AnonymousClass001.A0g("PlaybackDurationRemaining", mapAJL);
                } catch (NumberFormatException unused2) {
                }
                long j2 = strA0g != null ? Long.parseLong(strA0g) : -9223372036854775807L;
                pair = new Pair(lValueOf, Long.valueOf(j2));
            }
            pair.getClass();
            long jMin = Math.min(AnonymousClass002.A0T(pair), AnonymousClass002.A0S(pair));
            if (jMin <= 60) {
                AbstractC06100Pi.A01(AbstractC10410d4.A0E("Offline license has expired or will expire soon. Remaining seconds: ", jMin));
                c0re.A04(bArr, 2, z);
                return;
            } else if (jMin <= 0) {
                A01(c0re, new C06590Rg(), 2);
                return;
            }
        }
        c0re.A00 = 4;
        Iterator<C05720Nw> it = c0re.A0A.A01().iterator();
        while (it.hasNext()) {
            it.next().A01();
        }
    }

    private void A04(byte[] bArr, int i, boolean z) throws Throwable {
        try {
            C0LZ c0lzA7t = this.A0D.A7t(this.A0L, this.A0G, bArr, i);
            this.A01 = c0lzA7t;
            C0Q5 c0q5 = this.A08;
            c0lzA7t.getClass();
            AnonymousClass001.A11(c0q5, new C06350Qi(c0lzA7t, C0H9.A06.getAndIncrement(), SystemClock.elapsedRealtime(), z), 2);
        } catch (Exception | NoSuchMethodError e) {
            A02(this, e, true);
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:6:0x0009  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static boolean A05(X.C0RE r5) throws java.lang.Throwable {
        /*
            int r2 = r5.A00
            r4 = 3
            if (r2 == r4) goto L9
            r1 = 4
            r0 = 0
            if (r2 != r1) goto La
        L9:
            r0 = 1
        La:
            r3 = 1
            if (r0 != 0) goto L72
            X.0RH r2 = r5.A0D     // Catch: android.media.NotProvisionedException -> L44 java.lang.Throwable -> L58
            byte[] r1 = r2.AIR()     // Catch: android.media.NotProvisionedException -> L44 java.lang.Throwable -> L58
            r5.A04 = r1     // Catch: android.media.NotProvisionedException -> L44 java.lang.Throwable -> L58
            X.0VL r0 = r5.A0J     // Catch: android.media.NotProvisionedException -> L44 java.lang.Throwable -> L58
            r2.AMC(r0, r1)     // Catch: android.media.NotProvisionedException -> L44 java.lang.Throwable -> L58
            byte[] r0 = r5.A04     // Catch: android.media.NotProvisionedException -> L44 java.lang.Throwable -> L58
            X.0Rk r0 = r2.A3G(r0)     // Catch: android.media.NotProvisionedException -> L44 java.lang.Throwable -> L58
            r5.A07 = r0     // Catch: android.media.NotProvisionedException -> L44 java.lang.Throwable -> L58
            r5.A00 = r4     // Catch: android.media.NotProvisionedException -> L44 java.lang.Throwable -> L58
            X.0RI<X.0Nw> r0 = r5.A0A     // Catch: android.media.NotProvisionedException -> L44 java.lang.Throwable -> L58
            java.util.Set r0 = r0.A01()     // Catch: android.media.NotProvisionedException -> L44 java.lang.Throwable -> L58
            java.util.Iterator r1 = r0.iterator()     // Catch: android.media.NotProvisionedException -> L44 java.lang.Throwable -> L58
        L2e:
            boolean r0 = r1.hasNext()     // Catch: android.media.NotProvisionedException -> L44 java.lang.Throwable -> L58
            if (r0 == 0) goto L3e
            java.lang.Object r0 = r1.next()     // Catch: android.media.NotProvisionedException -> L44 java.lang.Throwable -> L58
            X.0Nw r0 = (X.C05720Nw) r0     // Catch: android.media.NotProvisionedException -> L44 java.lang.Throwable -> L58
            r0.A03(r4)     // Catch: android.media.NotProvisionedException -> L44 java.lang.Throwable -> L58
            goto L2e
        L3e:
            byte[] r0 = r5.A04     // Catch: android.media.NotProvisionedException -> L44 java.lang.Throwable -> L58
            r0.getClass()     // Catch: android.media.NotProvisionedException -> L44 java.lang.Throwable -> L58
            return r3
        L44:
            X.0Rf r1 = r5.A0B
            X.0RJ r1 = (X.C0RJ) r1
            java.util.Set<X.0RE> r0 = r1.A01
            r0.add(r5)
            X.0RE r0 = r1.A00
            if (r0 == 0) goto L52
            goto L6c
        L52:
            r1.A00 = r5
            r5.A07()
            goto L6c
        L58:
            r1 = move-exception
            boolean r0 = A06(r1)
            if (r0 == 0) goto L6e
            X.0Rf r1 = r5.A0B
            X.0RJ r1 = (X.C0RJ) r1
            java.util.Set<X.0RE> r0 = r1.A01
            r0.add(r5)
            X.0RE r0 = r1.A00
            if (r0 == 0) goto L52
        L6c:
            r0 = 0
            return r0
        L6e:
            A01(r5, r1, r3)
            goto L6c
        L72:
            return r3
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0RE.A05(X.0RE):boolean");
    }

    public static boolean A06(Throwable th) {
        return Build.VERSION.SDK_INT == 34 && (th instanceof NoSuchMethodError) && th.getMessage() != null && th.getMessage().contains("Landroid/media/NotProvisionedException;.<init>(");
    }

    private final void A07() {
        C05010La c05010LaA94 = this.A0D.A94();
        this.A02 = c05010LaA94;
        C0Q5 c0q5 = this.A08;
        c05010LaA94.getClass();
        AnonymousClass001.A11(c0q5, new C06350Qi(c05010LaA94, C0H9.A06.getAndIncrement(), SystemClock.elapsedRealtime(), true), 1);
    }

    @Override // X.C0RT
    public final void A1L(C05720Nw c05720Nw) {
        int i;
        A00(this);
        int i2 = this.A05;
        if (i2 < 0) {
            AbstractC06100Pi.A03("DefaultDrmSession", AbstractC10410d4.A0C("Session reference count less than zero: ", i2));
            this.A05 = 0;
        }
        if (c05720Nw != null) {
            C0RI<C05720Nw> c0ri = this.A0A;
            synchronized (c0ri.A02) {
                ArrayList arrayListA0v = AnonymousClass000.A0v(c0ri.A00);
                arrayListA0v.add(c05720Nw);
                c0ri.A00 = Collections.unmodifiableList(arrayListA0v);
                Map<C05720Nw, Integer> map = c0ri.A03;
                Integer num = map.get(c05720Nw);
                if (num == null) {
                    HashSet hashSet = new HashSet(c0ri.A01);
                    hashSet.add(c05720Nw);
                    c0ri.A01 = Collections.unmodifiableSet(hashSet);
                }
                AnonymousClass001.A1G(c05720Nw, map, num != null ? 1 + num.intValue() : 1);
            }
        }
        int i3 = this.A05 + 1;
        this.A05 = i3;
        if (i3 == 1) {
            C0PR.A04(this.A00 == 2);
            HandlerThread handlerThread = new HandlerThread("ExoPlayer:DrmRequestHandler");
            this.A06 = handlerThread;
            handlerThread.start();
            this.A08 = new C0Q5(this.A06.getLooper(), this);
            if (A05(this)) {
                A03(this, true);
            }
        } else if (c05720Nw != null && (((i = this.A00) == 3 || i == 4) && this.A0A.A00(c05720Nw) == 1)) {
            c05720Nw.A03(this.A00);
        }
        C0RF c0rf = ((C0RY) this.A0K).A00;
        c0rf.A0B.remove(this);
        Handler handler = c0rf.A01;
        handler.getClass();
        handler.removeCallbacksAndMessages(this);
    }

    @Override // X.C0RT
    public final InterfaceC06610Rk A6K() {
        A00(this);
        return this.A07;
    }

    @Override // X.C0RT
    public final C06570Re A6z() {
        A00(this);
        if (this.A00 == 1) {
            return this.A09;
        }
        return null;
    }

    @Override // X.C0RT
    public final UUID A9O() {
        A00(this);
        return this.A0H;
    }

    @Override // X.C0RT
    public final int A9t() {
        A00(this);
        return this.A00;
    }

    @Override // X.C0RT
    public final boolean AIc() {
        A00(this);
        return this.A0N;
    }

    @Override // X.C0RT
    public final void AJy(C05720Nw c05720Nw) {
        A00(this);
        int i = this.A05;
        if (i <= 0) {
            AbstractC06100Pi.A03("DefaultDrmSession", "release() called on a session that's already fully released.");
            return;
        }
        int i2 = i - 1;
        this.A05 = i2;
        if (i2 == 0) {
            this.A00 = 0;
            removeCallbacksAndMessages(null);
            C0Q5 c0q5 = this.A08;
            synchronized (c0q5) {
                c0q5.removeCallbacksAndMessages(null);
                c0q5.A00 = true;
            }
            this.A08 = null;
            this.A06.quit();
            this.A06 = null;
            this.A07 = null;
            this.A09 = null;
            this.A01 = null;
            this.A02 = null;
            byte[] bArr = this.A04;
            if (bArr != null) {
                this.A0D.A2e(bArr);
                this.A04 = null;
            }
        }
        if (c05720Nw != null) {
            C0RI<C05720Nw> c0ri = this.A0A;
            synchronized (c0ri.A02) {
                Map<C05720Nw, Integer> map = c0ri.A03;
                Integer num = map.get(c05720Nw);
                if (num != null) {
                    ArrayList arrayListA0v = AnonymousClass000.A0v(c0ri.A00);
                    arrayListA0v.remove(c05720Nw);
                    c0ri.A00 = Collections.unmodifiableList(arrayListA0v);
                    int iIntValue = num.intValue();
                    if (iIntValue == 1) {
                        map.remove(c05720Nw);
                        HashSet hashSet = new HashSet(c0ri.A01);
                        hashSet.remove(c05720Nw);
                        c0ri.A01 = Collections.unmodifiableSet(hashSet);
                    } else {
                        AnonymousClass001.A1G(c05720Nw, map, iIntValue - 1);
                    }
                }
            }
            if (c0ri.A00(c05720Nw) == 0) {
                c05720Nw.A02();
            }
        }
        InterfaceC06620Rl interfaceC06620Rl = this.A0K;
        int i3 = this.A05;
        C0RY c0ry = (C0RY) interfaceC06620Rl;
        if (i3 == 1) {
            C0RF c0rf = c0ry.A00;
            if (c0rf.A00 > 0) {
                long j = c0rf.A08;
                c0rf.A0B.add(this);
                Handler handler = c0rf.A01;
                handler.getClass();
                handler.postAtTime(new Runnable() { // from class: X.0Rc
                    public static final String __redex_internal_original_name = "DefaultDrmSessionManager$ReferenceCountListenerImpl$$ExternalSyntheticLambda0";

                    @Override // java.lang.Runnable
                    public final void run() {
                        this.A00.AJy(null);
                    }
                }, this, SystemClock.uptimeMillis() + j);
            }
        } else if (i3 == 0) {
            C0RF c0rf2 = c0ry.A00;
            c0rf2.A0A.remove(this);
            if (c0rf2.A04 == this) {
                c0rf2.A04 = null;
            }
            if (c0rf2.A03 == this) {
                c0rf2.A03 = null;
            }
            C0RJ c0rj = c0rf2.A09;
            Set<C0RE> set = c0rj.A01;
            set.remove(this);
            if (c0rj.A00 == this) {
                c0rj.A00 = null;
                if (!set.isEmpty()) {
                    C0RE next = set.iterator().next();
                    c0rj.A00 = next;
                    next.A07();
                }
            }
            Handler handler2 = c0rf2.A01;
            handler2.getClass();
            handler2.removeCallbacksAndMessages(this);
            c0rf2.A0B.remove(this);
        }
        C0RF.A04(c0ry.A00);
    }

    @Override // X.C0RT
    public final boolean AKo(String str) {
        A00(this);
        C0RH c0rh = this.A0D;
        byte[] bArr = this.A04;
        C0PR.A01(bArr);
        return c0rh.AKp(str, bArr);
    }
}
