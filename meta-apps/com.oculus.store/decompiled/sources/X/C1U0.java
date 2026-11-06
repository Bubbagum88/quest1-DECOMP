package X;

import com.facebook.common.util.TriState;

/* renamed from: X.1U0, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C1U0<T> implements InterfaceC40921wI<T> {
    public boolean A00;

    private final void A00(Exception exc) {
        Class<?> cls = getClass();
        C18J c18j = AbstractC25841Lg.A00;
        if (C18J.A01(c18j)) {
            c18j.AOc(cls.getSimpleName(), "unhandled exception", exc);
        }
    }

    public abstract void A03(float f);

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:108:0x0182  */
    /* JADX WARN: Removed duplicated region for block: B:117:0x01a1  */
    /* JADX WARN: Removed duplicated region for block: B:136:0x01f2  */
    /* JADX WARN: Removed duplicated region for block: B:157:0x0224  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void A04(T r14, int r15) throws java.io.IOException {
        /*
            Method dump skipped, instructions count: 554
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C1U0.A04(java.lang.Object, int):void");
    }

    @Override // X.InterfaceC40921wI
    public final synchronized void ADc() {
        InterfaceC40921wI interfaceC40921wI;
        if (!this.A00) {
            this.A00 = true;
            try {
                if (this instanceof AbstractC40301vG) {
                    AbstractC40301vG abstractC40301vG = (AbstractC40301vG) this;
                    if (abstractC40301vG instanceof C40861wC) {
                        C40861wC c40861wC = (C40861wC) abstractC40301vG;
                        if (C40861wC.A01(c40861wC)) {
                            interfaceC40921wI = ((AbstractC40301vG) c40861wC).A00;
                            interfaceC40921wI.ADc();
                        }
                    } else if (abstractC40301vG instanceof C39841uP) {
                        C39841uP c39841uP = (C39841uP) abstractC40301vG;
                        ((AbstractC40301vG) c39841uP).A00.ADc();
                        C39841uP.A00(c39841uP);
                    } else {
                        if (abstractC40301vG instanceof AbstractC40431vT) {
                            AbstractC40431vT abstractC40431vT = (AbstractC40431vT) abstractC40301vG;
                            AbstractC40431vT.A01(abstractC40431vT, true);
                            interfaceC40921wI = ((AbstractC40301vG) abstractC40431vT).A00;
                        } else {
                            interfaceC40921wI = abstractC40301vG.A00;
                        }
                        interfaceC40921wI.ADc();
                    }
                } else if (this instanceof C28V) {
                    C28E<T> c28e = ((C28V) this).A00;
                    synchronized (c28e) {
                        try {
                            AbstractC28951ad.A05(c28e.A09());
                        } finally {
                        }
                    }
                } else {
                    C27y c27y = (C27y) this;
                    try {
                        C2DL.A00();
                        C437927w c437927w = c27y.A00;
                        synchronized (c437927w) {
                            if (c437927w.A03 == c27y) {
                                c437927w.A03 = null;
                                c437927w.A02 = null;
                                C437927w.A05(c437927w.A04);
                                c437927w.A04 = null;
                                C437927w.A04(TriState.A03, c437927w);
                            }
                        }
                        C2DL.A00();
                    } catch (Throwable th) {
                        C2DL.A00();
                        throw th;
                    }
                }
            } catch (Exception e) {
                A00(e);
            }
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:52:0x00b6, code lost:
    
        if (r0 != false) goto L53;
     */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:10:0x0016 A[Catch: Exception -> 0x00ee, all -> 0x00f4, TRY_LEAVE, TryCatch #0 {Exception -> 0x00ee, blocks: (B:7:0x000a, B:8:0x0011, B:10:0x0016, B:32:0x0071, B:37:0x0079, B:38:0x007c, B:39:0x007d, B:41:0x0081, B:43:0x0087, B:45:0x0099, B:46:0x009d, B:48:0x00a1, B:49:0x00ac, B:51:0x00b0, B:53:0x00b8, B:54:0x00bb, B:56:0x00bf, B:57:0x00c5, B:59:0x00c9, B:60:0x00d7, B:61:0x00da, B:63:0x00e8), top: B:71:0x000a, outer: #1 }] */
    /* JADX WARN: Removed duplicated region for block: B:39:0x007d A[Catch: Exception -> 0x00ee, all -> 0x00f4, TryCatch #0 {Exception -> 0x00ee, blocks: (B:7:0x000a, B:8:0x0011, B:10:0x0016, B:32:0x0071, B:37:0x0079, B:38:0x007c, B:39:0x007d, B:41:0x0081, B:43:0x0087, B:45:0x0099, B:46:0x009d, B:48:0x00a1, B:49:0x00ac, B:51:0x00b0, B:53:0x00b8, B:54:0x00bb, B:56:0x00bf, B:57:0x00c5, B:59:0x00c9, B:60:0x00d7, B:61:0x00da, B:63:0x00e8), top: B:71:0x000a, outer: #1 }] */
    @Override // X.InterfaceC40921wI
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final synchronized void AES(java.lang.Throwable r9) {
        /*
            Method dump skipped, instructions count: 247
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C1U0.AES(java.lang.Throwable):void");
    }

    @Override // X.InterfaceC40921wI
    public final synchronized void AFW(T t, int i) {
        if (!this.A00) {
            this.A00 = (i & 1) == 1;
            try {
                A04(t, i);
            } catch (Exception e) {
                A00(e);
            }
        }
    }

    @Override // X.InterfaceC40921wI
    public final synchronized void AGP(float f) {
        if (!this.A00) {
            try {
                A03(f);
            } catch (Exception e) {
                A00(e);
            }
        }
    }
}
