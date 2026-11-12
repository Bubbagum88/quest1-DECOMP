package androidx.appcompat.widget;

import X.AbstractC45422Fe;
import X.AbstractC47762Qz;
import X.AbstractC48602Uo;
import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.C008403u;
import X.C2FG;
import X.C2IT;
import X.C2Ik;
import X.C2JD;
import X.C2MV;
import X.C2NP;
import X.C2Q8;
import X.C2R2;
import X.C2S8;
import X.C2S9;
import X.C2SA;
import X.C2SJ;
import X.C2SL;
import X.C2SN;
import X.C45882Ig;
import X.C45902Il;
import android.content.Context;
import android.content.res.ColorStateList;
import android.content.res.TypedArray;
import android.graphics.drawable.Drawable;
import android.os.Parcel;
import android.os.Parcelable;
import android.text.TextUtils;
import android.util.AttributeSet;
import android.view.ContextThemeWrapper;
import android.view.LayoutInflater;
import android.view.Menu;
import android.view.MenuInflater;
import android.view.MenuItem;
import android.view.View;
import android.view.ViewGroup;
import android.widget.TextView;
import androidx.appcompat.widget.Toolbar;
import androidx.customview.view.AbsSavedState;
import com.oculus.store.R;
import java.util.ArrayList;

/* loaded from: classes.dex */
public class Toolbar extends ViewGroup implements C2Q8 {
    public int A00;
    public C2S9 A01;
    public C2SA A02;
    public CharSequence A03;
    public CharSequence A04;
    public boolean A05;
    public int A06;
    public int A07;
    public int A08;
    public int A09;
    public int A0A;
    public int A0B;
    public int A0C;
    public int A0D;
    public int A0E;
    public Context A0F;
    public ColorStateList A0G;
    public ColorStateList A0H;
    public TextView A0I;
    public TextView A0J;
    public C2S8 A0K;
    public C2MV A0L;
    public ArrayList<MenuItem> A0M;
    public boolean A0N;
    public boolean A0O;
    public boolean A0P;
    public final C45882Ig A0Q;
    public final ArrayList<View> A0R;
    public final C2SJ A0S;
    public final Runnable A0T;
    public final ArrayList<View> A0U;
    public final int[] A0V;

    public final class SavedState extends AbsSavedState {
        public static final Parcelable.Creator<SavedState> CREATOR = new Parcelable.ClassLoaderCreator<SavedState>() { // from class: X.2WX
            @Override // android.os.Parcelable.ClassLoaderCreator
            public final /* bridge */ /* synthetic */ Toolbar.SavedState createFromParcel(Parcel parcel, ClassLoader classLoader) {
                Toolbar.SavedState savedState = new Toolbar.SavedState(parcel, classLoader);
                savedState.A00 = parcel.readInt();
                savedState.A01 = AnonymousClass002.A1I(parcel.readInt());
                return savedState;
            }

            @Override // android.os.Parcelable.Creator
            public final /* bridge */ /* synthetic */ Object[] newArray(int i) {
                return new Toolbar.SavedState[i];
            }

            @Override // android.os.Parcelable.Creator
            public final /* bridge */ /* synthetic */ Object createFromParcel(Parcel parcel) {
                Toolbar.SavedState savedState = new Toolbar.SavedState(parcel, null);
                savedState.A00 = parcel.readInt();
                savedState.A01 = AnonymousClass002.A1I(parcel.readInt());
                return savedState;
            }
        };
        public int A00;
        public boolean A01;

        @Override // androidx.customview.view.AbsSavedState, android.os.Parcelable
        public final void writeToParcel(Parcel parcel, int i) {
            super.writeToParcel(parcel, i);
            parcel.writeInt(this.A00);
            parcel.writeInt(this.A01 ? 1 : 0);
        }
    }

    public Toolbar(Context context, AttributeSet attributeSet) {
        this(context, attributeSet, R.attr._name_removed__res_0x7f040509);
        throw C008403u.createAndThrow();
    }

