package kotlin;

import java.io.IOException;
import java.util.List;

/* renamed from: X.0SE, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0SE {
    public final List<AbstractC01040Ec> A00;

    public final void A00(AbstractC02470Tm abstractC02470Tm, C0C0 c0c0, Object obj) throws IOException {
        List<AbstractC01040Ec> list = this.A00;
        int size = list.size();
        for (int i = 0; i < size; i++) {
            AbstractC01040Ec abstractC01040Ec = list.get(i);
            C07d c07d = new C07d(c0c0.A00, c0c0.A01);
            c07d.A0V();
            abstractC01040Ec.A09(obj, c07d, abstractC02470Tm);
        }
    }

    public C0SE(List<AbstractC01040Ec> list) {
        this.A00 = list;
    }

    public C0SE() {
        this.A00 = AnonymousClass000.A0c();
    }
}
