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
import com.oculus.fitnesstracker.R;
import java.util.ArrayList;

/* renamed from: X.0oq, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C09490oq implements InterfaceC10030pt, C07T {
    public int A00;
    public Context A01;
    public Context A02;
    public Drawable A03;
    public LayoutInflater A04;
    public LayoutInflater A05;
    public C09460on A06;
    public InterfaceC10450qb A07;
    public InterfaceC10480qe A08;
    public C09560p1 A09;
    public C09260oT A0A;
    public RunnableC09960pm A0B;
    public C09300oX A0C;
    public C09950pl A0D;
    public boolean A0E;
    public boolean A0F;
    public boolean A0G;
    public boolean A0H;
    public int A0I;
    public int A0J;
    public final SparseBooleanArray A0L = new SparseBooleanArray();
    public final C10000pq A0K = new InterfaceC10450qb() { // from class: X.0pq
        @Override // X.InterfaceC10450qb
        public final void A5L(C09460on c09460on, boolean z) {
            if (c09460on instanceof SubMenuC09470oo) {
                c09460on.A03().A0D(false);
            }
            InterfaceC10450qb interfaceC10450qb = C09490oq.this.A07;
            if (interfaceC10450qb != null) {
                interfaceC10450qb.A5L(c09460on, z);
            }
        }

        @Override // X.InterfaceC10450qb
        public final boolean A5o(C09460on c09460on) {
            C09490oq c09490oq = C09490oq.this;
            if (c09460on == c09490oq.A06) {
                return false;
            }
            ((SubMenuC09470oo) c09460on).getItem().getItemId();
            InterfaceC10450qb interfaceC10450qb = c09490oq.A07;
            if (interfaceC10450qb != null) {
                return interfaceC10450qb.A5o(c09460on);
            }
            return false;
        }
    };

    @Override // X.InterfaceC10030pt
    public final boolean A1j(C09460on c09460on, C09380of c09380of) {
        return false;
    }

    @Override // X.InterfaceC10030pt
    public final boolean A2S(C09460on c09460on, C09380of c09380of) {
        return false;
    }

    public final boolean A01() {
        Object obj;
        RunnableC09960pm runnableC09960pm = this.A0B;
        if (runnableC09960pm != null && (obj = this.A08) != null) {
            ((View) obj).removeCallbacks(runnableC09960pm);
            this.A0B = null;
            return true;
        }
        C09950pl c09950pl = this.A0D;
        if (c09950pl == null) {
            return false;
        }
        c09950pl.A02();
        return true;
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r0v6, types: [X.0pl] */
    /* JADX WARN: Type inference failed for: r1v2, types: [X.0pm, java.lang.Runnable] */
    public final boolean A02() {
        C09460on c09460on;
        if (!this.A0G) {
            return false;
        }
        C09950pl c09950pl = this.A0D;
        if ((c09950pl != null && c09950pl.A04()) || (c09460on = this.A06) == null || this.A08 == null || this.A0B != null) {
            return false;
        }
        c09460on.A05();
        if (c09460on.A08.isEmpty()) {
            return false;
        }
        final Context context = this.A01;
        final C09460on c09460on2 = this.A06;
        final C09300oX c09300oX = this.A0C;
        final ?? r0 = new C09620pB(context, c09300oX, c09460on2, this) { // from class: X.0pl
            public final /* synthetic */ C09490oq A00;

            {
                this.A00 = this;
                super.A00 = 8388613;
                A03(this.A0K);
            }

            @Override // X.C09620pB
            public final void A01() {
                C09490oq c09490oq = this.A00;
                C09460on c09460on3 = c09490oq.A06;
                if (c09460on3 != null) {
                    c09460on3.close();
                }
                c09490oq.A0D = null;
                super.A01();
            }
        };
        ?? r1 = new Runnable(r0, this) { // from class: X.0pm
            public static final String __redex_internal_original_name = "ActionMenuPresenter$OpenOverflowRunnable";
            public C09950pl A00;
            public final /* synthetic */ C09490oq A01;

            {
                this.A01 = this;
                this.A00 = r0;
            }

            @Override // java.lang.Runnable
            public final void run() {
                InterfaceC10360qS interfaceC10360qS;
                C09490oq c09490oq = this.A01;
                C09460on c09460on3 = c09490oq.A06;
                if (c09460on3 != null && (interfaceC10360qS = c09460on3.A03) != null) {
                    interfaceC10360qS.A5h(c09460on3);
                }
                View view = (View) c09490oq.A08;
                if (view != null && view.getWindowToken() != null) {
                    C09950pl c09950pl2 = this.A00;
                    if (c09950pl2.A05()) {
                        c09490oq.A0D = c09950pl2;
                    }
                }
                c09490oq.A0B = null;
            }
        };
        this.A0B = r1;
        ((View) this.A08).post(r1);
        return true;
    }

    /* JADX WARN: Code restructure failed: missing block: B:70:0x00f9, code lost:
    
        if (r15 != false) goto L53;
     */
    @Override // X.InterfaceC10030pt
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean A2V() {
        /*
            Method dump skipped, instructions count: 254
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C09490oq.A2V():boolean");
    }

    /* JADX WARN: Code restructure failed: missing block: B:11:0x003a, code lost:
    
        if (r2 > 640) goto L13;
     */
    /* JADX WARN: Code restructure failed: missing block: B:27:0x007c, code lost:
    
        if (r3 >= 360) goto L28;
     */
    @Override // X.InterfaceC10030pt
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A4S(android.content.Context r7, X.C09460on r8) {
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
            android.util.DisplayMetrics r0 = X.AnonymousClass001.A06(r7)
            int r0 = r0.widthPixels
            int r0 = r0 >> 1
            r6.A0J = r0
            android.content.res.Configuration r0 = X.C06910gm.A0K(r7)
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
            X.0oX r0 = r6.A0C
            if (r0 != 0) goto L69
            android.content.Context r0 = r6.A02
            X.0oX r2 = new X.0oX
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
            X.0oX r0 = r6.A0C
            r0.measure(r1, r1)
        L69:
            X.0oX r0 = r6.A0C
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
        throw new UnsupportedOperationException("Method not decompiled: X.C09490oq.A4S(android.content.Context, X.0on):void");
    }

    @Override // X.InterfaceC10030pt
    public final void A7P(InterfaceC10450qb interfaceC10450qb) {
        this.A07 = interfaceC10450qb;
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // X.InterfaceC10030pt
    public final void A8G(boolean z) {
        ArrayList arrayList;
        int size;
        ViewGroup viewGroup = (ViewGroup) this.A08;
        if (viewGroup != null) {
            C09460on c09460on = this.A06;
            int i = 0;
            if (c09460on != null) {
                c09460on.A05();
                ArrayList A04 = this.A06.A04();
                int size2 = A04.size();
                int i2 = 0;
                for (int i3 = 0; i3 < size2; i3++) {
                    C09380of A0J = C06920gn.A0J(A04, i3);
                    if ((A0J.A02 & 32) == 32) {
                        View childAt = viewGroup.getChildAt(i2);
                        C09380of itemData = childAt instanceof InterfaceC09280oV ? ((InterfaceC09280oV) childAt).getItemData() : null;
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
        C09460on c09460on2 = this.A06;
        if (c09460on2 != null) {
            c09460on2.A05();
            ArrayList arrayList2 = c09460on2.A06;
            int size3 = arrayList2.size();
            for (int i4 = 0; i4 < size3; i4++) {
                C07V c07v = C06920gn.A0J(arrayList2, i4).A0D;
                if (c07v != null) {
                    c07v.A00 = this;
                }
            }
        }
        C09460on c09460on3 = this.A06;
        if (c09460on3 != null) {
            c09460on3.A05();
            arrayList = c09460on3.A08;
        } else {
            arrayList = null;
        }
        if (!this.A0G || arrayList == null || ((size = arrayList.size()) != 1 ? size <= 0 : !(!C06920gn.A0J(arrayList, 0).isActionViewExpanded()))) {
            C09300oX c09300oX = this.A0C;
            if (c09300oX != null) {
                Object parent = c09300oX.getParent();
                Object obj = this.A08;
                if (parent == obj) {
                    ((ViewGroup) obj).removeView(this.A0C);
                }
            }
        } else {
            C09300oX c09300oX2 = this.A0C;
            if (c09300oX2 == null) {
                c09300oX2 = new C09300oX(this.A02, this);
                this.A0C = c09300oX2;
            }
            ViewGroup viewGroup3 = (ViewGroup) c09300oX2.getParent();
            if (viewGroup3 != this.A08) {
                if (viewGroup3 != null) {
                    viewGroup3.removeView(this.A0C);
                }
                ActionMenuView actionMenuView = (ActionMenuView) this.A08;
                C09300oX c09300oX3 = this.A0C;
                C09930pj c09930pj = new C09930pj();
                c09930pj.gravity = 16;
                c09930pj.A04 = true;
                actionMenuView.addView(c09300oX3, c09930pj);
            }
        }
        ((ActionMenuView) this.A08).A06 = this.A0G;
    }

    /* JADX WARN: Type inference failed for: r0v2, types: [X.0pq] */
    public C09490oq(Context context) {
        this.A02 = context;
        this.A05 = LayoutInflater.from(context);
    }

    /* JADX WARN: Multi-variable type inference failed */
    private final View A00(View view, ViewGroup viewGroup, C09380of c09380of) {
        View actionView = c09380of.getActionView();
        if (actionView == null || c09380of.A01()) {
            boolean z = view instanceof InterfaceC09280oV;
            Object obj = view;
            if (!z) {
                obj = this.A05.inflate(R.layout.abc_action_menu_item_layout, viewGroup, false);
            }
            InterfaceC09280oV interfaceC09280oV = (InterfaceC09280oV) obj;
            interfaceC09280oV.A4U(c09380of, 0);
            ActionMenuItemView actionMenuItemView = (ActionMenuItemView) interfaceC09280oV;
            actionMenuItemView.A01 = (ActionMenuView) this.A08;
            C09260oT c09260oT = this.A0A;
            if (c09260oT == null) {
                c09260oT = new C09260oT(this);
                this.A0A = c09260oT;
            }
            actionMenuItemView.A00 = c09260oT;
            actionView = (View) interfaceC09280oV;
        }
        actionView.setVisibility(c09380of.isActionViewExpanded() ? 8 : 0);
        ActionMenuView actionMenuView = (ActionMenuView) viewGroup;
        ViewGroup.LayoutParams layoutParams = actionView.getLayoutParams();
        if (!(layoutParams instanceof C09930pj)) {
            actionView.setLayoutParams(actionMenuView.generateLayoutParams(layoutParams));
        }
        return actionView;
    }

    @Override // X.InterfaceC10030pt
    public final void A5L(C09460on c09460on, boolean z) {
        A01();
        C09560p1 c09560p1 = this.A09;
        if (c09560p1 != null) {
            c09560p1.A02();
        }
        InterfaceC10450qb interfaceC10450qb = this.A07;
        if (interfaceC10450qb != null) {
            interfaceC10450qb.A5L(c09460on, z);
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r1v4, types: [X.0p1, X.0pB] */
    @Override // X.InterfaceC10030pt
    public final boolean A6L(final SubMenuC09470oo subMenuC09470oo) {
        boolean z = false;
        if (subMenuC09470oo.hasVisibleItems()) {
            SubMenuC09470oo subMenuC09470oo2 = subMenuC09470oo;
            while (subMenuC09470oo2.A00 != this.A06) {
                subMenuC09470oo2 = (SubMenuC09470oo) subMenuC09470oo2.A00;
            }
            MenuItem item = subMenuC09470oo2.getItem();
            ViewGroup viewGroup = (ViewGroup) this.A08;
            if (viewGroup != null) {
                int childCount = viewGroup.getChildCount();
                int i = 0;
                while (true) {
                    if (i >= childCount) {
                        break;
                    }
                    final View childAt = viewGroup.getChildAt(i);
                    if (!(childAt instanceof InterfaceC09280oV) || ((InterfaceC09280oV) childAt).getItemData() != item) {
                        i++;
                    } else if (childAt != 0) {
                        subMenuC09470oo.getItem().getItemId();
                        int size = subMenuC09470oo.size();
                        int i2 = 0;
                        while (true) {
                            if (i2 >= size) {
                                break;
                            }
                            MenuItem item2 = subMenuC09470oo.getItem(i2);
                            if (item2.isVisible() && item2.getIcon() != null) {
                                z = true;
                                break;
                            }
                            i2++;
                        }
                        final Context context = this.A01;
                        ?? r1 = new C09620pB(context, childAt, subMenuC09470oo, this) { // from class: X.0p1
                            public final /* synthetic */ C09490oq A00;

                            {
                                this.A00 = this;
                                if ((((C09380of) subMenuC09470oo.getItem()).A02 & 32) != 32) {
                                    View view = this.A0C;
                                    this.A01 = view == null ? (View) this.A08 : view;
                                }
                                A03(this.A0K);
                            }

                            @Override // X.C09620pB
                            public final void A01() {
                                this.A00.A09 = null;
                                super.A01();
                            }
                        };
                        this.A09 = r1;
                        r1.A05 = z;
                        AbstractC09630pC abstractC09630pC = r1.A03;
                        if (abstractC09630pC != null) {
                            abstractC09630pC.A02(z);
                        }
                        if (!r1.A05()) {
                            throw AnonymousClass000.A0G("MenuPopupHelper cannot be used without an anchor");
                        }
                        InterfaceC10450qb interfaceC10450qb = this.A07;
                        if (interfaceC10450qb != null) {
                            interfaceC10450qb.A5o(subMenuC09470oo);
                        }
                        return true;
                    }
                }
            }
        }
        return false;
    }
}
