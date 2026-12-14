package androidx.appcompat.widget;

import X.AbstractC14811Hd;
import X.AnonymousClass000;
import X.AnonymousClass002;
import X.C0S9;
import X.C0SA;
import X.C14561Ga;
import X.C1GA;
import X.C1HU;
import X.C1I2;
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
import androidx.recyclerview.widget.RecyclerView;
import com.oculus.assistant.R;

/* loaded from: classes2.dex */
public class ActionBarContextView extends AbstractC14811Hd {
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
        boolean z2 = !TextUtils.isEmpty(this.A01);
        int i3 = 0;
        this.A0A.setVisibility(z2 ? 0 : 8);
        LinearLayout linearLayout2 = this.A09;
        if (!z && !z2) {
            i3 = 8;
        }
        linearLayout2.setVisibility(i3);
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
    public final void A02(X.C1IC r8) {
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
            r0 = 2131296321(0x7f090041, float:1.8210555E38)
            android.view.View r1 = r1.findViewById(r0)
            r7.A07 = r1
            r6 = 0
            com.facebook.redex.IDxCListenerShape2S0200000_1 r0 = new com.facebook.redex.IDxCListenerShape2S0200000_1
            r0.<init>(r8, r6, r7)
            r1.setOnClickListener(r0)
            boolean r0 = r8 instanceof X.C14831Hg
            if (r0 == 0) goto L93
            X.1Hg r8 = (X.C14831Hg) r8
            X.1H8 r2 = r8.A02
        L34:
            X.1HU r0 = r7.A01
            if (r0 == 0) goto L42
            r0.A01()
            X.1I2 r0 = r0.A09
            if (r0 == 0) goto L42
            r0.A02()
        L42:
            android.content.Context r1 = r7.getContext()
            X.1HU r0 = new X.1HU
            r0.<init>(r1)
            r7.A01 = r0
            r5 = 1
            r0.A0G = r5
            r0.A0H = r5
            r1 = -2
            r0 = -1
            android.view.ViewGroup$LayoutParams r4 = new android.view.ViewGroup$LayoutParams
            r4.<init>(r1, r0)
            X.1HU r1 = r7.A01
            android.content.Context r0 = r7.A07
            r2.A09(r0, r1)
            X.1HU r3 = r7.A01
            X.1J4 r2 = r3.A08
            if (r2 != 0) goto L7b
            android.view.LayoutInflater r1 = r3.A05
            r0 = 2131492867(0x7f0c0003, float:1.8609198E38)
            android.view.View r1 = r1.inflate(r0, r7, r6)
            X.1J4 r1 = (X.C1J4) r1
            r3.A08 = r1
            X.1H8 r0 = r3.A06
            r1.A3X(r0)
            r3.A6e(r5)
        L7b:
            X.1J4 r1 = r3.A08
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
            X.1Hc r8 = (X.C14801Hc) r8
            X.1H8 r2 = r8.A03
            goto L34
        L98:
            android.view.ViewParent r0 = r0.getParent()
            if (r0 != 0) goto L18
            android.view.View r0 = r7.A00
            goto L15
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.appcompat.widget.ActionBarContextView.A02(X.1IC):void");
    }

    @Override // X.AbstractC14811Hd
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
        C1GA A00 = C1GA.A00(context, attributeSet, C14561Ga.A03, i, 0);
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

    @Override // X.AbstractC14811Hd
    public /* bridge */ /* synthetic */ int getAnimatedVisibility() {
        return super.getAnimatedVisibility();
    }

