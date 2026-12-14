package com.oculus.react.scrollview;

import X.C02o;
import X.C06920gn;
import X.C0A8;
import X.C0C2;
import X.C0Cc;
import X.C0F4;
import X.C0Ge;
import X.C0rD;
import X.InterfaceC08320mc;
import android.animation.ObjectAnimator;
import android.animation.ValueAnimator;
import android.content.Context;
import android.graphics.Canvas;
import android.graphics.ComposeShader;
import android.graphics.LinearGradient;
import android.graphics.Paint;
import android.graphics.PointF;
import android.graphics.PorterDuff;
import android.graphics.PorterDuffXfermode;
import android.graphics.Shader;
import android.graphics.drawable.Drawable;
import android.util.TypedValue;
import android.view.MotionEvent;
import com.facebook.react.uimanager.BaseViewManager;
import com.oculus.react.scrollview.ScrollViewHelper;

/* loaded from: classes2.dex */
public class ScrollView extends C0Cc implements ScrollViewHelper.HasScrollState, C0Ge, C0rD {
    public int mAlphaPaddingBegin;
    public int mAlphaPaddingEnd;
    public int mBottomScrollBarInset;
    public final ValueAnimator mFlingAnimator;
    public Paint mPaint;
    public int mRightScrollBarInset;
    public final Runnable mScrollAnimationFrameAction;
    public final ScrollViewHelper.ScrollState mScrollState;
    public int mTopScrollBarInset;

    public void setScrollIndicatorInsets(int i, int i2, int i3, int i4) {
        this.mTopScrollBarInset = Math.round(TypedValue.applyDimension(1, i2, C0C2.A01));
        this.mRightScrollBarInset = C06920gn.A02(i3);
        this.mBottomScrollBarInset = C06920gn.A02(i4);
        invalidate();
    }

    @Override // android.view.ViewGroup, android.view.View
    public void dispatchDraw(Canvas canvas) {
        if (this.mAlphaPaddingBegin == 0 && this.mAlphaPaddingEnd == 0) {
            super.dispatchDraw(canvas);
            return;
        }
        if (this.mPaint == null) {
            Paint paint = new Paint();
            this.mPaint = paint;
            paint.setXfermode(new PorterDuffXfermode(PorterDuff.Mode.DST_IN));
        }
        int saveLayer = canvas.saveLayer(BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER, getScrollY(), getWidth(), getScrollY() + getHeight(), null);
        super.dispatchDraw(canvas);
        float scrollY = getScrollY();
        float scrollY2 = getScrollY() + Math.round(TypedValue.applyDimension(1, this.mAlphaPaddingBegin, C0C2.A01));
        Shader.TileMode tileMode = Shader.TileMode.CLAMP;
        this.mPaint.setShader(new ComposeShader(new LinearGradient(BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER, scrollY, BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER, scrollY2, 0, -16777216, tileMode), new LinearGradient(BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER, (getScrollY() + getHeight()) - C06920gn.A02(this.mAlphaPaddingEnd), BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER, getScrollY() + getHeight(), -16777216, 0, tileMode), PorterDuff.Mode.DST_IN));
        canvas.drawPaint(this.mPaint);
        canvas.restoreToCount(saveLayer);
    }

    public void onDrawVerticalScrollBar(Canvas canvas, Drawable drawable, int i, int i2, int i3, int i4) {
        int i5 = this.mRightScrollBarInset;
        drawable.setBounds(i - i5, i2 + this.mTopScrollBarInset, i3 - i5, i4 - this.mBottomScrollBarInset);
        drawable.draw(canvas);
    }

    @Override // android.widget.ScrollView, android.view.View
    public boolean onGenericMotionEvent(MotionEvent motionEvent) {
        if (!C0A8.canBeTouchTarget(this.mPointerEvents)) {
            return false;
        }
        if (!ScrollViewHelper.isJoystickEvent(motionEvent)) {
            return super.onGenericMotionEvent(motionEvent);
        }
        float axisValue = motionEvent.getAxisValue(10);
        float axisValue2 = motionEvent.getAxisValue(9);
        if (Math.abs(axisValue2) <= Math.abs(axisValue)) {
            return false;
        }
        ScrollViewHelper.startScrollAnimationLoopIfNeeded(this, this.mScrollAnimationFrameAction);
        ScrollViewHelper.processJoystickEvent(this, new PointF(BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER, axisValue2), new PointF(motionEvent.getX(), motionEvent.getY()), motionEvent.getEventTime());
        return true;
    }

