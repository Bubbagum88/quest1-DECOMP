package androidx.appcompat.widget;

import X.AnonymousClass000;
import X.C06910gm;
import X.C06920gn;
import X.C07830iq;
import X.C08690nQ;
import X.C08710nS;
import X.C08940ns;
import X.C08950nt;
import X.C08960nv;
import X.C08V;
import X.C09030o2;
import X.C09320oZ;
import X.C09460on;
import X.C09490oq;
import X.C09500ov;
import X.C09510ow;
import X.C09540oz;
import X.C10140q5;
import X.InterfaceC10360qS;
import X.InterfaceC10450qb;
import X.InterfaceC10510qh;
import X.InterfaceC10540qk;
import X.InterfaceC10590qp;
import android.content.Context;
import android.content.res.ColorStateList;
import android.content.res.TypedArray;
import android.graphics.drawable.Drawable;
import android.os.Parcel;
import android.os.Parcelable;
import android.text.TextUtils;
import android.util.AttributeSet;
import android.view.ContextThemeWrapper;
import android.view.Menu;
import android.view.MenuInflater;
import android.view.MenuItem;
import android.view.MotionEvent;
import android.view.View;
import android.view.ViewGroup;
import android.widget.ImageButton;
import android.widget.ImageView;
import android.widget.TextView;
import androidx.appcompat.widget.ActionMenuView;
import androidx.appcompat.widget.Toolbar;
import androidx.customview.view.AbsSavedState;
import com.facebook.redex.IDxCListenerShape14S0100000_1;
import com.facebook.redex.IDxObjectShape12S0000000_1;
import com.oculus.fitnesstracker.R;
import java.util.ArrayList;

/* loaded from: classes2.dex */
public class Toolbar extends ViewGroup {
    public int A00;
    public View A01;
    public ImageButton A02;
    public InterfaceC10590qp A03;
    public int A04;
    public int A05;
    public int A06;
    public ImageView A07;
    public TextView A08;
    public TextView A09;
    public ActionMenuView A0A;
    public C10140q5 A0B;
    public C09510ow A0C;
    public CharSequence A0D;
    public CharSequence A0E;
    public boolean A0F;
    public int A0G;
    public int A0H;
    public int A0I;
    public int A0J;
    public int A0K;
    public int A0L;
    public int A0M;
    public int A0N;
    public Context A0O;
    public ColorStateList A0P;
    public ColorStateList A0Q;
    public Drawable A0R;
    public ImageButton A0S;
    public InterfaceC10360qS A0T;
    public InterfaceC10450qb A0U;
    public C09490oq A0V;
    public C09500ov A0W;
    public CharSequence A0X;
    public boolean A0Y;
    public boolean A0Z;
    public final Runnable A0a;
    public final ArrayList A0b;
    public final InterfaceC10540qk A0c;
    public final ArrayList A0d;
    public final int[] A0e;

    public Toolbar(Context context, AttributeSet attributeSet, int i) {
        super(context, attributeSet, i);
        this.A04 = 8388627;
        this.A0d = AnonymousClass000.A0i();
        this.A0b = AnonymousClass000.A0i();
        this.A0e = new int[2];
        this.A0c = new InterfaceC10540qk() { // from class: X.0qc
        };
        this.A0a = new Runnable() { // from class: X.0qE
            public static final String __redex_internal_original_name = "Toolbar$2";

            @Override // java.lang.Runnable
            public final void run() {
                C09490oq c09490oq;
                ActionMenuView actionMenuView = Toolbar.this.A0A;
                if (actionMenuView == null || (c09490oq = actionMenuView.A04) == null) {
                    return;
                }
                c09490oq.A02();
            }
        };
        Context context2 = getContext();
        int[] iArr = C08960nv.A0N;
        C08690nQ A00 = C08690nQ.A00(context2, attributeSet, iArr, i, 0);
        TypedArray typedArray = A00.A02;
        C08V.A05(context, typedArray, attributeSet, this, iArr, i);
        this.A06 = typedArray.getResourceId(28, 0);
        this.A05 = typedArray.getResourceId(19, 0);
        this.A04 = typedArray.getInteger(0, this.A04);
        this.A00 = typedArray.getInteger(2, 48);
        int dimensionPixelOffset = typedArray.getDimensionPixelOffset(22, 0);
        dimensionPixelOffset = typedArray.hasValue(27) ? typedArray.getDimensionPixelOffset(27, dimensionPixelOffset) : dimensionPixelOffset;
        this.A0K = dimensionPixelOffset;
        this.A0N = dimensionPixelOffset;
        this.A0L = dimensionPixelOffset;
        this.A0M = dimensionPixelOffset;
        int dimensionPixelOffset2 = typedArray.getDimensionPixelOffset(25, -1);
        if (dimensionPixelOffset2 >= 0) {
            this.A0M = dimensionPixelOffset2;
        }
        int dimensionPixelOffset3 = typedArray.getDimensionPixelOffset(24, -1);
        if (dimensionPixelOffset3 >= 0) {
            this.A0L = dimensionPixelOffset3;
        }
        int dimensionPixelOffset4 = typedArray.getDimensionPixelOffset(26, -1);
        if (dimensionPixelOffset4 >= 0) {
            this.A0N = dimensionPixelOffset4;
        }
        int dimensionPixelOffset5 = typedArray.getDimensionPixelOffset(23, -1);
        if (dimensionPixelOffset5 >= 0) {
            this.A0K = dimensionPixelOffset5;
        }
        this.A0I = typedArray.getDimensionPixelSize(13, -1);
        int dimensionPixelOffset6 = typedArray.getDimensionPixelOffset(9, Integer.MIN_VALUE);
        int dimensionPixelOffset7 = typedArray.getDimensionPixelOffset(5, Integer.MIN_VALUE);
        int dimensionPixelSize = typedArray.getDimensionPixelSize(7, 0);
        int dimensionPixelSize2 = typedArray.getDimensionPixelSize(8, 0);
        C10140q5 c10140q5 = this.A0B;
        if (c10140q5 == null) {
            c10140q5 = new C10140q5();
            this.A0B = c10140q5;
        }
        c10140q5.A06 = false;
        if (dimensionPixelSize != Integer.MIN_VALUE) {
            c10140q5.A01 = dimensionPixelSize;
            c10140q5.A03 = dimensionPixelSize;
        }
        if (dimensionPixelSize2 != Integer.MIN_VALUE) {
            c10140q5.A02 = dimensionPixelSize2;
            c10140q5.A04 = dimensionPixelSize2;
        }
        if (dimensionPixelOffset6 != Integer.MIN_VALUE || dimensionPixelOffset7 != Integer.MIN_VALUE) {
            c10140q5.A00(dimensionPixelOffset6, dimensionPixelOffset7);
        }
        this.A0H = typedArray.getDimensionPixelOffset(10, Integer.MIN_VALUE);
        this.A0G = typedArray.getDimensionPixelOffset(6, Integer.MIN_VALUE);
        this.A0R = A00.A02(4);
        this.A0X = typedArray.getText(3);
        CharSequence text = typedArray.getText(21);
        if (!TextUtils.isEmpty(text)) {
            setTitle(text);
        }
        CharSequence text2 = typedArray.getText(18);
        if (!TextUtils.isEmpty(text2)) {
            setSubtitle(text2);
        }
        getContext();
        this.A0O = context2;
        setPopupTheme(typedArray.getResourceId(17, 0));
        Drawable A02 = A00.A02(16);
        if (A02 != null) {
            setNavigationIcon(A02);
        }
        CharSequence text3 = typedArray.getText(15);
        if (!TextUtils.isEmpty(text3)) {
            setNavigationContentDescription(text3);
        }
        Drawable A022 = A00.A02(11);
        if (A022 != null) {
            setLogo(A022);
        }
        CharSequence text4 = typedArray.getText(12);
        if (!TextUtils.isEmpty(text4)) {
            setLogoDescription(text4);
        }
        if (typedArray.hasValue(29)) {
            setTitleTextColor(A00.A01(29));
        }
        if (typedArray.hasValue(20)) {
            setSubtitleTextColor(A00.A01(20));
        }
        if (typedArray.hasValue(14)) {
            getMenuInflater().inflate(typedArray.getResourceId(14, 0), getMenu());
        }
        typedArray.recycle();
    }

