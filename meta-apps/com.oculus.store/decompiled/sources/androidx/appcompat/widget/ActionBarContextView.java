package androidx.appcompat.widget;

import X.AbstractC10410d4;
import X.AbstractC45422Fe;
import X.AbstractC48602Uo;
import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.AnonymousClass003;
import X.C2IT;
import X.C2Ik;
import X.C2NP;
import X.C2Q9;
import X.C46772Ml;
import android.content.Context;
import android.content.res.Configuration;
import android.content.res.TypedArray;
import android.graphics.drawable.Drawable;
import android.text.TextUtils;
import android.util.AttributeSet;
import android.util.TypedValue;
import android.view.ContextThemeWrapper;
import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.LinearLayout;
import android.widget.TextView;
import com.oculus.store.R;

/* loaded from: classes.dex */
public class ActionBarContextView extends ViewGroup {
    public int A00;
    public int A01;
    public View A02;
    public View A03;
    public View A04;
    public C2Ik A05;
    public ActionMenuView A06;
    public CharSequence A07;
    public CharSequence A08;
    public boolean A09;
    public int A0A;
    public int A0B;
    public LinearLayout A0C;
    public TextView A0D;
    public TextView A0E;
    public boolean A0F;
    public boolean A0G;
    public final Context A0H;
    public final C46772Ml A0I;

    public ActionBarContextView(Context context, AttributeSet attributeSet) {
        this(context, attributeSet, R.attr._name_removed__res_0x7f04001e);
    }

    public static final int A00(View view, int i, int i2, int i3, boolean z) {
        int measuredWidth = view.getMeasuredWidth();
        int measuredHeight = view.getMeasuredHeight();
        int i4 = i2 + ((i3 - measuredHeight) / 2);
        if (z) {
            view.layout(i - measuredWidth, i4, i, measuredHeight + i4);
            return -measuredWidth;
        }
        view.layout(i, i4, i + measuredWidth, measuredHeight + i4);
        return measuredWidth;
    }

    private void A01() {
        if (this.A0C == null) {
            Context context = getContext();
            LayoutInflater.from(context).inflate(R.layout._name_removed__res_0x7f0d0000, this);
            LinearLayout linearLayout = (LinearLayout) getChildAt(getChildCount() - 1);
            this.A0C = linearLayout;
            this.A0E = (TextView) linearLayout.findViewById(R.id.action_bar_title);
            this.A0D = (TextView) this.A0C.findViewById(R.id.action_bar_subtitle);
            int i = this.A0B;
            if (i != 0) {
                this.A0E.setTextAppearance(context, i);
            }
            int i2 = this.A0A;
            if (i2 != 0) {
                this.A0D.setTextAppearance(context, i2);
            }
        }
        this.A0E.setText(this.A08);
        this.A0D.setText(this.A07);
        boolean zIsEmpty = TextUtils.isEmpty(this.A08);
        boolean zIsEmpty2 = TextUtils.isEmpty(this.A07);
        int i3 = 0;
        this.A0D.setVisibility(zIsEmpty2 ? 8 : 0);
        LinearLayout linearLayout2 = this.A0C;
        if (zIsEmpty && zIsEmpty2) {
            i3 = 8;
        }
        linearLayout2.setVisibility(i3);
        if (this.A0C.getParent() == null) {
            addView(this.A0C);
        }
    }

    @Override // android.view.ViewGroup
    public final ViewGroup.LayoutParams generateDefaultLayoutParams() {
        return new ViewGroup.MarginLayoutParams(-1, -2);
    }

    @Override // android.view.ViewGroup
    public final ViewGroup.LayoutParams generateLayoutParams(AttributeSet attributeSet) {
        return new ViewGroup.MarginLayoutParams(getContext(), attributeSet);
    }

    public /* bridge */ /* synthetic */ int getAnimatedVisibility() {
        return getVisibility();
    }

    public int getAnimatedVisibility$AbsActionBarView() {
        return getVisibility();
    }

    public /* bridge */ /* synthetic */ int getContentHeight() {
        return this.A00;
    }

