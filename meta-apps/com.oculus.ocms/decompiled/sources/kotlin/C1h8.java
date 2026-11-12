package kotlin;

import com.squareup.okhttp.internal.framed.Http2;
import java.io.IOException;
import java.util.Arrays;

/* renamed from: X.1h8, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C1h8 implements Runnable {
    public static final String __redex_internal_original_name = "NamedRunnable";
    public final String A00;

    public C1h8(String str, Object... objArr) {
        this.A00 = C04790l0.A0p(str, objArr);
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // java.lang.Runnable
    public final void run() {
        EnumC07201gv enumC07201gv;
        EnumC07201gv enumC07201gv2;
        C06801fu c06801fu;
        C06811fv c06811fv;
        C06621fW c06621fW;
        int i;
        int i2;
        C06881g2 c06881g2;
        int iMin;
        int i3;
        Thread threadCurrentThread = Thread.currentThread();
        String name = threadCurrentThread.getName();
        threadCurrentThread.setName(this.A00);
        try {
            C07081ga c07081ga = this;
            if (this instanceof C07081ga) {
                try {
                    c07081ga = c07081ga;
                    EnumC07201gv enumC07201gv3 = EnumC07201gv.INTERNAL_ERROR;
                    try {
                        try {
                            c06811fv = c07081ga.A00;
                        } catch (Throwable th) {
                            try {
                                c07081ga.A01.A03(enumC07201gv3, enumC07201gv3);
                            } catch (IOException unused) {
                            }
                            C06571fP.A05(c07081ga.A00);
                            throw th;
                        }
                    } catch (IOException unused2) {
                        enumC07201gv = EnumC07201gv.PROTOCOL_ERROR;
                        enumC07201gv2 = enumC07201gv;
                        c06801fu = c07081ga.A01;
                    }
                } catch (IOException unused3) {
                }
                if (!c06811fv.A02(c07081ga, true)) {
                    throw AnonymousClass000.A0D(C04790l0.A0p("Required SETTINGS preface not received", new Object[0]));
                }
                while (c06811fv.A02(c07081ga, false)) {
                }
                enumC07201gv = EnumC07201gv.NO_ERROR;
                enumC07201gv2 = EnumC07201gv.CANCEL;
                c06801fu = c07081ga.A01;
                c06801fu.A03(enumC07201gv, enumC07201gv2);
                C06571fP.A05(c07081ga.A00);
            } else {
                try {
                    if (this instanceof C1g6) {
                        C1g6 c1g6 = (C1g6) c07081ga;
                        C06821fw c06821fw = c1g6.A00.A01.A0F;
                        C1kD c1kD = c1g6.A01;
                        synchronized (c06821fw) {
                            try {
                                if (c06821fw.A01) {
                                    throw AnonymousClass000.A0D("closed");
                                }
                                int i4 = c06821fw.A00;
                                int i5 = c1kD.A00;
                                if ((i5 & 32) != 0) {
                                    i4 = c1kD.A01[5];
                                }
                                c06821fw.A00 = i4;
                                if ((i5 & 2) != 0 && (i2 = c1kD.A01[1]) != -1 && (i3 = (c06881g2 = c06821fw.A02).A02) != (iMin = Math.min(i2, Http2.INITIAL_MAX_FRAME_SIZE))) {
                                    if (iMin < i3) {
                                        c06881g2.A04 = Math.min(c06881g2.A04, iMin);
                                    }
                                    c06881g2.A05 = true;
                                    c06881g2.A02 = iMin;
                                    int i6 = c06881g2.A00;
                                    if (iMin < i6) {
                                        if (iMin == 0) {
                                            Arrays.fill(c06881g2.A06, (Object) null);
                                            c06881g2.A03 = c06881g2.A06.length - 1;
                                            c06881g2.A01 = 0;
                                            c06881g2.A00 = 0;
                                        } else {
                                            C06881g2.A00(c06881g2, i6 - iMin);
                                        }
                                    }
                                }
                                C06821fw.A00(c06821fw, (byte) 4, (byte) 1, 0, 0);
                                c06821fw.A04.flush();
                            } catch (Throwable th2) {
                                throw th2;
                            }
                        }
                    } else if (this instanceof C1hA) {
                        C06801fu c06801fu2 = ((C1hA) c07081ga).A00.A01;
                        C06701fk c06701fk = (C06701fk) c06801fu2.A0D;
                        synchronized (c06701fk.A0C) {
                            try {
                                synchronized (c06801fu2) {
                                    C1kD c1kD2 = c06801fu2.A0G;
                                    i = (c1kD2.A00 & 16) != 0 ? c1kD2.A01[4] : Integer.MAX_VALUE;
                                }
                                c06701fk.A00 = i;
                            } finally {
                            }
                        }
                    } else if (this instanceof C07091gb) {
                        C07091gb c07091gb = (C07091gb) c07081ga;
                        try {
                            c07091gb.A01.A05(EnumC07201gv.REFUSED_STREAM);
                        } catch (IOException e) {
                            C06581fR.A00.A02(AnonymousClass008.A06("Http2Connection.Listener failure for ", c07091gb.A00.A01.A09), e, 4);
                            c07091gb.A01.A05(EnumC07201gv.PROTOCOL_ERROR);
                        }
                    } else if (this instanceof C1h4) {
                        C1h4 c1h4 = (C1h4) c07081ga;
                        C06801fu c06801fu3 = c1h4.A01;
                        int i7 = c1h4.A00;
                        synchronized (c06801fu3) {
                            try {
                                c06801fu3.A0B.remove(Integer.valueOf(i7));
                            } finally {
                            }
                        }
                    } else if (this instanceof C07101gc) {
                        C07101gc c07101gc = (C07101gc) c07081ga;
                        C06801fu c06801fu4 = c07101gc.A02;
                        int i8 = c07101gc.A01;
                        c07101gc.A03.A6O(c07101gc.A00);
                        c06801fu4.A0F.A03(EnumC07201gv.CANCEL, i8);
                        synchronized (c06801fu4) {
                            try {
                                c06801fu4.A0B.remove(Integer.valueOf(i8));
                            } finally {
                            }
                        }
                    } else if (this instanceof C07161gn) {
                        C07161gn c07161gn = (C07161gn) c07081ga;
                        C06801fu c06801fu5 = c07161gn.A02;
                        int i9 = c07161gn.A01;
                        c06801fu5.A0F.A03(EnumC07201gv.CANCEL, i9);
                        synchronized (c06801fu5) {
                            try {
                                c06801fu5.A0B.remove(Integer.valueOf(i9));
                            } finally {
                            }
                        }
                    } else if (this instanceof C07171go) {
                        C07171go c07171go = (C07171go) c07081ga;
                        C06801fu c06801fu6 = c07171go.A02;
                        int i10 = c07171go.A01;
                        c06801fu6.A0F.A03(EnumC07201gv.CANCEL, i10);
                        synchronized (c06801fu6) {
                            try {
                                c06801fu6.A0B.remove(Integer.valueOf(i10));
                            } finally {
                            }
                        }
                    } else if (this instanceof C07151gk) {
                        C07151gk c07151gk = (C07151gk) c07081ga;
                        C06801fu c06801fu7 = c07151gk.A02;
                        int i11 = c07151gk.A00;
                        int i12 = c07151gk.A01;
                        C06821fw c06821fw2 = c06801fu7.A0F;
                        try {
                            synchronized (c06821fw2) {
                                if (c06821fw2.A01) {
                                    throw AnonymousClass000.A0D("closed");
                                }
                                C06821fw.A00(c06821fw2, (byte) 6, (byte) 1, 0, 8);
                                InterfaceC01160Go interfaceC01160Go = c06821fw2.A04;
                                interfaceC01160Go.A78(i11);
                                interfaceC01160Go.A78(i12);
                                interfaceC01160Go.flush();
                            }
                        } finally {
                        }
                    } else if (this instanceof C1h9) {
                        C1h9 c1h9 = (C1h9) c07081ga;
                        c1h9.A02.A0F.A02(c1h9.A00, c1h9.A01);
                    } else if (this instanceof C1h5) {
                        C1h5 c1h5 = (C1h5) c07081ga;
                        c1h5.A02.A0F.A03(c1h5.A01, c1h5.A00);
                    } else {
                        C1gD c1gD = (C1gD) c07081ga;
                        try {
                            try {
                                c06621fW = c1gD.A01;
                                C06781fs c06781fsA01 = c06621fW.A01();
                                C06691ff c06691ff = c06621fW.A03;
                                try {
                                    if (c06691ff.A04) {
                                        c1gD.A00.onFailure(c06621fW, AnonymousClass000.A0D("Canceled"));
                                    } else {
                                        c1gD.A00.onResponse(c06621fW, c06781fsA01);
                                    }
                                } catch (IOException e2) {
                                    C06581fR.A00.A02(AnonymousClass008.A06("Callback failure for ", AnonymousClass008.A0D(c06691ff.A04 ? "canceled " : "", "call", " to ", c06621fW.A00())), e2, 4);
                                }
                            } catch (Throwable th3) {
                                C06651fa c06651fa = c1gD.A01.A01.A0I;
                                C06651fa.A02(c1gD, c06651fa.A02, c06651fa, true);
                                throw th3;
                            }
                        } catch (IOException e3) {
                            C1jh c1jh = c1gD.A00;
                            c06621fW = c1gD.A01;
                            c1jh.onFailure(c06621fW, e3);
                        }
                        C06651fa c06651fa2 = c06621fW.A01.A0I;
                        C06651fa.A02(c1gD, c06651fa2.A02, c06651fa2, true);
                    }
                } catch (IOException unused4) {
                }
            }
        } finally {
            threadCurrentThread.setName(name);
        }
    }
}
