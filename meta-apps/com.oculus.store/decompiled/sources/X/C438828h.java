package X;

import android.graphics.Rect;
import java.util.Iterator;
import java.util.List;

/* renamed from: X.28h, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C438828h implements C2QO {
    public C44572Bc A00;
    public C45612Ha A01;
    public AnonymousClass285 A02;
    public List<InterfaceC44912Ck> A03;
    public boolean A04;
    public final C1ZD A05;
    public final AnonymousClass298 A06;
    public final C2HG A07 = new C2HG(C1VU.A01);

    public C438828h(C1ZD c1zd, AnonymousClass298 anonymousClass298) {
        this.A05 = c1zd;
        this.A06 = anonymousClass298;
    }

    @Override // X.C2QO
    public final void AD1(C2HG c2hg, Integer num) {
        List<InterfaceC44912Ck> list;
        C29B c29b;
        C2AE c2ae;
        C12060fs.A0P(num, 0);
        if (!this.A04 || (list = this.A03) == null || list.isEmpty()) {
            return;
        }
        if (num == C1VU.A0N && (c29b = ((AnonymousClass297) this.A06).A04) != null && (c2ae = c29b.A04) != null) {
            Rect bounds = c2ae.getBounds();
            bounds.width();
            bounds.height();
        }
        C2HQ c2hqA00 = c2hg.A00();
        Iterator<InterfaceC44912Ck> it = this.A03.iterator();
        while (it.hasNext()) {
            it.next().AEk(c2hqA00, num);
        }
    }

    @Override // X.C2QO
    public final void AD4(C2HG c2hg, Integer num) {
        List<InterfaceC44912Ck> list;
        if (!this.A04 || (list = this.A03) == null || list.isEmpty()) {
            return;
        }
        C2HQ c2hqA00 = c2hg.A00();
        Iterator<InterfaceC44912Ck> it = this.A03.iterator();
        while (it.hasNext()) {
            it.next().AEl(c2hqA00, num);
        }
    }
}
