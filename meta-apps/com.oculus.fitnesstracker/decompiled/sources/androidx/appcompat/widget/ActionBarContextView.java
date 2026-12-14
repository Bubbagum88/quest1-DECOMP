package androidx.appcompat.widget;

import X.AbstractC09520ox;
import X.AnonymousClass000;
import X.C000200j;
import X.C06910gm;
import X.C06920gn;
import X.C08690nQ;
import X.C08960nv;
import X.C09490oq;
import X.C09560p1;
import android.content.Context;
import android.content.res.TypedArray;
import android.text.TextUtils;
import android.util.AttributeSet;
import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.view.accessibility.AccessibilityEvent;
import android.widget.LinearLayout;
import android.widget.TextView;
import com.oculus.fitnesstracker.R;

/* loaded from: classes2.dex */
public class ActionBarContextView extends AbstractC09520ox {
    public View A00;
    public CharSequence A01;
    public CharSequence A02;
    public boolean A03;
    public int A04;
    public int A05;
    public int A06;
    public View A07;
    public View A08;
    public LinearLayout A09;
    public TextView A0A;
    public TextView A0B;

    @Override // android.view.ViewGroup
    public final ViewGroup.LayoutParams generateDefaultLayoutParams() {
        return new ViewGroup.MarginLayoutParams(-1, -2);
    }

    @Override // android.view.ViewGroup
    public final boolean shouldDelayChildPressedState() {
        return false;
    }

