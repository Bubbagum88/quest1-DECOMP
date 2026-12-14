package kotlin;

import android.content.Context;
import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.RestrictTo;
import androidx.appcompat.view.menu.ActionMenuItemView;
import androidx.appcompat.widget.ActionMenuView;
import com.oculus.socialplatform.R;
import java.util.ArrayList;

@RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
/* renamed from: X.4Vi, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC16814Vi implements C4Ug {
    public Context A00;
    public LayoutInflater A01;
    public C4UZ A02;
    public C4XD A03;
    public C4XE A04;
    public Context A05;
    public LayoutInflater A06;

    @Override // kotlin.C4Ug
    public final boolean A1w(C4UZ c4uz, C4UY c4uy) {
        return false;
    }

    @Override // kotlin.C4Ug
    public final boolean A2X(C4UZ c4uz, C4UY c4uy) {
        return false;
    }

    /* JADX WARN: Multi-variable type inference failed */
    public View A00(View view, ViewGroup viewGroup, C4UY c4uy) {
        boolean z = view instanceof C4XJ;
        Object obj = view;
        if (!z) {
            obj = C1Ge.A0I(this.A01, viewGroup, R.layout.abc_action_menu_item_layout);
        }
        C4XJ c4xj = (C4XJ) obj;
        C4VT c4vt = (C4VT) this;
        c4xj.A52(c4uy, 0);
        ActionMenuItemView actionMenuItemView = (ActionMenuItemView) c4xj;
        actionMenuItemView.A01 = (ActionMenuView) ((AbstractC16814Vi) c4vt).A04;
        C4Um c4Um = c4vt.A04;
        if (c4Um == null) {
            c4Um = new C4Um(c4vt);
            c4vt.A04 = c4Um;
        }
        actionMenuItemView.A00 = c4Um;
        return (View) c4xj;
    }

    /* JADX WARN: Code restructure failed: missing block: B:70:0x00ff, code lost:
    
        if (r12 != false) goto L53;
     */
    @Override // kotlin.C4Ug
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean A2g() {
        /*
            Method dump skipped, instructions count: 260
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.AbstractC16814Vi.A2g():boolean");
    }

    @Override // kotlin.C4Ug
    public void A4z(Context context, C4UZ c4uz) {
        this.A00 = context;
        this.A06 = LayoutInflater.from(context);
        this.A02 = c4uz;
    }

    @Override // kotlin.C4Ug
    public void A5w(C4UZ c4uz, boolean z) {
        C4XD c4xd = this.A03;
        if (c4xd != null) {
            c4xd.A5w(c4uz, z);
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r2v2, types: [X.4UZ] */
    @Override // kotlin.C4Ug
    public boolean A7A(C4Ub c4Ub) {
        C4XD c4xd = this.A03;
        C4Ub c4Ub2 = c4Ub;
        if (c4xd == null) {
            return false;
        }
        if (c4Ub == null) {
            c4Ub2 = this.A02;
        }
        return c4xd.A6X(c4Ub2);
    }

    @Override // kotlin.C4Ug
    public final void A8X(C4XD c4xd) {
        this.A03 = c4xd;
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // kotlin.C4Ug
    public void A9n(boolean z) {
        ViewGroup viewGroup = (ViewGroup) this.A04;
        if (viewGroup != null) {
            C4UZ c4uz = this.A02;
            int i = 0;
            if (c4uz != null) {
                c4uz.A05();
                ArrayList<C4UY> A04 = this.A02.A04();
                int size = A04.size();
                int i2 = 0;
                for (int i3 = 0; i3 < size; i3++) {
                    C4UY A0J = C1Ge.A0J(A04, i3);
                    if ((A0J.A02 & 32) == 32) {
                        View childAt = viewGroup.getChildAt(i2);
                        C4UY itemData = childAt instanceof C4XJ ? ((C4XJ) childAt).getItemData() : null;
                        View A00 = A00(childAt, viewGroup, A0J);
                        if (A0J != itemData) {
                            A00.setPressed(false);
                            A00.jumpDrawablesToCurrentState();
                        }
                        if (A00 != childAt) {
                            ViewGroup viewGroup2 = (ViewGroup) A00.getParent();
                            if (viewGroup2 != null) {
                                viewGroup2.removeView(A00);
                            }
                            ((ViewGroup) this.A04).addView(A00, i2);
                        }
                        i2++;
                    }
                }
                i = i2;
            }
            while (i < viewGroup.getChildCount()) {
                if (viewGroup.getChildAt(i) == ((C4VT) this).A06) {
                    i++;
                } else {
                    viewGroup.removeViewAt(i);
                }
            }
        }
    }

    public AbstractC16814Vi(Context context) {
        this.A05 = context;
        this.A01 = LayoutInflater.from(context);
    }
}