    private int A00(View view, int[] iArr, int i, int i2, int i3, int i4) {
        ViewGroup.MarginLayoutParams marginLayoutParamsA0L = AnonymousClass000.A0L(view);
        int i5 = marginLayoutParamsA0L.leftMargin - iArr[0];
        int i6 = marginLayoutParamsA0L.rightMargin - iArr[1];
        int iMax = Math.max(0, i5) + Math.max(0, i6);
        iArr[0] = Math.max(0, -i5);
        iArr[1] = Math.max(0, -i6);
        view.measure(ViewGroup.getChildMeasureSpec(i, AnonymousClass002.A07(this) + iMax + i2, ((ViewGroup.LayoutParams) marginLayoutParamsA0L).width), ViewGroup.getChildMeasureSpec(i3, AnonymousClass001.A07(marginLayoutParamsA0L, AnonymousClass002.A08(this)) + i4, ((ViewGroup.LayoutParams) marginLayoutParamsA0L).height));
        return view.getMeasuredWidth() + iMax;
    }

    private boolean A01(View view) {
        return (view == null || view.getParent() != this || view.getVisibility() == 8) ? false : true;
    }

    private ArrayList<MenuItem> getCurrentMenuItems() {
        throw AnonymousClass000.A0a("getMenu");
    }

    private MenuInflater getMenuInflater() {
        return new C2JD(getContext());
    }

    @Override // X.C2Q8
    public final void A1p(C2SN c2sn) {
        C45882Ig c45882Ig = this.A0Q;
        c45882Ig.A02.add(c2sn);
        c45882Ig.A00.run();
    }

    @Override // X.C2Q8
    public final void AKP(C2SN c2sn) {
        C45882Ig c45882Ig = this.A0Q;
        c45882Ig.A02.remove(c2sn);
        c45882Ig.A01.remove(c2sn);
        c45882Ig.A00.run();
    }

    @Override // android.view.ViewGroup
    public final boolean checkLayoutParams(ViewGroup.LayoutParams layoutParams) {
        return super.checkLayoutParams(layoutParams) && (layoutParams instanceof C2R2);
    }

    @Override // android.view.ViewGroup
    public final /* bridge */ /* synthetic */ ViewGroup.LayoutParams generateDefaultLayoutParams() {
        C2R2 c2r2 = new C2R2(-2, -2);
        ((AbstractC47762Qz) c2r2).A00 = 8388627;
        c2r2.A00 = 0;
        ((AbstractC47762Qz) c2r2).A00 = 8388627;
        return c2r2;
    }

    @Override // android.view.ViewGroup
    public final /* bridge */ /* synthetic */ ViewGroup.LayoutParams generateLayoutParams(ViewGroup.LayoutParams layoutParams) {
        C2R2 c2r2;
        int i;
        if (layoutParams instanceof C2R2) {
            C2R2 c2r22 = (C2R2) layoutParams;
            c2r2 = new C2R2(c2r22);
            ((AbstractC47762Qz) c2r2).A00 = 0;
            ((AbstractC47762Qz) c2r2).A00 = ((AbstractC47762Qz) c2r22).A00;
            c2r2.A00 = 0;
            i = c2r22.A00;
        } else if (layoutParams instanceof AbstractC47762Qz) {
            AbstractC47762Qz abstractC47762Qz = (AbstractC47762Qz) layoutParams;
            c2r2 = new C2R2(abstractC47762Qz);
            ((AbstractC47762Qz) c2r2).A00 = 0;
            ((AbstractC47762Qz) c2r2).A00 = abstractC47762Qz.A00;
            i = 0;
        } else {
            if (layoutParams instanceof ViewGroup.MarginLayoutParams) {
                ViewGroup.MarginLayoutParams marginLayoutParams = (ViewGroup.MarginLayoutParams) layoutParams;
                C2R2 c2r23 = new C2R2(marginLayoutParams);
                ((AbstractC47762Qz) c2r23).A00 = 0;
                c2r23.A00 = 0;
                ((ViewGroup.MarginLayoutParams) c2r23).leftMargin = marginLayoutParams.leftMargin;
                ((ViewGroup.MarginLayoutParams) c2r23).topMargin = marginLayoutParams.topMargin;
                ((ViewGroup.MarginLayoutParams) c2r23).rightMargin = marginLayoutParams.rightMargin;
                ((ViewGroup.MarginLayoutParams) c2r23).bottomMargin = marginLayoutParams.bottomMargin;
                return c2r23;
            }
            c2r2 = new C2R2(layoutParams);
            i = 0;
            ((AbstractC47762Qz) c2r2).A00 = 0;
        }
        c2r2.A00 = i;
        return c2r2;
    }