    private void A00() {
        if (this.A09 == null) {
            Context context = getContext();
            LayoutInflater.from(context).inflate(R.layout.abc_action_bar_title_item, this);
            LinearLayout linearLayout = (LinearLayout) getChildAt(getChildCount() - 1);
            this.A09 = linearLayout;
            this.A0B = (TextView) linearLayout.findViewById(R.id.action_bar_title);
            this.A0A = (TextView) this.A09.findViewById(R.id.action_bar_subtitle);
            int i = this.A06;
            if (i != 0) {
                TextView textView = this.A0B;
                getContext();
                textView.setTextAppearance(context, i);
            }
            int i2 = this.A05;
            if (i2 != 0) {
                TextView textView2 = this.A0A;
                getContext();
                textView2.setTextAppearance(context, i2);
            }
        }
        this.A0B.setText(this.A02);
        this.A0A.setText(this.A01);
        boolean z = !TextUtils.isEmpty(this.A02);
        int i3 = !TextUtils.isEmpty(this.A01) ? 1 : 0;
        int i4 = 0;
        this.A0A.setVisibility(C06910gm.A00(i3));
        LinearLayout linearLayout2 = this.A09;
        if (!z && i3 == 0) {
            i4 = 8;
        }
        linearLayout2.setVisibility(i4);
        if (this.A09.getParent() == null) {
            addView(this.A09);
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:10:0x0038  */
    /* JADX WARN: Removed duplicated region for block: B:15:0x0066  */
    /* JADX WARN: Removed duplicated region for block: B:18:0x007f  */
    /* JADX WARN: Removed duplicated region for block: B:22:0x0093  */
    /* JADX WARN: Removed duplicated region for block: B:7:0x0030  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A02(X.AbstractC09900pg r8) {
        /*
            r7 = this;
            android.view.View r0 = r7.A00
            if (r0 != 0) goto L98
            android.content.Context r0 = r7.getContext()
            android.view.LayoutInflater r2 = android.view.LayoutInflater.from(r0)
            int r1 = r7.A04
            r0 = 0
            android.view.View r0 = r2.inflate(r1, r7, r0)
            r7.A00 = r0
        L15:
            r7.addView(r0)
        L18:
            android.view.View r1 = r7.A00
            r0 = 2131296323(0x7f090043, float:1.821056E38)
            android.view.View r1 = r1.findViewById(r0)
            r7.A07 = r1
            r6 = 0
            com.facebook.redex.IDxCListenerShape3S0200000_1 r0 = new com.facebook.redex.IDxCListenerShape3S0200000_1
            r0.<init>(r8, r7)
            r1.setOnClickListener(r0)
            boolean r0 = r8 instanceof X.C09600p9
            if (r0 == 0) goto L93
            X.0p9 r8 = (X.C09600p9) r8
            X.0on r2 = r8.A02
        L34:
            X.0oq r0 = r7.A01
            if (r0 == 0) goto L42
            r0.A01()
            X.0p1 r0 = r0.A09
            if (r0 == 0) goto L42
            r0.A02()
        L42:
            android.content.Context r1 = r7.getContext()
            X.0oq r0 = new X.0oq
            r0.<init>(r1)
            r7.A01 = r0
            r5 = 1
            r0.A0G = r5
            r0.A0H = r5
            r1 = -2
            r0 = -1
            android.view.ViewGroup$LayoutParams r4 = new android.view.ViewGroup$LayoutParams
            r4.<init>(r1, r0)
            X.0oq r1 = r7.A01
            android.content.Context r0 = r7.A07
            r2.A08(r0, r1)
            X.0oq r3 = r7.A01
            X.0qe r2 = r3.A08
            if (r2 != 0) goto L7b
            android.view.LayoutInflater r1 = r3.A05
            r0 = 2131492866(0x7f0c0002, float:1.8609196E38)
            android.view.View r1 = r1.inflate(r0, r7, r6)
            X.0qe r1 = (X.InterfaceC10480qe) r1
            r3.A08 = r1
            X.0on r0 = r3.A06
            r1.A4T(r0)
            r3.A8G(r5)
        L7b:
            X.0qe r1 = r3.A08
            if (r2 == r1) goto L85
            r0 = r1
            androidx.appcompat.widget.ActionMenuView r0 = (androidx.appcompat.widget.ActionMenuView) r0
            r0.setPresenter(r3)
        L85:
            androidx.appcompat.widget.ActionMenuView r1 = (androidx.appcompat.widget.ActionMenuView) r1
            r7.A05 = r1
            r0 = 0
            r1.setBackground(r0)
            androidx.appcompat.widget.ActionMenuView r0 = r7.A05
            r7.addView(r0, r4)
            return
        L93:
            X.0p7 r8 = (X.C09590p7) r8
            X.0on r2 = r8.A03
            goto L34
        L98:
            android.view.ViewParent r0 = r0.getParent()
            if (r0 != 0) goto L18
            android.view.View r0 = r7.A00
            goto L15
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.appcompat.widget.ActionBarContextView.A02(X.0pg):void");
    }

    @Override // X.AbstractC09520ox
    public void setContentHeight(int i) {
        super.A00 = i;
    }

    public void setCustomView(View view) {
        View view2 = this.A08;
        if (view2 != null) {
            removeView(view2);
        }
        this.A08 = view;
        if (view != null) {
            LinearLayout linearLayout = this.A09;
            if (linearLayout != null) {
                removeView(linearLayout);
                this.A09 = null;
            }
            addView(view);
        }
        requestLayout();
    }

    public void setSubtitle(CharSequence charSequence) {
        this.A01 = charSequence;
        A00();
    }

    public void setTitle(CharSequence charSequence) {
        this.A02 = charSequence;
        A00();
    }

    public void setTitleOptional(boolean z) {
        if (z != this.A03) {
            requestLayout();
        }
        this.A03 = z;
    }

    public ActionBarContextView(Context context, AttributeSet attributeSet, int i) {
        super(context, attributeSet, i);
        C08690nQ A00 = C08690nQ.A00(context, attributeSet, C08960nv.A03, i, 0);
        setBackground(A00.A02(0));
        TypedArray typedArray = A00.A02;
        this.A06 = typedArray.getResourceId(5, 0);
        this.A05 = typedArray.getResourceId(4, 0);
        super.A00 = typedArray.getLayoutDimension(3, 0);
        this.A04 = typedArray.getResourceId(2, R.layout.abc_action_mode_close_item_material);
        typedArray.recycle();
    }

    public final void A01() {
        removeAllViews();
        this.A08 = null;
        super.A05 = null;
        super.A01 = null;
        View view = this.A07;
        if (view != null) {
            view.setOnClickListener(null);
        }
    }

    @Override // android.view.ViewGroup
    public final ViewGroup.LayoutParams generateLayoutParams(AttributeSet attributeSet) {
        return new ViewGroup.MarginLayoutParams(getContext(), attributeSet);
    }

    @Override // X.AbstractC09520ox
    public /* bridge */ /* synthetic */ int getAnimatedVisibility() {
        return super.getAnimatedVisibility();
    }

    @Override // X.AbstractC09520ox
    public /* bridge */ /* synthetic */ int getContentHeight() {
        return super.A00;
    }

    public CharSequence getSubtitle() {
        return this.A01;
    }

    public CharSequence getTitle() {
        return this.A02;
    }

    @Override // android.view.ViewGroup, android.view.View
    public final void onDetachedFromWindow() {
        super.onDetachedFromWindow();
        C09490oq c09490oq = super.A01;
        if (c09490oq != null) {
            c09490oq.A01();
            C09560p1 c09560p1 = super.A01.A09;
            if (c09560p1 != null) {
                c09560p1.A02();
            }
        }
    }

    @Override // android.view.View
    public final void onInitializeAccessibilityEvent(AccessibilityEvent accessibilityEvent) {
        if (accessibilityEvent.getEventType() != 32) {
            super.onInitializeAccessibilityEvent(accessibilityEvent);
            return;
        }
        accessibilityEvent.setSource(this);
        accessibilityEvent.setClassName(AnonymousClass000.A0K(this));
        accessibilityEvent.setPackageName(getContext().getPackageName());
        accessibilityEvent.setContentDescription(this.A02);
    }

    @Override // android.view.ViewGroup, android.view.View
    public final void onLayout(boolean z, int i, int i2, int i3, int i4) {
        int i5;
        int i6;
        boolean A1O = AnonymousClass000.A1O(getLayoutDirection());
        int paddingRight = A1O ? (i3 - i) - getPaddingRight() : getPaddingLeft();
        int paddingTop = getPaddingTop();
        int paddingTop2 = ((i4 - i2) - getPaddingTop()) - getPaddingBottom();
        View view = this.A00;
        if (view != null && view.getVisibility() != 8) {
            ViewGroup.MarginLayoutParams marginLayoutParams = (ViewGroup.MarginLayoutParams) this.A00.getLayoutParams();
            if (A1O) {
                int i7 = marginLayoutParams.rightMargin;
                i5 = marginLayoutParams.leftMargin;
                i6 = paddingRight - i7;
            } else {
                int i8 = marginLayoutParams.leftMargin;
                i5 = marginLayoutParams.rightMargin;
                i6 = paddingRight + i8;
            }
            int A01 = i6 + AbstractC09520ox.A01(this.A00, i6, paddingTop, paddingTop2, A1O);
            int i9 = A01 + i5;
            if (A1O) {
                i9 = A01 - i5;
            }
            paddingRight = i9;
        }
        LinearLayout linearLayout = this.A09;
        if (linearLayout != null && this.A08 == null && linearLayout.getVisibility() != 8) {
            paddingRight += AbstractC09520ox.A01(this.A09, paddingRight, paddingTop, paddingTop2, A1O);
        }
        View view2 = this.A08;
        if (view2 != null) {
            AbstractC09520ox.A01(view2, paddingRight, paddingTop, paddingTop2, A1O);
        }
        int paddingLeft = A1O ? getPaddingLeft() : (i3 - i) - getPaddingRight();
        ActionMenuView actionMenuView = super.A05;
        if (actionMenuView != null) {
            AbstractC09520ox.A01(actionMenuView, paddingLeft, paddingTop, paddingTop2, !A1O);
        }
    }

    @Override // android.view.View
    public final void onMeasure(int i, int i2) {
        String A0J;
        String str;
        int i3 = 1073741824;
        if (View.MeasureSpec.getMode(i) != 1073741824) {
            A0J = AnonymousClass000.A0J(this);
            str = " can only be used with android:layout_width=\"match_parent\" (or fill_parent)";
        } else {
            if (View.MeasureSpec.getMode(i2) != 0) {
                int size = View.MeasureSpec.getSize(i);
                int i4 = super.A00;
                if (i4 <= 0) {
                    i4 = View.MeasureSpec.getSize(i2);
                }
                int paddingTop = getPaddingTop() + getPaddingBottom();
                int paddingLeft = (size - getPaddingLeft()) - getPaddingRight();
                int i5 = i4 - paddingTop;
                int i6 = Integer.MIN_VALUE;
                int makeMeasureSpec = View.MeasureSpec.makeMeasureSpec(i5, Integer.MIN_VALUE);
                View view = this.A00;
                if (view != null) {
                    view.measure(View.MeasureSpec.makeMeasureSpec(paddingLeft, Integer.MIN_VALUE), makeMeasureSpec);
                    int A03 = C06920gn.A03(paddingLeft, view.getMeasuredWidth(), 0);
                    ViewGroup.MarginLayoutParams marginLayoutParams = (ViewGroup.MarginLayoutParams) this.A00.getLayoutParams();
                    paddingLeft = A03 - (marginLayoutParams.leftMargin + marginLayoutParams.rightMargin);
                }
                ActionMenuView actionMenuView = super.A05;
                if (actionMenuView != null && actionMenuView.getParent() == this) {
                    ActionMenuView actionMenuView2 = super.A05;
                    actionMenuView2.measure(View.MeasureSpec.makeMeasureSpec(paddingLeft, Integer.MIN_VALUE), makeMeasureSpec);
                    paddingLeft = C06920gn.A03(paddingLeft, actionMenuView2.getMeasuredWidth(), 0);
                }
                LinearLayout linearLayout = this.A09;
                if (linearLayout != null && this.A08 == null) {
                    if (this.A03) {
                        this.A09.measure(View.MeasureSpec.makeMeasureSpec(0, 0), makeMeasureSpec);
                        int measuredWidth = this.A09.getMeasuredWidth();
                        boolean z = false;
                        if (measuredWidth <= paddingLeft) {
                            z = true;
                            paddingLeft -= measuredWidth;
                        }
                        this.A09.setVisibility(z ? 0 : 8);
                    } else {
                        linearLayout.measure(View.MeasureSpec.makeMeasureSpec(paddingLeft, Integer.MIN_VALUE), makeMeasureSpec);
                        paddingLeft = C06920gn.A03(paddingLeft, linearLayout.getMeasuredWidth(), 0);
                    }
                }
                View view2 = this.A08;
                if (view2 != null) {
                    ViewGroup.LayoutParams layoutParams = view2.getLayoutParams();
                    int i7 = layoutParams.width;
                    if (i7 != -2) {
                        i6 = 1073741824;
                        if (i7 >= 0) {
                            paddingLeft = Math.min(i7, paddingLeft);
                        }
                    }
                    int i8 = layoutParams.height;
                    if (i8 == -2) {
                        i3 = Integer.MIN_VALUE;
                    } else if (i8 >= 0) {
                        i5 = Math.min(i8, i5);
                    }
                    this.A08.measure(View.MeasureSpec.makeMeasureSpec(paddingLeft, i6), View.MeasureSpec.makeMeasureSpec(i5, i3));
                }
                if (super.A00 <= 0) {
                    int childCount = getChildCount();
                    i4 = 0;
                    for (int i9 = 0; i9 < childCount; i9++) {
                        int measuredHeight = getChildAt(i9).getMeasuredHeight() + paddingTop;
                        if (measuredHeight > i4) {
                            i4 = measuredHeight;
                        }
                    }
                }
                setMeasuredDimension(size, i4);
                return;
            }
            A0J = AnonymousClass000.A0J(this);
            str = " can only be used with android:layout_height=\"wrap_content\"";
        }
        throw AnonymousClass000.A0G(C000200j.A0E(A0J, str));
    }

    @Override // X.AbstractC09520ox, android.view.View
    public /* bridge */ /* synthetic */ void setVisibility(int i) {
        super.setVisibility(i);
    }

    public ActionBarContextView(Context context, AttributeSet attributeSet) {
        this(context, attributeSet, R.attr.actionModeStyle);
    }

    public ActionBarContextView(Context context) {
        this(context, null);
    }
}
