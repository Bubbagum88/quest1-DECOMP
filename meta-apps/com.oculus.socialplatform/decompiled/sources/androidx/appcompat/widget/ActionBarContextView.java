package androidx.appcompat.widget;

import android.content.Context;
import android.content.res.TypedArray;
import android.util.AttributeSet;
import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.view.accessibility.AccessibilityEvent;
import android.widget.LinearLayout;
import android.widget.TextView;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.annotation.RestrictTo;
import com.oculus.socialplatform.R;
import kotlin.AbstractC16754Vc;
import kotlin.AnonymousClass001;
import kotlin.C02r;
import kotlin.C1Gc;
import kotlin.C1Ge;
import kotlin.C47Q;
import kotlin.C49M;
import kotlin.C4VT;
import kotlin.C4W0;

@RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
/* loaded from: classes2.dex */
public class ActionBarContextView extends AbstractC16754Vc {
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
        boolean A1Z = C1Ge.A1Z(this.A02);
        boolean A1Z2 = C1Ge.A1Z(this.A01);
        int i3 = 0;
        this.A0A.setVisibility(C1Gc.A00(A1Z2 ? 1 : 0));
        LinearLayout linearLayout2 = this.A09;
        if (!A1Z && !A1Z2) {
            i3 = 8;
        }
        linearLayout2.setVisibility(i3);
        if (this.A09.getParent() == null) {
            addView(this.A09);
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:10:0x0036  */
    /* JADX WARN: Removed duplicated region for block: B:15:0x0064  */
    /* JADX WARN: Removed duplicated region for block: B:18:0x007d  */
    /* JADX WARN: Removed duplicated region for block: B:22:0x0091  */
    /* JADX WARN: Removed duplicated region for block: B:7:0x002e  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A02(final kotlin.C4W8 r7) {
        /*
            r6 = this;
            android.view.View r0 = r6.A00
            if (r0 != 0) goto L96
            android.content.Context r0 = r6.getContext()
            android.view.LayoutInflater r1 = android.view.LayoutInflater.from(r0)
            int r0 = r6.A04
            android.view.View r0 = kotlin.C1Ge.A0I(r1, r6, r0)
            r6.A00 = r0
        L14:
            r6.addView(r0)
        L17:
            android.view.View r1 = r6.A00
            r0 = 2131296321(0x7f090041, float:1.8210555E38)
            android.view.View r1 = r1.findViewById(r0)
            r6.A07 = r1
            X.4X1 r0 = new X.4X1
            r0.<init>()
            r1.setOnClickListener(r0)
            boolean r0 = r7 instanceof kotlin.C4VR
            if (r0 == 0) goto L91
            X.4VR r7 = (kotlin.C4VR) r7
            X.4UZ r2 = r7.A02
        L32:
            X.4VT r0 = r6.A01
            if (r0 == 0) goto L40
            r0.A01()
            X.4W0 r0 = r0.A03
            if (r0 == 0) goto L40
            r0.A02()
        L40:
            android.content.Context r1 = r6.getContext()
            X.4VT r0 = new X.4VT
            r0.<init>(r1)
            r6.A01 = r0
            r5 = 1
            r0.A0A = r5
            r0.A0B = r5
            r1 = -2
            r0 = -1
            android.view.ViewGroup$LayoutParams r4 = new android.view.ViewGroup$LayoutParams
            r4.<init>(r1, r0)
            X.4VT r1 = r6.A01
            android.content.Context r0 = r6.A07
            r2.A08(r0, r1)
            X.4VT r3 = r6.A01
            X.4XE r2 = r3.A04
            if (r2 != 0) goto L79
            android.view.LayoutInflater r1 = r3.A01
            r0 = 2131492866(0x7f0c0002, float:1.8609196E38)
            android.view.View r1 = kotlin.C1Ge.A0I(r1, r6, r0)
            X.4XE r1 = (kotlin.C4XE) r1
            r3.A04 = r1
            X.4UZ r0 = r3.A02
            r1.A51(r0)
            r3.A9n(r5)
        L79:
            X.4XE r1 = r3.A04
            if (r2 == r1) goto L83
            r0 = r1
            androidx.appcompat.widget.ActionMenuView r0 = (androidx.appcompat.widget.ActionMenuView) r0
            r0.setPresenter(r3)
        L83:
            androidx.appcompat.widget.ActionMenuView r1 = (androidx.appcompat.widget.ActionMenuView) r1
            r6.A05 = r1
            r0 = 0
            r1.setBackground(r0)
            androidx.appcompat.widget.ActionMenuView r0 = r6.A05
            r6.addView(r0, r4)
            return
        L91:
            X.4VV r7 = (kotlin.C4VV) r7
            X.4UZ r2 = r7.A03
            goto L32
        L96:
            android.view.ViewParent r0 = r0.getParent()
            if (r0 != 0) goto L17
            android.view.View r0 = r6.A00
            goto L14
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.appcompat.widget.ActionBarContextView.A02(X.4W8):void");
    }

    @Override // kotlin.AbstractC16754Vc
    public /* bridge */ /* synthetic */ int getContentHeight() {
        return super.A00;
    }

    public CharSequence getSubtitle() {
        return this.A01;
    }

    public CharSequence getTitle() {
        return this.A02;
    }

    @Override // kotlin.AbstractC16754Vc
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

    public ActionBarContextView(@NonNull Context context, @Nullable AttributeSet attributeSet, int i) {
        super(context, attributeSet, i);
        C47Q A00 = C47Q.A00(context, attributeSet, C49M.A03, i, 0);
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

    @Override // kotlin.AbstractC16754Vc
    public /* bridge */ /* synthetic */ int getAnimatedVisibility() {
        return super.getAnimatedVisibility();
    }

    @Override // android.view.ViewGroup, android.view.View
    public final void onDetachedFromWindow() {
        super.onDetachedFromWindow();
        C4VT c4vt = super.A01;
        if (c4vt != null) {
            c4vt.A01();
            C4W0 c4w0 = super.A01.A03;
            if (c4w0 != null) {
                c4w0.A02();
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
        accessibilityEvent.setClassName(AnonymousClass001.A0U(this));
        accessibilityEvent.setPackageName(getContext().getPackageName());
        accessibilityEvent.setContentDescription(this.A02);
    }

    @Override // android.view.ViewGroup, android.view.View
    public final void onLayout(boolean z, int i, int i2, int i3, int i4) {
        int i5;
        int i6;
        boolean A1W = C1Gc.A1W(getLayoutDirection());
        int paddingRight = A1W ? (i3 - i) - getPaddingRight() : getPaddingLeft();
        int paddingTop = getPaddingTop();
        int paddingTop2 = ((i4 - i2) - getPaddingTop()) - getPaddingBottom();
        View view = this.A00;
        if (view != null && view.getVisibility() != 8) {
            ViewGroup.MarginLayoutParams marginLayoutParams = (ViewGroup.MarginLayoutParams) this.A00.getLayoutParams();
            if (A1W) {
                int i7 = marginLayoutParams.rightMargin;
                i5 = marginLayoutParams.leftMargin;
                i6 = paddingRight - i7;
            } else {
                int i8 = marginLayoutParams.leftMargin;
                i5 = marginLayoutParams.rightMargin;
                i6 = paddingRight + i8;
            }
            int A01 = i6 + AbstractC16754Vc.A01(this.A00, i6, paddingTop, paddingTop2, A1W);
            int i9 = A01 + i5;
            if (A1W) {
                i9 = A01 - i5;
            }
            paddingRight = i9;
        }
        LinearLayout linearLayout = this.A09;
        if (linearLayout != null && this.A08 == null && linearLayout.getVisibility() != 8) {
            paddingRight += AbstractC16754Vc.A01(this.A09, paddingRight, paddingTop, paddingTop2, A1W);
        }
        View view2 = this.A08;
        if (view2 != null) {
            AbstractC16754Vc.A01(view2, paddingRight, paddingTop, paddingTop2, A1W);
        }
        int paddingLeft = A1W ? getPaddingLeft() : (i3 - i) - getPaddingRight();
        ActionMenuView actionMenuView = super.A05;
        if (actionMenuView != null) {
            AbstractC16754Vc.A01(actionMenuView, paddingLeft, paddingTop, paddingTop2, !A1W);
        }
    }

    @Override // android.view.View
    public final void onMeasure(int i, int i2) {
        String A0T;
        String str;
        int i3 = 1073741824;
        if (View.MeasureSpec.getMode(i) != 1073741824) {
            A0T = AnonymousClass001.A0T(this);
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
                    int max = Math.max(0, paddingLeft - view.getMeasuredWidth());
                    ViewGroup.MarginLayoutParams marginLayoutParams = (ViewGroup.MarginLayoutParams) this.A00.getLayoutParams();
                    paddingLeft = max - (marginLayoutParams.leftMargin + marginLayoutParams.rightMargin);
                }
                ActionMenuView actionMenuView = super.A05;
                if (actionMenuView != null && actionMenuView.getParent() == this) {
                    ActionMenuView actionMenuView2 = super.A05;
                    actionMenuView2.measure(View.MeasureSpec.makeMeasureSpec(paddingLeft, Integer.MIN_VALUE), makeMeasureSpec);
                    paddingLeft = Math.max(0, paddingLeft - actionMenuView2.getMeasuredWidth());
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
                        paddingLeft = Math.max(0, paddingLeft - linearLayout.getMeasuredWidth());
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
            A0T = AnonymousClass001.A0T(this);
            str = " can only be used with android:layout_height=\"wrap_content\"";
        }
        throw C1Gc.A0m(A0T, str);
    }

    @Override // kotlin.AbstractC16754Vc, android.view.View
    public /* bridge */ /* synthetic */ void setVisibility(int i) {
        super.setVisibility(i);
    }

    public ActionBarContextView(@NonNull Context context) {
        this(context, null);
    }

    public ActionBarContextView(@NonNull Context context, @Nullable AttributeSet attributeSet) {
        this(context, attributeSet, R.attr.actionModeStyle);
    }
}
