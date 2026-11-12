package X;

import android.content.res.Resources;
import android.graphics.drawable.Drawable;
import java.util.concurrent.ExecutorService;
import java.util.concurrent.ScheduledExecutorService;

/* renamed from: X.28e, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C438528e implements InterfaceC44822Cb, C2C9 {
    public final InterfaceC39391ta<Integer> A00;
    public final InterfaceC39391ta<Boolean> A01;
    public final InterfaceC44852Ce A02;
    public final AbstractC41021wS A03;
    public final C2AR<InterfaceC37861qZ, InterfaceC40611vl> A04;
    public final ExecutorService A05;
    public final InterfaceC39391ta<Integer> A06;
    public final InterfaceC39391ta<Integer> A07;
    public final InterfaceC39391ta<Boolean> A08;
    public final InterfaceC39391ta<Integer> A09;
    public final InterfaceC39391ta<Boolean> A0A;
    public final InterfaceC39391ta<Boolean> A0B = C2CU.A00;
    public final C1ZD A0C;
    public final ScheduledExecutorService A0D;
    public final boolean A0E;
    public final boolean A0F;
    public final boolean A0G;
    public final boolean A0H;

    public C438528e(InterfaceC39391ta interfaceC39391ta, InterfaceC39391ta interfaceC39391ta2, InterfaceC39391ta interfaceC39391ta3, InterfaceC39391ta interfaceC39391ta4, InterfaceC39391ta interfaceC39391ta5, InterfaceC39391ta interfaceC39391ta6, InterfaceC39391ta interfaceC39391ta7, C1ZD c1zd, InterfaceC44852Ce interfaceC44852Ce, AbstractC41021wS abstractC41021wS, C2AR c2ar, ExecutorService executorService, ScheduledExecutorService scheduledExecutorService, boolean z, boolean z2, boolean z3, boolean z4) {
        this.A02 = interfaceC44852Ce;
        this.A0D = scheduledExecutorService;
        this.A05 = executorService;
        this.A0C = c1zd;
        this.A03 = abstractC41021wS;
        this.A04 = c2ar;
        this.A00 = interfaceC39391ta;
        this.A09 = interfaceC39391ta2;
        this.A01 = interfaceC39391ta3;
        this.A0A = interfaceC39391ta4;
        this.A08 = interfaceC39391ta5;
        this.A06 = interfaceC39391ta6;
        this.A07 = interfaceC39391ta7;
        this.A0E = z;
        this.A0F = z2;
        this.A0G = z3;
        this.A0H = z4;
    }

    /* JADX WARN: Removed duplicated region for block: B:30:0x00b6  */
    /* JADX WARN: Removed duplicated region for block: B:39:0x013d  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final X.C44472As A00(android.graphics.Bitmap.Config r18, X.C29H r19, X.C438428d r20) {
        /*
            Method dump skipped, instructions count: 324
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C438528e.A00(android.graphics.Bitmap$Config, X.29H, X.28d):X.2As");
    }

    @Override // X.InterfaceC44822Cb
    public final Drawable A3K(InterfaceC40611vl interfaceC40611vl) {
        InterfaceC44352Ag interfaceC44352Ag;
        C438428d c438428d;
        C12060fs.A0P(interfaceC40611vl, 0);
        if (!(interfaceC40611vl instanceof C439128m)) {
            return null;
        }
        C439128m c439128m = (C439128m) interfaceC40611vl;
        synchronized (interfaceC40611vl) {
            C438428d c438428d2 = c439128m.A00;
            interfaceC44352Ag = c438428d2 == null ? null : c438428d2.A04;
        }
        synchronized (interfaceC40611vl) {
            c438428d = c439128m.A00;
        }
        c438428d.getClass();
        C44472As c44472AsA00 = A00(interfaceC44352Ag != null ? interfaceC44352Ag.getAnimatedBitmapConfig() : null, null, c438428d);
        return AnonymousClass000.A1W(this.A0B.get()) ? new C2B0(c44472AsA00) : new C44542Az(c44472AsA00);
    }

    @Override // X.C2C9
    public final Drawable A3L(Resources resources, C29H c29h, InterfaceC40611vl interfaceC40611vl) throws Throwable {
        InterfaceC44352Ag interfaceC44352Ag;
        Object c15940ni;
        Object objA77;
        C438428d c438428d;
        C12060fs.A0P(interfaceC40611vl, 1);
        C12060fs.A0P(c29h, 2);
        if (!(interfaceC40611vl instanceof C439128m)) {
            return null;
        }
        C439128m c439128m = (C439128m) interfaceC40611vl;
        synchronized (interfaceC40611vl) {
            try {
                C438428d c438428d2 = c439128m.A00;
                interfaceC44352Ag = c438428d2 == null ? null : c438428d2.A04;
            } catch (Throwable th) {
                th = th;
            }
        }
        synchronized (interfaceC40611vl) {
        }
        System.nanoTime();
        try {
            synchronized (interfaceC40611vl) {
                c438428d = c439128m.A00;
            }
            c438428d.getClass();
            c15940ni = A00(interfaceC44352Ag != null ? interfaceC44352Ag.getAnimatedBitmapConfig() : null, c29h, c438428d);
        } catch (Throwable th2) {
            c15940ni = new C15940ni(th2);
        }
        th = C16830pT.A00(c15940ni);
        if (th == null) {
            InterfaceC44532Ay interfaceC44532Ay = (InterfaceC44532Ay) c15940ni;
            Drawable c2b0 = this.A0B.get().booleanValue() ? new C2B0(interfaceC44532Ay) : new C44542Az(interfaceC44532Ay);
            System.nanoTime();
            return c2b0;
        }
        if ((th instanceof NullPointerException) && (objA77 = c439128m.A77("uri_source")) != null) {
            String message = th.getMessage();
            StringBuilder sb = new StringBuilder();
            sb.append(message);
            sb.append(" uri=");
            sb.append(objA77);
            throw new NullPointerException(sb.toString());
        }
        throw th;
    }

    @Override // X.InterfaceC44822Cb
    public final boolean ANH(InterfaceC40611vl interfaceC40611vl) {
        C12060fs.A0P(interfaceC40611vl, 0);
        return interfaceC40611vl instanceof C439128m;
    }
}
