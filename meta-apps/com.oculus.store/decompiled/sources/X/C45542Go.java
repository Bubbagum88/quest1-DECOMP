package X;

import android.R;
import android.content.Context;
import android.content.res.ColorStateList;
import android.content.res.Resources;
import android.content.res.TypedArray;
import android.graphics.PorterDuff;
import android.graphics.Rect;
import android.graphics.drawable.Drawable;
import android.os.Parcelable;
import android.util.AttributeSet;
import android.view.MotionEvent;
import android.view.View;
import android.view.ViewGroup;
import android.view.ViewTreeObserver;
import android.widget.ArrayAdapter;
import android.widget.ListAdapter;
import android.widget.Spinner;
import android.widget.SpinnerAdapter;
import android.widget.ThemedSpinnerAdapter;
import androidx.appcompat.widget.AppCompatSpinner$SavedState;

/* renamed from: X.2Go, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C45542Go extends Spinner {
    public static final int[] A08 = {R.attr.spinnerMode};
    public int A00;
    public SpinnerAdapter A01;
    public C2JF A02;
    public AbstractViewOnAttachStateChangeListenerC45552Gp A03;
    public final Context A04;
    public final Rect A05;
    public final C45482Gb A06;
    public final boolean A07;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C45542Go(Context context, AttributeSet attributeSet) {
        int resourceId;
        super(context, attributeSet, com.oculus.store.R.attr._name_removed__res_0x7f0404b4);
        int i = -1;
        this.A05 = AnonymousClass000.A0G();
        AnonymousClass001.A13(this);
        int[] iArr = C2IT.A0I;
        TypedArray typedArrayObtainStyledAttributes = context.obtainStyledAttributes(attributeSet, iArr, com.oculus.store.R.attr._name_removed__res_0x7f0404b4, 0);
        this.A06 = new C45482Gb(this);
        int resourceId2 = typedArrayObtainStyledAttributes.getResourceId(4, 0);
        if (resourceId2 != 0) {
            C430024i c430024i = new C430024i(context);
            c430024i.A00 = resourceId2;
            this.A04 = c430024i;
        } else {
            this.A04 = context;
        }
        try {
            TypedArray typedArrayObtainStyledAttributes2 = context.obtainStyledAttributes(attributeSet, A08, com.oculus.store.R.attr._name_removed__res_0x7f0404b4, 0);
            try {
                if (typedArrayObtainStyledAttributes2.hasValue(0)) {
                    i = typedArrayObtainStyledAttributes2.getInt(0, 0);
                }
            } catch (Exception unused) {
                if (typedArrayObtainStyledAttributes2 != null) {
                }
            } catch (Throwable th) {
                if (typedArrayObtainStyledAttributes2 != null) {
                    typedArrayObtainStyledAttributes2.recycle();
                }
                throw th;
            }
            typedArrayObtainStyledAttributes2.recycle();
        } catch (Exception unused2) {
        }
        if (i == 0) {
            DialogInterfaceOnClickListenerC45572Gv dialogInterfaceOnClickListenerC45572Gv = new DialogInterfaceOnClickListenerC45572Gv(this);
            this.A02 = dialogInterfaceOnClickListenerC45572Gv;
            dialogInterfaceOnClickListenerC45572Gv.A01 = typedArrayObtainStyledAttributes.getString(2);
        } else if (i == 1) {
            C2HN c2hn = new C2HN(this.A04, attributeSet, this);
            Context context2 = this.A04;
            TypedArray typedArrayObtainStyledAttributes3 = context2.obtainStyledAttributes(attributeSet, iArr, com.oculus.store.R.attr._name_removed__res_0x7f0404b4, 0);
            this.A00 = typedArrayObtainStyledAttributes3.getLayoutDimension(3, -2);
            c2hn.ALW((!typedArrayObtainStyledAttributes3.hasValue(1) || (resourceId = typedArrayObtainStyledAttributes3.getResourceId(1, 0)) == 0) ? typedArrayObtainStyledAttributes3.getDrawable(1) : C2NP.A00(context2, resourceId));
            c2hn.A02 = typedArrayObtainStyledAttributes.getString(2);
            typedArrayObtainStyledAttributes3.recycle();
            this.A02 = c2hn;
            this.A03 = new C46122Jj(this, c2hn, this);
        }
        CharSequence[] textArray = typedArrayObtainStyledAttributes.getTextArray(0);
        if (textArray != null) {
            ArrayAdapter arrayAdapter = new ArrayAdapter(context, R.layout.simple_spinner_item, textArray);
            arrayAdapter.setDropDownViewResource(com.oculus.store.R.layout._name_removed__res_0x7f0d0022);
            setAdapter((SpinnerAdapter) arrayAdapter);
        }
        typedArrayObtainStyledAttributes.recycle();
        this.A07 = true;
        SpinnerAdapter spinnerAdapter = this.A01;
        if (spinnerAdapter != null) {
            setAdapter(spinnerAdapter);
            this.A01 = null;
        }
        this.A06.A07(attributeSet, com.oculus.store.R.attr._name_removed__res_0x7f0404b4);
    }

    public final int A00(Drawable drawable, SpinnerAdapter spinnerAdapter) {
        int i = 0;
        if (spinnerAdapter == null) {
            return 0;
        }
        int iMakeMeasureSpec = View.MeasureSpec.makeMeasureSpec(getMeasuredWidth(), 0);
        int iMakeMeasureSpec2 = View.MeasureSpec.makeMeasureSpec(getMeasuredHeight(), 0);
        int iMax = Math.max(0, getSelectedItemPosition());
        int iMin = Math.min(spinnerAdapter.getCount(), iMax + 15);
        View view = null;
        int iMax2 = 0;
        for (int iA02 = AnonymousClass000.A02(iMax, 15 - (iMin - iMax), 0); iA02 < iMin; iA02++) {
            int itemViewType = spinnerAdapter.getItemViewType(iA02);
            if (itemViewType != i) {
                view = null;
                i = itemViewType;
            }
            view = spinnerAdapter.getView(iA02, view, this);
            if (view.getLayoutParams() == null) {
                view.setLayoutParams(new ViewGroup.LayoutParams(-2, -2));
            }
            view.measure(iMakeMeasureSpec, iMakeMeasureSpec2);
            iMax2 = Math.max(iMax2, view.getMeasuredWidth());
        }
        if (drawable == null) {
            return iMax2;
        }
        Rect rect = this.A05;
        drawable.getPadding(rect);
        return iMax2 + rect.left + rect.right;
    }

    @Override // android.view.ViewGroup, android.view.View
    public final void drawableStateChanged() {
        super.drawableStateChanged();
        C45482Gb c45482Gb = this.A06;
        if (c45482Gb != null) {
            c45482Gb.A02();
        }
    }

    @Override // android.widget.Spinner
    public int getDropDownHorizontalOffset() {
        C2JF c2jf = this.A02;
        return c2jf != null ? c2jf.A7R() : super.getDropDownHorizontalOffset();
    }

    @Override // android.widget.Spinner
    public int getDropDownVerticalOffset() {
        C2JF c2jf = this.A02;
        return c2jf != null ? c2jf.AAT() : super.getDropDownVerticalOffset();
    }

    @Override // android.widget.Spinner
    public int getDropDownWidth() {
        return this.A02 != null ? this.A00 : super.getDropDownWidth();
    }

    public final C2JF getInternalPopup() {
        return this.A02;
    }

    @Override // android.widget.Spinner
    public Drawable getPopupBackground() {
        C2JF c2jf = this.A02;
        return c2jf != null ? c2jf.A5j() : super.getPopupBackground();
    }

    @Override // android.widget.Spinner
    public Context getPopupContext() {
        return this.A04;
    }

    @Override // android.widget.Spinner
    public CharSequence getPrompt() {
        C2JF c2jf = this.A02;
        return c2jf != null ? c2jf.A7Q() : super.getPrompt();
    }

    public ColorStateList getSupportBackgroundTintList() {
        C45482Gb c45482Gb = this.A06;
        if (c45482Gb != null) {
            return C45482Gb.A00(c45482Gb);
        }
        return null;
    }

    public PorterDuff.Mode getSupportBackgroundTintMode() {
        C45482Gb c45482Gb = this.A06;
        if (c45482Gb != null) {
            return C45482Gb.A01(c45482Gb);
        }
        return null;
    }

    @Override // android.widget.Spinner, android.widget.AdapterView, android.view.ViewGroup, android.view.View
    public final void onDetachedFromWindow() {
        super.onDetachedFromWindow();
        C2JF c2jf = this.A02;
        if (c2jf == null || !c2jf.ABy()) {
            return;
        }
        c2jf.dismiss();
    }

    @Override // android.widget.Spinner, android.widget.AbsSpinner, android.view.View
    public final void onMeasure(int i, int i2) {
        super.onMeasure(i, i2);
        if (this.A02 == null || View.MeasureSpec.getMode(i) != Integer.MIN_VALUE) {
            return;
        }
        setMeasuredDimension(Math.min(Math.max(getMeasuredWidth(), A00(getBackground(), getAdapter())), View.MeasureSpec.getSize(i)), getMeasuredHeight());
    }

    @Override // android.widget.Spinner, android.widget.AbsSpinner, android.view.View
    public final void onRestoreInstanceState(Parcelable parcelable) {
        ViewTreeObserver viewTreeObserver;
        AppCompatSpinner$SavedState appCompatSpinner$SavedState = (AppCompatSpinner$SavedState) parcelable;
        super.onRestoreInstanceState(appCompatSpinner$SavedState.getSuperState());
        if (!appCompatSpinner$SavedState.A00 || (viewTreeObserver = getViewTreeObserver()) == null) {
            return;
        }
        viewTreeObserver.addOnGlobalLayoutListener(new ViewTreeObserver.OnGlobalLayoutListener() { // from class: X.2JX
            @Override // android.view.ViewTreeObserver.OnGlobalLayoutListener
            public final void onGlobalLayout() {
                C45542Go c45542Go = this.A00;
                C2JF.A00(c45542Go, c45542Go.A02);
                ViewTreeObserver viewTreeObserver2 = c45542Go.getViewTreeObserver();
                if (viewTreeObserver2 != null) {
                    viewTreeObserver2.removeOnGlobalLayoutListener(this);
                }
            }
        });
    }

    /* JADX WARN: Removed duplicated region for block: B:6:0x0014  */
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
            X.2JF r0 = r3.A02
            if (r0 == 0) goto L14
            boolean r1 = r0.ABy()
            r0 = 1
            if (r1 != 0) goto L15
        L14:
            r0 = 0
        L15:
            r2.A00 = r0
            return r2
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C45542Go.onSaveInstanceState():android.os.Parcelable");
    }

    @Override // android.widget.Spinner, android.view.View
    public final boolean onTouchEvent(MotionEvent motionEvent) {
        AbstractViewOnAttachStateChangeListenerC45552Gp abstractViewOnAttachStateChangeListenerC45552Gp = this.A03;
        if (abstractViewOnAttachStateChangeListenerC45552Gp == null || !abstractViewOnAttachStateChangeListenerC45552Gp.onTouch(this, motionEvent)) {
            return super.onTouchEvent(motionEvent);
        }
        return true;
    }

    @Override // android.widget.Spinner, android.view.View
    public final boolean performClick() {
        C2JF c2jf = this.A02;
        if (c2jf == null) {
            return super.performClick();
        }
        C2JF.A00(this, c2jf);
        return true;
    }

    @Override // android.widget.AdapterView
    public void setAdapter(SpinnerAdapter spinnerAdapter) {
        if (!this.A07) {
            this.A01 = spinnerAdapter;
            return;
        }
        super.setAdapter(spinnerAdapter);
        C2JF c2jf = this.A02;
        if (c2jf != null) {
            Context context = this.A04;
            if (context == null) {
                context = getContext();
            }
            Resources.Theme theme = context.getTheme();
            C46172Jo c46172Jo = new C46172Jo();
            c46172Jo.A01 = spinnerAdapter;
            if (spinnerAdapter instanceof ListAdapter) {
                c46172Jo.A00 = (ListAdapter) spinnerAdapter;
            }
            if (theme != null && (spinnerAdapter instanceof ThemedSpinnerAdapter)) {
                ThemedSpinnerAdapter themedSpinnerAdapter = (ThemedSpinnerAdapter) spinnerAdapter;
                if (!AbstractC006402v.A00(themedSpinnerAdapter.getDropDownViewTheme(), theme)) {
                    themedSpinnerAdapter.setDropDownViewTheme(theme);
                }
            }
            c2jf.ALP(c46172Jo);
        }
    }

    @Override // android.view.View
    public void setBackgroundDrawable(Drawable drawable) {
        super.setBackgroundDrawable(drawable);
        C45482Gb c45482Gb = this.A06;
        if (c45482Gb != null) {
            c45482Gb.A03();
        }
    }

    @Override // android.view.View
    public void setBackgroundResource(int i) {
        super.setBackgroundResource(i);
        C45482Gb c45482Gb = this.A06;
        if (c45482Gb != null) {
            c45482Gb.A04(i);
        }
    }

    @Override // android.widget.Spinner
    public void setDropDownHorizontalOffset(int i) {
        C2JF c2jf = this.A02;
        if (c2jf == null) {
            super.setDropDownHorizontalOffset(i);
        } else {
            c2jf.ALm(i);
            c2jf.ALl(i);
        }
    }

    @Override // android.widget.Spinner
    public void setDropDownVerticalOffset(int i) {
        C2JF c2jf = this.A02;
        if (c2jf != null) {
            c2jf.AMc(i);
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
        C2JF c2jf = this.A02;
        if (c2jf != null) {
            c2jf.ALW(drawable);
        } else {
            super.setPopupBackgroundDrawable(drawable);
        }
    }

    @Override // android.widget.Spinner
    public void setPopupBackgroundResource(int i) {
        setPopupBackgroundDrawable(C2NP.A00(this.A04, i));
    }

    @Override // android.widget.Spinner
    public void setPrompt(CharSequence charSequence) {
        C2JF c2jf = this.A02;
        if (c2jf != null) {
            c2jf.AMH(charSequence);
        } else {
            super.setPrompt(charSequence);
        }
    }

    public void setSupportBackgroundTintList(ColorStateList colorStateList) {
        C45482Gb c45482Gb = this.A06;
        if (c45482Gb != null) {
            c45482Gb.A05(colorStateList);
        }
    }

    public void setSupportBackgroundTintMode(PorterDuff.Mode mode) {
        C45482Gb c45482Gb = this.A06;
        if (c45482Gb != null) {
            c45482Gb.A06(mode);
        }
    }
}
