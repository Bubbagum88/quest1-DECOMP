package X;

import android.content.Context;
import android.graphics.drawable.Drawable;
import android.util.SparseBooleanArray;
import android.view.LayoutInflater;
import android.view.MenuItem;
import android.view.View;
import android.view.ViewGroup;
import androidx.appcompat.view.menu.ActionMenuItemView;
import androidx.appcompat.widget.ActionMenuView;
import com.oculus.assistant.R;
import java.util.ArrayList;

/* renamed from: X.1HU, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1HU implements C1HC, InterfaceC008606u {
    public int A00;
    public Context A01;
    public Context A02;
    public Drawable A03;
    public LayoutInflater A04;
    public LayoutInflater A05;
    public C1H8 A06;
    public C1J0 A07;
    public C1J4 A08;
    public C1I2 A09;
    public C15171Iw A0A;
    public C1IG A0B;
    public C1ID A0C;
    public C1IJ A0D;
    public boolean A0E;
    public boolean A0F;
    public boolean A0G;
    public boolean A0H;
    public int A0I;
    public int A0J;
    public final SparseBooleanArray A0L = new SparseBooleanArray();
    public final C1IN A0K = new C1J0() { // from class: X.1IN
        @Override // X.C1J0
        public final void A4F(C1H8 c1h8, boolean z) {
            if (c1h8 instanceof C1HA) {
                c1h8.A03().A0E(false);
            }
            C1J0 c1j0 = C1HU.this.A07;
            if (c1j0 != null) {
                c1j0.A4F(c1h8, z);
            }
        }

        @Override // X.C1J0
        public final boolean A4h(C1H8 c1h8) {
            C1HU c1hu = C1HU.this;
            if (c1h8 == c1hu.A06) {
                return false;
            }
            ((C1HA) c1h8).getItem().getItemId();
            C1J0 c1j0 = c1hu.A07;
            if (c1j0 != null) {
                return c1j0.A4h(c1h8);
            }
            return false;
        }
    };

    @Override // X.C1HC
    public final boolean A1Y(C1H8 c1h8, C1H7 c1h7) {
        return false;
    }

    @Override // X.C1HC
    public final boolean A1z(C1H8 c1h8, C1H7 c1h7) {
        return false;
    }

    public final boolean A01() {
        Object obj;
        C1IG c1ig = this.A0B;
        if (c1ig != null && (obj = this.A08) != null) {
            ((View) obj).removeCallbacks(c1ig);
            this.A0B = null;
            return true;
        }
        C1IJ c1ij = this.A0D;
        if (c1ij == null) {
            return false;
        }
        c1ij.A02();
        return true;
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r0v6, types: [X.1IJ] */
    /* JADX WARN: Type inference failed for: r1v2, types: [X.1IG, java.lang.Runnable] */
    public final boolean A02() {
        C1H8 c1h8;
        if (!this.A0G) {
            return false;
        }
        C1IJ c1ij = this.A0D;
        if ((c1ij != null && c1ij.A04()) || (c1h8 = this.A06) == null || this.A08 == null || this.A0B != null) {
            return false;
        }
        c1h8.A06();
        if (c1h8.A08.isEmpty()) {
            return false;
        }
        final Context context = this.A01;
        final C1H8 c1h82 = this.A06;
        final C1ID c1id = this.A0C;
        final ?? r0 = new C1Hr(context, c1id, c1h82, this) { // from class: X.1IJ
            public final /* synthetic */ C1HU A00;

            {
                this.A00 = this;
                super.A00 = 8388613;
                A03(this.A0K);
            }

            @Override // X.C1Hr
            public final void A01() {
                C1HU c1hu = this.A00;
                C1H8 c1h83 = c1hu.A06;
                if (c1h83 != null) {
                    c1h83.close();
                }
                c1hu.A0D = null;
                super.A01();
            }
        };
        ?? r1 = new Runnable(r0, this) { // from class: X.1IG
            public static final String __redex_internal_original_name = "ActionMenuPresenter$OpenOverflowRunnable";
            public C1IJ A00;
            public final /* synthetic */ C1HU A01;

            {
                this.A01 = this;
                this.A00 = r0;
            }

            @Override // java.lang.Runnable
            public final void run() {
                C1HE c1he;
                C1HU c1hu = this.A01;
                C1H8 c1h83 = c1hu.A06;
                if (c1h83 != null && (c1he = c1h83.A03) != null) {
                    c1he.A4a(c1h83);
                }
                View view = (View) c1hu.A08;
                if (view != null && view.getWindowToken() != null) {
                    C1IJ c1ij2 = this.A00;
                    if (c1ij2.A05()) {
                        c1hu.A0D = c1ij2;
                    }
                }
                c1hu.A0B = null;
            }
        };
        this.A0B = r1;
        ((View) this.A08).post(r1);
        return true;
    }

    /* JADX WARN: Code restructure failed: missing block: B:70:0x00f9, code lost:
    
        if (r15 != false) goto L53;
     */
    @Override // X.C1HC
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean A23() {
        /*
            Method dump skipped, instructions count: 254
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C1HU.A23():boolean");
    }

    /* JADX WARN: Code restructure failed: missing block: B:11:0x003a, code lost:
    
        if (r2 > 640) goto L13;
     */
    /* JADX WARN: Code restructure failed: missing block: B:27:0x007c, code lost:
    
        if (r3 >= 360) goto L28;
     */
    @Override // X.C1HC
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A3W(android.content.Context r7, X.C1H8 r8) {
        /*
            r6 = this;
            r6.A01 = r7
            android.view.LayoutInflater r0 = android.view.LayoutInflater.from(r7)
            r6.A04 = r0
            r6.A06 = r8
            android.content.res.Resources r5 = r7.getResources()
            r4 = 0
            boolean r0 = r6.A0H
            if (r0 != 0) goto L16
            r0 = 1
            r6.A0G = r0
        L16:
            android.util.DisplayMetrics r0 = X.C0S9.A0G(r7)
            int r0 = r0.widthPixels
            int r0 = r0 >> 1
            r6.A0J = r0
            android.content.res.Configuration r0 = X.C0S9.A0A(r7)
            int r3 = r0.screenWidthDp
            int r2 = r0.screenHeightDp
            int r1 = r0.smallestScreenWidthDp
            r0 = 600(0x258, float:8.41E-43)
            if (r1 > r0) goto L80
            if (r3 > r0) goto L80
            r0 = 500(0x1f4, float:7.0E-43)
            if (r3 >= r0) goto L3c
            r1 = 480(0x1e0, float:6.73E-43)
            r0 = 640(0x280, float:8.97E-43)
            if (r3 <= r1) goto L79
            if (r2 <= r0) goto L7e
        L3c:
            r1 = 4
        L3d:
            r6.A00 = r1
            int r3 = r6.A0J
            boolean r0 = r6.A0G
            if (r0 == 0) goto L76
            X.1ID r0 = r6.A0C
            if (r0 != 0) goto L69
            android.content.Context r0 = r6.A02
            X.1ID r2 = new X.1ID
            r2.<init>(r0, r6)
            r6.A0C = r2
            boolean r0 = r6.A0F
            r1 = 0
            if (r0 == 0) goto L60
            android.graphics.drawable.Drawable r0 = r6.A03
            r2.setImageDrawable(r0)
            r6.A03 = r4
            r6.A0F = r1
        L60:
            int r1 = android.view.View.MeasureSpec.makeMeasureSpec(r1, r1)
            X.1ID r0 = r6.A0C
            r0.measure(r1, r1)
        L69:
            X.1ID r0 = r6.A0C
            int r0 = r0.getMeasuredWidth()
            int r3 = r3 - r0
        L70:
            r6.A0I = r3
            r5.getDisplayMetrics()
            return
        L76:
            r6.A0C = r4
            goto L70
        L79:
            r0 = 360(0x168, float:5.04E-43)
            r1 = 2
            if (r3 < r0) goto L3d
        L7e:
            r1 = 3
            goto L3d
        L80:
            r1 = 5
            goto L3d
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C1HU.A3W(android.content.Context, X.1H8):void");
    }

    @Override // X.C1HC
    public final void A5z(C1J0 c1j0) {
        this.A07 = c1j0;
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // X.C1HC
    public final void A6e(boolean z) {
        ArrayList arrayList;
        int size;
        ViewGroup viewGroup = (ViewGroup) this.A08;
        if (viewGroup != null) {
            C1H8 c1h8 = this.A06;
            int i = 0;
            if (c1h8 != null) {
                c1h8.A06();
                ArrayList A05 = this.A06.A05();
                int size2 = A05.size();
                int i2 = 0;
                for (int i3 = 0; i3 < size2; i3++) {
                    C1H7 A09 = C0SA.A09(A05, i3);
                    if ((A09.A02 & 32) == 32) {
                        View childAt = viewGroup.getChildAt(i2);
                        C1H7 itemData = childAt instanceof C1HG ? ((C1HG) childAt).getItemData() : null;
                        View A00 = A00(childAt, viewGroup, A09);
                        if (A09 != itemData) {
                            A00.setPressed(false);
                            A00.jumpDrawablesToCurrentState();
                        }
                        if (A00 != childAt) {
                            ViewGroup viewGroup2 = (ViewGroup) A00.getParent();
                            if (viewGroup2 != null) {
                                viewGroup2.removeView(A00);
                            }
                            ((ViewGroup) this.A08).addView(A00, i2);
                        }
                        i2++;
                    }
                }
                i = i2;
            }
            while (i < viewGroup.getChildCount()) {
                if (viewGroup.getChildAt(i) == this.A0C) {
                    i++;
                } else {
                    viewGroup.removeViewAt(i);
                }
            }
        }
        ((View) this.A08).requestLayout();
        C1H8 c1h82 = this.A06;
        if (c1h82 != null) {
            c1h82.A06();
            ArrayList arrayList2 = c1h82.A06;
            int size3 = arrayList2.size();
            for (int i4 = 0; i4 < size3; i4++) {
                AbstractC008706w abstractC008706w = C0SA.A09(arrayList2, i4).A0D;
                if (abstractC008706w != null) {
                    abstractC008706w.A00 = this;
                }
            }
        }
        C1H8 c1h83 = this.A06;
        if (c1h83 != null) {
            c1h83.A06();
            arrayList = c1h83.A08;
        } else {
            arrayList = null;
        }
        if (!this.A0G || arrayList == null || ((size = arrayList.size()) != 1 ? size <= 0 : !(!C0SA.A09(arrayList, 0).isActionViewExpanded()))) {
            C1ID c1id = this.A0C;
            if (c1id != null) {
                Object parent = c1id.getParent();
                Object obj = this.A08;
                if (parent == obj) {
                    ((ViewGroup) obj).removeView(this.A0C);
                }
            }
        } else {
            C1ID c1id2 = this.A0C;
            if (c1id2 == null) {
                c1id2 = new C1ID(this.A02, this);
                this.A0C = c1id2;
            }
            ViewGroup viewGroup3 = (ViewGroup) c1id2.getParent();
            if (viewGroup3 != this.A08) {
                if (viewGroup3 != null) {
                    viewGroup3.removeView(this.A0C);
                }
                ActionMenuView actionMenuView = (ActionMenuView) this.A08;
                C1ID c1id3 = this.A0C;
                C1IH c1ih = new C1IH();
                c1ih.gravity = 16;
                c1ih.A04 = true;
                actionMenuView.addView(c1id3, c1ih);
            }
        }
        ((ActionMenuView) this.A08).A06 = this.A0G;
    }

    /* JADX WARN: Type inference failed for: r0v2, types: [X.1IN] */
    public C1HU(Context context) {
        this.A02 = context;
        this.A05 = LayoutInflater.from(context);
    }

    /* JADX WARN: Multi-variable type inference failed */
    private final View A00(View view, ViewGroup viewGroup, C1H7 c1h7) {
        View actionView = c1h7.getActionView();
        if (actionView == null || c1h7.A01()) {
            boolean z = view instanceof C1HG;
            Object obj = view;
            if (!z) {
                obj = this.A05.inflate(R.layout.abc_action_menu_item_layout, viewGroup, false);
            }
            C1HG c1hg = (C1HG) obj;
            c1hg.A3Y(c1h7, 0);
            ActionMenuItemView actionMenuItemView = (ActionMenuItemView) c1hg;
            actionMenuItemView.A01 = (ActionMenuView) this.A08;
            C15171Iw c15171Iw = this.A0A;
            if (c15171Iw == null) {
                c15171Iw = new C15171Iw(this);
                this.A0A = c15171Iw;
            }
            actionMenuItemView.A00 = c15171Iw;
            actionView = (View) c1hg;
        }
        actionView.setVisibility(c1h7.isActionViewExpanded() ? 8 : 0);
        ActionMenuView actionMenuView = (ActionMenuView) viewGroup;
        ViewGroup.LayoutParams layoutParams = actionView.getLayoutParams();
        if (!(layoutParams instanceof C1IH)) {
            actionView.setLayoutParams(actionMenuView.generateLayoutParams(layoutParams));
        }
        return actionView;
    }

    @Override // X.C1HC
    public final void A4F(C1H8 c1h8, boolean z) {
        A01();
        C1I2 c1i2 = this.A09;
        if (c1i2 != null) {
            c1i2.A02();
        }
        C1J0 c1j0 = this.A07;
        if (c1j0 != null) {
            c1j0.A4F(c1h8, z);
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r1v4, types: [X.1Hr, X.1I2] */
    @Override // X.C1HC
    public final boolean A4t(final C1HA c1ha) {
        boolean z = false;
        if (c1ha.hasVisibleItems()) {
            C1HA c1ha2 = c1ha;
            while (c1ha2.A00 != this.A06) {
                c1ha2 = (C1HA) c1ha2.A00;
            }
            MenuItem item = c1ha2.getItem();
            ViewGroup viewGroup = (ViewGroup) this.A08;
            if (viewGroup != null) {
                int childCount = viewGroup.getChildCount();
                int i = 0;
                while (true) {
                    if (i >= childCount) {
                        break;
                    }
                    final View childAt = viewGroup.getChildAt(i);
                    if (!(childAt instanceof C1HG) || ((C1HG) childAt).getItemData() != item) {
                        i++;
                    } else if (childAt != 0) {
                        c1ha.getItem().getItemId();
                        int size = c1ha.size();
                        int i2 = 0;
                        while (true) {
                            if (i2 >= size) {
                                break;
                            }
                            MenuItem item2 = c1ha.getItem(i2);
                            if (item2.isVisible() && item2.getIcon() != null) {
                                z = true;
                                break;
                            }
                            i2++;
                        }
                        final Context context = this.A01;
                        ?? r1 = new C1Hr(context, childAt, c1ha, this) { // from class: X.1I2
                            public final /* synthetic */ C1HU A00;

                            {
                                this.A00 = this;
                                if ((((C1H7) c1ha.getItem()).A02 & 32) != 32) {
                                    View view = this.A0C;
                                    this.A01 = view == null ? (View) this.A08 : view;
                                }
                                A03(this.A0K);
                            }

                            @Override // X.C1Hr
                            public final void A01() {
                                this.A00.A09 = null;
                                super.A01();
                            }
                        };
                        this.A09 = r1;
                        r1.A05 = z;
                        C1Hq c1Hq = r1.A03;
                        if (c1Hq != null) {
                            c1Hq.A02(z);
                        }
                        if (!r1.A05()) {
                            throw AnonymousClass000.A0A("MenuPopupHelper cannot be used without an anchor");
                        }
                        C1J0 c1j0 = this.A07;
                        if (c1j0 != null) {
                            c1j0.A4h(c1ha);
                        }
                        return true;
                    }
                }
            }
        }
        return false;
    }
}
