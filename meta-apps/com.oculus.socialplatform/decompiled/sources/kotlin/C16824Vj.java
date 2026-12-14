package kotlin;

import android.content.Context;
import android.view.KeyEvent;
import android.view.View;
import android.view.ViewGroup;
import android.view.ViewParent;
import androidx.appcompat.widget.Toolbar;
import java.util.ArrayList;

/* renamed from: X.4Vj, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public class C16824Vj implements C4Ug {
    public C4UZ A00;
    public C4UY A01;
    public final /* synthetic */ Toolbar A02;

    @Override // kotlin.C4Ug
    public final boolean A2g() {
        return false;
    }

    @Override // kotlin.C4Ug
    public final void A5w(C4UZ c4uz, boolean z) {
    }

    @Override // kotlin.C4Ug
    public final boolean A7A(C4Ub c4Ub) {
        return false;
    }

    @Override // kotlin.C4Ug
    public final void A8X(C4XD c4xd) {
    }

    public C16824Vj(Toolbar toolbar) {
        this.A02 = toolbar;
    }

    @Override // kotlin.C4Ug
    public final boolean A1w(C4UZ c4uz, C4UY c4uy) {
        Toolbar toolbar = this.A02;
        KeyEvent.Callback callback = toolbar.A01;
        if (callback instanceof C4XO) {
            ((C4XO) callback).onActionViewCollapsed();
        }
        toolbar.removeView(toolbar.A01);
        toolbar.removeView(toolbar.A02);
        toolbar.A01 = null;
        ArrayList<View> arrayList = toolbar.A0b;
        int size = arrayList.size();
        while (true) {
            size--;
            if (size < 0) {
                arrayList.clear();
                this.A01 = null;
                toolbar.requestLayout();
                c4uy.A0G = false;
                c4uy.A0B.A0E(false);
                return true;
            }
            toolbar.addView(arrayList.get(size));
        }
    }

    @Override // kotlin.C4Ug
    public final boolean A2X(C4UZ c4uz, C4UY c4uy) {
        Toolbar toolbar = this.A02;
        toolbar.A0E();
        ViewParent parent = toolbar.A02.getParent();
        if (parent != toolbar) {
            if (parent instanceof ViewGroup) {
                ((ViewGroup) parent).removeView(toolbar.A02);
            }
            toolbar.addView(toolbar.A02);
        }
        View actionView = c4uy.getActionView();
        toolbar.A01 = actionView;
        this.A01 = c4uy;
        ViewParent parent2 = actionView.getParent();
        if (parent2 != toolbar) {
            if (parent2 instanceof ViewGroup) {
                ((ViewGroup) parent2).removeView(toolbar.A01);
            }
            C4W7 c4w7 = new C4W7();
            ((C4WA) c4w7).A00 = 8388611 | (toolbar.A00 & 112);
            c4w7.A00 = 2;
            toolbar.A01.setLayoutParams(c4w7);
            toolbar.addView(toolbar.A01);
        }
        int childCount = toolbar.getChildCount();
        while (true) {
            childCount--;
            if (childCount < 0) {
                break;
            }
            View childAt = toolbar.getChildAt(childCount);
            if (((C4W7) childAt.getLayoutParams()).A00 != 2 && childAt != toolbar.A09) {
                toolbar.removeViewAt(childCount);
                toolbar.A0b.add(childAt);
            }
        }
        toolbar.requestLayout();
        c4uy.A0G = true;
        C4UY.A00(c4uy);
        KeyEvent.Callback callback = toolbar.A01;
        if (callback instanceof C4XO) {
            ((C4XO) callback).onActionViewExpanded();
        }
        return true;
    }

    @Override // kotlin.C4Ug
    public final void A4z(Context context, C4UZ c4uz) {
        C4UY c4uy;
        C4UZ c4uz2 = this.A00;
        if (c4uz2 != null && (c4uy = this.A01) != null) {
            c4uz2.A0K(c4uy);
        }
        this.A00 = c4uz;
    }

    @Override // kotlin.C4Ug
    public final void A9n(boolean z) {
        C4UY c4uy = this.A01;
        if (c4uy != null) {
            C4UZ c4uz = this.A00;
            if (c4uz != null) {
                int size = c4uz.size();
                for (int i = 0; i < size; i++) {
                    if (c4uz.getItem(i) == c4uy) {
                        return;
                    }
                }
            }
            A1w(c4uz, c4uy);
        }
    }
}