    @Override // X.C0Cc, android.widget.ScrollView, android.view.ViewGroup
    public boolean onInterceptTouchEvent(MotionEvent motionEvent) {
        if (this.mScrollState.mLastScrollFinished) {
            return super.onInterceptTouchEvent(motionEvent);
        }
        handleInterceptedTouchEvent(motionEvent);
        return true;
    }

    @Override // X.C0rD
    public void onOverScrollStateChange(InterfaceC08320mc interfaceC08320mc, int i, int i2) {
        if (i2 == 0) {
            if (i == 1 || i == 2) {
                ScrollViewHelper.stopScroll(this);
            }
        }
    }

    public void setAlphaPadding(int i) {
        this.mAlphaPaddingBegin = i;
        this.mAlphaPaddingEnd = i;
    }

    public void setAlphaPaddingBegin(int i) {
        this.mAlphaPaddingBegin = i;
    }

    public void setAlphaPaddingEnd(int i) {
        this.mAlphaPaddingEnd = i;
    }

    @Override // X.C0Cc, X.C0Ge
    public void startFlingAnimator(int i, int i2) {
        ScrollViewHelper.startFlingAnimator(this.mFlingAnimator, i, i2);
    }

    public ScrollView(Context context) {
        super(context);
        this.mScrollState = new ScrollViewHelper.ScrollState();
        this.mFlingAnimator = ObjectAnimator.ofInt(this, "scrollY", 0, 0);
        this.mScrollAnimationFrameAction = new Runnable() { // from class: com.oculus.react.scrollview.ScrollView.1
            @Override // java.lang.Runnable
            public void run() {
                ScrollViewHelper.onScrollAnimationFrame(ScrollView.this, this);
            }
        };
        this.mRightScrollBarInset = 0;
        this.mTopScrollBarInset = 0;
        this.mBottomScrollBarInset = 0;
        this.mAlphaPaddingBegin = 0;
        this.mAlphaPaddingEnd = 0;
    }

    @Override // X.C0Cc, X.C0Ge
    public ValueAnimator getFlingAnimator() {
        return this.mFlingAnimator;
    }

    @Override // X.C0Cc
    public int getFlingExtrapolatedDistance(int i) {
        return ScrollViewHelper.getFlingExtrapolatedDistance(i);
    }

    @Override // com.oculus.react.scrollview.ScrollViewHelper.HasScrollState
    public ScrollViewHelper.ScrollState getScrollState() {
        return this.mScrollState;
    }

    @Override // android.widget.ScrollView, android.view.ViewGroup, android.view.View
    public void onDetachedFromWindow() {
        super.onDetachedFromWindow();
        this.mScrollState.mLastScrollFinished = true;
        removeCallbacks(this.mScrollAnimationFrameAction);
    }

    @Override // X.C0Cc, android.widget.ScrollView, android.view.View
    public boolean onTouchEvent(MotionEvent motionEvent) {
        if (motionEvent.getActionMasked() == 1) {
            C02o.A00(motionEvent, this);
        }
        return super.onTouchEvent(motionEvent);
    }

    public ScrollView(Context context, C0F4 c0f4) {
        super(context, c0f4);
        this.mScrollState = new ScrollViewHelper.ScrollState();
        this.mFlingAnimator = ObjectAnimator.ofInt(this, "scrollY", 0, 0);
        this.mScrollAnimationFrameAction = new Runnable() { // from class: com.oculus.react.scrollview.ScrollView.1
            @Override // java.lang.Runnable
            public void run() {
                ScrollViewHelper.onScrollAnimationFrame(ScrollView.this, this);
            }
        };
        this.mRightScrollBarInset = 0;
        this.mTopScrollBarInset = 0;
        this.mBottomScrollBarInset = 0;
        this.mAlphaPaddingBegin = 0;
        this.mAlphaPaddingEnd = 0;
    }
}
