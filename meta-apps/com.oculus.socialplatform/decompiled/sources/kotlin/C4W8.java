package kotlin;

import androidx.appcompat.widget.ActionBarContextView;

/* renamed from: X.4W8, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C4W8 {
    public Object A00;
    public boolean A01;

    public static ActionBarContextView A00(Object obj, int i) {
        return i != 0 ? ((C4VR) obj).A03 : ((C4VV) obj).A04.A09;
    }

    public final void A01() {
        if (this instanceof C4VR) {
            C4VR c4vr = (C4VR) this;
            if (c4vr.A05) {
                return;
            }
            c4vr.A05 = true;
            c4vr.A03.sendAccessibilityEvent(32);
            c4vr.A01.A6A(c4vr);
            return;
        }
        C4VV c4vv = (C4VV) this;
        C4VX c4vx = c4vv.A04;
        if (c4vx.A04 == c4vv) {
            if (c4vx.A0F) {
                c4vx.A06 = c4vv;
                c4vx.A05 = c4vv.A00;
            } else {
                c4vv.A00.A6A(c4vv);
            }
            c4vv.A00 = null;
            c4vx.A04(false);
            ActionBarContextView actionBarContextView = c4vx.A09;
            if (actionBarContextView.A00 == null) {
                actionBarContextView.A01();
            }
            ((C4Va) c4vx.A0B).A09.sendAccessibilityEvent(32);
            c4vx.A0A.setHideOnContentScrollEnabled(c4vx.A0G);
            c4vx.A04 = null;
        }
    }

    public final void A02() {
        if (this instanceof C4VR) {
            C4VR c4vr = (C4VR) this;
            c4vr.A01.A6a(c4vr.A02, c4vr);
            return;
        }
        C4VV c4vv = (C4VV) this;
        if (c4vv.A04.A04 == c4vv) {
            C4UZ c4uz = c4vv.A03;
            c4uz.A07();
            try {
                c4vv.A00.A6a(c4uz, c4vv);
            } finally {
                c4uz.A06();
            }
        }
    }

    public final void A03(CharSequence charSequence) {
        A00(this, this instanceof C4VR ? 1 : 0).setSubtitle(charSequence);
    }

    public final void A04(CharSequence charSequence) {
        A00(this, this instanceof C4VR ? 1 : 0).setTitle(charSequence);
    }
}
