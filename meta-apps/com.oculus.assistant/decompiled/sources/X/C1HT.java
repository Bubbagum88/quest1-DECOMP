package X;

import android.R;
import android.content.Context;
import android.content.res.ColorStateList;
import android.content.res.TypedArray;
import android.graphics.PorterDuff;
import android.graphics.Rect;
import android.graphics.drawable.Drawable;
import android.os.Parcelable;
import android.util.AttributeSet;
import android.util.Log;
import android.view.MotionEvent;
import android.view.View;
import android.view.ViewGroup;
import android.view.ViewTreeObserver;
import android.widget.ArrayAdapter;
import android.widget.Spinner;
import android.widget.SpinnerAdapter;
import androidx.appcompat.widget.AppCompatSpinner$SavedState;
import com.facebook.redex.IDxLListenerShape10S0100000_1;

/* renamed from: X.1HT, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1HT extends Spinner {
    public static final int[] A08 = {R.attr.spinnerMode};
    public int A00;
    public SpinnerAdapter A01;
    public C1II A02;
    public C1Hw A03;
    public final Context A04;
    public final Rect A05;
    public final C1G7 A06;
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
        for (int A02 = C0SA.A02(max, 15 - (min - max), 0); A02 < min; A02++) {
            int itemViewType = spinnerAdapter.getItemViewType(A02);
            if (itemViewType != i) {
                view = null;
                i = itemViewType;
            }
            view = spinnerAdapter.getView(A02, view, this);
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
        C1II c1ii = this.A02;
        return c1ii != null ? c1ii.A2a() : super.getDropDownHorizontalOffset();
    }

    @Override // android.widget.Spinner
    public int getDropDownVerticalOffset() {
        C1II c1ii = this.A02;
        return c1ii != null ? c1ii.A3I() : super.getDropDownVerticalOffset();
    }

    @Override // android.widget.Spinner
    public int getDropDownWidth() {
        return this.A02 != null ? this.A00 : super.getDropDownWidth();
    }

    @Override // android.widget.Spinner
    public Drawable getPopupBackground() {
        C1II c1ii = this.A02;
        return c1ii != null ? c1ii.A2F() : super.getPopupBackground();
    }

    @Override // android.widget.Spinner
    public CharSequence getPrompt() {
        C1II c1ii = this.A02;
        return c1ii != null ? c1ii.A2Z() : super.getPrompt();
    }

    public ColorStateList getSupportBackgroundTintList() {
        C1G7 c1g7 = this.A06;
        if (c1g7 != null) {
            return C1G7.A00(c1g7);
        }
        return null;
    }

    public PorterDuff.Mode getSupportBackgroundTintMode() {
        C1G7 c1g7 = this.A06;
        if (c1g7 != null) {
            return C1G7.A01(c1g7);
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
        viewTreeObserver.addOnGlobalLayoutListener(new IDxLListenerShape10S0100000_1(this, 2));
    }

    @Override // android.widget.Spinner, android.view.View
    public final boolean onTouchEvent(MotionEvent motionEvent) {
        C1Hw c1Hw = this.A03;
        if (c1Hw == null || !c1Hw.onTouch(this, motionEvent)) {
            return super.onTouchEvent(motionEvent);
        }
        return true;
    }

    @Override // android.widget.Spinner, android.view.View
    public final boolean performClick() {
        C1II c1ii = this.A02;
        if (c1ii == null) {
            return super.performClick();
        }
        if (c1ii.A3p()) {
            return true;
        }
        c1ii.A6K(getTextDirection(), getTextAlignment());
        return true;
    }

    @Override // android.widget.AdapterView
    public void setAdapter(SpinnerAdapter spinnerAdapter) {
        if (!this.A07) {
            this.A01 = spinnerAdapter;
            return;
        }
        super.setAdapter(spinnerAdapter);
        C1II c1ii = this.A02;
        if (c1ii != null) {
            Context context = this.A04;
            if (context == null) {
                context = getContext();
            }
            c1ii.A5x(new C14991Id(context.getTheme(), spinnerAdapter));
        }
    }

    @Override // android.widget.Spinner
    public void setDropDownHorizontalOffset(int i) {
        C1II c1ii = this.A02;
        if (c1ii == null) {
            super.setDropDownHorizontalOffset(i);
        } else {
            c1ii.A66(i);
            c1ii.A65(i);
        }
    }

    @Override // android.widget.Spinner
    public void setDropDownVerticalOffset(int i) {
        C1II c1ii = this.A02;
        if (c1ii != null) {
            c1ii.A6F(i);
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
        C1II c1ii = this.A02;
        if (c1ii != null) {
            c1ii.A5y(drawable);
        } else {
            super.setPopupBackgroundDrawable(drawable);
        }
    }

    @Override // android.widget.Spinner
    public void setPopupBackgroundResource(int i) {
        setPopupBackgroundDrawable(C1GL.A00(this.A04, i));
    }

    @Override // android.widget.Spinner
    public void setPrompt(CharSequence charSequence) {
        C1II c1ii = this.A02;
        if (c1ii != null) {
            c1ii.A69(charSequence);
        } else {
            super.setPrompt(charSequence);
        }
    }

    public void setSupportBackgroundTintList(ColorStateList colorStateList) {
        C1G7 c1g7 = this.A06;
        if (c1g7 != null) {
            c1g7.A05(colorStateList);
        }
    }

    public void setSupportBackgroundTintMode(PorterDuff.Mode mode) {
        C1G7 c1g7 = this.A06;
        if (c1g7 != null) {
            c1g7.A06(mode);
        }
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C1HT(Context context, AttributeSet attributeSet) {
        super(context, attributeSet, com.oculus.assistant.R.attr.spinnerStyle);
        TypedArray typedArray;
        int i = -1;
        this.A05 = C0SA.A08();
        C1GP.A03(getContext(), this);
        int[] iArr = C14561Ga.A0K;
        C1GA A00 = C1GA.A00(context, attributeSet, iArr, com.oculus.assistant.R.attr.spinnerStyle, 0);
        this.A06 = new C1G7(this);
        TypedArray typedArray2 = A00.A02;
        int resourceId = typedArray2.getResourceId(4, 0);
        if (resourceId != 0) {
            this.A04 = new C1FP(context, resourceId);
        } else {
            this.A04 = context;
        }
        try {
            typedArray = context.obtainStyledAttributes(attributeSet, A08, com.oculus.assistant.R.attr.spinnerStyle, 0);
            try {
                try {
                    if (typedArray.hasValue(0)) {
                        i = typedArray.getInt(0, 0);
                    }
                } finally {
                    if (typedArray != null) {
                        typedArray.recycle();
                    }
                }
            } catch (Exception e) {
                e = e;
                Log.i("AppCompatSpinner", "Could not read android:spinnerMode", e);
            }
        } catch (Exception e2) {
            e = e2;
            typedArray = null;
        }
        if (i == 0) {
            DialogInterfaceOnClickListenerC14871Hk dialogInterfaceOnClickListenerC14871Hk = new DialogInterfaceOnClickListenerC14871Hk(this);
            this.A02 = dialogInterfaceOnClickListenerC14871Hk;
            dialogInterfaceOnClickListenerC14871Hk.A01 = typedArray2.getString(2);
        } else if (i == 1) {
            C1Hv c1Hv = new C1Hv(this.A04, attributeSet, this);
            C1GA A002 = C1GA.A00(this.A04, attributeSet, iArr, com.oculus.assistant.R.attr.spinnerStyle, 0);
            TypedArray typedArray3 = A002.A02;
            this.A00 = typedArray3.getLayoutDimension(3, -2);
            c1Hv.A5y(A002.A02(1));
            c1Hv.A02 = typedArray2.getString(2);
            typedArray3.recycle();
            this.A02 = c1Hv;
            this.A03 = new C1IW(this, c1Hv, this);
        }
        CharSequence[] textArray = typedArray2.getTextArray(0);
        if (textArray != null) {
            ArrayAdapter arrayAdapter = new ArrayAdapter(context, R.layout.simple_spinner_item, textArray);
            arrayAdapter.setDropDownViewResource(com.oculus.assistant.R.layout.support_simple_spinner_dropdown_item);
            setAdapter((SpinnerAdapter) arrayAdapter);
        }
        typedArray2.recycle();
        this.A07 = true;
        SpinnerAdapter spinnerAdapter = this.A01;
        if (spinnerAdapter != null) {
            setAdapter(spinnerAdapter);
            this.A01 = null;
        }
        this.A06.A07(attributeSet, com.oculus.assistant.R.attr.spinnerStyle);
    }

    @Override // android.view.ViewGroup, android.view.View
    public final void drawableStateChanged() {
        super.drawableStateChanged();
        C1G7 c1g7 = this.A06;
        if (c1g7 != null) {
            c1g7.A02();
        }
    }

    public final C1II getInternalPopup() {
        return this.A02;
    }

    @Override // android.widget.Spinner
    public Context getPopupContext() {
        return this.A04;
    }

    @Override // android.widget.Spinner, android.widget.AdapterView, android.view.ViewGroup, android.view.View
    public final void onDetachedFromWindow() {
        super.onDetachedFromWindow();
        C1II c1ii = this.A02;
        if (c1ii == null || !c1ii.A3p()) {
            return;
        }
        c1ii.dismiss();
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
            X.1II r0 = r3.A02
            if (r0 == 0) goto L14
            boolean r1 = r0.A3p()
            r0 = 1
            if (r1 != 0) goto L15
        L14:
            r0 = 0
        L15:
            r2.A00 = r0
            return r2
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C1HT.onSaveInstanceState():android.os.Parcelable");
    }

    @Override // android.view.View
    public void setBackgroundDrawable(Drawable drawable) {
        super.setBackgroundDrawable(drawable);
        C1G7 c1g7 = this.A06;
        if (c1g7 != null) {
            c1g7.A03();
        }
    }

    @Override // android.view.View
    public void setBackgroundResource(int i) {
        super.setBackgroundResource(i);
        C1G7 c1g7 = this.A06;
        if (c1g7 != null) {
            c1g7.A04(i);
        }
    }
}
