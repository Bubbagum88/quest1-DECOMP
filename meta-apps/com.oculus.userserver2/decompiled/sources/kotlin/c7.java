package kotlin;

import com.squareup.okhttp.internal.framed.Http2;
import java.io.IOException;
import java.util.Arrays;

/* loaded from: classes2.dex */
public abstract class c7 implements Runnable {
    public static final String __redex_internal_original_name = "NamedRunnable";
    public final String A00;

    public c7(String str, Object... objArr) {
        this.A00 = C0122Wf.A0D(str, objArr);
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // java.lang.Runnable
    public final void run() {
        EnumC0175bV enumC0175bV;
        EnumC0175bV enumC0175bV2;
        EnumC0175bV enumC0175bV3;
        av avVar;
        C0169aw c0169aw;
        int i;
        int i2;
        C0163an c0163an;
        int min;
        int i3;
        Thread currentThread = Thread.currentThread();
        String name = currentThread.getName();
        currentThread.setName(this.A00);
        try {
            bL bLVar = this;
            if (this instanceof bL) {
                try {
                    try {
                        bLVar = bLVar;
                        enumC0175bV = EnumC0175bV.INTERNAL_ERROR;
                        try {
                            c0169aw = bLVar.A00;
                        } catch (IOException unused) {
                            enumC0175bV2 = EnumC0175bV.PROTOCOL_ERROR;
                            enumC0175bV3 = enumC0175bV2;
                            avVar = bLVar.A01;
                        }
                    } catch (Throwable th) {
                        try {
                            bLVar.A01.A03(enumC0175bV, enumC0175bV);
                        } catch (IOException unused2) {
                        }
                        Zr.A05(bLVar.A00);
                        throw th;
                    }
                } catch (IOException unused3) {
                }
                if (!c0169aw.A02(bLVar, true)) {
                    throw C0122Wf.A05(C0122Wf.A0D("Required SETTINGS preface not received", new Object[0]));
                }
                while (c0169aw.A02(bLVar, false)) {
                }
                enumC0175bV2 = EnumC0175bV.NO_ERROR;
                enumC0175bV3 = EnumC0175bV.CANCEL;
                avVar = bLVar.A01;
                avVar.A03(enumC0175bV2, enumC0175bV3);
                Zr.A05(bLVar.A00);
                return;
            }
            try {
                if (this instanceof C0164ap) {
                    C0164ap c0164ap = (C0164ap) bLVar;
                    C0168au c0168au = c0164ap.A00.A01.A0F;
                    C0188cI c0188cI = c0164ap.A01;
                    synchronized (c0168au) {
                        try {
                            if (c0168au.A01) {
                                throw C0122Wf.A04();
                            }
                            int i4 = c0168au.A00;
                            int i5 = c0188cI.A00;
                            if ((i5 & 32) != 0) {
                                i4 = c0188cI.A01[5];
                            }
                            c0168au.A00 = i4;
                            if ((i5 & 2) != 0 && (i2 = c0188cI.A01[1]) != -1 && (i3 = (c0163an = c0168au.A02).A02) != (min = Math.min(i2, Http2.INITIAL_MAX_FRAME_SIZE))) {
                                if (min < i3) {
                                    c0163an.A04 = Math.min(c0163an.A04, min);
                                }
                                c0163an.A05 = true;
                                c0163an.A02 = min;
                                int i6 = c0163an.A00;
                                if (min < i6) {
                                    if (min == 0) {
                                        Arrays.fill(c0163an.A06, (Object) null);
                                        c0163an.A03 = c0163an.A06.length - 1;
                                        c0163an.A01 = 0;
                                        c0163an.A00 = 0;
                                    } else {
                                        C0163an.A00(c0163an, i6 - min);
                                    }
                                }
                            }
                            C0168au.A00(c0168au, (byte) 4, (byte) 1, 0, 0);
                            c0168au.A04.flush();
                        } catch (Throwable th2) {
                            throw th2;
                        }
                    }
                } else if (this instanceof C0184bx) {
                    av avVar2 = ((C0184bx) bLVar).A00.A01;
                    Yb yb = (Yb) avVar2.A0D;
                    synchronized (yb.A0C) {
                        try {
                            synchronized (avVar2) {
                                C0188cI c0188cI2 = avVar2.A0G;
                                i = (c0188cI2.A00 & 16) != 0 ? c0188cI2.A01[4] : Integer.MAX_VALUE;
                            }
                            yb.A00 = i;
                        } finally {
                        }
                    }
                } else if (this instanceof C0172bO) {
                    C0172bO c0172bO = (C0172bO) bLVar;
                    try {
                        c0172bO.A01.A05(EnumC0175bV.REFUSED_STREAM);
                    } catch (IOException e) {
                        C0151aI.A01.A02(C0Z.A02("Http2Connection.Listener failure for ", c0172bO.A00.A01.A09), e, 4);
                        c0172bO.A01.A05(EnumC0175bV.PROTOCOL_ERROR);
                    }
                } else if (this instanceof C0183bv) {
                    C0183bv c0183bv = (C0183bv) bLVar;
                    av avVar3 = c0183bv.A01;
                    int i7 = c0183bv.A00;
                    synchronized (avVar3) {
                        try {
                            avVar3.A0B.remove(Integer.valueOf(i7));
                        } finally {
                        }
                    }
                } else if (this instanceof bN) {
                    bN bNVar = (bN) bLVar;
                    av avVar4 = bNVar.A02;
                    int i8 = bNVar.A01;
                    bNVar.A03.A2w(bNVar.A00);
                    avVar4.A0F.A03(EnumC0175bV.CANCEL, i8);
                    synchronized (avVar4) {
                        try {
                            avVar4.A0B.remove(Integer.valueOf(i8));
                        } finally {
                        }
                    }
                } else if (this instanceof C0178bb) {
                    C0178bb c0178bb = (C0178bb) bLVar;
                    av avVar5 = c0178bb.A02;
                    int i9 = c0178bb.A01;
                    avVar5.A0F.A03(EnumC0175bV.CANCEL, i9);
                    synchronized (avVar5) {
                        try {
                            avVar5.A0B.remove(Integer.valueOf(i9));
                        } finally {
                        }
                    }
                } else if (this instanceof C0179bc) {
                    C0179bc c0179bc = (C0179bc) bLVar;
                    av avVar6 = c0179bc.A02;
                    int i10 = c0179bc.A01;
                    avVar6.A0F.A03(EnumC0175bV.CANCEL, i10);
                    synchronized (avVar6) {
                        try {
                            avVar6.A0B.remove(Integer.valueOf(i10));
                        } finally {
                        }
                    }
                } else if (this instanceof C0176bZ) {
                    C0176bZ c0176bZ = (C0176bZ) bLVar;
                    av avVar7 = c0176bZ.A02;
                    int i11 = c0176bZ.A00;
                    int i12 = c0176bZ.A01;
                    C0168au c0168au2 = avVar7.A0F;
                    try {
                        synchronized (c0168au2) {
                            if (c0168au2.A01) {
                                throw C0122Wf.A04();
                            }
                            C0168au.A00(c0168au2, (byte) 6, (byte) 1, 0, 8);
                            Xf xf = c0168au2.A04;
                            xf.A3C(i11);
                            xf.A3C(i12);
                            xf.flush();
                        }
                    } finally {
                    }
                } else if (this instanceof C0186c5) {
                    C0186c5 c0186c5 = (C0186c5) bLVar;
                    c0186c5.A02.A0F.A02(c0186c5.A00, c0186c5.A01);
                } else {
                    C0185c2 c0185c2 = (C0185c2) bLVar;
                    c0185c2.A02.A0F.A03(c0185c2.A01, c0185c2.A00);
                }
            } catch (IOException unused4) {
            }
            return;
        } finally {
        }
        currentThread.setName(name);
    }
}
