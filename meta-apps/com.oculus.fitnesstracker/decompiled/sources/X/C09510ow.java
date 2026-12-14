package X;

import android.content.Context;
import android.view.KeyEvent;
import android.view.View;
import android.view.ViewGroup;
import android.view.ViewParent;
import androidx.appcompat.widget.Toolbar;
import java.util.ArrayList;

/* renamed from: X.0ow, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C09510ow implements InterfaceC10030pt {
    public C09460on A00;
    public C09380of A01;
    public final /* synthetic */ Toolbar A02;

    @Override // X.InterfaceC10030pt
    public final boolean A2V() {
        return false;
    }

    @Override // X.InterfaceC10030pt
    public final void A5L(C09460on c09460on, boolean z) {
    }

    @Override // X.InterfaceC10030pt
    public final boolean A6L(SubMenuC09470oo subMenuC09470oo) {
        return false;
    }

    @Override // X.InterfaceC10030pt
    public final void A7P(InterfaceC10450qb interfaceC10450qb) {
    }

    public C09510ow(Toolbar toolbar) {
        this.A02 = toolbar;
    }

    @Override // X.InterfaceC10030pt
    public final boolean A1j(C09460on c09460on, C09380of c09380of) {
        Toolbar toolbar = this.A02;
        KeyEvent.Callback callback = toolbar.A01;
        if (callback instanceof InterfaceC10440qa) {
            ((InterfaceC10440qa) callback).onActionViewCollapsed();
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
                c09380of.A0G = false;
                c09380of.A0B.A0E(false);
                return true;
            }
            toolbar.addView((View) arrayList.get(size));
        }
    }

    @Override // X.InterfaceC10030pt
    public final boolean A2S(C09460on c09460on, C09380of c09380of) {
        Toolbar toolbar = this.A02;
        toolbar.A0E();
        ViewParent parent = toolbar.A02.getParent();
        if (parent != toolbar) {
            if (parent instanceof ViewGroup) {
                ((ViewGroup) parent).removeView(toolbar.A02);
            }
            toolbar.addView(toolbar.A02);
        }
        View actionView = c09380of.getActionView();
        toolbar.A01 = actionView;
        this.A01 = c09380of;
        ViewParent parent2 = actionView.getParent();
        if (parent2 != toolbar) {
            if (parent2 instanceof ViewGroup) {
                ((ViewGroup) parent2).removeView(toolbar.A01);
            }
            C09540oz c09540oz = new C09540oz();
            ((C07830iq) c09540oz).A00 = 8388611 | (toolbar.A00 & 112);
            c09540oz.A00 = 2;
            toolbar.A01.setLayoutParams(c09540oz);
            toolbar.addView(toolbar.A01);
        }
        int childCount = toolbar.getChildCount();
        while (true) {
            childCount--;
            if (childCount < 0) {
                break;
            }
            View childAt = toolbar.getChildAt(childCount);
            if (((C09540oz) childAt.getLayoutParams()).A00 != 2 && childAt != toolbar.A0A) {
                toolbar.removeViewAt(childCount);
                toolbar.A0b.add(childAt);
            }
        }
        toolbar.requestLayout();
        c09380of.A0G = true;
        C09380of.A00(c09380of);
        KeyEvent.Callback callback = toolbar.A01;
        if (callback instanceof InterfaceC10440qa) {
            ((InterfaceC10440qa) callback).onActionViewExpanded();
        }
        return true;
    }

    @Override // X.InterfaceC10030pt
    public final void A4S(Context context, C09460on c09460on) {
        C09380of c09380of;
        C09460on c09460on2 = this.A00;
        if (c09460on2 != null && (c09380of = this.A01) != null) {
            c09460on2.A0K(c09380of);
        }
        this.A00 = c09460on;
    }

    @Override // X.InterfaceC10030pt
    public final void A8G(boolean z) {
        C09380of c09380of = this.A01;
        if (c09380of != null) {
            C09460on c09460on = this.A00;
            if (c09460on != null) {
                int size = c09460on.size();
                for (int i = 0; i < size; i++) {
                    if (c09460on.getItem(i) == c09380of) {
                        return;
                    }
                }
            }
            A1j(c09460on, c09380of);
        }
    }
}
