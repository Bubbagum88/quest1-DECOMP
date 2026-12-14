package X;

import androidx.appcompat.widget.ActionBarContextView;

/* renamed from: X.0pg, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC09900pg {
    public Object A00;
    public boolean A01;

    public static ActionBarContextView A00(Object obj, int i) {
        return i != 0 ? ((C09600p9) obj).A03 : ((C09590p7) obj).A04.A09;
    }

    public final void A01() {
        if (this instanceof C09600p9) {
            C09600p9 c09600p9 = (C09600p9) this;
            if (c09600p9.A05) {
                return;
            }
            c09600p9.A05 = true;
            c09600p9.A03.sendAccessibilityEvent(32);
            c09600p9.A01.A5Q(c09600p9);
            return;
        }
        C09590p7 c09590p7 = (C09590p7) this;
        C09580p5 c09580p5 = c09590p7.A04;
        if (c09580p5.A04 == c09590p7) {
            if (c09580p5.A0F) {
                c09580p5.A06 = c09590p7;
                c09580p5.A05 = c09590p7.A00;
            } else {
                c09590p7.A00.A5Q(c09590p7);
            }
            c09590p7.A00 = null;
            c09580p5.A03(false);
            ActionBarContextView actionBarContextView = c09580p5.A09;
            if (actionBarContextView.A00 == null) {
                actionBarContextView.A01();
            }
            ((C09500ov) c09580p5.A0B).A09.sendAccessibilityEvent(32);
            c09580p5.A0A.setHideOnContentScrollEnabled(c09580p5.A0G);
            c09580p5.A04 = null;
        }
    }

    public final void A02() {
        if (this instanceof C09600p9) {
            C09600p9 c09600p9 = (C09600p9) this;
            c09600p9.A01.A5q(c09600p9.A02, c09600p9);
            return;
        }
        C09590p7 c09590p7 = (C09590p7) this;
        if (c09590p7.A04.A04 == c09590p7) {
            C09460on c09460on = c09590p7.A03;
            c09460on.A07();
            try {
                c09590p7.A00.A5q(c09460on, c09590p7);
            } finally {
                c09460on.A06();
            }
        }
    }

    public final void A03(CharSequence charSequence) {
        A00(this, this instanceof C09600p9 ? 1 : 0).setSubtitle(charSequence);
    }

    public final void A04(CharSequence charSequence) {
        A00(this, this instanceof C09600p9 ? 1 : 0).setTitle(charSequence);
    }
}
