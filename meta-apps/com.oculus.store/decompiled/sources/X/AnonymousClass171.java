package X;

import android.content.Context;
import android.os.HandlerThread;
import com.facebook.analytics2.logger.interfaces.DefaultFFDBProvider;
import com.facebook.analytics2.logger.interfaces.DefaultHandlerThreadFactory;
import com.oculus.store.R;

/* renamed from: X.171, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass171 implements AnonymousClass180 {
    public C233617b A00;
    public AnonymousClass179 A01;
    public AnonymousClass179 A02;
    public final Context A03;
    public final C237418w A04;
    public final C232616r A05;
    public final C236218g A06;
    public final C236218g A07;
    public final C15N A08;
    public final C233116w A09;
    public final C18W A0A;
    public final C18W A0B;
    public final C15F A0C;
    public final C17V A0D;
    public final C15Q A0E;
    public final C237118t A0F;
    public final InterfaceC17660rC A0G;

    public AnonymousClass171(Context context, C237418w c237418w, C15Q c15q, C232616r c232616r, C236218g c236218g, C236218g c236218g2, C15N c15n, C233116w c233116w, C237118t c237118t, C18W c18w, C18W c18w2, C15F c15f, C17V c17v, InterfaceC17660rC interfaceC17660rC) {
        this.A03 = context;
        this.A08 = c15n;
        this.A09 = c233116w;
        this.A0D = c17v;
        this.A0C = c15f;
        this.A0B = c18w;
        this.A0A = c18w2;
        this.A07 = c236218g;
        this.A06 = c236218g2;
        this.A0F = c237118t;
        this.A05 = c232616r;
        this.A0G = interfaceC17660rC;
        this.A04 = c237418w;
        this.A0E = c15q;
    }

    public static AnonymousClass179 A00(AnonymousClass171 anonymousClass171, long j) {
        AnonymousClass179 anonymousClass179;
        synchronized (anonymousClass171) {
            if (j == -2) {
                if (anonymousClass171.A01 == null) {
                    Context context = anonymousClass171.A03;
                    C18A.A00(context).A04(DefaultHandlerThreadFactory.class.getName());
                    HandlerThread handlerThread = new HandlerThread("Analytics-HighPri-Proc", 0);
                    handlerThread.start();
                    C236218g c236218g = anonymousClass171.A06;
                    C233216x c233216x = new C233216x(anonymousClass171.A09);
                    C17V c17v = anonymousClass171.A0D;
                    C18S c18sA01 = anonymousClass171.A01("ads");
                    C15F c15f = anonymousClass171.A0C;
                    C18W c18w = anonymousClass171.A0A;
                    C232616r c232616r = anonymousClass171.A05;
                    C237418w c237418w = anonymousClass171.A04;
                    AnonymousClass179 anonymousClass1792 = new AnonymousClass179(handlerThread, c237418w, c236218g, null, new C17A(context, c237418w, c232616r, c236218g, c233216x, c18sA01, c18w, c15f, c17v, "high", R.id.jobscheduler_analytics2_high_pri));
                    anonymousClass171.A01 = anonymousClass1792;
                    C233617b c233617b = anonymousClass171.A00;
                    AnonymousClass172 anonymousClass172 = anonymousClass1792.A06;
                    AbstractC16150o7.A04(c233617b, "Cannot start a session with null batchSession");
                    AnonymousClass001.A12(anonymousClass172, c233617b, 3);
                }
                anonymousClass179 = anonymousClass171.A01;
            } else {
                if (anonymousClass171.A02 == null) {
                    Context context2 = anonymousClass171.A03;
                    C18A.A00(context2).A04(DefaultHandlerThreadFactory.class.getName());
                    HandlerThread handlerThread2 = new HandlerThread("Analytics-NormalPri-Proc", 10);
                    handlerThread2.start();
                    C15N c15n = anonymousClass171.A08;
                    C236218g c236218g2 = anonymousClass171.A07;
                    C233216x c233216x2 = new C233216x(anonymousClass171.A09);
                    C17V c17v2 = anonymousClass171.A0D;
                    C18S c18sA012 = anonymousClass171.A01("regular");
                    C15F c15f2 = anonymousClass171.A0C;
                    C18W c18w2 = anonymousClass171.A0B;
                    C232616r c232616r2 = anonymousClass171.A05;
                    C237418w c237418w2 = anonymousClass171.A04;
                    AnonymousClass179 anonymousClass1793 = new AnonymousClass179(handlerThread2, c237418w2, c236218g2, c15n, new C17A(context2, c237418w2, c232616r2, c236218g2, c233216x2, c18sA012, c18w2, c15f2, c17v2, "normal", R.id.jobscheduler_analytics2_normal_pri));
                    anonymousClass171.A02 = anonymousClass1793;
                    C233617b c233617b2 = anonymousClass171.A00;
                    AnonymousClass172 anonymousClass1722 = anonymousClass1793.A06;
                    AbstractC16150o7.A04(c233617b2, "Cannot start a session with null batchSession");
                    AnonymousClass001.A12(anonymousClass1722, c233617b2, 3);
                }
                anonymousClass179 = anonymousClass171.A02;
            }
        }
        return anonymousClass179;
    }

    private synchronized C18S A01(String str) {
        return new C18S(((DefaultFFDBProvider) this.A0G.get()).getClass(), C1VU.A00, str);
    }

    @Override // X.AnonymousClass180
    public final void AD2(C015506x c015506x) {
        AnonymousClass179 anonymousClass179 = this.A01;
        if (anonymousClass179 != null) {
            AnonymousClass001.A12(anonymousClass179.A06, c015506x != null ? c015506x.A01 : null, 4);
        }
        AnonymousClass179 anonymousClass1792 = this.A02;
        if (anonymousClass1792 != null) {
            AnonymousClass001.A12(anonymousClass1792.A06, c015506x != null ? c015506x.A01 : null, 4);
        }
    }

    @Override // X.AnonymousClass180
    public final void AN8(C233617b c233617b) {
        this.A00 = c233617b;
        AnonymousClass179 anonymousClass179 = this.A01;
        if (anonymousClass179 != null) {
            AnonymousClass172 anonymousClass172 = anonymousClass179.A06;
            AbstractC16150o7.A04(c233617b, "Cannot start a session with null batchSession");
            AnonymousClass001.A12(anonymousClass172, c233617b, 3);
        }
        AnonymousClass179 anonymousClass1792 = this.A02;
        if (anonymousClass1792 != null) {
            AnonymousClass172 anonymousClass1722 = anonymousClass1792.A06;
            AbstractC16150o7.A04(c233617b, "Cannot start a session with null batchSession");
            AnonymousClass001.A12(anonymousClass1722, c233617b, 3);
        }
    }
}