    @Override // X.AbstractC14811Hd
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
        C1HU c1hu = super.A01;
        if (c1hu != null) {
            c1hu.A01();
            C1I2 c1i2 = super.A01.A09;
            if (c1i2 != null) {
                c1i2.A02();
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
        accessibilityEvent.setClassName(AnonymousClass000.A0C(this));
        accessibilityEvent.setPackageName(getContext().getPackageName());
        accessibilityEvent.setContentDescription(this.A02);
    }

    @Override // android.view.ViewGroup, android.view.View
    public final void onLayout(boolean z, int i, int i2, int i3, int i4) {
        int i5;
        int i6;
        boolean A1M = C0S9.A1M(getLayoutDirection());
        int paddingRight = A1M ? (i3 - i) - getPaddingRight() : getPaddingLeft();
        int paddingTop = getPaddingTop();
        int paddingTop2 = ((i4 - i2) - getPaddingTop()) - getPaddingBottom();
        View view = this.A00;
        if (view != null && view.getVisibility() != 8) {
            ViewGroup.MarginLayoutParams marginLayoutParams = (ViewGroup.MarginLayoutParams) this.A00.getLayoutParams();
            if (A1M) {
                int i7 = marginLayoutParams.rightMargin;
                i5 = marginLayoutParams.leftMargin;
                i6 = paddingRight - i7;
            } else {
                int i8 = marginLayoutParams.leftMargin;
                i5 = marginLayoutParams.rightMargin;
                i6 = paddingRight + i8;
            }
            int A01 = i6 + AbstractC14811Hd.A01(this.A00, i6, paddingTop, paddingTop2, A1M);
            int i9 = A01 + i5;
            if (A1M) {
                i9 = A01 - i5;
            }
            paddingRight = i9;
        }
        LinearLayout linearLayout = this.A09;
        if (linearLayout != null && this.A08 == null && linearLayout.getVisibility() != 8) {
            paddingRight += AbstractC14811Hd.A01(this.A09, paddingRight, paddingTop, paddingTop2, A1M);
        }
        View view2 = this.A08;
        if (view2 != null) {
            AbstractC14811Hd.A01(view2, paddingRight, paddingTop, paddingTop2, A1M);
        }
        int paddingLeft = A1M ? getPaddingLeft() : (i3 - i) - getPaddingRight();
        ActionMenuView actionMenuView = super.A05;
        if (actionMenuView != null) {
            AbstractC14811Hd.A01(actionMenuView, paddingLeft, paddingTop, paddingTop2, !A1M);
        }
    }

    @Override // android.view.View
    public final void onMeasure(int i, int i2) {
        String A0f;
        String str;
        int i3 = 1073741824;
        if (View.MeasureSpec.getMode(i) != 1073741824) {
            A0f = C0S9.A0f(this);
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
                int i6 = RecyclerView.UNDEFINED_DURATION;
                int makeMeasureSpec = View.MeasureSpec.makeMeasureSpec(i5, RecyclerView.UNDEFINED_DURATION);
                View view = this.A00;
                if (view != null) {
                    view.measure(View.MeasureSpec.makeMeasureSpec(paddingLeft, RecyclerView.UNDEFINED_DURATION), makeMeasureSpec);
                    int A02 = C0SA.A02(paddingLeft, view.getMeasuredWidth(), 0);
                    ViewGroup.MarginLayoutParams marginLayoutParams = (ViewGroup.MarginLayoutParams) this.A00.getLayoutParams();
                    paddingLeft = A02 - (marginLayoutParams.leftMargin + marginLayoutParams.rightMargin);
                }
                ActionMenuView actionMenuView = super.A05;
                if (actionMenuView != null && actionMenuView.getParent() == this) {
                    ActionMenuView actionMenuView2 = super.A05;
                    actionMenuView2.measure(View.MeasureSpec.makeMeasureSpec(paddingLeft, RecyclerView.UNDEFINED_DURATION), makeMeasureSpec);
                    paddingLeft = C0SA.A02(paddingLeft, actionMenuView2.getMeasuredWidth(), 0);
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
                        linearLayout.measure(View.MeasureSpec.makeMeasureSpec(paddingLeft, RecyclerView.UNDEFINED_DURATION), makeMeasureSpec);
                        paddingLeft = C0SA.A02(paddingLeft, linearLayout.getMeasuredWidth(), 0);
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
                        i3 = RecyclerView.UNDEFINED_DURATION;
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
            A0f = C0S9.A0f(this);
            str = " can only be used with android:layout_height=\"wrap_content\"";
        }
        throw AnonymousClass000.A0A(AnonymousClass002.A02(A0f, str));
    }

    @Override // X.AbstractC14811Hd, android.view.View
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
