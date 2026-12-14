package X;

import com.facebook.common.util.TriState;

/* renamed from: X.124, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class AnonymousClass124 {
    public boolean A00 = false;

    public final synchronized void A04() {
        AnonymousClass124 anonymousClass124;
        if (!this.A00) {
            this.A00 = true;
            try {
                if (this instanceof C13O) {
                    C13O c13o = (C13O) this;
                    try {
                        AnonymousClass148.A00();
                        C13M c13m = c13o.A00;
                        synchronized (c13m) {
                            if (c13m.A03 == c13o) {
                                c13m.A03 = null;
                                c13m.A02 = null;
                                C13M.A05(c13m.A04);
                                c13m.A04 = null;
                                C13M.A04(TriState.UNSET, c13m);
                            }
                        }
                        AnonymousClass148.A00();
                    } catch (Throwable th) {
                        AnonymousClass148.A00();
                        throw th;
                    }
                } else if (this instanceof AnonymousClass126) {
                    AnonymousClass126 anonymousClass126 = (AnonymousClass126) this;
                    if (anonymousClass126 instanceof C143212i) {
                        C143212i c143212i = (C143212i) anonymousClass126;
                        ((AnonymousClass126) c143212i).A00.A04();
                        C143212i.A00(c143212i);
                    } else {
                        if (anonymousClass126 instanceof C12L) {
                            C12L c12l = (C12L) anonymousClass126;
                            if (C12L.A01(c12l)) {
                                anonymousClass124 = ((AnonymousClass126) c12l).A00;
                            }
                        } else if (anonymousClass126 instanceof AbstractC142311z) {
                            AbstractC142311z abstractC142311z = (AbstractC142311z) anonymousClass126;
                            AbstractC142311z.A02(abstractC142311z, true);
                            anonymousClass124 = ((AnonymousClass126) abstractC142311z).A00;
                        } else {
                            anonymousClass124 = anonymousClass126.A00;
                        }
                        anonymousClass124.A04();
                    }
                } else {
                    C12x c12x = ((C144712y) this).A00;
                    synchronized (c12x) {
                        try {
                            C0G7.A05(c12x.A05);
                        } finally {
                        }
                    }
                }
            } catch (Exception e) {
                A03(e);
            }
        }
    }

    public abstract void A05(float f);

    public final synchronized void A06(float f) {
        if (!this.A00) {
            try {
                A05(f);
            } catch (Exception e) {
                A03(e);
            }
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:47:0x007f, code lost:
    
        if (X.C143012g.A00(r1, r3.A02, r4, r2) == false) goto L40;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final synchronized void A08(java.lang.Throwable r8) {
        /*
            Method dump skipped, instructions count: 237
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AnonymousClass124.A08(java.lang.Throwable):void");
    }

    /* JADX WARN: Code restructure failed: missing block: B:134:0x022b, code lost:
    
        if (r10.canResize(r5, r9, r6.A06) != false) goto L140;
     */
    /* JADX WARN: Code restructure failed: missing block: B:288:0x03f4, code lost:
    
        if (r5.A0A != null) goto L262;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final synchronized void A07(java.lang.Object r19, int r20) {
        /*
            Method dump skipped, instructions count: 1669
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AnonymousClass124.A07(java.lang.Object, int):void");
    }

    private final void A03(Exception exc) {
        Class<?> cls = getClass();
        C0GG c0gg = C0GF.A00;
        if (c0gg.A4j(6)) {
            c0gg.A8e(cls.getSimpleName(), "unhandled exception", exc);
        }
    }
}
