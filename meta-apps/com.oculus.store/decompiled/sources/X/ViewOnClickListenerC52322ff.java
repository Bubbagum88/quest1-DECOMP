package X;

import android.view.View;
import androidx.appcompat.widget.ActionBarContextView;

/* renamed from: X.2ff, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class ViewOnClickListenerC52322ff implements View.OnClickListener {
    public final int $t;
    public final Object A00;
    public final Object A01;

    public ViewOnClickListenerC52322ff(AbstractC46012Iy abstractC46012Iy, ActionBarContextView actionBarContextView) {
        this.$t = 0;
        this.A00 = actionBarContextView;
        this.A01 = abstractC46012Iy;
    }

    @Override // android.view.View.OnClickListener
    public final void onClick(View view) {
        C1eL<EnumC11570ey> c1eL;
        EnumC11570ey enumC11570ey;
        switch (this.$t) {
            case 0:
                ((AbstractC46012Iy) this.A01).A00();
                return;
            case 1:
                C0O9 c0o9 = (C0O9) this.A00;
                boolean z = c0o9.A0Q;
                C11580ez c11580ez = (C11580ez) this.A01;
                C11220eP c11220eP = c11580ez.A01;
                if (!z) {
                    int iOrdinal = c11220eP.A08.A00.ordinal();
                    if (iOrdinal != 4) {
                        if (iOrdinal == 6) {
                            C0O9.A09(c0o9, 0.0f, false);
                        }
                        c0o9.A0C(null);
                    }
                    C0E3.A04(c0o9.A0c);
                    c0o9.A0T = false;
                    c0o9.A0S = false;
                    c0o9.A0R = false;
                } else if (AnonymousClass000.A1W(c11220eP.A02.A00)) {
                    C0E3.A04(c0o9.A0c);
                    c0o9.A0T = false;
                    c0o9.A0S = false;
                    c0o9.A0R = false;
                } else {
                    c0o9.A0C(null);
                }
                c1eL = c11580ez.A02;
                enumC11570ey = EnumC11570ey.A03;
                break;
            case 2:
                C0O9 c0o92 = (C0O9) this.A00;
                long videoDurationMs = c0o92.getVideoDurationMs();
                long jA0D = c0o92.A0c.A0D();
                C11580ez c11580ez2 = (C11580ez) this.A01;
                long jA0L = jA0D + AnonymousClass001.A0L(c11580ez2.A01.A06.A00);
                if (videoDurationMs >= 0 && jA0L > videoDurationMs) {
                    jA0L = videoDurationMs;
                }
                C0O9.A09(c0o92, jA0L, false);
                c1eL = c11580ez2.A02;
                enumC11570ey = EnumC11570ey.A05;
                break;
            case 3:
                C0O9 c0o93 = (C0O9) this.A00;
                long jA0D2 = c0o93.A0c.A0D();
                C11580ez c11580ez3 = (C11580ez) this.A01;
                C0O9.A09(c0o93, jA0D2 - AnonymousClass001.A0L(c11580ez3.A01.A06.A00), false);
                c1eL = c11580ez3.A02;
                enumC11570ey = EnumC11570ey.A04;
                break;
            default:
                C11580ez c11580ez4 = (C11580ez) this.A01;
                ((C0O9) this.A00).A0k.A02(Float.valueOf(AnonymousClass000.A1W(c11580ez4.A01.A00.A00) ? 1.0f : 0.0f));
                c1eL = c11580ez4.A02;
                enumC11570ey = EnumC11570ey.A07;
                break;
        }
        c1eL.ANb(enumC11570ey);
    }

    public ViewOnClickListenerC52322ff(C11580ez c11580ez, C0O9 c0o9, int i) {
        this.$t = i;
        switch (i) {
            case 1:
            case 2:
            case 3:
                this.A00 = c0o9;
                this.A01 = c11580ez;
                break;
            default:
                this.A01 = c11580ez;
                this.A00 = c0o9;
                break;
        }
    }
}