    public CharSequence getCollapseContentDescription() {
        return null;
    }

    public Drawable getCollapseIcon() {
        return null;
    }

    public int getContentInsetEnd() {
        return 0;
    }

    public int getContentInsetEndWithActions() {
        int i = this.A06;
        if (i == Integer.MIN_VALUE) {
            return 0;
        }
        return i;
    }

    public int getContentInsetLeft() {
        return 0;
    }

    public int getContentInsetRight() {
        return 0;
    }

    public int getContentInsetStart() {
        return 0;
    }

    public int getContentInsetStartWithNavigation() {
        int i = this.A07;
        if (i == Integer.MIN_VALUE) {
            return 0;
        }
        return i;
    }

    public int getCurrentContentInsetEnd() {
        return 0;
    }

    public int getCurrentContentInsetLeft() {
        getLayoutDirection();
        return 0;
    }

    public int getCurrentContentInsetRight() {
        getLayoutDirection();
        return 0;
    }

    public int getCurrentContentInsetStart() {
        return 0;
    }

    public Drawable getLogo() {
        return null;
    }

    public CharSequence getLogoDescription() {
        return null;
    }

    public Menu getMenu() {
        throw AnonymousClass000.A0a("getMenu");
    }

    public View getNavButtonView() {
        return null;
    }

    public CharSequence getNavigationContentDescription() {
        return null;
    }

    public Drawable getNavigationIcon() {
        return null;
    }

    public C2Ik getOuterActionMenuPresenter() {
        return null;
    }

    public Drawable getOverflowIcon() {
        throw AnonymousClass000.A0a("getOverflowIcon");
    }

    public Context getPopupContext() {
        return this.A0F;
    }

    public int getPopupTheme() {
        return this.A08;
    }

    public CharSequence getSubtitle() {
        return this.A03;
    }

    public final TextView getSubtitleTextView() {
        return this.A0I;
    }

    public CharSequence getTitle() {
        return this.A04;
    }

    public int getTitleMarginBottom() {
        return this.A0A;
    }

    public int getTitleMarginEnd() {
        return this.A0B;
    }

    public int getTitleMarginStart() {
        return this.A0C;
    }

    public int getTitleMarginTop() {
        return this.A0D;
    }

    public final TextView getTitleTextView() {
        return this.A0J;
    }