    public final class SavedState extends AbsSavedState {
        public static final Parcelable.Creator CREATOR = new IDxObjectShape12S0000000_1(1);
        public int A00;
        public boolean A01;

        @Override // androidx.customview.view.AbsSavedState, android.os.Parcelable
        public final void writeToParcel(Parcel parcel, int i) {
            super.writeToParcel(parcel, i);
            parcel.writeInt(this.A00);
            parcel.writeInt(this.A01 ? 1 : 0);
        }

        public SavedState(Parcelable parcelable) {
            super(parcelable);
        }

        public SavedState(Parcel parcel, ClassLoader classLoader) {
            super(parcel, classLoader);
            this.A00 = parcel.readInt();
            this.A01 = AnonymousClass000.A1P(parcel.readInt());
        }
    }

    public static final C09540oz A05(ViewGroup.LayoutParams layoutParams) {
        return layoutParams instanceof C09540oz ? new C09540oz((C09540oz) layoutParams) : layoutParams instanceof C07830iq ? new C09540oz((C07830iq) layoutParams) : layoutParams instanceof ViewGroup.MarginLayoutParams ? new C09540oz((ViewGroup.MarginLayoutParams) layoutParams) : new C09540oz(layoutParams);
    }

    private void A07() {
        if (this.A0A == null) {
            ActionMenuView actionMenuView = new ActionMenuView(getContext(), null);
            this.A0A = actionMenuView;
            actionMenuView.setPopupTheme(this.A0J);
            ActionMenuView actionMenuView2 = this.A0A;
            actionMenuView2.A05 = this.A0c;
            actionMenuView2.setMenuCallbacks(this.A0U, this.A0T);
            C09540oz c09540oz = new C09540oz();
            ((C07830iq) c09540oz).A00 = 8388613 | (this.A00 & 112);
            this.A0A.setLayoutParams(c09540oz);
            A0B(this.A0A, false);
        }
    }

    private void A08() {
        if (this.A0S == null) {
            this.A0S = new C08950nt(getContext(), null, R.attr.toolbarNavigationButtonStyle);
            C09540oz c09540oz = new C09540oz();
            ((C07830iq) c09540oz).A00 = 8388611 | (this.A00 & 112);
            this.A0S.setLayoutParams(c09540oz);
        }
    }

    private boolean A0D(View view) {
        return (view == null || view.getParent() != this || view.getVisibility() == 8) ? false : true;
    }

    public final void A0E() {
        if (this.A02 == null) {
            C08950nt c08950nt = new C08950nt(getContext(), null, R.attr.toolbarNavigationButtonStyle);
            this.A02 = c08950nt;
            c08950nt.setImageDrawable(this.A0R);
            this.A02.setContentDescription(this.A0X);
            C09540oz c09540oz = new C09540oz();
            ((C07830iq) c09540oz).A00 = 8388611 | (this.A00 & 112);
            c09540oz.A00 = 2;
            this.A02.setLayoutParams(c09540oz);
            this.A02.setOnClickListener(new IDxCListenerShape14S0100000_1(this, 2));
        }
    }

    @Override // android.view.ViewGroup
    public final /* bridge */ /* synthetic */ ViewGroup.LayoutParams generateDefaultLayoutParams() {
        return new C09540oz();
    }

    public CharSequence getCollapseContentDescription() {
        ImageButton imageButton = this.A02;
        if (imageButton != null) {
            return imageButton.getContentDescription();
        }
        return null;
    }

    public Drawable getCollapseIcon() {
        ImageButton imageButton = this.A02;
        if (imageButton != null) {
            return imageButton.getDrawable();
        }
        return null;
    }

