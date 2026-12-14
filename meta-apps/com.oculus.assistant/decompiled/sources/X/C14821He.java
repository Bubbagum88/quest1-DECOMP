package X;

import android.content.Context;
import android.view.KeyEvent;
import android.view.View;
import android.view.ViewGroup;
import android.view.ViewParent;
import androidx.appcompat.widget.Toolbar;
import java.util.ArrayList;

/* renamed from: X.1He, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C14821He implements C1HC {
    public C1H8 A00;
    public C1H7 A01;
    public final /* synthetic */ Toolbar A02;

    @Override // X.C1HC
    public final boolean A23() {
        return false;
    }

    @Override // X.C1HC
    public final void A4F(C1H8 c1h8, boolean z) {
    }

    @Override // X.C1HC
    public final boolean A4t(C1HA c1ha) {
        return false;
    }

    @Override // X.C1HC
    public final void A5z(C1J0 c1j0) {
    }

    public C14821He(Toolbar toolbar) {
        this.A02 = toolbar;
    }

    @Override // X.C1HC
    public final boolean A1Y(C1H8 c1h8, C1H7 c1h7) {
        Toolbar toolbar = this.A02;
        KeyEvent.Callback callback = toolbar.A01;
        if (callback instanceof C1J3) {
            ((C1J3) callback).onActionViewCollapsed();
        }
        toolbar.removeView(toolbar.A01);
        toolbar.removeView(toolbar.A02);
        toolbar.A01 = null;
        ArrayList arrayList = toolbar.A0b;
        int size = arrayList.size();
        while (true) {
            size--;
            if (size < 0) {
                arrayList.clear();
                this.A01 = null;
                toolbar.requestLayout();
                c1h7.A0G = false;
                c1h7.A0B.A0F(false);
                return true;
            }
            toolbar.addView((View) arrayList.get(size));
        }
    }

    @Override // X.C1HC
    public final boolean A1z(C1H8 c1h8, C1H7 c1h7) {
        Toolbar toolbar = this.A02;
        toolbar.A0E();
        ViewParent parent = toolbar.A02.getParent();
        if (parent != toolbar) {
            if (parent instanceof ViewGroup) {
                ((ViewGroup) parent).removeView(toolbar.A02);
            }
            toolbar.addView(toolbar.A02);
        }
        View actionView = c1h7.getActionView();
        toolbar.A01 = actionView;
        this.A01 = c1h7;
        ViewParent parent2 = actionView.getParent();
        if (parent2 != toolbar) {
            if (parent2 instanceof ViewGroup) {
                ((ViewGroup) parent2).removeView(toolbar.A01);
            }
            C1I5 c1i5 = new C1I5();
            ((C1IA) c1i5).A00 = 8388611 | (toolbar.A00 & 112);
            c1i5.A00 = 2;
            toolbar.A01.setLayoutParams(c1i5);
            toolbar.addView(toolbar.A01);
        }
        int childCount = toolbar.getChildCount();
        while (true) {
            childCount--;
            if (childCount < 0) {
                break;
            }
            View childAt = toolbar.getChildAt(childCount);
            if (((C1I5) childAt.getLayoutParams()).A00 != 2 && childAt != toolbar.A0A) {
                toolbar.removeViewAt(childCount);
                toolbar.A0b.add(childAt);
            }
        }
        toolbar.requestLayout();
        c1h7.A0G = true;
        C1H7.A00(c1h7);
        KeyEvent.Callback callback = toolbar.A01;
        if (callback instanceof C1J3) {
            ((C1J3) callback).onActionViewExpanded();
        }
        return true;
    }

    @Override // X.C1HC
    public final void A3W(Context context, C1H8 c1h8) {
        C1H7 c1h7;
        C1H8 c1h82 = this.A00;
        if (c1h82 != null && (c1h7 = this.A01) != null) {
            c1h82.A0L(c1h7);
        }
        this.A00 = c1h8;
    }

    @Override // X.C1HC
    public final void A6e(boolean z) {
        C1H7 c1h7 = this.A01;
        if (c1h7 != null) {
            C1H8 c1h8 = this.A00;
            if (c1h8 != null) {
                int size = c1h8.size();
                for (int i = 0; i < size; i++) {
                    if (c1h8.getItem(i) == c1h7) {
                        return;
                    }
                }
            }
            A1Y(c1h8, c1h7);
        }
    }
}
