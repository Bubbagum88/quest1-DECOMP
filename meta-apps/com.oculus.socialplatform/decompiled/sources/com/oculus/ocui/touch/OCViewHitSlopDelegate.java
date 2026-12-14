package com.oculus.ocui.touch;

import android.content.res.TypedArray;
import android.graphics.Rect;
import android.util.AttributeSet;
import android.view.TouchDelegate;
import android.view.View;
import androidx.annotation.Nullable;
import androidx.annotation.Px;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.ocui.R;
import kotlin.AnonymousClass001;
import kotlin.C1Ge;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class OCViewHitSlopDelegate implements View.OnLayoutChangeListener, IOCHitSlop {
    public static final int THRESHOLD = 0;
    public int mHitSlopBottom;
    public int mHitSlopLeft;
    public int mHitSlopRight;
    public int mHitSlopTop;
    public boolean mLayoutListenerAttached;

    @Nullable
    public TouchDelegate mTouchDelegate;
    public final View mView;

    /* JADX WARN: Code restructure failed: missing block: B:8:0x001b, code lost:
    
        if (java.lang.Math.abs(r7 - r11) > 0) goto L10;
     */
    @Override // android.view.View.OnLayoutChangeListener
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void onLayoutChange(android.view.View r3, int r4, int r5, int r6, int r7, int r8, int r9, int r10, int r11) {
        /*
            r2 = this;
            int r4 = r4 - r8
            int r0 = java.lang.Math.abs(r4)
            if (r0 > 0) goto L1d
            int r5 = r5 - r9
            int r0 = java.lang.Math.abs(r5)
            if (r0 > 0) goto L1d
            int r6 = r6 - r10
            int r0 = java.lang.Math.abs(r6)
            if (r0 > 0) goto L1d
            int r7 = r7 - r11
            int r1 = java.lang.Math.abs(r7)
            r0 = 0
            if (r1 <= 0) goto L1e
        L1d:
            r0 = 1
        L1e:
            r2.setupTouchDelegate(r0)
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.ocui.touch.OCViewHitSlopDelegate.onLayoutChange(android.view.View, int, int, int, int, int, int, int, int):void");
    }

    private OCTouchDelegateGroup getParentViewGroupDelegate() {
        String str;
        View view;
        if (!(this.mView.getParent() instanceof View) || (view = (View) this.mView.getParent()) == null) {
            str = "View not attached to a parent";
        } else {
            if (view.getTouchDelegate() == null) {
                OCTouchDelegateGroup oCTouchDelegateGroup = new OCTouchDelegateGroup(view);
                view.setTouchDelegate(oCTouchDelegateGroup);
                view.setOnHoverListener(oCTouchDelegateGroup);
            }
            if (view.getTouchDelegate() instanceof OCTouchDelegateGroup) {
                return (OCTouchDelegateGroup) view.getTouchDelegate();
            }
            str = "Touch delegate attached to the parent view is not an instance of OCTouchDelegateGroup. Please check the view code if a touch delegate is already attached to the parent view";
        }
        throw AnonymousClass001.A0N(str);
    }

    private boolean shouldApplyHitSlop() {
        return this.mHitSlopLeft > 0 || this.mHitSlopTop > 0 || this.mHitSlopRight > 0 || this.mHitSlopBottom > 0;
    }

    @Override // com.oculus.ocui.touch.IOCHitSlop
    public void setHitSlop(@Px int i, @Px int i2, @Px int i3, @Px int i4) {
        this.mHitSlopLeft = i;
        this.mHitSlopTop = i2;
        this.mHitSlopRight = i3;
        this.mHitSlopBottom = i4;
        setupTouchDelegate(true);
    }

    public OCViewHitSlopDelegate(View view, @Nullable AttributeSet attributeSet, int i, int i2) {
        this.mView = view;
        TypedArray obtainStyledAttributes = view.getContext().obtainStyledAttributes(attributeSet, R.styleable.OCHitSlop, i, i2);
        try {
            int dimensionPixelSize = obtainStyledAttributes.getDimensionPixelSize(0, 0);
            setHitSlop(obtainStyledAttributes.getDimensionPixelSize(2, dimensionPixelSize), obtainStyledAttributes.getDimensionPixelSize(4, dimensionPixelSize), obtainStyledAttributes.getDimensionPixelSize(3, dimensionPixelSize), obtainStyledAttributes.getDimensionPixelSize(1, dimensionPixelSize));
            obtainStyledAttributes.recycle();
            setupTouchDelegate(true);
        } catch (Throwable th) {
            obtainStyledAttributes.recycle();
            throw th;
        }
    }

    private void setupTouchDelegate(boolean z) {
        boolean z2;
        if (shouldApplyHitSlop()) {
            if (!this.mLayoutListenerAttached) {
                this.mView.addOnLayoutChangeListener(this);
                z2 = true;
                this.mLayoutListenerAttached = z2;
            }
        } else if (this.mLayoutListenerAttached) {
            this.mView.removeOnLayoutChangeListener(this);
            z2 = false;
            this.mLayoutListenerAttached = z2;
        }
        if (this.mTouchDelegate == null || z) {
            if (this.mView.isLaidOut() || this.mView.isInLayout()) {
                if (this.mTouchDelegate != null) {
                    getParentViewGroupDelegate().removeDelegate(this.mTouchDelegate);
                    this.mTouchDelegate = null;
                }
                if (shouldApplyHitSlop()) {
                    OCTouchDelegateGroup parentViewGroupDelegate = getParentViewGroupDelegate();
                    Rect A0B = C1Ge.A0B();
                    this.mView.getHitRect(A0B);
                    A0B.left -= this.mHitSlopLeft;
                    A0B.top -= this.mHitSlopTop;
                    A0B.right += this.mHitSlopRight;
                    A0B.bottom += this.mHitSlopBottom;
                    OCTouchDelegate oCTouchDelegate = new OCTouchDelegate(A0B, this.mView);
                    this.mTouchDelegate = oCTouchDelegate;
                    parentViewGroupDelegate.addDelegate(oCTouchDelegate);
                }
            }
        }
    }
}