    public C2SL getWrapper() {
        int resourceId;
        int resourceId2;
        int resourceId3;
        C2MV c2mv = this.A0L;
        if (c2mv == null) {
            c2mv = new C2MV();
            c2mv.A01 = this;
            c2mv.A03 = this.A04;
            c2mv.A02 = this.A03;
            Context context = getContext();
            TypedArray typedArrayObtainStyledAttributes = context.obtainStyledAttributes(null, C2IT.A00, R.attr._name_removed__res_0x7f040007, 0);
            c2mv.A00 = (!typedArrayObtainStyledAttributes.hasValue(15) || (resourceId3 = typedArrayObtainStyledAttributes.getResourceId(15, 0)) == 0) ? typedArrayObtainStyledAttributes.getDrawable(15) : C2NP.A00(context, resourceId3);
            TextUtils.isEmpty(typedArrayObtainStyledAttributes.getText(27));
            TextUtils.isEmpty(typedArrayObtainStyledAttributes.getText(25));
            if (!typedArrayObtainStyledAttributes.hasValue(20) || (resourceId2 = typedArrayObtainStyledAttributes.getResourceId(20, 0)) == 0) {
                typedArrayObtainStyledAttributes.getDrawable(20);
            } else {
                C2NP.A00(context, resourceId2);
            }
            if (!typedArrayObtainStyledAttributes.hasValue(17) || (resourceId = typedArrayObtainStyledAttributes.getResourceId(17, 0)) == 0) {
                typedArrayObtainStyledAttributes.getDrawable(17);
            } else {
                C2NP.A00(context, resourceId);
            }
            typedArrayObtainStyledAttributes.getInt(10, 0);
            int resourceId4 = typedArrayObtainStyledAttributes.getResourceId(9, 0);
            if (resourceId4 != 0) {
                LayoutInflater.from(c2mv.A01.getContext()).inflate(resourceId4, (ViewGroup) c2mv.A01, false);
            }
            int layoutDimension = typedArrayObtainStyledAttributes.getLayoutDimension(13, 0);
            if (layoutDimension > 0) {
                ViewGroup.LayoutParams layoutParams = c2mv.A01.getLayoutParams();
                layoutParams.height = layoutDimension;
                c2mv.A01.setLayoutParams(layoutParams);
            }
            typedArrayObtainStyledAttributes.getDimensionPixelOffset(7, -1);
            typedArrayObtainStyledAttributes.getDimensionPixelOffset(3, -1);
            typedArrayObtainStyledAttributes.getResourceId(28, 0);
            typedArrayObtainStyledAttributes.getResourceId(26, 0);
            typedArrayObtainStyledAttributes.getResourceId(22, 0);
            typedArrayObtainStyledAttributes.recycle();
            this.A0L = c2mv;
        }
        return c2mv;
    }

    @Override // android.view.ViewGroup, android.view.View
    public final void onAttachedToWindow() {
        super.onAttachedToWindow();
    }

    @Override // android.view.ViewGroup, android.view.View
    public final void onDetachedFromWindow() {
        super.onDetachedFromWindow();
        removeCallbacks(this.A0T);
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
            r5.A0O = r3
        Lb:
            boolean r0 = r5.A0O
            r1 = 1
            if (r0 != 0) goto L1b
            boolean r0 = super.onHoverEvent(r6)
            if (r4 != r2) goto L1b
            if (r0 != 0) goto L1a
            r5.A0O = r1
        L1a:
            return r1
        L1b:
            r0 = 10
            if (r4 == r0) goto L22
            r0 = 3
            if (r4 != r0) goto L1a
        L22:
            r5.A0O = r3
            return r1
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.appcompat.widget.Toolbar.onHoverEvent(android.view.MotionEvent):boolean");
    }

