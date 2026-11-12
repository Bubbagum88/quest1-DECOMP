package X;

import android.app.ActivityManager;
import android.content.Context;
import java.util.Set;
import java.util.concurrent.TimeUnit;

/* renamed from: X.27n, reason: invalid class name */
/* loaded from: classes.dex */
public final class C27n {
    public final Context A00;
    public final C39361tX A01;
    public final C39361tX A02;
    public final InterfaceC39391ta<C44712Bq> A03;
    public final InterfaceC39391ta A04;
    public final InterfaceC39391ta<C44712Bq> A05;
    public final InterfaceC39391ta<Boolean> A06;
    public final InterfaceC40001uf A07;
    public final C40801w6 A08;
    public final InterfaceC44892Ci A09;
    public final InterfaceC44892Ci A0A;
    public final C2DZ A0B;
    public final EnumC40471vX A0C;
    public final InterfaceC435726v A0D;
    public final C28Y A0E;
    public final C40171v2 A0F;
    public final C2CQ A0G;
    public final C2DO A0H;
    public final C28U A0I;
    public final AbstractC40291vF A0J;
    public final Set A0K;
    public final Set<C2BV> A0L;
    public final Set<InterfaceC44562Bb> A0M;
    public final boolean A0N;
    public final boolean A0O;
    public final InterfaceC39391ta<Boolean> A0P;
    public final Set A0Q;

    /* JADX WARN: Type inference failed for: r1v13, types: [X.1tW] */
    public C27n(C28C c28c) {
        C2DZ c2dz;
        C2DL.A00();
        this.A0E = new C28Y(c28c.A0C);
        InterfaceC39391ta<C44712Bq> interfaceC39391ta = c28c.A00;
        if (interfaceC39391ta == null) {
            Object systemService = c28c.A0B.getSystemService("activity");
            if (systemService == null) {
                throw new IllegalStateException("Required value was null.");
            }
            final ActivityManager activityManager = (ActivityManager) systemService;
            interfaceC39391ta = new InterfaceC39391ta<C44712Bq>(activityManager) { // from class: X.2AN
                public static final long A01 = TimeUnit.MINUTES.toMillis(5);
                public final ActivityManager A00;

                {
                    C12060fs.A0P(activityManager, 0);
                    this.A00 = activityManager;
                }

                @Override // X.InterfaceC39391ta
                public final /* bridge */ /* synthetic */ C44712Bq get() {
                    int iMin = Math.min(this.A00.getMemoryClass() * 1048576, Integer.MAX_VALUE);
                    return new C44712Bq(iMin < 33554432 ? 4194304 : iMin < 67108864 ? 6291456 : iMin / 4, 256, Integer.MAX_VALUE, A01, Integer.MAX_VALUE);
                }
            };
        }
        this.A03 = interfaceC39391ta;
        this.A09 = new C28I();
        this.A0A = new C2BF();
        C40801w6 c40801w6 = c28c.A02;
        if (c40801w6 == null) {
            synchronized (C40801w6.class) {
                c40801w6 = C40801w6.A00;
                if (c40801w6 == null) {
                    c40801w6 = new C40801w6();
                    C40801w6.A00 = c40801w6;
                }
            }
        }
        this.A08 = c40801w6;
        Context context = c28c.A0B;
        if (context == null) {
            throw new IllegalStateException("Required value was null.");
        }
        this.A00 = context;
        this.A0C = c28c.A03;
        this.A05 = new C2AM();
        synchronized (C2DZ.class) {
            c2dz = C2DZ.A00;
            if (c2dz == null) {
                c2dz = new C2DZ();
                C2DZ.A00 = c2dz;
            }
        }
        this.A0B = c2dz;
        this.A0P = C2CU.A00;
        this.A06 = C2CU.A01;
        C2DL.A00();
        this.A01 = new C39361tX(new C39371tY(context));
        InterfaceC40001uf interfaceC40001uf = c28c.A01;
        if (interfaceC40001uf == null) {
            synchronized (C44952Co.class) {
                C44952Co c44952Co = C44952Co.A00;
                interfaceC40001uf = c44952Co;
                if (c44952Co == null) {
                    C44952Co c44952Co2 = new C44952Co();
                    C44952Co.A00 = c44952Co2;
                    interfaceC40001uf = c44952Co2;
                }
            }
        }
        this.A07 = interfaceC40001uf;
        C2DL.A00();
        AbstractC40291vF abstractC40291vF = c28c.A08;
        this.A0J = abstractC40291vF == null ? new C25901Ln(30000) : abstractC40291vF;
        C28U c28u = c28c.A07;
        if (c28u == null) {
            new C44882Ch();
            c28u = new C28U(new C28H());
        }
        this.A0I = c28u;
        this.A0H = new C2DO();
        Set set = c28c.A09;
        this.A0M = set == null ? C12870ha.A00 : set;
        C12870ha c12870ha = C12870ha.A00;
        this.A0L = c12870ha;
        this.A0Q = c12870ha;
        this.A0K = c12870ha;
        this.A0O = true;
        this.A02 = this.A01;
        this.A0G = c28c.A06;
        int i = c28u.A01.A03.A00;
        InterfaceC435726v interfaceC435726v = c28c.A04;
        this.A0D = interfaceC435726v == null ? new C433025q(i) : interfaceC435726v;
        this.A0N = c28c.A0A;
        this.A0F = c28c.A05;
        final C39481tj c39481tj = new C39481tj();
        this.A04 = new C28S(new Object(c39481tj) { // from class: X.1tW
            public final C39481tj A00;

            {
                this.A00 = c39481tj;
            }
        }, this);
        C2DL.A00();
    }
}
