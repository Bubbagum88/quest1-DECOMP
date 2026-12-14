package kotlin;

import android.content.Context;
import android.graphics.drawable.Drawable;
import android.util.SparseBooleanArray;
import android.view.MenuItem;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.NonNull;
import androidx.appcompat.widget.ActionMenuView;
import androidx.core.app.NotificationCompat$WearableExtender;
import java.util.ArrayList;

/* renamed from: X.4VT, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C4VT extends AbstractC16814Vi implements C09V {
    public int A00;
    public int A01;
    public Drawable A02;
    public C4W0 A03;
    public C4Um A04;
    public C4WJ A05;
    public C4WL A06;
    public C4WP A07;
    public boolean A08;
    public boolean A09;
    public boolean A0A;
    public boolean A0B;
    public int A0C;
    public final C4WR A0D;
    public final SparseBooleanArray A0E;

    public final boolean A01() {
        Object obj;
        C4WJ c4wj = this.A05;
        if (c4wj != null && (obj = super.A04) != null) {
            ((View) obj).removeCallbacks(c4wj);
            this.A05 = null;
            return true;
        }
        C4WP c4wp = this.A07;
        if (c4wp == null) {
            return false;
        }
        c4wp.A02();
        return true;
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r0v6, types: [X.4WP] */
    /* JADX WARN: Type inference failed for: r1v2, types: [X.4WJ, java.lang.Runnable] */
    public final boolean A02() {
        C4UZ c4uz;
        if (!this.A0A) {
            return false;
        }
        C4WP c4wp = this.A07;
        if ((c4wp != null && c4wp.A04()) || (c4uz = super.A02) == null || super.A04 == null || this.A05 != null) {
            return false;
        }
        c4uz.A05();
        if (c4uz.A08.isEmpty()) {
            return false;
        }
        final Context context = super.A00;
        final C4UZ c4uz2 = super.A02;
        final C4WL c4wl = this.A06;
        final ?? r0 = new C16834Vl(context, c4wl, c4uz2, this) { // from class: X.4WP
            public final /* synthetic */ C4VT A00;

            {
                this.A00 = this;
                super.A00 = NotificationCompat$WearableExtender.DEFAULT_CONTENT_ICON_GRAVITY;
                A03(this.A0D);
            }

            @Override // kotlin.C16834Vl
            public final void A01() {
                C4VT c4vt = this.A00;
                C4UZ c4uz3 = ((AbstractC16814Vi) c4vt).A02;
                if (c4uz3 != null) {
                    c4uz3.close();
                }
                c4vt.A07 = null;
                super.A01();
            }
        };
        ?? r1 = new Runnable(r0, this) { // from class: X.4WJ
            public static final String __redex_internal_original_name = "ActionMenuPresenter$OpenOverflowRunnable";
            public C4WP A00;
            public final /* synthetic */ C4VT A01;

            {
                this.A01 = this;
                this.A00 = r0;
            }

            @Override // java.lang.Runnable
            public final void run() {
                C4Uj c4Uj;
                C4VT c4vt = this.A01;
                C4UZ c4uz3 = ((AbstractC16814Vi) c4vt).A02;
                if (c4uz3 != null && (c4Uj = c4uz3.A03) != null) {
                    c4Uj.A6N(c4uz3);
                }
                View view = (View) ((AbstractC16814Vi) c4vt).A04;
                if (view != null && view.getWindowToken() != null) {
                    C4WP c4wp2 = this.A00;
                    if (c4wp2.A05()) {
                        c4vt.A07 = c4wp2;
                    }
                }
                c4vt.A05 = null;
            }
        };
        this.A05 = r1;
        ((View) super.A04).post(r1);
        return true;
    }

    /* JADX WARN: Type inference failed for: r0v1, types: [X.4WR] */
    public C4VT(Context context) {
        super(context);
        this.A0E = new SparseBooleanArray();
        this.A0D = new C4XD() { // from class: X.4WR
            @Override // kotlin.C4XD
            public final void A5w(@NonNull C4UZ c4uz, boolean z) {
                if (c4uz instanceof C4Ub) {
                    c4uz.A03().A0D(false);
                }
                C4XD c4xd = ((AbstractC16814Vi) C4VT.this).A03;
                if (c4xd != null) {
                    c4xd.A5w(c4uz, z);
                }
            }

            @Override // kotlin.C4XD
            public final boolean A6X(@NonNull C4UZ c4uz) {
                C4VT c4vt = C4VT.this;
                if (c4uz == ((AbstractC16814Vi) c4vt).A02) {
                    return false;
                }
                ((C4Ub) c4uz).getItem().getItemId();
                C4XD c4xd = ((AbstractC16814Vi) c4vt).A03;
                if (c4xd != null) {
                    return c4xd.A6X(c4uz);
                }
                return false;
            }
        };
    }

    @Override // kotlin.AbstractC16814Vi
    public final View A00(View view, ViewGroup viewGroup, C4UY c4uy) {
        View actionView = c4uy.getActionView();
        if (actionView == null || c4uy.A01()) {
            actionView = super.A00(view, viewGroup, c4uy);
        }
        actionView.setVisibility(C1Gd.A00(c4uy.isActionViewExpanded() ? 1 : 0));
        ActionMenuView actionMenuView = (ActionMenuView) viewGroup;
        ViewGroup.LayoutParams layoutParams = actionView.getLayoutParams();
        if (!(layoutParams instanceof C4WF)) {
            actionView.setLayoutParams(actionMenuView.generateLayoutParams(layoutParams));
        }
        return actionView;
    }

    /* JADX WARN: Code restructure failed: missing block: B:11:0x0033, code lost:
    
        if (r2 > 640) goto L13;
     */
    /* JADX WARN: Code restructure failed: missing block: B:27:0x0075, code lost:
    
        if (r3 >= 360) goto L28;
     */
    @Override // kotlin.AbstractC16814Vi, kotlin.C4Ug
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A4z(@androidx.annotation.NonNull android.content.Context r7, @androidx.annotation.Nullable kotlin.C4UZ r8) {
        /*
            r6 = this;
            super.A4z(r7, r8)
            android.content.res.Resources r5 = r7.getResources()
            r4 = 0
            boolean r0 = r6.A0B
            if (r0 != 0) goto Lf
            r0 = 1
            r6.A0A = r0
        Lf:
            android.util.DisplayMetrics r0 = kotlin.C1Gc.A0M(r7)
            int r0 = r0.widthPixels
            int r0 = r0 >> 1
            r6.A0C = r0
            android.content.res.Configuration r0 = kotlin.C1Gd.A0C(r7)
            int r3 = r0.screenWidthDp
            int r2 = r0.screenHeightDp
            int r1 = r0.smallestScreenWidthDp
            r0 = 600(0x258, float:8.41E-43)
            if (r1 > r0) goto L79
            if (r3 > r0) goto L79
            r0 = 500(0x1f4, float:7.0E-43)
            if (r3 >= r0) goto L35
            r1 = 480(0x1e0, float:6.73E-43)
            r0 = 640(0x280, float:8.97E-43)
            if (r3 <= r1) goto L72
            if (r2 <= r0) goto L77
        L35:
            r1 = 4
        L36:
            r6.A01 = r1
            int r3 = r6.A0C
            boolean r0 = r6.A0A
            if (r0 == 0) goto L6f
            X.4WL r0 = r6.A06
            if (r0 != 0) goto L62
            android.content.Context r0 = r6.A05
            X.4WL r2 = new X.4WL
            r2.<init>(r0, r6)
            r6.A06 = r2
            boolean r0 = r6.A09
            r1 = 0
            if (r0 == 0) goto L59
            android.graphics.drawable.Drawable r0 = r6.A02
            r2.setImageDrawable(r0)
            r6.A02 = r4
            r6.A09 = r1
        L59:
            int r1 = android.view.View.MeasureSpec.makeMeasureSpec(r1, r1)
            X.4WL r0 = r6.A06
            r0.measure(r1, r1)
        L62:
            X.4WL r0 = r6.A06
            int r0 = r0.getMeasuredWidth()
            int r3 = r3 - r0
        L69:
            r6.A00 = r3
            r5.getDisplayMetrics()
            return
        L6f:
            r6.A06 = r4
            goto L69
        L72:
            r0 = 360(0x168, float:5.04E-43)
            r1 = 2
            if (r3 < r0) goto L36
        L77:
            r1 = 3
            goto L36
        L79:
            r1 = 5
            goto L36
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C4VT.A4z(android.content.Context, X.4UZ):void");
    }

    @Override // kotlin.AbstractC16814Vi, kotlin.C4Ug
    public final void A5w(C4UZ c4uz, boolean z) {
        A01();
        C4W0 c4w0 = this.A03;
        if (c4w0 != null) {
            c4w0.A02();
        }
        super.A5w(c4uz, z);
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r1v4, types: [X.4Vl, X.4W0] */
    @Override // kotlin.AbstractC16814Vi, kotlin.C4Ug
    public final boolean A7A(final C4Ub c4Ub) {
        boolean z = false;
        if (c4Ub.hasVisibleItems()) {
            C4Ub c4Ub2 = c4Ub;
            while (c4Ub2.A00 != super.A02) {
                c4Ub2 = (C4Ub) c4Ub2.A00;
            }
            MenuItem item = c4Ub2.getItem();
            ViewGroup viewGroup = (ViewGroup) super.A04;
            if (viewGroup != null) {
                int childCount = viewGroup.getChildCount();
                int i = 0;
                while (true) {
                    if (i >= childCount) {
                        break;
                    }
                    final View childAt = viewGroup.getChildAt(i);
                    if (!(childAt instanceof C4XJ) || ((C4XJ) childAt).getItemData() != item) {
                        i++;
                    } else if (childAt != 0) {
                        c4Ub.getItem().getItemId();
                        int size = c4Ub.size();
                        int i2 = 0;
                        while (true) {
                            if (i2 >= size) {
                                break;
                            }
                            MenuItem item2 = c4Ub.getItem(i2);
                            if (item2.isVisible() && item2.getIcon() != null) {
                                z = true;
                                break;
                            }
                            i2++;
                        }
                        final Context context = super.A00;
                        ?? r1 = new C16834Vl(context, childAt, c4Ub, this) { // from class: X.4W0
                            public final /* synthetic */ C4VT A00;

                            {
                                this.A00 = this;
                                if ((((C4UY) c4Ub.getItem()).A02 & 32) != 32) {
                                    View view = this.A06;
                                    this.A01 = view == null ? (View) ((AbstractC16814Vi) this).A04 : view;
                                }
                                A03(this.A0D);
                            }

                            @Override // kotlin.C16834Vl
                            public final void A01() {
                                this.A00.A03 = null;
                                super.A01();
                            }
                        };
                        this.A03 = r1;
                        r1.A05 = z;
                        AbstractC16844Vm abstractC16844Vm = r1.A03;
                        if (abstractC16844Vm != null) {
                            abstractC16844Vm.A02(z);
                        }
                        if (!r1.A05()) {
                            throw AnonymousClass001.A0N("MenuPopupHelper cannot be used without an anchor");
                        }
                        super.A7A(c4Ub);
                        return true;
                    }
                }
            }
        }
        return false;
    }

    @Override // kotlin.AbstractC16814Vi, kotlin.C4Ug
    public final void A9n(boolean z) {
        ArrayList<C4UY> arrayList;
        int size;
        super.A9n(z);
        ((View) super.A04).requestLayout();
        C4UZ c4uz = super.A02;
        if (c4uz != null) {
            c4uz.A05();
            ArrayList<C4UY> arrayList2 = c4uz.A06;
            int size2 = arrayList2.size();
            for (int i = 0; i < size2; i++) {
                C09X c09x = C1Ge.A0J(arrayList2, i).A0D;
                if (c09x != null) {
                    c09x.A00 = this;
                }
            }
        }
        C4UZ c4uz2 = super.A02;
        if (c4uz2 != null) {
            c4uz2.A05();
            arrayList = c4uz2.A08;
        } else {
            arrayList = null;
        }
        if (!this.A0A || arrayList == null || ((size = arrayList.size()) != 1 ? size <= 0 : !(!C1Ge.A0J(arrayList, 0).isActionViewExpanded()))) {
            C4WL c4wl = this.A06;
            if (c4wl != null) {
                Object parent = c4wl.getParent();
                Object obj = super.A04;
                if (parent == obj) {
                    ((ViewGroup) obj).removeView(this.A06);
                }
            }
        } else {
            C4WL c4wl2 = this.A06;
            if (c4wl2 == null) {
                c4wl2 = new C4WL(super.A05, this);
                this.A06 = c4wl2;
            }
            ViewGroup viewGroup = (ViewGroup) c4wl2.getParent();
            if (viewGroup != super.A04) {
                if (viewGroup != null) {
                    viewGroup.removeView(this.A06);
                }
                ActionMenuView actionMenuView = (ActionMenuView) super.A04;
                C4WL c4wl3 = this.A06;
                C4WF c4wf = new C4WF();
                c4wf.gravity = 16;
                c4wf.A04 = true;
                actionMenuView.addView(c4wl3, c4wf);
            }
        }
        ((ActionMenuView) super.A04).A06 = this.A0A;
    }
}
