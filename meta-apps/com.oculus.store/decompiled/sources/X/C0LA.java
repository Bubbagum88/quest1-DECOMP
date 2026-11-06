package X;

import android.net.Uri;
import com.google.common.base.Joiner;
import com.google.common.collect.ImmutableList;
import java.io.EOFException;
import java.io.IOException;
import java.io.InterruptedIOException;
import java.util.Iterator;
import java.util.Map;

/* renamed from: X.0LA, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0LA implements InterfaceC04790Ke {
    public long A00;
    public C0CP A01;
    public final C04900Kp A04;
    public final Uri A06;
    public final C013205x A07;
    public final C0L7 A08;
    public final InterfaceC08890aI A09;
    public volatile boolean A0A;
    public final /* synthetic */ C0L9 A0B;
    public final C05060Lf A05 = new C05060Lf();
    public boolean A02 = true;
    public final long A03 = C0H9.A06.getAndIncrement();

    public C0LA(Uri uri, C013205x c013205x, C0CR c0cr, C0L7 c0l7, C0L9 c0l9, InterfaceC08890aI interfaceC08890aI) {
        this.A0B = c0l9;
        this.A06 = uri;
        this.A04 = new C04900Kp(c0cr);
        this.A08 = c0l7;
        this.A09 = interfaceC08890aI;
        this.A07 = c013205x;
    }

    @Override // X.InterfaceC04790Ke
    public final void A2S() {
        this.A0A = true;
    }

    @Override // X.InterfaceC04790Ke
    public final void ACC() throws InterruptedIOException {
        InterfaceC08860aF interfaceC08860aF;
        C0KP c0kp;
        boolean z;
        int iAJU = 0;
        while (!this.A0A) {
            try {
                C05060Lf c05060Lf = this.A05;
                long j = c05060Lf.A00;
                C0CP c0cp = C0CP.$redex_init_class;
                final Uri uri = this.A06;
                final C0L9 c0l9 = this.A0B;
                Map<String, String> map = C0L9.A0d;
                C0CP c0cp2 = new C0CP(uri, c0l9.A0U, j, -1L);
                this.A01 = c0cp2;
                C04900Kp c04900Kp = this.A04;
                long jAIN = c04900Kp.AIN(c0cp2);
                if (jAIN != -1) {
                    jAIN += j;
                    c0l9.A0L.post(new Runnable() { // from class: X.0LV
                        public static final String __redex_internal_original_name = "ProgressiveMediaPeriod$$ExternalSyntheticLambda0";

                        @Override // java.lang.Runnable
                        public final void run() {
                            c0l9.A09 = true;
                        }
                    });
                }
                C0L7 c0l7 = this.A08;
                c04900Kp.A9H();
                InterfaceC08890aI interfaceC08890aI = this.A09;
                C0L1 c0l1 = (C0L1) c0l7;
                C0QG c0qg = new C0QG(c04900Kp, j, jAIN);
                c0l1.A01 = c0qg;
                if (c0l1.A00 == null) {
                    C0KP[] c0kpArrA3M = c0l1.A02.A3M();
                    int length = c0kpArrA3M.length;
                    ImmutableList.Builder builderA01 = ImmutableList.A01(length);
                    if (length == 1) {
                        c0kp = c0kpArrA3M[0];
                        c0l1.A00 = c0kp;
                    } else {
                        int i = 0;
                        while (true) {
                            if (i >= length) {
                                break;
                            }
                            C0KP c0kp2 = c0kpArrA3M[i];
                            try {
                                try {
                                } catch (Throwable th) {
                                    C0PR.A04(c0l1.A00 != null || c0qg.A02 == j);
                                    c0qg.A01 = 0;
                                    throw th;
                                }
                            } catch (EOFException unused) {
                                if (c0l1.A00 == null) {
                                }
                            }
                            if (c0kp2.AMu(c0qg)) {
                                c0l1.A00 = c0kp2;
                                c0qg.A01 = 0;
                                break;
                            }
                            builderA01.A00(c0kp2.A9p());
                            if (c0l1.A00 == null) {
                                z = false;
                                if (c0qg.A02 == j) {
                                }
                                C0PR.A04(z);
                                c0qg.A01 = 0;
                                i++;
                            }
                            z = true;
                            C0PR.A04(z);
                            c0qg.A01 = 0;
                            i++;
                        }
                        c0kp = c0l1.A00;
                        if (c0kp == null) {
                            Joiner joiner = new Joiner(", ");
                            Iterator<? extends Object> it = AbstractC13150i4.A01(new C2SG(3), ImmutableList.A0A(c0kpArrA3M)).iterator();
                            StringBuilder sb = new StringBuilder();
                            joiner.appendTo(sb, it);
                            final String strA0O = AbstractC10410d4.A0O("None of the available extractors (", sb.toString(), ") could read the stream.");
                            final ImmutableList immutableListBuild = builderA01.build();
                            throw new C06690Rt(uri, strA0O, immutableListBuild) { // from class: X.0LM
                                public final ImmutableList<InterfaceC09230aq> sniffFailures;
                                public final Uri uri;

                                /* JADX WARN: Incorrect types in method signature: (Ljava/lang/String;Landroid/net/Uri;Ljava/util/List<+LX/0aq;>;)V */
                                {
                                    super(strA0O, null, 1, false);
                                    this.uri = uri;
                                    this.sniffFailures = ImmutableList.A08(immutableListBuild);
                                }
                            };
                        }
                    }
                    c0kp.AB7(interfaceC08890aI);
                }
                if (this.A02) {
                    long j2 = this.A00;
                    C0KP c0kp3 = c0l1.A00;
                    c0kp3.getClass();
                    c0kp3.ALH(j, j2);
                    this.A02 = false;
                }
                while (true) {
                    if (this.A0A) {
                        break;
                    }
                    try {
                        C013205x c013205x = this.A07;
                        synchronized (c013205x) {
                            while (!c013205x.A00) {
                                c013205x.wait();
                            }
                        }
                        C0KP c0kp4 = c0l1.A00;
                        c0kp4.getClass();
                        InterfaceC08860aF interfaceC08860aF2 = c0l1.A01;
                        interfaceC08860aF2.getClass();
                        iAJU = c0kp4.AJU(interfaceC08860aF2, c05060Lf);
                        InterfaceC08860aF interfaceC08860aF3 = c0l1.A01;
                        long j3 = interfaceC08860aF3 != null ? ((C0QG) interfaceC08860aF3).A02 : -1L;
                        if (j3 > 2097152 + j) {
                            c013205x.A01();
                            c0l9.A0L.post(c0l9.A0T);
                            j = j3;
                        }
                        if (iAJU != 0) {
                            if (iAJU == 1) {
                                iAJU = 0;
                            }
                        }
                    } catch (InterruptedException unused2) {
                        throw new InterruptedIOException();
                    }
                }
                InterfaceC08860aF interfaceC08860aF4 = c0l1.A01;
                if (interfaceC08860aF4 != null) {
                    long j4 = ((C0QG) interfaceC08860aF4).A02;
                    if (j4 != -1) {
                        c05060Lf.A00 = j4;
                    }
                }
                try {
                    c04900Kp.close();
                } catch (IOException unused3) {
                }
                if (iAJU != 0) {
                    return;
                }
            } catch (Throwable th2) {
                if (iAJU != 1 && (interfaceC08860aF = ((C0L1) this.A08).A01) != null) {
                    long j5 = ((C0QG) interfaceC08860aF).A02;
                    if (j5 != -1) {
                        this.A05.A00 = j5;
                    }
                }
                try {
                    this.A04.close();
                } catch (IOException unused4) {
                }
                throw th2;
            }
        }
    }
}