    public int getContentHeight$AbsActionBarView() {
        return this.A00;
    }

    public CharSequence getSubtitle() {
        return this.A07;
    }

    public CharSequence getTitle() {
        return this.A08;
    }

    @Override // android.view.View
    public final void onConfigurationChanged(Configuration configuration) {
        super.onConfigurationChanged(configuration);
        TypedArray typedArrayObtainStyledAttributes = getContext().obtainStyledAttributes(null, C2IT.A00, R.attr._name_removed__res_0x7f040007, 0);
        this.A00 = typedArrayObtainStyledAttributes.getLayoutDimension(13, 0);
        typedArrayObtainStyledAttributes.recycle();
    }

    @Override // android.view.ViewGroup, android.view.View
    public final void onDetachedFromWindow() {
        super.onDetachedFromWindow();
    }

    /* JADX WARN: Removed duplicated region for block: B:12:0x001b  */
    @Override // android.view.View
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean onHoverEvent(android.view.MotionEvent r6) {
        /*
            r5 = this;
            int r4 = r6.getActionMasked()
            r3 = 0
            r2 = 9
            if (r4 != r2) goto Lb
            r5.A0F = r3
        Lb:
            boolean r0 = r5.A0F
            r1 = 1
            if (r0 != 0) goto L1b
            boolean r0 = super.onHoverEvent(r6)
            if (r4 != r2) goto L1b
            if (r0 != 0) goto L1a
            r5.A0F = r1
        L1a:
            return r1
        L1b:
            r0 = 10
            if (r4 == r0) goto L22
            r0 = 3
            if (r4 != r0) goto L1a
        L22:
            r5.A0F = r3
            return r1
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.appcompat.widget.ActionBarContextView.onHoverEvent(android.view.MotionEvent):boolean");
    }

    @Override // android.view.ViewGroup, android.view.View
    public final void onLayout(boolean z, int i, int i2, int i3, int i4) {
        int paddingLeft;
        int i5;
        int i6;
        boolean z2 = true;
        if (getLayoutDirection() == 1) {
            paddingLeft = (i3 - i) - getPaddingRight();
        } else {
            z2 = false;
            paddingLeft = getPaddingLeft();
        }
        int paddingTop = getPaddingTop();
        int iA04 = AnonymousClass003.A04(this, i4 - i2);
        View view = this.A02;
        if (view != null && view.getVisibility() != 8) {
            ViewGroup.MarginLayoutParams marginLayoutParamsA0L = AnonymousClass000.A0L(this.A02);
            if (z2) {
                int i7 = marginLayoutParamsA0L.rightMargin;
                i5 = marginLayoutParamsA0L.leftMargin;
                i6 = paddingLeft - i7;
            } else {
                int i8 = marginLayoutParamsA0L.leftMargin;
                i5 = marginLayoutParamsA0L.rightMargin;
                i6 = paddingLeft + i8;
            }
            int iA00 = i6 + A00(this.A02, i6, paddingTop, iA04, z2);
            int i9 = iA00 + i5;
            if (z2) {
                i9 = iA00 - i5;
            }
            paddingLeft = i9;
        }
        LinearLayout linearLayout = this.A0C;
        if (linearLayout != null && this.A04 == null && linearLayout.getVisibility() != 8) {
            paddingLeft += A00(this.A0C, paddingLeft, paddingTop, iA04, z2);
        }
        View view2 = this.A04;
        if (view2 != null) {
            A00(view2, paddingLeft, paddingTop, iA04, z2);
        }
        int paddingLeft2 = z2 ? getPaddingLeft() : (i3 - i) - getPaddingRight();
        ActionMenuView actionMenuView = this.A06;
        if (actionMenuView != null) {
            A00(actionMenuView, paddingLeft2, paddingTop, iA04, !z2);
        }
    }

    @Override // android.view.View
    public final void onMeasure(int i, int i2) {
        int i3 = 1073741824;
        if (View.MeasureSpec.getMode(i) != 1073741824) {
            throw AbstractC10410d4.A06(AnonymousClass000.A0g(this), " can only be used with android:layout_width=\"match_parent\" (or fill_parent)");
        }
        if (View.MeasureSpec.getMode(i2) == 0) {
            throw AbstractC10410d4.A06(AnonymousClass000.A0g(this), " can only be used with android:layout_height=\"wrap_content\"");
        }
        int size = View.MeasureSpec.getSize(i);
        int size2 = this.A00;
        if (size2 <= 0) {
            size2 = View.MeasureSpec.getSize(i2);
        }
        int iA08 = AnonymousClass002.A08(this);
        int paddingLeft = (size - getPaddingLeft()) - getPaddingRight();
        int iMin = size2 - iA08;
        int i4 = AbstractC48602Uo.MUTABLE_FLAG_MASK;
        int iMakeMeasureSpec = View.MeasureSpec.makeMeasureSpec(iMin, AbstractC48602Uo.MUTABLE_FLAG_MASK);
        View view = this.A02;
        if (view != null) {
            view.measure(View.MeasureSpec.makeMeasureSpec(paddingLeft, AbstractC48602Uo.MUTABLE_FLAG_MASK), iMakeMeasureSpec);
            int iA02 = AnonymousClass000.A02(paddingLeft, view.getMeasuredWidth(), 0);
            ViewGroup.MarginLayoutParams marginLayoutParamsA0L = AnonymousClass000.A0L(this.A02);
            paddingLeft = iA02 - (marginLayoutParamsA0L.leftMargin + marginLayoutParamsA0L.rightMargin);
        }
        ActionMenuView actionMenuView = this.A06;
        if (actionMenuView != null && actionMenuView.getParent() == this) {
            ActionMenuView actionMenuView2 = this.A06;
            actionMenuView2.measure(View.MeasureSpec.makeMeasureSpec(paddingLeft, AbstractC48602Uo.MUTABLE_FLAG_MASK), iMakeMeasureSpec);
            paddingLeft = AnonymousClass000.A02(paddingLeft, actionMenuView2.getMeasuredWidth(), 0);
        }
        LinearLayout linearLayout = this.A0C;
        if (linearLayout != null && this.A04 == null) {
            if (this.A09) {
                this.A0C.measure(View.MeasureSpec.makeMeasureSpec(0, 0), iMakeMeasureSpec);
                int measuredWidth = this.A0C.getMeasuredWidth();
                boolean z = false;
                if (measuredWidth <= paddingLeft) {
                    z = true;
                    paddingLeft -= measuredWidth;
                }
                this.A0C.setVisibility(z ? 0 : 8);
            } else {
                linearLayout.measure(View.MeasureSpec.makeMeasureSpec(paddingLeft, AbstractC48602Uo.MUTABLE_FLAG_MASK), iMakeMeasureSpec);
                paddingLeft = AnonymousClass000.A02(paddingLeft, linearLayout.getMeasuredWidth(), 0);
            }
        }
        View view2 = this.A04;
        if (view2 != null) {
            ViewGroup.LayoutParams layoutParams = view2.getLayoutParams();
            int i5 = layoutParams.width;
            if (i5 != -2) {
                i4 = 1073741824;
                if (i5 >= 0) {
                    paddingLeft = Math.min(i5, paddingLeft);
                }
            }
            int i6 = layoutParams.height;
            if (i6 == -2) {
                i3 = AbstractC48602Uo.MUTABLE_FLAG_MASK;
            } else if (i6 >= 0) {
                iMin = Math.min(i6, iMin);
            }
            AnonymousClass001.A14(this.A04, iMin, i3, View.MeasureSpec.makeMeasureSpec(paddingLeft, i4));
        }
        if (this.A00 <= 0) {
            int childCount = getChildCount();
            size2 = 0;
            for (int i7 = 0; i7 < childCount; i7++) {
                int measuredHeight = getChildAt(i7).getMeasuredHeight() + iA08;
                if (measuredHeight > size2) {
                    size2 = measuredHeight;
                }
            }
        }
        setMeasuredDimension(size, size2);
    }

    /* JADX WARN: Removed duplicated region for block: B:12:0x0019  */
    @Override // android.view.View
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean onTouchEvent(android.view.MotionEvent r5) {
        /*
            r4 = this;
            int r3 = r5.getActionMasked()
            r2 = 0
            if (r3 != 0) goto L9
            r4.A0G = r2
        L9:
            boolean r0 = r4.A0G
            r1 = 1
            if (r0 != 0) goto L19
            boolean r0 = super.onTouchEvent(r5)
            if (r3 != 0) goto L19
            if (r0 != 0) goto L18
            r4.A0G = r1
        L18:
            return r1
        L19:
            if (r3 == r1) goto L1e
            r0 = 3
            if (r3 != r0) goto L18
        L1e:
            r4.A0G = r2
            return r1
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.appcompat.widget.ActionBarContextView.onTouchEvent(android.view.MotionEvent):boolean");
    }

    public void setContentHeight(int i) {
        this.A00 = i;
    }

    public void setCustomView(View view) {
        View view2 = this.A04;
        if (view2 != null) {
            removeView(view2);
        }
        this.A04 = view;
        if (view != null) {
            LinearLayout linearLayout = this.A0C;
            if (linearLayout != null) {
                removeView(linearLayout);
                this.A0C = null;
            }
            addView(view);
        }
        requestLayout();
    }

    public void setSubtitle(CharSequence charSequence) {
        this.A07 = charSequence;
        A01();
    }

    public void setTitle(CharSequence charSequence) {
        this.A08 = charSequence;
        A01();
        AbstractC45422Fe.A08(this, charSequence);
    }

    public void setTitleOptional(boolean z) {
        if (z != this.A09) {
            requestLayout();
        }
        this.A09 = z;
    }

    @Override // android.view.View
    /* renamed from: setVisibility$AbsActionBarView, reason: merged with bridge method [inline-methods] */
    public void setVisibility(int i) {
        if (i != getVisibility()) {
            super.setVisibility(i);
        }
    }

    @Override // android.view.ViewGroup
    public final boolean shouldDelayChildPressedState() {
        return false;
    }

    /* JADX WARN: Type inference failed for: r0v0, types: [X.2Ml] */
    public ActionBarContextView(Context context, AttributeSet attributeSet, int i) {
        Drawable drawable;
        int resourceId;
        int i2;
        super(context, attributeSet, i);
        this.A0I = new C2Q9() { // from class: X.2Ml
            public boolean A00 = false;

            @Override // X.C2Q9
            public final void ADF() {
                this.A00 = true;
            }

            @Override // X.C2Q9
            public final void ADG() {
                if (this.A00) {
                    return;
                }
                super/*android.view.View*/.setVisibility(0);
            }

            @Override // X.C2Q9
            public final void ADH() {
                super/*android.view.View*/.setVisibility(0);
                this.A00 = false;
            }
        };
        TypedValue typedValue = new TypedValue();
        if (context.getTheme().resolveAttribute(R.attr._name_removed__res_0x7f040004, typedValue, true) && (i2 = typedValue.resourceId) != 0) {
            this.A0H = new ContextThemeWrapper(context, i2);
        } else {
            this.A0H = context;
        }
        TypedArray typedArrayObtainStyledAttributes = context.obtainStyledAttributes(attributeSet, C2IT.A03, i, 0);
        if (typedArrayObtainStyledAttributes.hasValue(0) && (resourceId = typedArrayObtainStyledAttributes.getResourceId(0, 0)) != 0) {
            drawable = C2NP.A00(context, resourceId);
        } else {
            drawable = typedArrayObtainStyledAttributes.getDrawable(0);
        }
        setBackground(drawable);
        this.A0B = typedArrayObtainStyledAttributes.getResourceId(5, 0);
        this.A0A = typedArrayObtainStyledAttributes.getResourceId(4, 0);
        this.A00 = typedArrayObtainStyledAttributes.getLayoutDimension(3, 0);
        this.A01 = typedArrayObtainStyledAttributes.getResourceId(2, R.layout._name_removed__res_0x7f0d0004);
        typedArrayObtainStyledAttributes.recycle();
    }

    public ActionBarContextView(Context context) {
        this(context, null);
    }
}