    /* JADX WARN: Removed duplicated region for block: B:21:0x00ae  */
    /* JADX WARN: Removed duplicated region for block: B:28:0x00c4  */
    /* JADX WARN: Removed duplicated region for block: B:38:0x0120 A[LOOP:0: B:37:0x011e->B:38:0x0120, LOOP_END] */
    /* JADX WARN: Removed duplicated region for block: B:40:0x0128  */
    /* JADX WARN: Removed duplicated region for block: B:52:0x019e  */
    /* JADX WARN: Removed duplicated region for block: B:60:0x01be A[LOOP:1: B:59:0x01bc->B:60:0x01be, LOOP_END] */
    /* JADX WARN: Removed duplicated region for block: B:63:0x01ca A[LOOP:2: B:62:0x01c8->B:63:0x01ca, LOOP_END] */
    @Override // android.view.ViewGroup, android.view.View
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void onLayout(boolean r20, int r21, int r22, int r23, int r24) {
        /*
            Method dump skipped, instructions count: 468
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.appcompat.widget.Toolbar.onLayout(boolean, int, int, int, int):void");
    }

    @Override // android.view.View
    public final void onMeasure(int i, int i2) {
        int iMax;
        int i3;
        int[] iArr = this.A0V;
        boolean zA1H = AnonymousClass002.A1H(getLayoutDirection());
        int i4 = 0;
        int i5 = !zA1H ? 1 : 0;
        int iMax2 = 0;
        int iA06 = 0;
        int iMax3 = Math.max(0, 0);
        iArr[zA1H ? 1 : 0] = iMax3;
        int iA00 = iMax3 + iMax3;
        iArr[i5] = iMax3;
        int childCount = getChildCount();
        for (int i6 = 0; i6 < childCount; i6++) {
            View childAt = getChildAt(i6);
            if (((C2R2) childAt.getLayoutParams()).A00 == 0 && A01(childAt)) {
                iA00 += A00(childAt, iArr, i, iA00, i2, 0);
                int measuredHeight = childAt.getMeasuredHeight();
                ViewGroup.MarginLayoutParams marginLayoutParamsA0L = AnonymousClass000.A0L(childAt);
                iMax2 = Math.max(iMax2, measuredHeight + marginLayoutParamsA0L.topMargin + marginLayoutParamsA0L.bottomMargin);
                iA06 = AnonymousClass001.A06(childAt, iA06);
            }
        }
        int i7 = this.A0D + this.A0A;
        int i8 = this.A0C + this.A0B;
        TextView textView = this.A0J;
        if (A01(textView)) {
            int measuredWidth = textView.getMeasuredWidth();
            TextView textView2 = this.A0J;
            ViewGroup.MarginLayoutParams marginLayoutParamsA0L2 = AnonymousClass000.A0L(textView2);
            iMax = measuredWidth + marginLayoutParamsA0L2.getMarginStart() + marginLayoutParamsA0L2.getMarginEnd();
            int measuredHeight2 = textView2.getMeasuredHeight();
            TextView textView3 = this.A0J;
            ViewGroup.MarginLayoutParams marginLayoutParamsA0L3 = AnonymousClass000.A0L(textView3);
            i3 = measuredHeight2 + marginLayoutParamsA0L3.topMargin + marginLayoutParamsA0L3.bottomMargin;
            iA06 = AnonymousClass001.A06(textView3, iA06);
        } else {
            iMax = 0;
            i3 = 0;
        }
        TextView textView4 = this.A0I;
        if (A01(textView4)) {
            iMax = Math.max(iMax, A00(textView4, iArr, i, iA00 + i8, i2, i7 + i3));
            int measuredHeight3 = textView4.getMeasuredHeight();
            TextView textView5 = this.A0I;
            ViewGroup.MarginLayoutParams marginLayoutParamsA0L4 = AnonymousClass000.A0L(textView5);
            i3 += measuredHeight3 + marginLayoutParamsA0L4.topMargin + marginLayoutParamsA0L4.bottomMargin;
            iA06 = AnonymousClass001.A06(textView5, iA06);
        }
        int iMax4 = Math.max(iMax2, i3);
        int iA07 = iA00 + iMax + AnonymousClass002.A07(this);
        int iA08 = iMax4 + AnonymousClass002.A08(this);
        int iResolveSizeAndState = View.resolveSizeAndState(Math.max(iA07, getSuggestedMinimumWidth()), i, (-16777216) & iA06);
        int iResolveSizeAndState2 = View.resolveSizeAndState(Math.max(iA08, getSuggestedMinimumHeight()), i2, iA06 << 16);
        if (!this.A05) {
            i4 = iResolveSizeAndState2;
            break;
        }
        int childCount2 = getChildCount();
        for (int i9 = 0; i9 < childCount2; i9++) {
            View childAt2 = getChildAt(i9);
            if (A01(childAt2) && childAt2.getMeasuredWidth() > 0 && childAt2.getMeasuredHeight() > 0) {
                i4 = iResolveSizeAndState2;
                break;
            }
        }
        setMeasuredDimension(iResolveSizeAndState, i4);
    }

    @Override // android.view.View
    public final void onRestoreInstanceState(Parcelable parcelable) {
        if (parcelable instanceof SavedState) {
            super.onRestoreInstanceState(((AbsSavedState) parcelable).A00);
        } else {
            super.onRestoreInstanceState(parcelable);
        }
    }

    @Override // android.view.View
    public final void onRtlPropertiesChanged(int i) {
        super.onRtlPropertiesChanged(i);
        throw AnonymousClass000.A0a("setDirection");
    }

    @Override // android.view.View
    public final Parcelable onSaveInstanceState() {
        Parcelable.Creator<SavedState> creator = SavedState.CREATOR;
        SavedState savedState = new SavedState(super.onSaveInstanceState());
        savedState.A01 = false;
        return savedState;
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
            r4.A0P = r2
        L9:
            boolean r0 = r4.A0P
            r1 = 1
            if (r0 != 0) goto L19
            boolean r0 = super.onTouchEvent(r5)
            if (r3 != 0) goto L19
            if (r0 != 0) goto L18
            r4.A0P = r1
        L18:
            return r1
        L19:
            if (r3 == r1) goto L1e
            r0 = 3
            if (r3 != r0) goto L18
        L1e:
            r4.A0P = r2
            return r1
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.appcompat.widget.Toolbar.onTouchEvent(android.view.MotionEvent):boolean");
    }

    public void setBackInvokedCallbackEnabled(boolean z) {
        if (this.A0N != z) {
            this.A0N = z;
        }
    }

    public void setCollapseContentDescription(int i) {
        if (i != 0) {
            getContext().getText(i);
        }
    }

    public void setCollapseIcon(Drawable drawable) {
        if (drawable != null) {
            throw AnonymousClass000.A0a("setImageDrawable");
        }
    }

    public void setCollapsible(boolean z) {
        this.A05 = z;
        requestLayout();
    }

    public void setContentInsetEndWithActions(int i) {
        if (i < 0) {
            i = AbstractC48602Uo.MUTABLE_FLAG_MASK;
        }
        if (i != this.A06) {
            this.A06 = i;
        }
    }

    public void setContentInsetStartWithNavigation(int i) {
        if (i < 0) {
            i = AbstractC48602Uo.MUTABLE_FLAG_MASK;
        }
        if (i != this.A07) {
            this.A07 = i;
        }
    }

    public void setLogo(int i) {
        C2NP.A00(getContext(), i);
    }

    public void setLogoDescription(int i) {
        getContext().getText(i);
    }

    public void setMenu(C45902Il c45902Il, C2Ik c2Ik) {
        if (c45902Il != null) {
            throw AnonymousClass000.A0a("peekMenu");
        }
    }

    public void setMenuCallbacks(C2S8 c2s8, C2S9 c2s9) {
        this.A0K = c2s8;
        this.A01 = c2s9;
    }

    public void setNavigationContentDescription(int i) {
        if (i != 0) {
            getContext().getText(i);
        }
    }

    public void setNavigationIcon(int i) {
        C2NP.A00(getContext(), i);
    }

    public void setNavigationOnClickListener(View.OnClickListener onClickListener) {
        throw AnonymousClass000.A0a("setOnClickListener");
    }

    public void setOnMenuItemClickListener(C2SA c2sa) {
        this.A02 = c2sa;
    }

    public void setOverflowIcon(Drawable drawable) {
        throw AnonymousClass000.A0a("setOverflowIcon");
    }

    public void setPopupTheme(int i) {
        if (this.A08 != i) {
            this.A08 = i;
            this.A0F = i == 0 ? getContext() : new ContextThemeWrapper(getContext(), i);
        }
    }

    public void setSubtitle(CharSequence charSequence) {
        boolean zIsEmpty = TextUtils.isEmpty(charSequence);
        TextView textView = this.A0I;
        if (zIsEmpty) {
            if (textView != null && (textView.getParent() == this || this.A0R.contains(textView))) {
                removeView(textView);
                this.A0R.remove(this.A0I);
            }
        } else if (textView == null) {
            Context context = getContext();
            C2FG c2fg = new C2FG(context, null, android.R.attr.textViewStyle);
            this.A0I = c2fg;
            c2fg.setSingleLine();
            this.A0I.setEllipsize(TextUtils.TruncateAt.END);
            int i = this.A09;
            if (i != 0) {
                this.A0I.setTextAppearance(context, i);
            }
            ColorStateList colorStateList = this.A0G;
            if (colorStateList != null) {
                this.A0I.setTextColor(colorStateList);
            }
        }
        TextView textView2 = this.A0I;
        if (textView2 != null) {
            textView2.setText(charSequence);
        }
        this.A03 = charSequence;
    }

    public void setSubtitleTextColor(ColorStateList colorStateList) {
        this.A0G = colorStateList;
        TextView textView = this.A0I;
        if (textView != null) {
            textView.setTextColor(colorStateList);
        }
    }

    public void setTitle(CharSequence charSequence) {
        boolean zIsEmpty = TextUtils.isEmpty(charSequence);
        TextView textView = this.A0J;
        if (zIsEmpty) {
            if (textView != null && (textView.getParent() == this || this.A0R.contains(textView))) {
                removeView(textView);
                this.A0R.remove(this.A0J);
            }
        } else if (textView == null) {
            Context context = getContext();
            C2FG c2fg = new C2FG(context, null, android.R.attr.textViewStyle);
            this.A0J = c2fg;
            c2fg.setSingleLine();
            this.A0J.setEllipsize(TextUtils.TruncateAt.END);
            int i = this.A0E;
            if (i != 0) {
                this.A0J.setTextAppearance(context, i);
            }
            ColorStateList colorStateList = this.A0H;
            if (colorStateList != null) {
                this.A0J.setTextColor(colorStateList);
            }
        }
        TextView textView2 = this.A0J;
        if (textView2 != null) {
            textView2.setText(charSequence);
        }
        this.A04 = charSequence;
    }

    public void setTitleMarginBottom(int i) {
        this.A0A = i;
        requestLayout();
    }

    public void setTitleMarginEnd(int i) {
        this.A0B = i;
        requestLayout();
    }

    public void setTitleMarginStart(int i) {
        this.A0C = i;
        requestLayout();
    }

    public void setTitleMarginTop(int i) {
        this.A0D = i;
        requestLayout();
    }

    public void setTitleTextColor(ColorStateList colorStateList) {
        this.A0H = colorStateList;
        TextView textView = this.A0J;
        if (textView != null) {
            textView.setTextColor(colorStateList);
        }
    }

    public Toolbar(Context context, AttributeSet attributeSet, int i) {
        super(context, attributeSet, i);
        this.A00 = 8388627;
        this.A0U = AnonymousClass000.A0t();
        this.A0R = AnonymousClass000.A0t();
        this.A0V = new int[2];
        this.A0Q = new C45882Ig(new Runnable() { // from class: X.2QD
            public static final String __redex_internal_original_name = "Toolbar$$ExternalSyntheticLambda1";

            @Override // java.lang.Runnable
            public final void run() {
            }
        });
        this.A0M = AnonymousClass000.A0t();
        this.A0S = new C2SJ() { // from class: X.2Ob
        };
        this.A0T = new Runnable() { // from class: X.2Oc
            public static final String __redex_internal_original_name = "Toolbar$2";

            @Override // java.lang.Runnable
            public final void run() {
            }
        };
        Context context2 = getContext();
        int[] iArr = C2IT.A0L;
        TypedArray typedArrayObtainStyledAttributes = context2.obtainStyledAttributes(attributeSet, iArr, i, 0);
        AbstractC45422Fe.A04(context, typedArrayObtainStyledAttributes, attributeSet, this, iArr, i);
        this.A0E = typedArrayObtainStyledAttributes.getResourceId(28, 0);
        this.A09 = typedArrayObtainStyledAttributes.getResourceId(19, 0);
        this.A00 = typedArrayObtainStyledAttributes.getInteger(0, this.A00);
        typedArrayObtainStyledAttributes.getInteger(2, 48);
        int dimensionPixelOffset = typedArrayObtainStyledAttributes.getDimensionPixelOffset(22, 0);
        dimensionPixelOffset = typedArrayObtainStyledAttributes.hasValue(27) ? typedArrayObtainStyledAttributes.getDimensionPixelOffset(27, dimensionPixelOffset) : dimensionPixelOffset;
        this.A0A = dimensionPixelOffset;
        this.A0D = dimensionPixelOffset;
        this.A0B = dimensionPixelOffset;
        this.A0C = dimensionPixelOffset;
        int dimensionPixelOffset2 = typedArrayObtainStyledAttributes.getDimensionPixelOffset(25, -1);
        if (dimensionPixelOffset2 >= 0) {
            this.A0C = dimensionPixelOffset2;
        }
        int dimensionPixelOffset3 = typedArrayObtainStyledAttributes.getDimensionPixelOffset(24, -1);
        if (dimensionPixelOffset3 >= 0) {
            this.A0B = dimensionPixelOffset3;
        }
        int dimensionPixelOffset4 = typedArrayObtainStyledAttributes.getDimensionPixelOffset(26, -1);
        if (dimensionPixelOffset4 >= 0) {
            this.A0D = dimensionPixelOffset4;
        }
        int dimensionPixelOffset5 = typedArrayObtainStyledAttributes.getDimensionPixelOffset(23, -1);
        if (dimensionPixelOffset5 >= 0) {
            this.A0A = dimensionPixelOffset5;
        }
        typedArrayObtainStyledAttributes.getDimensionPixelSize(13, -1);
        typedArrayObtainStyledAttributes.getDimensionPixelOffset(9, AbstractC48602Uo.MUTABLE_FLAG_MASK);
        typedArrayObtainStyledAttributes.getDimensionPixelOffset(5, AbstractC48602Uo.MUTABLE_FLAG_MASK);
        typedArrayObtainStyledAttributes.getDimensionPixelSize(7, 0);
        typedArrayObtainStyledAttributes.getDimensionPixelSize(8, 0);
        throw AnonymousClass000.A0a("setAbsolute");
    }

    @Override // android.view.ViewGroup
    public final /* bridge */ /* synthetic */ ViewGroup.LayoutParams generateLayoutParams(AttributeSet attributeSet) {
        Context context = getContext();
        C2R2 c2r2 = new C2R2(context, attributeSet);
        ((AbstractC47762Qz) c2r2).A00 = 0;
        TypedArray typedArrayObtainStyledAttributes = context.obtainStyledAttributes(attributeSet, C2IT.A01);
        ((AbstractC47762Qz) c2r2).A00 = typedArrayObtainStyledAttributes.getInt(0, 0);
        typedArrayObtainStyledAttributes.recycle();
        c2r2.A00 = 0;
        return c2r2;
    }

    public void setCollapseContentDescription(CharSequence charSequence) {
        TextUtils.isEmpty(charSequence);
    }

    public void setCollapseIcon(int i) {
        C2NP.A00(getContext(), i);
    }

    public void setLogoDescription(CharSequence charSequence) {
        TextUtils.isEmpty(charSequence);
    }

    public void setNavigationContentDescription(CharSequence charSequence) {
        TextUtils.isEmpty(charSequence);
    }

    public void setSubtitle(int i) {
        getContext().getText(i);
    }

    public void setSubtitleTextColor(int i) {
        ColorStateList.valueOf(i);
    }

    public void setTitle(int i) {
        getContext().getText(i);
    }

    public void setTitleTextColor(int i) {
        ColorStateList.valueOf(i);
    }

    public void setLogo(Drawable drawable) {
    }

    public void setNavigationIcon(Drawable drawable) {
    }

    public Toolbar(Context context) {
        this(context, null);
        throw C008403u.createAndThrow();
    }
}
