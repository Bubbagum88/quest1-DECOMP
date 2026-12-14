package com.oculus.react.scrollview;

import X.C01220Ce;
import X.C02o;
import X.C06920gn;
import X.C0A8;
import X.C0C2;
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
public class HorizontalScrollView extends C01220Ce implements ScrollViewHelper.HasScrollState, C0Ge, C0rD {
    public int mAlphaPaddingBegin;
    public int mAlphaPaddingEnd;
    public int mBottomScrollBarInset;
    public final ValueAnimator mFlingAnimator;
    public int mLeftScrollBarInset;
    public Paint mPaint;
    public C0A8 mPointerEvents;
    public int mRightScrollBarInset;
    public final Runnable mScrollAnimationFrameAction;
    public ScrollViewHelper.ScrollState mScrollState;

    public void setScrollIndicatorInsets(int i, int i2, int i3, int i4) {
        this.mLeftScrollBarInset = Math.round(TypedValue.applyDimension(1, i, C0C2.A01));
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
            this.mPaint = new Paint();
        }
        int saveLayer = canvas.saveLayer(getScrollX(), BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER, getScrollX() + getWidth(), getHeight(), null);
        super.dispatchDraw(canvas);
        Paint paint = this.mPaint;
        PorterDuff.Mode mode = PorterDuff.Mode.DST_IN;
        paint.setXfermode(new PorterDuffXfermode(mode));
        float scrollX = getScrollX();
        float scrollX2 = getScrollX() + Math.round(TypedValue.applyDimension(1, this.mAlphaPaddingBegin, C0C2.A01));
        Shader.TileMode tileMode = Shader.TileMode.CLAMP;
        this.mPaint.setShader(new ComposeShader(new LinearGradient(scrollX, BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER, scrollX2, BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER, 0, -16777216, tileMode), new LinearGradient((getScrollX() + getWidth()) - C06920gn.A02(this.mAlphaPaddingEnd), BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER, getScrollX() + getWidth(), BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER, -16777216, 0, tileMode), mode));
        canvas.drawPaint(this.mPaint);
        canvas.restoreToCount(saveLayer);
    }

    public void onDrawHorizontalScrollBar(Canvas canvas, Drawable drawable, int i, int i2, int i3, int i4) {
        int i5 = i + this.mLeftScrollBarInset;
        int i6 = this.mBottomScrollBarInset;
        drawable.setBounds(i5, i2 - i6, i3 - this.mRightScrollBarInset, i4 - i6);
        drawable.draw(canvas);
    }

    @Override // android.widget.HorizontalScrollView, android.view.View
    public boolean onGenericMotionEvent(MotionEvent motionEvent) {
        if (!C0A8.canBeTouchTarget(super.mPointerEvents)) {
            return false;
        }
        if (!ScrollViewHelper.isJoystickEvent(motionEvent)) {
            return super.onGenericMotionEvent(motionEvent);
        }
        float axisValue = motionEvent.getAxisValue(10);
        if (Math.abs(axisValue) < Math.abs(motionEvent.getAxisValue(9))) {
            return false;
        }
        ScrollViewHelper.startScrollAnimationLoopIfNeeded(this, this.mScrollAnimationFrameAction);
        ScrollViewHelper.processJoystickEvent(this, new PointF(axisValue, BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER), new PointF(motionEvent.getX(), motionEvent.getY()), motionEvent.getEventTime());
        return true;
    }

    @Override // X.C01220Ce, android.widget.HorizontalScrollView, android.view.ViewGroup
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

    @Override // X.C01220Ce, X.C0Ge
    public void startFlingAnimator(int i, int i2) {
        ScrollViewHelper.startFlingAnimator(this.mFlingAnimator, i, i2);
    }

    public HorizontalScrollView(Context context) {
        super(context);
        this.mScrollState = new ScrollViewHelper.ScrollState();
        this.mFlingAnimator = ObjectAnimator.ofInt(this, "scrollX", 0, 0);
        this.mScrollAnimationFrameAction = new Runnable() { // from class: com.oculus.react.scrollview.HorizontalScrollView.1
            @Override // java.lang.Runnable
            public void run() {
                ScrollViewHelper.onScrollAnimationFrame(HorizontalScrollView.this, this);
            }
        };
        this.mPointerEvents = C0A8.AUTO;
        this.mLeftScrollBarInset = 0;
        this.mRightScrollBarInset = 0;
        this.mBottomScrollBarInset = 0;
        this.mAlphaPaddingBegin = 0;
        this.mAlphaPaddingEnd = 0;
    }

    @Override // X.C01220Ce, X.C0Ge
    public ValueAnimator getFlingAnimator() {
        return this.mFlingAnimator;
    }

    @Override // X.C01220Ce
    public int getFlingExtrapolatedDistance(int i) {
        return ScrollViewHelper.getFlingExtrapolatedDistance(i);
    }

    @Override // com.oculus.react.scrollview.ScrollViewHelper.HasScrollState
    public ScrollViewHelper.ScrollState getScrollState() {
        return this.mScrollState;
    }

    @Override // android.view.ViewGroup, android.view.View
    public void onDetachedFromWindow() {
        super.onDetachedFromWindow();
        this.mScrollState.mLastScrollFinished = true;
        removeCallbacks(this.mScrollAnimationFrameAction);
    }

    @Override // X.C01220Ce, android.widget.HorizontalScrollView, android.view.View
    public boolean onTouchEvent(MotionEvent motionEvent) {
        if (motionEvent.getActionMasked() == 1) {
            C02o.A00(motionEvent, this);
        }
        return super.onTouchEvent(motionEvent);
    }

    public HorizontalScrollView(Context context, C0F4 c0f4) {
        super(context, c0f4);
        this.mScrollState = new ScrollViewHelper.ScrollState();
        this.mFlingAnimator = ObjectAnimator.ofInt(this, "scrollX", 0, 0);
        this.mScrollAnimationFrameAction = new Runnable() { // from class: com.oculus.react.scrollview.HorizontalScrollView.1
            @Override // java.lang.Runnable
            public void run() {
                ScrollViewHelper.onScrollAnimationFrame(HorizontalScrollView.this, this);
            }
        };
        this.mPointerEvents = C0A8.AUTO;
        this.mLeftScrollBarInset = 0;
        this.mRightScrollBarInset = 0;
        this.mBottomScrollBarInset = 0;
        this.mAlphaPaddingBegin = 0;
        this.mAlphaPaddingEnd = 0;
    }
}
