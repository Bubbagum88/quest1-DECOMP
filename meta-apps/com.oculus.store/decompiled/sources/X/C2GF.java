package X;

import android.content.Context;
import android.graphics.drawable.Drawable;
import android.view.View;
import com.facebook.common.dextricks.StringTreeSet;
import com.oculus.ocui.view.drawable.OCPanelBackgroundDrawable;
import com.oculus.store.R;

/* renamed from: X.2GF, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2GF extends View {
    public final C2GV A00;
    public final OCPanelBackgroundDrawable A01;

    public C2GF(Context context) {
        super(context);
        Drawable drawable = context.getDrawable(R.drawable.ocpanel_background_disable_rounding);
        setBackground(drawable);
        C12060fs.A0Y(drawable, "null cannot be cast to non-null type com.oculus.ocui.view.drawable.OCPanelBackgroundDrawable");
        this.A01 = (OCPanelBackgroundDrawable) drawable;
        C2GV c2gv = new C2GV();
        c2gv.A0C = null;
        c2gv.A09 = null;
        c2gv.A0A = null;
        c2gv.A01 = null;
        c2gv.A02 = null;
        c2gv.A0B = null;
        c2gv.A08 = null;
        c2gv.A03 = null;
        c2gv.A00 = null;
        c2gv.A07 = null;
        c2gv.A06 = null;
        c2gv.A05 = null;
        c2gv.A04 = null;
        this.A00 = c2gv;
    }

    @Override // android.view.View
    public void setBackgroundColor(int i) {
        this.A01.setBackgroundPaintColor(i);
    }

    public final void setBorderRadius(EnumC45952Ir enumC45952Ir, C441229i c441229i) {
        C441229i c441229i2;
        C2IH c2ih;
        C12060fs.A0P(enumC45952Ir, 0);
        C2GV c2gv = this.A00;
        switch (enumC45952Ir.ordinal()) {
            case 0:
                c441229i2 = c2gv.A0C;
                break;
            case 1:
                c441229i2 = c2gv.A09;
                break;
            case 2:
                c441229i2 = c2gv.A0A;
                break;
            case 3:
                c441229i2 = c2gv.A02;
                break;
            case 4:
                c441229i2 = c2gv.A01;
                break;
            case 5:
                c441229i2 = c2gv.A0B;
                break;
            case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
                c441229i2 = c2gv.A08;
                break;
            case 7:
                c441229i2 = c2gv.A03;
                break;
            case StringTreeSet.FLAG_NO_PAYLOAD /* 8 */:
                c441229i2 = c2gv.A00;
                break;
            case 9:
                c441229i2 = c2gv.A04;
                break;
            case 10:
                c441229i2 = c2gv.A05;
                break;
            case 11:
                c441229i2 = c2gv.A06;
                break;
            case 12:
                c441229i2 = c2gv.A07;
                break;
            default:
                throw new C03580Fe();
        }
        if (C12060fs.areEqual(c441229i, c441229i2)) {
            return;
        }
        c2gv.A01(enumC45952Ir, c441229i);
        int layoutDirection = getLayoutDirection();
        Context context = getContext();
        C12060fs.A0L(context);
        C2IX c2ixA00 = c2gv.A00(context, getWidth(), getHeight(), layoutDirection);
        int iA01 = AbstractC11200eN.A01(AbstractC46112Ji.A01(c2ixA00.A02.A00));
        int iA012 = AbstractC11200eN.A01(AbstractC46112Ji.A01(c2ixA00.A03.A00));
        int iA013 = AbstractC11200eN.A01(AbstractC46112Ji.A01(c2ixA00.A00.A00));
        int iA014 = AbstractC11200eN.A01(AbstractC46112Ji.A01(c2ixA00.A01.A00));
        if (iA01 > 0) {
            if (iA012 <= 0) {
                if (iA013 > 0) {
                    c2ih = C2IH.A04;
                }
                this.A01.setBorderRadii(null, 0);
                return;
            }
            c2ih = (iA013 <= 0 || iA014 <= 0) ? C2IH.A06 : C2IH.A02;
            this.A01.setBorderRadii(c2ih, Math.max(iA01, iA014));
        }
        if (iA012 <= 0 || iA014 <= 0) {
            if (iA013 > 0 && iA014 > 0) {
                c2ih = C2IH.A03;
            }
            this.A01.setBorderRadii(null, 0);
            return;
        }
        c2ih = C2IH.A05;
        this.A01.setBorderRadii(c2ih, Math.max(iA01, iA014));
    }

    public final void setGradientEndColor(int i) {
        this.A01.setGradientEndColor(i);
    }

    public final void setGradientStartColor(int i) {
        this.A01.setGradientStartColor(i);
    }
}