    public int getContentInsetEnd() {
        C10140q5 c10140q5 = this.A0B;
        if (c10140q5 != null) {
            return c10140q5.A07 ? c10140q5.A03 : c10140q5.A04;
        }
        return 0;
    }

    public int getContentInsetEndWithActions() {
        int i = this.A0G;
        return i == Integer.MIN_VALUE ? getContentInsetEnd() : i;
    }

    public int getContentInsetLeft() {
        C10140q5 c10140q5 = this.A0B;
        if (c10140q5 != null) {
            return c10140q5.A03;
        }
        return 0;
    }

    public int getContentInsetRight() {
        C10140q5 c10140q5 = this.A0B;
        if (c10140q5 != null) {
            return c10140q5.A04;
        }
        return 0;
    }

    public int getContentInsetStart() {
        C10140q5 c10140q5 = this.A0B;
        if (c10140q5 != null) {
            return c10140q5.A07 ? c10140q5.A04 : c10140q5.A03;
        }
        return 0;
    }

    public int getContentInsetStartWithNavigation() {
        int i = this.A0H;
        return i == Integer.MIN_VALUE ? getContentInsetStart() : i;
    }

    public int getCurrentContentInsetEnd() {
        C09460on c09460on;
        ActionMenuView actionMenuView = this.A0A;
        return (actionMenuView == null || (c09460on = actionMenuView.A03) == null || !c09460on.hasVisibleItems()) ? getContentInsetEnd() : Math.max(getContentInsetEnd(), Math.max(this.A0G, 0));
    }

    public Drawable getLogo() {
        ImageView imageView = this.A07;
        if (imageView != null) {
            return imageView.getDrawable();
        }
        return null;
    }

    public CharSequence getLogoDescription() {
        ImageView imageView = this.A07;
        if (imageView != null) {
            return imageView.getContentDescription();
        }
        return null;
    }

    public CharSequence getNavigationContentDescription() {
        ImageButton imageButton = this.A0S;
        if (imageButton != null) {
            return imageButton.getContentDescription();
        }
        return null;
    }

    public Drawable getNavigationIcon() {
        ImageButton imageButton = this.A0S;
        if (imageButton != null) {
            return imageButton.getDrawable();
        }
        return null;
    }

    public InterfaceC10510qh getWrapper() {
        C09500ov c09500ov = this.A0W;
        if (c09500ov != null) {
            return c09500ov;
        }
        C09500ov c09500ov2 = new C09500ov(this);
        this.A0W = c09500ov2;
        return c09500ov2;
    }

