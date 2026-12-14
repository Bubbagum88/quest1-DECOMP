package kotlin;

import android.R;
import android.content.Context;
import android.content.res.ColorStateList;
import android.graphics.PorterDuff;
import android.graphics.Rect;
import android.graphics.drawable.Drawable;
import android.os.Parcelable;
import android.view.MotionEvent;
import android.view.View;
import android.view.ViewGroup;
import android.view.ViewTreeObserver;
import android.widget.Spinner;
import android.widget.SpinnerAdapter;
import androidx.annotation.DrawableRes;
import androidx.annotation.Nullable;
import androidx.annotation.RestrictTo;
import androidx.annotation.VisibleForTesting;
import androidx.appcompat.widget.AppCompatSpinner$SavedState;

/* renamed from: X.4VZ, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C4VZ extends Spinner {
    public static final int[] A08 = {R.attr.spinnerMode};
    public int A00;
    public SpinnerAdapter A01;
    public C4WG A02;
    public C4Uc A03;
    public final Context A04;
    public final Rect A05;
    public final C47Z A06;
    public final boolean A07;

    public final int A00(Drawable drawable, SpinnerAdapter spinnerAdapter) {
        int i = 0;
        if (spinnerAdapter == null) {
            return 0;
        }
        int makeMeasureSpec = View.MeasureSpec.makeMeasureSpec(getMeasuredWidth(), 0);
        int makeMeasureSpec2 = View.MeasureSpec.makeMeasureSpec(getMeasuredHeight(), 0);
        int max = Math.max(0, getSelectedItemPosition());
        int min = Math.min(spinnerAdapter.getCount(), max + 15);
        View view = null;
        int i2 = 0;
        for (int max2 = Math.max(0, max - (15 - (min - max))); max2 < min; max2++) {
            int itemViewType = spinnerAdapter.getItemViewType(max2);
            if (itemViewType != i) {
                view = null;
                i = itemViewType;
            }
            view = spinnerAdapter.getView(max2, view, this);
            if (view.getLayoutParams() == null) {
                view.setLayoutParams(new ViewGroup.LayoutParams(-2, -2));
            }
            view.measure(makeMeasureSpec, makeMeasureSpec2);
            i2 = Math.max(i2, view.getMeasuredWidth());
        }
        if (drawable == null) {
            return i2;
        }
        Rect rect = this.A05;
        drawable.getPadding(rect);
        return i2 + rect.left + rect.right;
    }

    @Override // android.widget.Spinner
    public int getDropDownHorizontalOffset() {
        C4WG c4wg = this.A02;
        return c4wg != null ? c4wg.A3V() : super.getDropDownHorizontalOffset();
    }

    @Override // android.widget.Spinner
    public int getDropDownVerticalOffset() {
        C4WG c4wg = this.A02;
        return c4wg != null ? c4wg.A4j() : super.getDropDownVerticalOffset();
    }

    @Override // android.widget.Spinner
    public int getDropDownWidth() {
        return this.A02 != null ? this.A00 : super.getDropDownWidth();
    }

    @VisibleForTesting
    public final C4WG getInternalPopup() {
        return this.A02;
    }

    @Override // android.widget.Spinner
    public Drawable getPopupBackground() {
        C4WG c4wg = this.A02;
        return c4wg != null ? c4wg.A2v() : super.getPopupBackground();
    }

    @Override // android.widget.Spinner
    public Context getPopupContext() {
        return this.A04;
    }

    @Override // android.widget.Spinner
    public CharSequence getPrompt() {
        C4WG c4wg = this.A02;
        return c4wg != null ? c4wg.A3U() : super.getPrompt();
    }

    @Nullable
    @RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
    public ColorStateList getSupportBackgroundTintList() {
        C47Z c47z = this.A06;
        if (c47z != null) {
            return C47Z.A00(c47z);
        }
        return null;
    }

    @Nullable
    @RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
    public PorterDuff.Mode getSupportBackgroundTintMode() {
        C47Z c47z = this.A06;
        if (c47z != null) {
            return C47Z.A01(c47z);
        }
        return null;
    }

    @Override // android.widget.Spinner, android.widget.AbsSpinner, android.view.View
    public final void onRestoreInstanceState(Parcelable parcelable) {
        ViewTreeObserver viewTreeObserver;
        AppCompatSpinner$SavedState appCompatSpinner$SavedState = (AppCompatSpinner$SavedState) parcelable;
        super.onRestoreInstanceState(appCompatSpinner$SavedState.getSuperState());
        if (!appCompatSpinner$SavedState.A00 || (viewTreeObserver = getViewTreeObserver()) == null) {
            return;
        }
        viewTreeObserver.addOnGlobalLayoutListener(new ViewTreeObserver.OnGlobalLayoutListener() { // from class: X.4Wd
            @Override // android.view.ViewTreeObserver.OnGlobalLayoutListener
            public final void onGlobalLayout() {
                C4VZ c4vz = C4VZ.this;
                C4WG c4wg = c4vz.A02;
                if (!c4wg.A5O()) {
                    c4wg.A9G(c4vz.getTextDirection(), c4vz.getTextAlignment());
                }
                ViewTreeObserver viewTreeObserver2 = c4vz.getViewTreeObserver();
                if (viewTreeObserver2 != null) {
                    viewTreeObserver2.removeOnGlobalLayoutListener(this);
                }
            }
        });
    }

    @Override // android.widget.Spinner, android.view.View
    public final boolean onTouchEvent(MotionEvent motionEvent) {
        C4Uc c4Uc = this.A03;
        if (c4Uc == null || !c4Uc.onTouch(this, motionEvent)) {
            return super.onTouchEvent(motionEvent);
        }
        return true;
    }

    @Override // android.widget.Spinner, android.view.View
    public final boolean performClick() {
        C4WG c4wg = this.A02;
        if (c4wg == null) {
            return super.performClick();
        }
        if (c4wg.A5O()) {
            return true;
        }
        c4wg.A9G(getTextDirection(), getTextAlignment());
        return true;
    }

    @Override // android.widget.AdapterView
    public void setAdapter(SpinnerAdapter spinnerAdapter) {
        if (!this.A07) {
            this.A01 = spinnerAdapter;
            return;
        }
        super.setAdapter(spinnerAdapter);
        C4WG c4wg = this.A02;
        if (c4wg != null) {
            Context context = this.A04;
            if (context == null) {
                context = getContext();
            }
            c4wg.A8U(new C17094Ws(context.getTheme(), spinnerAdapter));
        }
    }

    @Override // android.widget.Spinner
    public void setDropDownHorizontalOffset(int i) {
        C4WG c4wg = this.A02;
        if (c4wg == null) {
            super.setDropDownHorizontalOffset(i);
        } else {
            c4wg.A8j(i);
            c4wg.A8i(i);
        }
    }

    @Override // android.widget.Spinner
    public void setDropDownVerticalOffset(int i) {
        C4WG c4wg = this.A02;
        if (c4wg != null) {
            c4wg.A98(i);
        } else {
            super.setDropDownVerticalOffset(i);
        }
    }

    @Override // android.widget.Spinner
    public void setDropDownWidth(int i) {
        if (this.A02 != null) {
            this.A00 = i;
        } else {
            super.setDropDownWidth(i);
        }
    }

    @Override // android.widget.Spinner
    public void setPopupBackgroundDrawable(Drawable drawable) {
        C4WG c4wg = this.A02;
        if (c4wg != null) {
            c4wg.A8V(drawable);
        } else {
            super.setPopupBackgroundDrawable(drawable);
        }
    }

    @Override // android.widget.Spinner
    public void setPopupBackgroundResource(@DrawableRes int i) {
        setPopupBackgroundDrawable(C165447g.A00(this.A04, i));
    }

    @Override // android.widget.Spinner
    public void setPrompt(CharSequence charSequence) {
        C4WG c4wg = this.A02;
        if (c4wg != null) {
            c4wg.A8s(charSequence);
        } else {
            super.setPrompt(charSequence);
        }
    }

    @RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
    public void setSupportBackgroundTintList(@Nullable ColorStateList colorStateList) {
        C47Z c47z = this.A06;
        if (c47z != null) {
            c47z.A05(colorStateList);
        }
    }

    @RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
    public void setSupportBackgroundTintMode(@Nullable PorterDuff.Mode mode) {
        C47Z c47z = this.A06;
        if (c47z != null) {
            c47z.A06(mode);
        }
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    /* JADX WARN: Code restructure failed: missing block: B:26:0x004e, code lost:
    
        if (r1 != null) goto L15;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public C4VZ(@androidx.annotation.NonNull android.content.Context r11, @androidx.annotation.Nullable android.util.AttributeSet r12) {
        /*
            r10 = this;
            r6 = 2130969295(0x7f0402cf, float:1.7547268E38)
            r5 = 0
            r7 = -1
            r10.<init>(r11, r12, r6)
            android.graphics.Rect r0 = kotlin.C1Ge.A0B()
            r10.A05 = r0
            android.content.Context r0 = r10.getContext()
            kotlin.C47J.A03(r0, r10)
            int[] r8 = kotlin.C49M.A0K
            r4 = 0
            X.47Q r1 = kotlin.C47Q.A00(r11, r12, r8, r6, r4)
            X.47Z r0 = new X.47Z
            r0.<init>(r10)
            r10.A06 = r0
            r0 = 4
            android.content.res.TypedArray r3 = r1.A02
            int r1 = r3.getResourceId(r0, r4)
            if (r1 == 0) goto L34
            X.4V8 r0 = new X.4V8
            r0.<init>(r11, r1)
            r10.A04 = r0
            goto L36
        L34:
            r10.A04 = r11
        L36:
            int[] r0 = kotlin.C4VZ.A08     // Catch: java.lang.Exception -> L53 java.lang.Throwable -> Lc3
            android.content.res.TypedArray r1 = r11.obtainStyledAttributes(r12, r0, r6, r4)     // Catch: java.lang.Exception -> L53 java.lang.Throwable -> Lc3
            boolean r0 = r1.hasValue(r4)     // Catch: java.lang.Throwable -> L47 java.lang.Exception -> L4e
            if (r0 == 0) goto L50
            int r7 = r1.getInt(r4, r4)     // Catch: java.lang.Throwable -> L47 java.lang.Exception -> L4e
            goto L50
        L47:
            r0 = move-exception
            if (r1 == 0) goto L4d
            r1.recycle()
        L4d:
            throw r0
        L4e:
            if (r1 == 0) goto L53
        L50:
            r1.recycle()
        L53:
            r2 = 1
            if (r7 == 0) goto Lb4
            if (r7 != r2) goto L89
            android.content.Context r0 = r10.A04
            X.4Vt r7 = new X.4Vt
            r7.<init>(r0, r12, r10)
            android.content.Context r0 = r10.A04
            X.47Q r9 = kotlin.C47Q.A00(r0, r12, r8, r6, r4)
            r8 = 3
            r0 = -2
            android.content.res.TypedArray r1 = r9.A02
            int r0 = r1.getLayoutDimension(r8, r0)
            r10.A00 = r0
            android.graphics.drawable.Drawable r0 = r9.A02(r2)
            r7.A8V(r0)
            r0 = 2
            java.lang.String r0 = r3.getString(r0)
            r7.A02 = r0
            r1.recycle()
            r10.A02 = r7
            X.4WN r0 = new X.4WN
            r0.<init>(r10, r7, r10)
            r10.A03 = r0
        L89:
            java.lang.CharSequence[] r4 = r3.getTextArray(r4)
            if (r4 == 0) goto La0
            r0 = 17367048(0x1090008, float:2.5162948E-38)
            android.widget.ArrayAdapter r1 = new android.widget.ArrayAdapter
            r1.<init>(r11, r0, r4)
            r0 = 2131493139(0x7f0c0113, float:1.860975E38)
            r1.setDropDownViewResource(r0)
            r10.setAdapter(r1)
        La0:
            r3.recycle()
            r10.A07 = r2
            android.widget.SpinnerAdapter r0 = r10.A01
            if (r0 == 0) goto Lae
            r10.setAdapter(r0)
            r10.A01 = r5
        Lae:
            X.47Z r0 = r10.A06
            r0.A07(r12, r6)
            return
        Lb4:
            X.4Vg r1 = new X.4Vg
            r1.<init>(r10)
            r10.A02 = r1
            r0 = 2
            java.lang.String r0 = r3.getString(r0)
            r1.A01 = r0
            goto L89
        Lc3:
            r0 = move-exception
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C4VZ.<init>(android.content.Context, android.util.AttributeSet):void");
    }

    @Override // android.view.ViewGroup, android.view.View
    public final void drawableStateChanged() {
        super.drawableStateChanged();
        C47Z c47z = this.A06;
        if (c47z != null) {
            c47z.A02();
        }
    }

    @Override // android.widget.Spinner, android.widget.AdapterView, android.view.ViewGroup, android.view.View
    public final void onDetachedFromWindow() {
        super.onDetachedFromWindow();
        C4WG c4wg = this.A02;
        if (c4wg == null || !c4wg.A5O()) {
            return;
        }
        c4wg.dismiss();
    }

    @Override // android.widget.Spinner, android.widget.AbsSpinner, android.view.View
    public final void onMeasure(int i, int i2) {
        super.onMeasure(i, i2);
        if (this.A02 == null || View.MeasureSpec.getMode(i) != Integer.MIN_VALUE) {
            return;
        }
        setMeasuredDimension(Math.min(Math.max(getMeasuredWidth(), A00(getBackground(), getAdapter())), View.MeasureSpec.getSize(i)), getMeasuredHeight());
    }

    /* JADX WARN: Code restructure failed: missing block: B:4:0x0012, code lost:
    
        if (r1 == false) goto L6;
     */
    @Override // android.widget.Spinner, android.widget.AbsSpinner, android.view.View
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final android.os.Parcelable onSaveInstanceState() {
        /*
            r3 = this;
            android.os.Parcelable r0 = super.onSaveInstanceState()
            androidx.appcompat.widget.AppCompatSpinner$SavedState r2 = new androidx.appcompat.widget.AppCompatSpinner$SavedState
            r2.<init>(r0)
            X.4WG r0 = r3.A02
            if (r0 == 0) goto L14
            boolean r1 = r0.A5O()
            r0 = 1
            if (r1 != 0) goto L15
        L14:
            r0 = 0
        L15:
            r2.A00 = r0
            return r2
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C4VZ.onSaveInstanceState():android.os.Parcelable");
    }

    @Override // android.view.View
    public void setBackgroundDrawable(@Nullable Drawable drawable) {
        super.setBackgroundDrawable(drawable);
        C47Z c47z = this.A06;
        if (c47z != null) {
            c47z.A03();
        }
    }

    @Override // android.view.View
    public void setBackgroundResource(@DrawableRes int i) {
        super.setBackgroundResource(i);
        C47Z c47z = this.A06;
        if (c47z != null) {
            c47z.A04(i);
        }
    }
}
