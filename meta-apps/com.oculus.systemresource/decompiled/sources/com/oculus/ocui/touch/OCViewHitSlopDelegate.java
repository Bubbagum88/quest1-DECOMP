package com.oculus.ocui.touch;

import android.content.res.TypedArray;
import android.graphics.Rect;
import android.util.AttributeSet;
import android.view.TouchDelegate;
import android.view.View;
import androidx.annotation.Nullable;
import androidx.core.view.ViewCompat;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.ocui.R;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class OCViewHitSlopDelegate implements View.OnLayoutChangeListener {
    private int mHitSlopBottom;
    private int mHitSlopLeft;
    private int mHitSlopRight;
    private int mHitSlopTop;
    private boolean mLayoutListenerAttached;

    @Nullable
    private TouchDelegate mTouchDelegate;
    private final View mView;

    public OCViewHitSlopDelegate(View view, @Nullable AttributeSet attributeSet, int i, int i2) {
        this.mView = view;
        TypedArray obtainStyledAttributes = this.mView.getContext().obtainStyledAttributes(attributeSet, R.styleable.OCHitSlop, i, i2);
        try {
            int dimensionPixelSize = obtainStyledAttributes.getDimensionPixelSize(R.styleable.OCHitSlop_ocHitSlop, 0);
            int dimensionPixelSize2 = obtainStyledAttributes.getDimensionPixelSize(R.styleable.OCHitSlop_ocHitSlopLeft, dimensionPixelSize);
            int dimensionPixelSize3 = obtainStyledAttributes.getDimensionPixelSize(R.styleable.OCHitSlop_ocHitSlopTop, dimensionPixelSize);
            int dimensionPixelSize4 = obtainStyledAttributes.getDimensionPixelSize(R.styleable.OCHitSlop_ocHitSlopRight, dimensionPixelSize);
            int dimensionPixelSize5 = obtainStyledAttributes.getDimensionPixelSize(R.styleable.OCHitSlop_ocHitSlopBottom, dimensionPixelSize);
            this.mHitSlopLeft = dimensionPixelSize2;
            this.mHitSlopTop = dimensionPixelSize3;
            this.mHitSlopRight = dimensionPixelSize4;
            this.mHitSlopBottom = dimensionPixelSize5;
            setupTouchDelegate(true);
            obtainStyledAttributes.recycle();
            setupTouchDelegate(true);
        } catch (Throwable th) {
            obtainStyledAttributes.recycle();
            throw th;
        }
    }

    @Override // android.view.View.OnLayoutChangeListener
    public final void onLayoutChange(View view, int i, int i2, int i3, int i4, int i5, int i6, int i7, int i8) {
        setupTouchDelegate(Math.abs(i - i5) > 0 || Math.abs(i2 - i6) > 0 || Math.abs(i3 - i7) > 0 || Math.abs(i4 - i8) > 0);
    }

    private void setupTouchDelegate(boolean z) {
        if (shouldApplyHitSlop() && !this.mLayoutListenerAttached) {
            this.mView.addOnLayoutChangeListener(this);
            this.mLayoutListenerAttached = true;
        } else if (!shouldApplyHitSlop() && this.mLayoutListenerAttached) {
            this.mView.removeOnLayoutChangeListener(this);
            this.mLayoutListenerAttached = false;
        }
        if (this.mTouchDelegate == null || z) {
            if (ViewCompat.isLaidOut(this.mView) || ViewCompat.isInLayout(this.mView)) {
                if (this.mTouchDelegate != null) {
                    getParentViewGroupDelegate().removeDelegate(this.mTouchDelegate);
                    this.mTouchDelegate = null;
                }
                if (shouldApplyHitSlop()) {
                    OCTouchDelegateGroup parentViewGroupDelegate = getParentViewGroupDelegate();
                    Rect rect = new Rect();
                    this.mView.getHitRect(rect);
                    rect.left -= this.mHitSlopLeft;
                    rect.top -= this.mHitSlopTop;
                    rect.right += this.mHitSlopRight;
                    rect.bottom += this.mHitSlopBottom;
                    this.mTouchDelegate = new OCTouchDelegate(rect, this.mView);
                    parentViewGroupDelegate.addDelegate(this.mTouchDelegate);
                }
            }
        }
    }

    private boolean shouldApplyHitSlop() {
        return this.mHitSlopLeft > 0 || this.mHitSlopTop > 0 || this.mHitSlopRight > 0 || this.mHitSlopBottom > 0;
    }

    private OCTouchDelegateGroup getParentViewGroupDelegate() {
        View view = this.mView.getParent() instanceof View ? (View) this.mView.getParent() : null;
        if (view == null) {
            throw new IllegalStateException("View not attached to a parent");
        }
        if (view.getTouchDelegate() == null) {
            OCTouchDelegateGroup oCTouchDelegateGroup = new OCTouchDelegateGroup(view);
            view.setTouchDelegate(oCTouchDelegateGroup);
            view.setOnHoverListener(oCTouchDelegateGroup);
        }
        if (view.getTouchDelegate() instanceof OCTouchDelegateGroup) {
            return (OCTouchDelegateGroup) view.getTouchDelegate();
        }
        throw new IllegalStateException("Touch delegate attached to the parent view is not an instance of OCTouchDelegateGroup. Please check the view code if a touch delegate is already attached to the parent view");
    }
}
