package X;

import android.content.Context;
import android.graphics.Point;
import android.graphics.Rect;
import android.view.Display;
import android.view.Gravity;
import android.view.View;
import android.view.WindowManager;
import android.widget.PopupWindow;
import com.oculus.assistant.R;

/* renamed from: X.1Hr, reason: invalid class name */
/* loaded from: classes2.dex */
public class C1Hr {
    public View A01;
    public PopupWindow.OnDismissListener A02;
    public C1Hq A03;
    public C1J0 A04;
    public boolean A05;
    public final int A06;
    public final int A07;
    public final Context A08;
    public final C1H8 A0A;
    public final boolean A0B;
    public int A00 = 8388611;
    public final PopupWindow.OnDismissListener A09 = new PopupWindow.OnDismissListener() { // from class: X.1It
        @Override // android.widget.PopupWindow.OnDismissListener
        public final void onDismiss() {
            C1Hr.this.A01();
        }
    };

    public void A01() {
        this.A03 = null;
        PopupWindow.OnDismissListener onDismissListener = this.A02;
        if (onDismissListener != null) {
            onDismissListener.onDismiss();
        }
    }

    public final C1Hq A00() {
        C1Hq c1Hq = this.A03;
        if (c1Hq == null) {
            Context context = this.A08;
            Display defaultDisplay = ((WindowManager) context.getSystemService("window")).getDefaultDisplay();
            Point point = new Point();
            defaultDisplay.getRealSize(point);
            if (Math.min(point.x, point.y) >= context.getResources().getDimensionPixelSize(R.dimen.abc_cascading_menus_min_smallest_width)) {
                c1Hq = new ViewOnKeyListenerC14921Hs(context, this.A01, this.A06, this.A07, this.A0B);
            } else {
                c1Hq = new ViewOnKeyListenerC14931Ht(context, this.A01, this.A0A, this.A06, this.A07, this.A0B);
            }
            C1H8 c1h8 = this.A0A;
            boolean z = c1Hq instanceof ViewOnKeyListenerC14931Ht;
            if (!z) {
                ViewOnKeyListenerC14921Hs viewOnKeyListenerC14921Hs = (ViewOnKeyListenerC14921Hs) c1Hq;
                c1h8.A09(viewOnKeyListenerC14921Hs.A0J, viewOnKeyListenerC14921Hs);
                if (viewOnKeyListenerC14921Hs.A3p()) {
                    ViewOnKeyListenerC14921Hs.A01(viewOnKeyListenerC14921Hs, c1h8);
                } else {
                    viewOnKeyListenerC14921Hs.A0L.add(c1h8);
                }
            }
            PopupWindow.OnDismissListener onDismissListener = this.A09;
            if (z) {
                ((ViewOnKeyListenerC14931Ht) c1Hq).A05 = onDismissListener;
            } else {
                ((ViewOnKeyListenerC14921Hs) c1Hq).A09 = onDismissListener;
            }
            View view = this.A01;
            if (z) {
                ((ViewOnKeyListenerC14931Ht) c1Hq).A02 = view;
            } else {
                ViewOnKeyListenerC14921Hs viewOnKeyListenerC14921Hs2 = (ViewOnKeyListenerC14921Hs) c1Hq;
                if (viewOnKeyListenerC14921Hs2.A07 != view) {
                    viewOnKeyListenerC14921Hs2.A07 = view;
                    viewOnKeyListenerC14921Hs2.A02 = Gravity.getAbsoluteGravity(viewOnKeyListenerC14921Hs2.A04, view.getLayoutDirection());
                }
            }
            c1Hq.A5z(this.A04);
            c1Hq.A02(this.A05);
            int i = this.A00;
            if (z) {
                ((ViewOnKeyListenerC14931Ht) c1Hq).A01 = i;
            } else {
                ViewOnKeyListenerC14921Hs viewOnKeyListenerC14921Hs3 = (ViewOnKeyListenerC14921Hs) c1Hq;
                if (viewOnKeyListenerC14921Hs3.A04 != i) {
                    viewOnKeyListenerC14921Hs3.A04 = i;
                    viewOnKeyListenerC14921Hs3.A02 = Gravity.getAbsoluteGravity(i, viewOnKeyListenerC14921Hs3.A07.getLayoutDirection());
                }
            }
            this.A03 = c1Hq;
        }
        return c1Hq;
    }

    public final void A03(C1J0 c1j0) {
        this.A04 = c1j0;
        C1Hq c1Hq = this.A03;
        if (c1Hq != null) {
            c1Hq.A5z(c1j0);
        }
    }

    public final boolean A04() {
        C1Hq c1Hq = this.A03;
        return c1Hq != null && c1Hq.A3p();
    }

    public C1Hr(Context context, View view, C1H8 c1h8, int i, int i2, boolean z) {
        this.A08 = context;
        this.A0A = c1h8;
        this.A01 = view;
        this.A0B = z;
        this.A06 = i;
        this.A07 = i2;
    }

    public final void A02() {
        if (A04()) {
            this.A03.dismiss();
        }
    }

    public final boolean A05() {
        if (A04()) {
            return true;
        }
        if (this.A01 == null) {
            return false;
        }
        C1Hq A00 = A00();
        if (A00 instanceof ViewOnKeyListenerC14931Ht) {
            ((ViewOnKeyListenerC14931Ht) A00).A07 = false;
        } else {
            ((ViewOnKeyListenerC14921Hs) A00).A0D = false;
        }
        A00.A6J();
        return true;
    }

    public final boolean A06(int i, int i2) {
        if (A04()) {
            return true;
        }
        if (this.A01 == null) {
            return false;
        }
        C1Hq A00 = A00();
        boolean z = A00 instanceof ViewOnKeyListenerC14931Ht;
        if (z) {
            ((ViewOnKeyListenerC14931Ht) A00).A07 = true;
        } else {
            ((ViewOnKeyListenerC14921Hs) A00).A0D = true;
        }
        if ((Gravity.getAbsoluteGravity(this.A00, this.A01.getLayoutDirection()) & 7) == 5) {
            i -= this.A01.getWidth();
        }
        if (z) {
            ((ViewOnKeyListenerC14931Ht) A00).A0G.A01 = i;
        } else {
            ViewOnKeyListenerC14921Hs viewOnKeyListenerC14921Hs = (ViewOnKeyListenerC14921Hs) A00;
            viewOnKeyListenerC14921Hs.A0B = true;
            viewOnKeyListenerC14921Hs.A05 = i;
        }
        if (z) {
            ((ViewOnKeyListenerC14931Ht) A00).A0G.A6F(i2);
        } else {
            ViewOnKeyListenerC14921Hs viewOnKeyListenerC14921Hs2 = (ViewOnKeyListenerC14921Hs) A00;
            viewOnKeyListenerC14921Hs2.A0C = true;
            viewOnKeyListenerC14921Hs2.A06 = i2;
        }
        int i3 = (int) ((C0S9.A0G(this.A08).density * 48.0f) / 2.0f);
        A00.A00 = new Rect(i - i3, i2 - i3, i + i3, i2 + i3);
        A00.A6J();
        return true;
    }
}
