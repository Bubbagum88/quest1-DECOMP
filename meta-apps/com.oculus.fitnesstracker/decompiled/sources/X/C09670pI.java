package X;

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
import androidx.appcompat.widget.AppCompatSpinner$SavedState;
import com.facebook.redex.IDxLListenerShape10S0100000_1;

/* renamed from: X.0pI, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C09670pI extends Spinner {
    public static final int[] A08 = {R.attr.spinnerMode};
    public int A00;
    public SpinnerAdapter A01;
    public InterfaceC09940pk A02;
    public AbstractViewOnAttachStateChangeListenerC08620nJ A03;
    public final Context A04;
    public final Rect A05;
    public final C08930nr A06;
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
        for (int A03 = C06920gn.A03(max, 15 - (min - max), 0); A03 < min; A03++) {
            int itemViewType = spinnerAdapter.getItemViewType(A03);
            if (itemViewType != i) {
                view = null;
                i = itemViewType;
            }
            view = spinnerAdapter.getView(A03, view, this);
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
        InterfaceC09940pk interfaceC09940pk = this.A02;
        return interfaceC09940pk != null ? interfaceC09940pk.A32() : super.getDropDownHorizontalOffset();
    }

    @Override // android.widget.Spinner
    public int getDropDownVerticalOffset() {
        InterfaceC09940pk interfaceC09940pk = this.A02;
        return interfaceC09940pk != null ? interfaceC09940pk.A44() : super.getDropDownVerticalOffset();
    }

    @Override // android.widget.Spinner
    public int getDropDownWidth() {
        return this.A02 != null ? this.A00 : super.getDropDownWidth();
    }

    @Override // android.widget.Spinner
    public Drawable getPopupBackground() {
        InterfaceC09940pk interfaceC09940pk = this.A02;
        return interfaceC09940pk != null ? interfaceC09940pk.A2e() : super.getPopupBackground();
    }

    @Override // android.widget.Spinner
    public CharSequence getPrompt() {
        InterfaceC09940pk interfaceC09940pk = this.A02;
        return interfaceC09940pk != null ? interfaceC09940pk.A31() : super.getPrompt();
    }

    public ColorStateList getSupportBackgroundTintList() {
        C08930nr c08930nr = this.A06;
        if (c08930nr != null) {
            return C08930nr.A00(c08930nr);
        }
        return null;
    }

    public PorterDuff.Mode getSupportBackgroundTintMode() {
        C08930nr c08930nr = this.A06;
        if (c08930nr != null) {
            return C08930nr.A01(c08930nr);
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
        AbstractViewOnAttachStateChangeListenerC08620nJ abstractViewOnAttachStateChangeListenerC08620nJ = this.A03;
        if (abstractViewOnAttachStateChangeListenerC08620nJ == null || !abstractViewOnAttachStateChangeListenerC08620nJ.onTouch(this, motionEvent)) {
            return super.onTouchEvent(motionEvent);
        }
        return true;
    }

    @Override // android.widget.Spinner, android.view.View
    public final boolean performClick() {
        InterfaceC09940pk interfaceC09940pk = this.A02;
        if (interfaceC09940pk == null) {
            return super.performClick();
        }
        if (interfaceC09940pk.A4m()) {
            return true;
        }
        interfaceC09940pk.A81(getTextDirection(), getTextAlignment());
        return true;
    }

    @Override // android.widget.AdapterView
    public void setAdapter(SpinnerAdapter spinnerAdapter) {
        if (!this.A07) {
            this.A01 = spinnerAdapter;
            return;
        }
        super.setAdapter(spinnerAdapter);
        InterfaceC09940pk interfaceC09940pk = this.A02;
        if (interfaceC09940pk != null) {
            Context context = this.A04;
            if (context == null) {
                context = getContext();
            }
            interfaceC09940pk.A7M(new C10170q8(context.getTheme(), spinnerAdapter));
        }
    }

    @Override // android.widget.Spinner
    public void setDropDownHorizontalOffset(int i) {
        InterfaceC09940pk interfaceC09940pk = this.A02;
        if (interfaceC09940pk == null) {
            super.setDropDownHorizontalOffset(i);
        } else {
            interfaceC09940pk.A7a(i);
            interfaceC09940pk.A7Z(i);
        }
    }

    @Override // android.widget.Spinner
    public void setDropDownVerticalOffset(int i) {
        InterfaceC09940pk interfaceC09940pk = this.A02;
        if (interfaceC09940pk != null) {
            interfaceC09940pk.A7w(i);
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
        InterfaceC09940pk interfaceC09940pk = this.A02;
        if (interfaceC09940pk != null) {
            interfaceC09940pk.A7N(drawable);
        } else {
            super.setPopupBackgroundDrawable(drawable);
        }
    }

    @Override // android.widget.Spinner
    public void setPopupBackgroundResource(int i) {
        setPopupBackgroundDrawable(C08710nS.A00(this.A04, i));
    }

    @Override // android.widget.Spinner
    public void setPrompt(CharSequence charSequence) {
        InterfaceC09940pk interfaceC09940pk = this.A02;
        if (interfaceC09940pk != null) {
            interfaceC09940pk.A7l(charSequence);
        } else {
            super.setPrompt(charSequence);
        }
    }

    public void setSupportBackgroundTintList(ColorStateList colorStateList) {
        C08930nr c08930nr = this.A06;
        if (c08930nr != null) {
            c08930nr.A05(colorStateList);
        }
    }

    public void setSupportBackgroundTintMode(PorterDuff.Mode mode) {
        C08930nr c08930nr = this.A06;
        if (c08930nr != null) {
            c08930nr.A06(mode);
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
    public C09670pI(android.content.Context r11, android.util.AttributeSet r12) {
        /*
            r10 = this;
            r6 = 2130969264(0x7f0402b0, float:1.7547205E38)
            r5 = 0
            r7 = -1
            r10.<init>(r11, r12, r6)
            android.graphics.Rect r0 = X.AnonymousClass001.A04()
            r10.A05 = r0
            android.content.Context r0 = r10.getContext()
            X.C08660nN.A03(r0, r10)
            int[] r8 = X.C08960nv.A0K
            r4 = 0
            X.0nQ r1 = X.C08690nQ.A00(r11, r12, r8, r6, r4)
            X.0nr r0 = new X.0nr
            r0.<init>(r10)
            r10.A06 = r0
            r0 = 4
            android.content.res.TypedArray r3 = r1.A02
            int r1 = r3.getResourceId(r0, r4)
            if (r1 == 0) goto L34
            X.0pb r0 = new X.0pb
            r0.<init>(r11, r1)
            r10.A04 = r0
            goto L36
        L34:
            r10.A04 = r11
        L36:
            int[] r0 = X.C09670pI.A08     // Catch: java.lang.Exception -> L53 java.lang.Throwable -> Lc3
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
            X.0pU r7 = new X.0pU
            r7.<init>(r0, r12, r10)
            android.content.Context r0 = r10.A04
            X.0nQ r9 = X.C08690nQ.A00(r0, r12, r8, r6, r4)
            r8 = 3
            r0 = -2
            android.content.res.TypedArray r1 = r9.A02
            int r0 = r1.getLayoutDimension(r8, r0)
            r10.A00 = r0
            android.graphics.drawable.Drawable r0 = r9.A02(r2)
            r7.A7N(r0)
            r0 = 2
            java.lang.String r0 = r3.getString(r0)
            r7.A02 = r0
            r1.recycle()
            r10.A02 = r7
            X.0pz r0 = new X.0pz
            r0.<init>(r10, r7, r10)
            r10.A03 = r0
        L89:
            java.lang.CharSequence[] r4 = r3.getTextArray(r4)
            if (r4 == 0) goto La0
            r0 = 17367048(0x1090008, float:2.5162948E-38)
            android.widget.ArrayAdapter r1 = new android.widget.ArrayAdapter
            r1.<init>(r11, r0, r4)
            r0 = 2131492918(0x7f0c0036, float:1.8609301E38)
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
            X.0nr r0 = r10.A06
            r0.A07(r12, r6)
            return
        Lb4:
            X.0pO r1 = new X.0pO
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
        throw new UnsupportedOperationException("Method not decompiled: X.C09670pI.<init>(android.content.Context, android.util.AttributeSet):void");
    }

    @Override // android.view.ViewGroup, android.view.View
    public final void drawableStateChanged() {
        super.drawableStateChanged();
        C08930nr c08930nr = this.A06;
        if (c08930nr != null) {
            c08930nr.A02();
        }
    }

    public final InterfaceC09940pk getInternalPopup() {
        return this.A02;
    }

    @Override // android.widget.Spinner
    public Context getPopupContext() {
        return this.A04;
    }

    @Override // android.widget.Spinner, android.widget.AdapterView, android.view.ViewGroup, android.view.View
    public final void onDetachedFromWindow() {
        super.onDetachedFromWindow();
        InterfaceC09940pk interfaceC09940pk = this.A02;
        if (interfaceC09940pk == null || !interfaceC09940pk.A4m()) {
            return;
        }
        interfaceC09940pk.dismiss();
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
            X.0pk r0 = r3.A02
            if (r0 == 0) goto L14
            boolean r1 = r0.A4m()
            r0 = 1
            if (r1 != 0) goto L15
        L14:
            r0 = 0
        L15:
            r2.A00 = r0
            return r2
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C09670pI.onSaveInstanceState():android.os.Parcelable");
    }

    @Override // android.view.View
    public void setBackgroundDrawable(Drawable drawable) {
        super.setBackgroundDrawable(drawable);
        C08930nr c08930nr = this.A06;
        if (c08930nr != null) {
            c08930nr.A03();
        }
    }

    @Override // android.view.View
    public void setBackgroundResource(int i) {
        super.setBackgroundResource(i);
        C08930nr c08930nr = this.A06;
        if (c08930nr != null) {
            c08930nr.A04(i);
        }
    }
}
