package X;

import androidx.appcompat.widget.ActionBarContextView;

/* renamed from: X.1IC, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C1IC {
    public Object A00;
    public boolean A01;

    public static ActionBarContextView A00(Object obj, int i) {
        return i != 0 ? ((C14831Hg) obj).A03 : ((C14801Hc) obj).A04.A09;
    }

    public final void A01() {
        if (this instanceof C14831Hg) {
            C14831Hg c14831Hg = (C14831Hg) this;
            if (c14831Hg.A05) {
                return;
            }
            c14831Hg.A05 = true;
            c14831Hg.A03.sendAccessibilityEvent(32);
            c14831Hg.A01.A4N(c14831Hg);
            return;
        }
        C14801Hc c14801Hc = (C14801Hc) this;
        C1HZ c1hz = c14801Hc.A04;
        if (c1hz.A04 == c14801Hc) {
            if (c1hz.A0F) {
                c1hz.A06 = c14801Hc;
                c1hz.A05 = c14801Hc.A00;
            } else {
                c14801Hc.A00.A4N(c14801Hc);
            }
            c14801Hc.A00 = null;
            c1hz.A03(false);
            ActionBarContextView actionBarContextView = c1hz.A09;
            if (actionBarContextView.A00 == null) {
                actionBarContextView.A01();
            }
            ((C14791Hb) c1hz.A0B).A09.sendAccessibilityEvent(32);
            c1hz.A0A.setHideOnContentScrollEnabled(c1hz.A0G);
            c1hz.A04 = null;
        }
    }

    public final void A02() {
        if (this instanceof C14831Hg) {
            C14831Hg c14831Hg = (C14831Hg) this;
            c14831Hg.A01.A4j(c14831Hg.A02, c14831Hg);
            return;
        }
        C14801Hc c14801Hc = (C14801Hc) this;
        if (c14801Hc.A04.A04 == c14801Hc) {
            C1H8 c1h8 = c14801Hc.A03;
            c1h8.A08();
            try {
                c14801Hc.A00.A4j(c1h8, c14801Hc);
            } finally {
                c1h8.A07();
            }
        }
    }

    public final void A03(CharSequence charSequence) {
        A00(this, this instanceof C14831Hg ? 1 : 0).setSubtitle(charSequence);
    }

    public final void A04(CharSequence charSequence) {
        A00(this, this instanceof C14831Hg ? 1 : 0).setTitle(charSequence);
    }
}
