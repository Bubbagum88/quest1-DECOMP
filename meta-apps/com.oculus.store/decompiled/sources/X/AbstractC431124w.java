package X;

import android.graphics.Rect;
import android.view.WindowInsets;
import java.util.List;

/* renamed from: X.24w, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC431124w {
    public Rect[][] A00;
    public Rect[][] A01;
    public final C431324y A02;

    public AbstractC431124w(C431324y c431324y) {
        this.A00 = new Rect[10][];
        this.A01 = new Rect[10][];
        this.A02 = c431324y;
        A02(c431324y);
    }

    public C431324y A00() {
        C431024v c431024v = (C431024v) this;
        WindowInsets windowInsets = c431024v.A00;
        C431324y c431324y = C431324y.A01;
        windowInsets.getClass();
        C431324y c431324y2 = new C431324y(windowInsets);
        C430924u c430924u = c431324y2.A00;
        c430924u.A0L(null);
        c430924u.A0H(null);
        if (c430924u instanceof C24l) {
            ((C24l) c430924u).A05 = null;
        }
        c430924u.A0M(((AbstractC431124w) c431024v).A00);
        c430924u.A0N(c431024v.A01);
        return c431324y2;
    }

    public void A01(AnonymousClass255 anonymousClass255) {
        C431024v c431024v = (C431024v) this;
        WindowInsets windowInsets = c431024v.A00;
        if (windowInsets != null) {
            c431024v.A00 = windowInsets.replaceSystemWindowInsets(anonymousClass255.A01, anonymousClass255.A03, anonymousClass255.A02, anonymousClass255.A00);
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    public void A02(C431324y c431324y) {
        int i = 1;
        do {
            C430924u c430924u = c431324y.A00;
            List<Rect> listA0E = c430924u.A0E(i);
            int iA00 = AbstractC430524q.A00(i);
            this.A00[iA00] = listA0E.toArray(new Rect[listA0E.size()]);
            if (i != 8) {
                List<Rect> listA0F = c430924u.A0F(i);
                this.A01[iA00] = listA0F.toArray(new Rect[listA0F.size()]);
            }
            i <<= 1;
        } while (i <= 512);
    }

    public AbstractC431124w() {
        this(new C431324y());
    }
}