    /* JADX WARN: Removed duplicated region for block: B:107:0x023e  */
    /* JADX WARN: Removed duplicated region for block: B:113:0x024e  */
    /* JADX WARN: Removed duplicated region for block: B:11:0x0051  */
    /* JADX WARN: Removed duplicated region for block: B:17:0x0061  */
    /* JADX WARN: Removed duplicated region for block: B:23:0x0092  */
    /* JADX WARN: Removed duplicated region for block: B:29:0x00a2  */
    /* JADX WARN: Removed duplicated region for block: B:35:0x00b8  */
    /* JADX WARN: Removed duplicated region for block: B:37:0x00ce  */
    /* JADX WARN: Removed duplicated region for block: B:39:0x00e5  */
    /* JADX WARN: Removed duplicated region for block: B:44:0x00f9  */
    /* JADX WARN: Removed duplicated region for block: B:48:0x0113  */
    /* JADX WARN: Removed duplicated region for block: B:55:0x0129  */
    /* JADX WARN: Removed duplicated region for block: B:67:0x01b0  */
    /* JADX WARN: Removed duplicated region for block: B:77:0x019c A[LOOP:0: B:76:0x019a->B:77:0x019c, LOOP_END] */
    /* JADX WARN: Removed duplicated region for block: B:81:0x0284 A[LOOP:1: B:80:0x0282->B:81:0x0284, LOOP_END] */
    /* JADX WARN: Removed duplicated region for block: B:85:0x02a1 A[LOOP:2: B:84:0x029f->B:85:0x02a1, LOOP_END] */
    /* JADX WARN: Removed duplicated region for block: B:89:0x02df  */
    /* JADX WARN: Removed duplicated region for block: B:94:0x02eb A[LOOP:3: B:93:0x02e9->B:94:0x02eb, LOOP_END] */
    @Override // android.view.ViewGroup, android.view.View
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void onLayout(boolean r22, int r23, int r24, int r25, int r26) {
        /*
            Method dump skipped, instructions count: 764
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.appcompat.widget.Toolbar.onLayout(boolean, int, int, int, int):void");
    }

    @Override // android.view.View
    public final void onMeasure(int i, int i2) {
        int i3;
        int i4;
        int i5;
        int i6;
        int i7;
        int i8;
        int[] iArr = this.A0e;
        boolean A1O = AnonymousClass000.A1O(getLayoutDirection());
        int i9 = 0;
        int i10 = !A1O ? 1 : 0;
        if (A0D(this.A0S)) {
            A0A(this.A0S, i, 0, i2, this.A0I);
            i3 = C06910gm.A07(this.A0S, this.A0S.getMeasuredWidth());
            i4 = C06910gm.A01(this.A0S.getMeasuredHeight(), A00(this.A0S), 0);
            i5 = View.combineMeasuredStates(0, this.A0S.getMeasuredState());
        } else {
            i3 = 0;
            i4 = 0;
            i5 = 0;
        }
        if (A0D(this.A02)) {
            A0A(this.A02, i, 0, i2, this.A0I);
            i3 = C06910gm.A07(this.A02, this.A02.getMeasuredWidth());
            i4 = C06910gm.A01(this.A02.getMeasuredHeight(), A00(this.A02), i4);
            i5 = View.combineMeasuredStates(i5, this.A02.getMeasuredState());
        }
        int currentContentInsetStart = getCurrentContentInsetStart();
        int max = Math.max(currentContentInsetStart, i3);
        iArr[A1O ? 1 : 0] = C06920gn.A03(currentContentInsetStart, i3, 0);
        if (A0D(this.A0A)) {
            A0A(this.A0A, i, max, i2, this.A0I);
            i6 = C06910gm.A07(this.A0A, this.A0A.getMeasuredWidth());
            i4 = C06910gm.A01(this.A0A.getMeasuredHeight(), A00(this.A0A), i4);
            i5 = View.combineMeasuredStates(i5, this.A0A.getMeasuredState());
        } else {
            i6 = 0;
        }
        int currentContentInsetEnd = getCurrentContentInsetEnd();
        int max2 = max + Math.max(currentContentInsetEnd, i6);
        iArr[i10] = C06920gn.A03(currentContentInsetEnd, i6, 0);
        if (A0D(this.A01)) {
            max2 += A04(this.A01, iArr, i, max2, i2, 0);
            i4 = C06910gm.A01(this.A01.getMeasuredHeight(), A00(this.A01), i4);
            i5 = C06920gn.A07(this.A01, i5);
        }
        if (A0D(this.A07)) {
            max2 += A04(this.A07, iArr, i, max2, i2, 0);
            i4 = C06910gm.A01(this.A07.getMeasuredHeight(), A00(this.A07), i4);
            i5 = View.combineMeasuredStates(i5, this.A07.getMeasuredState());
        }
        int childCount = getChildCount();
        for (int i11 = 0; i11 < childCount; i11++) {
            View childAt = getChildAt(i11);
            if (((C09540oz) childAt.getLayoutParams()).A00 == 0 && A0D(childAt)) {
                max2 += A04(childAt, iArr, i, max2, i2, 0);
                i4 = C06910gm.A01(childAt.getMeasuredHeight(), A00(childAt), i4);
                i5 = C06920gn.A07(childAt, i5);
            }
        }
        int i12 = this.A0N + this.A0K;
        int i13 = this.A0M + this.A0L;
        if (A0D(this.A09)) {
            A04(this.A09, iArr, i, max2 + i13, i2, i12);
            i7 = C06910gm.A07(this.A09, this.A09.getMeasuredWidth());
            i8 = this.A09.getMeasuredHeight() + A00(this.A09);
            i5 = View.combineMeasuredStates(i5, this.A09.getMeasuredState());
        } else {
            i7 = 0;
            i8 = 0;
        }
        if (A0D(this.A08)) {
            i7 = Math.max(i7, A04(this.A08, iArr, i, max2 + i13, i2, i8 + i12));
            i8 += this.A08.getMeasuredHeight() + A00(this.A08);
            i5 = View.combineMeasuredStates(i5, this.A08.getMeasuredState());
        }
        int max3 = Math.max(i4, i8);
        int paddingLeft = max2 + i7 + getPaddingLeft() + getPaddingRight();
        int paddingTop = max3 + getPaddingTop() + getPaddingBottom();
        int resolveSizeAndState = View.resolveSizeAndState(Math.max(paddingLeft, getSuggestedMinimumWidth()), i, (-16777216) & i5);
        int resolveSizeAndState2 = View.resolveSizeAndState(Math.max(paddingTop, getSuggestedMinimumHeight()), i2, i5 << 16);
        if (this.A0F) {
            int childCount2 = getChildCount();
            for (int i14 = 0; i14 < childCount2; i14++) {
                View childAt2 = getChildAt(i14);
                if (!A0D(childAt2) || childAt2.getMeasuredWidth() <= 0 || childAt2.getMeasuredHeight() <= 0) {
                }
            }
            setMeasuredDimension(resolveSizeAndState, i9);
        }
        i9 = resolveSizeAndState2;
        setMeasuredDimension(resolveSizeAndState, i9);
    }

    @Override // android.view.View
    public final void onRestoreInstanceState(Parcelable parcelable) {
        MenuItem findItem;
        if (!(parcelable instanceof SavedState)) {
            super.onRestoreInstanceState(parcelable);
            return;
        }
        SavedState savedState = (SavedState) parcelable;
        super.onRestoreInstanceState(((AbsSavedState) savedState).A00);
        ActionMenuView actionMenuView = this.A0A;
        C09460on c09460on = actionMenuView != null ? actionMenuView.A03 : null;
        int i = savedState.A00;
        if (i != 0 && this.A0C != null && c09460on != null && (findItem = c09460on.findItem(i)) != null) {
            findItem.expandActionView();
        }
        if (savedState.A01) {
            Runnable runnable = this.A0a;
            removeCallbacks(runnable);
            post(runnable);
        }
    }

    public void setCollapseIcon(Drawable drawable) {
        if (drawable != null) {
            A0E();
            this.A02.setImageDrawable(drawable);
        } else {
            ImageButton imageButton = this.A02;
            if (imageButton != null) {
                imageButton.setImageDrawable(this.A0R);
            }
        }
    }

    public void setCollapsible(boolean z) {
        this.A0F = z;
        requestLayout();
    }

    public void setContentInsetEndWithActions(int i) {
        if (i < 0) {
            i = Integer.MIN_VALUE;
        }
        if (i != this.A0G) {
            this.A0G = i;
            if (getNavigationIcon() != null) {
                requestLayout();
            }
        }
    }

    public void setContentInsetStartWithNavigation(int i) {
        if (i < 0) {
            i = Integer.MIN_VALUE;
        }
        if (i != this.A0H) {
            this.A0H = i;
            if (getNavigationIcon() != null) {
                requestLayout();
            }
        }
    }

    public void setLogo(Drawable drawable) {
        if (drawable != null) {
            ImageView imageView = this.A07;
            if (imageView == null) {
                imageView = new C08940ns(getContext(), null, 0);
                this.A07 = imageView;
            }
            if (!A0C(imageView)) {
                A0B(this.A07, true);
            }
        } else {
            View view = this.A07;
            if (view != null && A0C(view)) {
                removeView(this.A07);
                this.A0b.remove(this.A07);
            }
        }
        ImageView imageView2 = this.A07;
        if (imageView2 != null) {
            imageView2.setImageDrawable(drawable);
        }
    }

    public void setMenu(C09460on c09460on, C09490oq c09490oq) {
        if (c09460on == null && this.A0A == null) {
            return;
        }
        A07();
        C09460on c09460on2 = this.A0A.A03;
        if (c09460on2 != c09460on) {
            if (c09460on2 != null) {
                c09460on2.A0C(this.A0V);
                c09460on2.A0C(this.A0C);
            }
            if (this.A0C == null) {
                this.A0C = new C09510ow(this);
            }
            c09490oq.A0E = true;
            Context context = this.A0O;
            if (c09460on != null) {
                c09460on.A08(context, c09490oq);
                c09460on.A08(this.A0O, this.A0C);
            } else {
                c09490oq.A4S(context, null);
                this.A0C.A4S(this.A0O, null);
                c09490oq.A8G(true);
                this.A0C.A8G(true);
            }
            this.A0A.setPopupTheme(this.A0J);
            this.A0A.setPresenter(c09490oq);
            this.A0V = c09490oq;
        }
    }

    public void setMenuCallbacks(InterfaceC10450qb interfaceC10450qb, InterfaceC10360qS interfaceC10360qS) {
        this.A0U = interfaceC10450qb;
        this.A0T = interfaceC10360qS;
        ActionMenuView actionMenuView = this.A0A;
        if (actionMenuView != null) {
            actionMenuView.setMenuCallbacks(interfaceC10450qb, interfaceC10360qS);
        }
    }

    public void setNavigationIcon(Drawable drawable) {
        if (drawable != null) {
            A08();
            if (!A0C(this.A0S)) {
                A0B(this.A0S, true);
            }
        } else {
            ImageButton imageButton = this.A0S;
            if (imageButton != null && A0C(imageButton)) {
                removeView(this.A0S);
                this.A0b.remove(this.A0S);
            }
        }
        ImageButton imageButton2 = this.A0S;
        if (imageButton2 != null) {
            imageButton2.setImageDrawable(drawable);
        }
    }

    public void setOnMenuItemClickListener(InterfaceC10590qp interfaceC10590qp) {
        this.A03 = interfaceC10590qp;
    }

    public void setPopupTheme(int i) {
        if (this.A0J != i) {
            this.A0J = i;
            this.A0O = i == 0 ? getContext() : new ContextThemeWrapper(getContext(), i);
        }
    }

    public void setSubtitleTextColor(ColorStateList colorStateList) {
        this.A0P = colorStateList;
        TextView textView = this.A08;
        if (textView != null) {
            textView.setTextColor(colorStateList);
        }
    }

    public void setTitleMarginBottom(int i) {
        this.A0K = i;
        requestLayout();
    }

    public void setTitleMarginEnd(int i) {
        this.A0L = i;
        requestLayout();
    }

    public void setTitleMarginStart(int i) {
        this.A0M = i;
        requestLayout();
    }

    public void setTitleMarginTop(int i) {
        this.A0N = i;
        requestLayout();
    }

    public void setTitleTextColor(ColorStateList colorStateList) {
        this.A0Q = colorStateList;
        TextView textView = this.A09;
        if (textView != null) {
            textView.setTextColor(colorStateList);
        }
    }

    public static int A00(View view) {
        ViewGroup.MarginLayoutParams marginLayoutParams = (ViewGroup.MarginLayoutParams) view.getLayoutParams();
        return marginLayoutParams.topMargin + marginLayoutParams.bottomMargin;
    }

    /* JADX WARN: Code restructure failed: missing block: B:12:0x002a, code lost:
    
        if (r1 != 80) goto L14;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private int A01(android.view.View r9, int r10) {
        /*
            r8 = this;
            android.view.ViewGroup$LayoutParams r6 = r9.getLayoutParams()
            X.0oz r6 = (X.C09540oz) r6
            int r7 = r9.getMeasuredHeight()
            r5 = 0
            r3 = 0
            if (r10 <= 0) goto L12
            int r0 = r7 - r10
            int r3 = r0 >> 1
        L12:
            int r0 = r6.A00
            r1 = r0 & 112(0x70, float:1.57E-43)
            r0 = 16
            if (r1 == r0) goto L2c
            r0 = 48
            if (r1 == r0) goto L53
            r2 = 80
            if (r1 == r2) goto L58
            int r0 = r8.A04
            r1 = r0 & 112(0x70, float:1.57E-43)
            r0 = 48
            if (r1 == r0) goto L53
            if (r1 == r2) goto L58
        L2c:
            int r1 = r8.getPaddingTop()
            int r4 = r8.getPaddingBottom()
            int r3 = r8.getHeight()
            int r0 = r3 - r1
            int r0 = r0 - r4
            int r0 = r0 - r7
            int r2 = r0 >> 1
            int r0 = r6.topMargin
            if (r2 >= r0) goto L45
            r2 = r0
        L43:
            int r1 = r1 + r2
            return r1
        L45:
            int r3 = r3 - r4
            int r3 = r3 - r7
            int r3 = r3 - r2
            int r3 = r3 - r1
            int r0 = r6.bottomMargin
            if (r3 >= r0) goto L43
            int r0 = r0 - r3
            int r2 = X.C06920gn.A03(r2, r0, r5)
            goto L43
        L53:
            int r1 = r8.getPaddingTop()
            goto L65
        L58:
            int r1 = r8.getHeight()
            int r0 = r8.getPaddingBottom()
            int r1 = r1 - r0
            int r1 = r1 - r7
            int r0 = r6.bottomMargin
            int r1 = r1 - r0
        L65:
            int r1 = r1 - r3
            return r1
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.appcompat.widget.Toolbar.A01(android.view.View, int):int");
    }

    private int A02(View view, int[] iArr, int i, int i2) {
        C09540oz c09540oz = (C09540oz) view.getLayoutParams();
        int i3 = c09540oz.leftMargin - iArr[0];
        int max = i + Math.max(0, i3);
        iArr[0] = Math.max(0, -i3);
        int A01 = A01(view, i2);
        int measuredWidth = view.getMeasuredWidth();
        view.layout(max, A01, max + measuredWidth, view.getMeasuredHeight() + A01);
        return max + measuredWidth + c09540oz.rightMargin;
    }

    private int A03(View view, int[] iArr, int i, int i2) {
        C09540oz c09540oz = (C09540oz) view.getLayoutParams();
        int i3 = c09540oz.rightMargin - iArr[1];
        int max = i - Math.max(0, i3);
        iArr[1] = Math.max(0, -i3);
        int A01 = A01(view, i2);
        int measuredWidth = view.getMeasuredWidth();
        view.layout(max - measuredWidth, A01, max, view.getMeasuredHeight() + A01);
        return max - (measuredWidth + c09540oz.leftMargin);
    }

    private int A04(View view, int[] iArr, int i, int i2, int i3, int i4) {
        ViewGroup.MarginLayoutParams marginLayoutParams = (ViewGroup.MarginLayoutParams) view.getLayoutParams();
        int i5 = marginLayoutParams.leftMargin - iArr[0];
        int i6 = marginLayoutParams.rightMargin - iArr[1];
        int max = Math.max(0, i5) + Math.max(0, i6);
        iArr[0] = Math.max(0, -i5);
        iArr[1] = Math.max(0, -i6);
        view.measure(getChildMeasureSpec(i, getPaddingLeft() + getPaddingRight() + max + i2, marginLayoutParams.width), getChildMeasureSpec(i3, getPaddingTop() + getPaddingBottom() + marginLayoutParams.topMargin + marginLayoutParams.bottomMargin + i4, marginLayoutParams.height));
        return view.getMeasuredWidth() + max;
    }

    private void A06() {
        A07();
        ActionMenuView actionMenuView = this.A0A;
        if (actionMenuView.A03 == null) {
            C09460on c09460on = (C09460on) actionMenuView.getMenu();
            C09510ow c09510ow = this.A0C;
            if (c09510ow == null) {
                c09510ow = new C09510ow(this);
                this.A0C = c09510ow;
            }
            this.A0A.setExpandedActionViewsExclusive(true);
            c09460on.A08(this.A0O, c09510ow);
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:18:0x004b  */
    /* JADX WARN: Removed duplicated region for block: B:21:0x004e A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:42:0x0082  */
    /* JADX WARN: Removed duplicated region for block: B:45:0x0085 A[SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void A09(int r10, java.util.List r11) {
        /*
            r9 = this;
            int r0 = r9.getLayoutDirection()
            r7 = 0
            r6 = 1
            boolean r1 = X.AnonymousClass000.A1S(r0, r6)
            int r5 = r9.getChildCount()
            int r0 = r9.getLayoutDirection()
            int r8 = android.view.Gravity.getAbsoluteGravity(r10, r0)
            r11.clear()
            if (r1 == 0) goto L53
            int r5 = r5 - r6
        L1c:
            if (r5 < 0) goto L8a
            android.view.View r4 = r9.getChildAt(r5)
            android.view.ViewGroup$LayoutParams r1 = r4.getLayoutParams()
            X.0oz r1 = (X.C09540oz) r1
            int r0 = r1.A00
            if (r0 != 0) goto L4e
            boolean r0 = r9.A0D(r4)
            if (r0 == 0) goto L4e
            int r0 = r1.A00
            int r3 = r9.getLayoutDirection()
            int r0 = android.view.Gravity.getAbsoluteGravity(r0, r3)
            r2 = r0 & 7
            if (r2 == r6) goto L51
            r1 = 3
            if (r2 == r1) goto L51
            r0 = 5
            if (r2 == r0) goto L51
            if (r3 != r6) goto L49
            r1 = 5
        L49:
            if (r1 != r8) goto L4e
            r11.add(r4)
        L4e:
            int r5 = r5 + (-1)
            goto L1c
        L51:
            r1 = r2
            goto L49
        L53:
            if (r7 >= r5) goto L8a
            android.view.View r4 = r9.getChildAt(r7)
            android.view.ViewGroup$LayoutParams r1 = r4.getLayoutParams()
            X.0oz r1 = (X.C09540oz) r1
            int r0 = r1.A00
            if (r0 != 0) goto L85
            boolean r0 = r9.A0D(r4)
            if (r0 == 0) goto L85
            int r0 = r1.A00
            int r3 = r9.getLayoutDirection()
            int r0 = android.view.Gravity.getAbsoluteGravity(r0, r3)
            r2 = r0 & 7
            if (r2 == r6) goto L88
            r1 = 3
            if (r2 == r1) goto L88
            r0 = 5
            if (r2 == r0) goto L88
            if (r3 != r6) goto L80
            r1 = 5
        L80:
            if (r1 != r8) goto L85
            r11.add(r4)
        L85:
            int r7 = r7 + 1
            goto L53
        L88:
            r1 = r2
            goto L80
        L8a:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.appcompat.widget.Toolbar.A09(int, java.util.List):void");
    }

    private void A0A(View view, int i, int i2, int i3, int i4) {
        ViewGroup.MarginLayoutParams marginLayoutParams = (ViewGroup.MarginLayoutParams) view.getLayoutParams();
        int childMeasureSpec = getChildMeasureSpec(i, getPaddingLeft() + getPaddingRight() + marginLayoutParams.leftMargin + marginLayoutParams.rightMargin + i2, marginLayoutParams.width);
        int childMeasureSpec2 = getChildMeasureSpec(i3, getPaddingTop() + getPaddingBottom() + marginLayoutParams.topMargin + marginLayoutParams.bottomMargin, marginLayoutParams.height);
        int mode = View.MeasureSpec.getMode(childMeasureSpec2);
        if (mode != 1073741824 && i4 >= 0) {
            if (mode != 0) {
                i4 = Math.min(View.MeasureSpec.getSize(childMeasureSpec2), i4);
            }
            childMeasureSpec2 = View.MeasureSpec.makeMeasureSpec(i4, 1073741824);
        }
        view.measure(childMeasureSpec, childMeasureSpec2);
    }

    private void A0B(View view, boolean z) {
        ViewGroup.LayoutParams layoutParams = view.getLayoutParams();
        C09540oz c09540oz = layoutParams == null ? new C09540oz() : !checkLayoutParams(layoutParams) ? A05(layoutParams) : (C09540oz) layoutParams;
        c09540oz.A00 = 1;
        if (!z || this.A01 == null) {
            addView(view, c09540oz);
        } else {
            view.setLayoutParams(c09540oz);
            this.A0b.add(view);
        }
    }

    private boolean A0C(View view) {
        return view.getParent() == this || this.A0b.contains(view);
    }

    private MenuInflater getMenuInflater() {
        return new C09320oZ(getContext());
    }

    @Override // android.view.ViewGroup
    public final boolean checkLayoutParams(ViewGroup.LayoutParams layoutParams) {
        return super.checkLayoutParams(layoutParams) && (layoutParams instanceof C09540oz);
    }

    @Override // android.view.ViewGroup
    public final /* bridge */ /* synthetic */ ViewGroup.LayoutParams generateLayoutParams(AttributeSet attributeSet) {
        return new C09540oz(getContext(), attributeSet);
    }

    public int getCurrentContentInsetLeft() {
        return getLayoutDirection() == 1 ? getCurrentContentInsetEnd() : getCurrentContentInsetStart();
    }

    public int getCurrentContentInsetRight() {
        return getLayoutDirection() == 1 ? getCurrentContentInsetStart() : getCurrentContentInsetEnd();
    }

    public int getCurrentContentInsetStart() {
        Drawable navigationIcon = getNavigationIcon();
        int contentInsetStart = getContentInsetStart();
        return navigationIcon != null ? Math.max(contentInsetStart, Math.max(this.A0H, 0)) : contentInsetStart;
    }

    public Menu getMenu() {
        A06();
        return this.A0A.getMenu();
    }

    public C09490oq getOuterActionMenuPresenter() {
        return this.A0V;
    }

    public Drawable getOverflowIcon() {
        A06();
        return this.A0A.getOverflowIcon();
    }

    public Context getPopupContext() {
        return this.A0O;
    }

    public int getPopupTheme() {
        return this.A0J;
    }

    public CharSequence getSubtitle() {
        return this.A0D;
    }

    public final TextView getSubtitleTextView() {
        return this.A08;
    }

    public CharSequence getTitle() {
        return this.A0E;
    }

    public int getTitleMarginBottom() {
        return this.A0K;
    }

    public int getTitleMarginEnd() {
        return this.A0L;
    }

    public int getTitleMarginStart() {
        return this.A0M;
    }

    public int getTitleMarginTop() {
        return this.A0N;
    }

    public final TextView getTitleTextView() {
        return this.A09;
    }

    @Override // android.view.ViewGroup, android.view.View
    public final void onDetachedFromWindow() {
        super.onDetachedFromWindow();
        removeCallbacks(this.A0a);
    }

    @Override // android.view.View
    public final boolean onHoverEvent(MotionEvent motionEvent) {
        int actionMasked = motionEvent.getActionMasked();
        if (actionMasked == 9) {
            this.A0Y = false;
        }
        if (!this.A0Y) {
            boolean onHoverEvent = super.onHoverEvent(motionEvent);
            if (actionMasked == 9) {
                if (!onHoverEvent) {
                    this.A0Y = true;
                }
                return true;
            }
        }
        if (actionMasked == 10 || actionMasked == 3) {
            this.A0Y = false;
            return true;
        }
        return true;
    }

    /* JADX WARN: Code restructure failed: missing block: B:14:0x002a, code lost:
    
        if (r0 != Integer.MIN_VALUE) goto L16;
     */
    @Override // android.view.View
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void onRtlPropertiesChanged(int r5) {
        /*
            r4 = this;
            super.onRtlPropertiesChanged(r5)
            X.0q5 r3 = r4.A0B
            if (r3 != 0) goto Le
            X.0q5 r3 = new X.0q5
            r3.<init>()
            r4.A0B = r3
        Le:
            boolean r2 = X.AnonymousClass000.A1O(r5)
            boolean r0 = r3.A07
            if (r2 == r0) goto L2e
            r3.A07 = r2
            boolean r0 = r3.A06
            if (r0 == 0) goto L3a
            r1 = -2147483648(0xffffffff80000000, float:-0.0)
            if (r2 == 0) goto L2f
            int r0 = r3.A00
            if (r0 != r1) goto L26
            int r0 = r3.A01
        L26:
            r3.A03 = r0
            int r0 = r3.A05
        L2a:
            if (r0 == r1) goto L3e
        L2c:
            r3.A04 = r0
        L2e:
            return
        L2f:
            int r0 = r3.A05
            if (r0 != r1) goto L35
            int r0 = r3.A01
        L35:
            r3.A03 = r0
            int r0 = r3.A00
            goto L2a
        L3a:
            int r0 = r3.A01
            r3.A03 = r0
        L3e:
            int r0 = r3.A02
            goto L2c
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.appcompat.widget.Toolbar.onRtlPropertiesChanged(int):void");
    }

    /* JADX WARN: Code restructure failed: missing block: B:13:0x0028, code lost:
    
        if (r1 == false) goto L15;
     */
    @Override // android.view.View
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final android.os.Parcelable onSaveInstanceState() {
        /*
            r3 = this;
            android.os.Parcelable r0 = super.onSaveInstanceState()
            androidx.appcompat.widget.Toolbar$SavedState r2 = new androidx.appcompat.widget.Toolbar$SavedState
            r2.<init>(r0)
            X.0ow r0 = r3.A0C
            if (r0 == 0) goto L17
            X.0of r0 = r0.A01
            if (r0 == 0) goto L17
            int r0 = r0.getItemId()
            r2.A00 = r0
        L17:
            androidx.appcompat.widget.ActionMenuView r0 = r3.A0A
            if (r0 == 0) goto L2a
            X.0oq r0 = r0.A04
            if (r0 == 0) goto L2a
            X.0pl r0 = r0.A0D
            if (r0 == 0) goto L2a
            boolean r1 = r0.A04()
            r0 = 1
            if (r1 != 0) goto L2b
        L2a:
            r0 = 0
        L2b:
            r2.A01 = r0
            return r2
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.appcompat.widget.Toolbar.onSaveInstanceState():android.os.Parcelable");
    }

    @Override // android.view.View
    public final boolean onTouchEvent(MotionEvent motionEvent) {
        int actionMasked = motionEvent.getActionMasked();
        if (actionMasked == 0) {
            this.A0Z = false;
        }
        if (!this.A0Z) {
            boolean onTouchEvent = super.onTouchEvent(motionEvent);
            if (actionMasked == 0) {
                if (!onTouchEvent) {
                    this.A0Z = true;
                }
                return true;
            }
        }
        if (actionMasked == 1 || actionMasked == 3) {
            this.A0Z = false;
            return true;
        }
        return true;
    }

    public void setCollapseContentDescription(CharSequence charSequence) {
        if (!TextUtils.isEmpty(charSequence)) {
            A0E();
        }
        ImageButton imageButton = this.A02;
        if (imageButton != null) {
            imageButton.setContentDescription(charSequence);
        }
    }

    public void setLogoDescription(CharSequence charSequence) {
        if (!TextUtils.isEmpty(charSequence) && this.A07 == null) {
            this.A07 = new C08940ns(getContext(), null, 0);
        }
        ImageView imageView = this.A07;
        if (imageView != null) {
            imageView.setContentDescription(charSequence);
        }
    }

    public void setNavigationContentDescription(CharSequence charSequence) {
        if (!TextUtils.isEmpty(charSequence)) {
            A08();
        }
        ImageButton imageButton = this.A0S;
        if (imageButton != null) {
            imageButton.setContentDescription(charSequence);
        }
    }

    public void setNavigationOnClickListener(View.OnClickListener onClickListener) {
        A08();
        this.A0S.setOnClickListener(onClickListener);
    }

    public void setOverflowIcon(Drawable drawable) {
        A06();
        this.A0A.setOverflowIcon(drawable);
    }

    public void setSubtitle(CharSequence charSequence) {
        boolean isEmpty = TextUtils.isEmpty(charSequence);
        TextView textView = this.A08;
        if (!isEmpty) {
            if (textView == null) {
                Context context = getContext();
                C09030o2 c09030o2 = new C09030o2(context);
                this.A08 = c09030o2;
                c09030o2.setSingleLine();
                this.A08.setEllipsize(TextUtils.TruncateAt.END);
                int i = this.A05;
                if (i != 0) {
                    this.A08.setTextAppearance(context, i);
                }
                ColorStateList colorStateList = this.A0P;
                if (colorStateList != null) {
                    this.A08.setTextColor(colorStateList);
                }
            }
            if (!A0C(this.A08)) {
                A0B(this.A08, true);
            }
        } else if (textView != null && A0C(textView)) {
            removeView(this.A08);
            this.A0b.remove(this.A08);
        }
        TextView textView2 = this.A08;
        if (textView2 != null) {
            textView2.setText(charSequence);
        }
        this.A0D = charSequence;
    }

    public void setTitle(CharSequence charSequence) {
        boolean isEmpty = TextUtils.isEmpty(charSequence);
        TextView textView = this.A09;
        if (!isEmpty) {
            if (textView == null) {
                Context context = getContext();
                C09030o2 c09030o2 = new C09030o2(context);
                this.A09 = c09030o2;
                c09030o2.setSingleLine();
                this.A09.setEllipsize(TextUtils.TruncateAt.END);
                int i = this.A06;
                if (i != 0) {
                    this.A09.setTextAppearance(context, i);
                }
                ColorStateList colorStateList = this.A0Q;
                if (colorStateList != null) {
                    this.A09.setTextColor(colorStateList);
                }
            }
            if (!A0C(this.A09)) {
                A0B(this.A09, true);
            }
        } else if (textView != null && A0C(textView)) {
            removeView(this.A09);
            this.A0b.remove(this.A09);
        }
        TextView textView2 = this.A09;
        if (textView2 != null) {
            textView2.setText(charSequence);
        }
        this.A0E = charSequence;
    }

    public Toolbar(Context context, AttributeSet attributeSet) {
        this(context, attributeSet, R.attr.toolbarStyle);
    }

    @Override // android.view.ViewGroup
    public final /* bridge */ /* synthetic */ ViewGroup.LayoutParams generateLayoutParams(ViewGroup.LayoutParams layoutParams) {
        return A05(layoutParams);
    }

    public void setCollapseContentDescription(int i) {
        CharSequence charSequence;
        if (i != 0) {
            charSequence = getContext().getText(i);
        } else {
            charSequence = null;
        }
        setCollapseContentDescription(charSequence);
    }

    public void setCollapseIcon(int i) {
        setCollapseIcon(C08710nS.A00(getContext(), i));
    }

    public void setLogo(int i) {
        setLogo(C08710nS.A00(getContext(), i));
    }

    public void setLogoDescription(int i) {
        setLogoDescription(getContext().getText(i));
    }

    public void setNavigationContentDescription(int i) {
        CharSequence charSequence;
        if (i != 0) {
            charSequence = getContext().getText(i);
        } else {
            charSequence = null;
        }
        setNavigationContentDescription(charSequence);
    }

    public void setNavigationIcon(int i) {
        setNavigationIcon(C08710nS.A00(getContext(), i));
    }

    public void setSubtitle(int i) {
        setSubtitle(getContext().getText(i));
    }

    public void setSubtitleTextColor(int i) {
        setSubtitleTextColor(ColorStateList.valueOf(i));
    }

    public void setTitle(int i) {
        setTitle(getContext().getText(i));
    }

    public void setTitleTextColor(int i) {
        setTitleTextColor(ColorStateList.valueOf(i));
    }

    public Toolbar(Context context) {
        this(context, null);
    }
}
