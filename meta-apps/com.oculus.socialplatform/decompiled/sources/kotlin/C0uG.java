package kotlin;

import android.os.SystemClock;
import androidx.annotation.NonNull;
import com.bumptech.glide.load.engine.DecodeJob;
import java.util.ArrayList;
import java.util.Collections;
import java.util.List;

/* renamed from: X.0uG, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0uG<R> implements InterfaceC01940It, Runnable, Comparable<C0uG<?>>, C0LW {
    public static final String __redex_internal_original_name = "DecodeJob";
    public int A00;
    public int A01;
    public int A02;
    public C01690Hq A03;
    public C0Hw A04;
    public C0IV A05;
    public C0IV A06;
    public C06160ua A07;
    public C0J2 A08;
    public DecodeJob.Callback<R> A09;
    public C0u7 A0A;
    public Integer A0B;
    public Integer A0C;
    public Object A0D;
    public boolean A0E;
    public long A0F;
    public C0IL A0G;
    public C0IV A0H;
    public InterfaceC01790Ic<?> A0I;
    public Object A0J;
    public Thread A0K;
    public final C0uA A0O;
    public final C09N<C0uG<?>> A0P;
    public volatile InterfaceC01950Iu A0S;
    public volatile boolean A0T;
    public volatile boolean A0U;
    public final C01960Iv<R> A0L = new C01960Iv<>();
    public final List<Throwable> A0R = AnonymousClass001.A0m();
    public final AbstractC02400Lb A0Q = new C0rP();
    public final C01970Ix<?> A0M = new C01970Ix<>();
    public final C01980Iy A0N = new C01980Iy();

    private InterfaceC01950Iu A00() {
        Integer num = this.A0C;
        switch (num.intValue()) {
            case 1:
                return new C0u3(this, this.A0L);
            case 2:
                C01960Iv<R> c01960Iv = this.A0L;
                return new C0uK(this, c01960Iv, c01960Iv.A02());
            case 3:
                return new C0u0(this, this.A0L);
            case 4:
            default:
                throw AnonymousClass001.A0N(AnonymousClass001.A0Z(A02(num), AnonymousClass001.A0i("Unrecognized stage: ")));
            case 5:
                return null;
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:90:0x0058, code lost:
    
        if (r6.A0E != false) goto L12;
     */
    /* JADX WARN: Multi-variable type inference failed */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void A03() {
        /*
            Method dump skipped, instructions count: 978
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C0uG.A03():void");
    }

    private void A06() {
        this.A0Q.A00();
        if (this.A0U) {
            List<Throwable> list = this.A0R;
            throw new IllegalStateException("Already notified", list.isEmpty() ? null : list.get(list.size() - 1));
        }
        this.A0U = true;
    }

    public static void A07(C0uG c0uG) {
        C01980Iy c01980Iy = c0uG.A0N;
        synchronized (c01980Iy) {
            c01980Iy.A00 = false;
            c01980Iy.A02 = false;
            c01980Iy.A01 = false;
        }
        C01970Ix<?> c01970Ix = c0uG.A0M;
        c01970Ix.A00 = null;
        c01970Ix.A01 = null;
        c01970Ix.A02 = null;
        C01960Iv<R> c01960Iv = c0uG.A0L;
        c01960Iv.A02 = null;
        c01960Iv.A0A = null;
        c01960Iv.A04 = null;
        c01960Iv.A08 = null;
        c01960Iv.A09 = null;
        c01960Iv.A05 = null;
        c01960Iv.A03 = null;
        c01960Iv.A0B = null;
        c01960Iv.A06 = null;
        c01960Iv.A0H.clear();
        c01960Iv.A0D = false;
        c01960Iv.A0G.clear();
        c01960Iv.A0C = false;
        c0uG.A0U = false;
        c0uG.A03 = null;
        c0uG.A06 = null;
        c0uG.A07 = null;
        c0uG.A04 = null;
        c0uG.A0A = null;
        c0uG.A09 = null;
        c0uG.A0C = null;
        c0uG.A0S = null;
        c0uG.A0K = null;
        c0uG.A05 = null;
        c0uG.A0J = null;
        c0uG.A0G = null;
        c0uG.A0I = null;
        c0uG.A0F = 0L;
        c0uG.A0T = false;
        c0uG.A0D = null;
        c0uG.A0R.clear();
        c0uG.A0P.A7o(c0uG);
    }

    /* JADX WARN: Incorrect types in method signature: (LX/0IV;Ljava/lang/Object;LX/0Ic<*>;LX/0IL;LX/0IV;)V */
    @Override // kotlin.InterfaceC01940It
    public final void A67(C0IL c0il, C0IV c0iv, C0IV c0iv2, InterfaceC01790Ic interfaceC01790Ic, Object obj) {
        this.A05 = c0iv;
        this.A0J = obj;
        this.A0I = interfaceC01790Ic;
        this.A0G = c0il;
        this.A0H = c0iv2;
        if (Thread.currentThread() == this.A0K) {
            A03();
        } else {
            this.A0B = AnonymousClass004.A03;
            this.A09.A03(this);
        }
    }

    @Override // kotlin.InterfaceC01940It
    public final void A86() {
        this.A0B = AnonymousClass004.A01;
        this.A09.A03(this);
    }

    @Override // java.lang.Comparable
    public final /* bridge */ /* synthetic */ int compareTo(@NonNull C0uG<?> c0uG) {
        C0uG<?> c0uG2 = c0uG;
        int ordinal = this.A04.ordinal() - c0uG2.A04.ordinal();
        return ordinal == 0 ? this.A01 - c0uG2.A01 : ordinal;
    }

    @Override // java.lang.Runnable
    public final void run() {
        String str;
        InterfaceC01790Ic<?> interfaceC01790Ic = this.A0I;
        try {
            try {
                if (this.A0T) {
                    A04();
                } else {
                    int intValue = this.A0B.intValue();
                    switch (intValue) {
                        case 0:
                            this.A0C = A01(this, AnonymousClass004.A00);
                            this.A0S = A00();
                        case 1:
                            A05();
                            break;
                        case 2:
                            A03();
                            break;
                        default:
                            switch (intValue) {
                                case 1:
                                    str = "SWITCH_TO_SOURCE_SERVICE";
                                    break;
                                case 2:
                                    str = "DECODE_DATA";
                                    break;
                                default:
                                    str = "INITIALIZE";
                                    break;
                            }
                            throw AnonymousClass001.A0N(AnonymousClass001.A0Z(str, AnonymousClass001.A0i("Unrecognized run reason: ")));
                    }
                }
            } finally {
                if (interfaceC01790Ic != null) {
                    interfaceC01790Ic.A1r();
                }
            }
        } catch (C01930Is e) {
            throw e;
        } catch (Throwable th) {
            if (this.A0C != AnonymousClass004.A05) {
                this.A0R.add(th);
                A04();
            }
            throw th;
        }
    }

    /* JADX WARN: Incorrect types in method signature: (Lcom/bumptech/glide/load/engine/DecodeJob$DiskCacheProvider;LX/09N<LX/0uG<*>;>;)V */
    public C0uG(C09N c09n, C0uA c0uA) {
        this.A0O = c0uA;
        this.A0P = c09n;
    }

    /* JADX WARN: Removed duplicated region for block: B:10:? A[RETURN, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:8:0x002d  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static java.lang.Integer A01(kotlin.C0uG r2, java.lang.Integer r3) {
        /*
            int r0 = r3.intValue()
            switch(r0) {
                case 0: goto L1a;
                case 1: goto L23;
                case 2: goto L32;
                case 3: goto L39;
                case 4: goto L7;
                case 5: goto L39;
                default: goto L7;
            }
        L7:
            java.lang.String r0 = "Unrecognized stage: "
            java.lang.String r1 = A02(r3)
            java.lang.StringBuilder r0 = kotlin.AnonymousClass001.A0i(r0)
            java.lang.String r0 = kotlin.AnonymousClass001.A0Z(r1, r0)
            java.lang.IllegalArgumentException r0 = kotlin.AnonymousClass001.A0M(r0)
            throw r0
        L1a:
            X.0J2 r0 = r2.A08
            boolean r0 = r0.A01()
            java.lang.Integer r1 = kotlin.AnonymousClass004.A01
            goto L2b
        L23:
            X.0J2 r0 = r2.A08
            boolean r0 = r0.A00()
            java.lang.Integer r1 = kotlin.AnonymousClass004.A03
        L2b:
            if (r0 != 0) goto L31
            java.lang.Integer r1 = A01(r2, r1)
        L31:
            return r1
        L32:
            boolean r0 = r2.A0E
            if (r0 != 0) goto L39
            java.lang.Integer r1 = kotlin.AnonymousClass004.A04
            return r1
        L39:
            java.lang.Integer r1 = kotlin.AnonymousClass004.A06
            return r1
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C0uG.A01(X.0uG, java.lang.Integer):java.lang.Integer");
    }

    public static String A02(Integer num) {
        switch (num.intValue()) {
            case 1:
                return "RESOURCE_CACHE";
            case 2:
                return "DATA_CACHE";
            case 3:
                return "SOURCE";
            case 4:
                return "ENCODE";
            case 5:
                return "FINISHED";
            default:
                return "INITIALIZE";
        }
    }

    private void A04() {
        boolean A1O;
        A06();
        C0JD c0jd = new C0JD("Failed to load resource", AnonymousClass002.A07(this.A0R));
        C0u8 c0u8 = this.A09;
        synchronized (c0u8) {
            c0u8.A04 = c0jd;
        }
        synchronized (c0u8) {
            c0u8.A0L.A00();
            if (c0u8.A0N) {
                C0u8.A00(c0u8);
            } else {
                List<C0J9> list = c0u8.A0G.A00;
                if (list.isEmpty()) {
                    throw AnonymousClass001.A0N("Received an exception without any callbacks to notify");
                }
                if (c0u8.A06) {
                    throw AnonymousClass001.A0N("Already failed once");
                }
                c0u8.A06 = true;
                C0IV c0iv = c0u8.A01;
                ArrayList<C0J9> A07 = AnonymousClass002.A07(list);
                C0u8.A01(c0u8, A07.size() + 1);
                c0u8.A0D.A01(c0iv, c0u8, null);
                for (C0J9 c0j9 : A07) {
                    c0j9.A01.execute(new C0J6(c0u8, c0j9.A00));
                }
                c0u8.A02();
            }
        }
        C01980Iy c01980Iy = this.A0N;
        synchronized (c01980Iy) {
            c01980Iy.A01 = true;
            A1O = AnonymousClass001.A1O(c01980Iy.A02 ? 1 : 0);
        }
        if (A1O) {
            A07(this);
        }
    }

    private void A05() {
        this.A0K = Thread.currentThread();
        this.A0F = SystemClock.elapsedRealtimeNanos();
        boolean z = false;
        while (!this.A0T && this.A0S != null && !(z = this.A0S.A9J())) {
            this.A0C = A01(this, this.A0C);
            this.A0S = A00();
            if (this.A0C == AnonymousClass004.A04) {
                A86();
                return;
            }
        }
        if ((this.A0C == AnonymousClass004.A06 || this.A0T) && !z) {
            A04();
        }
    }

    @Override // kotlin.C0LW
    @NonNull
    public final AbstractC02400Lb A4i() {
        return this.A0Q;
    }

    /* JADX WARN: Incorrect types in method signature: (LX/0IV;Ljava/lang/Exception;LX/0Ic<*>;LX/0IL;)V */
    @Override // kotlin.InterfaceC01940It
    public final void A66(C0IL c0il, C0IV c0iv, InterfaceC01790Ic interfaceC01790Ic, Exception exc) {
        interfaceC01790Ic.A1r();
        C0JD c0jd = new C0JD("Fetching data failed", Collections.singletonList(exc));
        Class<?> A37 = interfaceC01790Ic.A37();
        c0jd.key = c0iv;
        c0jd.dataSource = c0il;
        c0jd.dataClass = A37;
        this.A0R.add(c0jd);
        if (Thread.currentThread() == this.A0K) {
            A05();
        } else {
            this.A0B = AnonymousClass004.A01;
            this.A09.A03(this);
        }
    }
}
