package com.oculus.react.scrollview;

import android.animation.TimeInterpolator;
import android.animation.ValueAnimator;
import android.graphics.PointF;
import android.os.SystemClock;
import android.view.MotionEvent;
import android.view.ViewGroup;
import com.facebook.react.uimanager.BaseViewManager;
import com.oculus.react.scrollview.ScrollPerfLogger;

/* loaded from: classes2.dex */
public class ScrollViewHelper {
    public static final int ACTION_SCROLL_INTERVAL = 4;
    public static final float FLING_FRICTION_FACTOR = 400.0f;
    public static final float SCROLL_ACCELERATION_FACTOR = 0.01f;
    public static final float SCROLL_TERMINAL_SPEED = 8.0f;
    public static ScrollPerfLogger.ScrollPerfData sAnimationScrollPerfData = new ScrollPerfLogger.ScrollPerfData();
    public static ScrollPerfLogger.ScrollPerfData sRuntimeScrollPerfData = new ScrollPerfLogger.ScrollPerfData();

    public interface HasScrollState {
        ScrollState getScrollState();
    }

    public class ScrollState {
        public boolean mDidReceiveJoystickEventInLastFrame;
        public long mLastScrollStart;
        public long mLastScrollUpdate;
        public int mNonScrollEventCount;
        public final PointF mLastScrollStartPos = new PointF();
        public final PointF mAggregatedScrolls = new PointF();
        public final PointF mLastVelocities = new PointF();
        public boolean mLastScrollFinished = true;

        public ScrollState setAggregatedScrolls(float f, float f2) {
            this.mAggregatedScrolls.set(f, f2);
            return this;
        }

        public ScrollState setDidReceiveJoystickEventInLastFrame(boolean z) {
            this.mDidReceiveJoystickEventInLastFrame = z;
            return this;
        }

        public ScrollState setLastScrollFinished(boolean z) {
            this.mLastScrollFinished = z;
            return this;
        }

        public ScrollState setLastScrollStart(long j) {
            this.mLastScrollStart = j;
            return this;
        }

        public ScrollState setLastScrollStartPos(float f, float f2) {
            this.mLastScrollStartPos.set(f, f2);
            return this;
        }

        public ScrollState setLastScrollUpdate(long j) {
            this.mLastScrollUpdate = j;
            return this;
        }

        public ScrollState setLastVelocities(float f, float f2) {
            this.mLastVelocities.set(f, f2);
            return this;
        }

        public ScrollState setNonScrollEventCount(int i) {
            this.mNonScrollEventCount = i;
            return this;
        }

        public PointF getAggregatedScrolls() {
            return this.mAggregatedScrolls;
        }

        public boolean getDidReceiveJoystickEventInLastFrame() {
            return this.mDidReceiveJoystickEventInLastFrame;
        }

        public boolean getLastScrollFinished() {
            return this.mLastScrollFinished;
        }

        public long getLastScrollStart() {
            return this.mLastScrollStart;
        }

        public PointF getLastScrollStartPos() {
            return this.mLastScrollStartPos;
        }

        public long getLastScrollUpdate() {
            return this.mLastScrollUpdate;
        }

        public PointF getLastVelocities() {
            return this.mLastVelocities;
        }

        public int getNonScrollEventCount() {
            return this.mNonScrollEventCount;
        }
    }

    public static float calculateInitVelocity(int i, int i2) {
        int i3 = i2 - i;
        float f = i3 > 0 ? 1.0f : -1.0f;
        return f * ((float) Math.pow(f * 600.0d * i3, 0.6666666865348816d));
    }

    /* JADX WARN: Multi-variable type inference failed */
    public static void dispatchSimulatedTouchEvent(ViewGroup viewGroup, long j, int i) {
        ScrollState scrollState = ((HasScrollState) viewGroup).getScrollState();
        PointF pointF = scrollState.mLastScrollStartPos;
        PointF pointF2 = scrollState.mAggregatedScrolls;
        viewGroup.dispatchTouchEvent(MotionEvent.obtain(scrollState.mLastScrollStart, j, i, pointF.x - pointF2.x, pointF.y + pointF2.y, 0));
    }

    public static int getFlingExtrapolatedDistance(int i) {
        float f = i > BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER ? 1.0f : -1.0f;
        float sqrt = (float) Math.sqrt(r1 * f);
        return (int) ((((((f * 2.0f) * sqrt) * sqrt) * sqrt) / 3.0f) / 400.0f);
    }

    /* JADX WARN: Multi-variable type inference failed */
    public static void handleJoystickEventEndIfNecessary(ViewGroup viewGroup, Runnable runnable) {
        ScrollState scrollState = ((HasScrollState) viewGroup).getScrollState();
        if (scrollState.mLastScrollFinished) {
            return;
        }
        long uptimeMillis = SystemClock.uptimeMillis();
        long j = uptimeMillis - scrollState.mLastScrollUpdate;
        int i = scrollState.mNonScrollEventCount;
        PointF pointF = scrollState.mLastVelocities;
        PointF pointF2 = scrollState.mAggregatedScrolls;
        float f = j;
        scrollState.setAggregatedScrolls(pointF2.x + (pointF.x * f), pointF2.y + (pointF.y * f));
        if (i >= 4) {
            stopScroll(viewGroup);
            return;
        }
        dispatchSimulatedTouchEvent(viewGroup, uptimeMillis, 2);
        scrollState.mLastScrollUpdate = uptimeMillis;
        scrollState.mNonScrollEventCount = i + 1;
        updateScrollAnimationFrameAction(viewGroup, runnable);
    }

    /* JADX WARN: Multi-variable type inference failed */
    public static void processJoystickEvent(ViewGroup viewGroup, PointF pointF, PointF pointF2, long j) {
        ScrollState scrollState = ((HasScrollState) viewGroup).getScrollState();
        scrollState.mDidReceiveJoystickEventInLastFrame = true;
        if (scrollState.mLastScrollFinished) {
            scrollState.mLastScrollStart = j;
            scrollState.setLastScrollStartPos(pointF2.x, pointF2.y);
            scrollState.mLastScrollFinished = false;
            scrollState.setAggregatedScrolls(BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER, BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER);
            scrollState.setLastVelocities(BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER, BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER);
            dispatchSimulatedTouchEvent(viewGroup, j, 0);
            sRuntimeScrollPerfData.mLastFrameTime = SystemClock.uptimeMillis();
        } else {
            accumulateFrameDrops(sRuntimeScrollPerfData);
            float f = j - scrollState.mLastScrollUpdate;
            float exp = (float) Math.exp(0.01f * f);
            PointF pointF3 = scrollState.mLastVelocities;
            PointF pointF4 = scrollState.mAggregatedScrolls;
            float f2 = exp - 1.0f;
            float f3 = (pointF3.x + ((pointF.x * 8.0f) * f2)) / exp;
            float f4 = (pointF3.y + (f2 * (pointF.y * 8.0f))) / exp;
            scrollState.setLastVelocities(f3, f4);
            scrollState.setAggregatedScrolls(pointF4.x + (f3 * f), pointF4.y + (f4 * f));
            dispatchSimulatedTouchEvent(viewGroup, j, 2);
        }
        scrollState.mLastScrollUpdate = j;
        scrollState.mNonScrollEventCount = 0;
    }

    /* JADX WARN: Multi-variable type inference failed */
    public static void startScrollAnimationLoopIfNeeded(ViewGroup viewGroup, Runnable runnable) {
        if (((HasScrollState) viewGroup).getScrollState().mLastScrollFinished) {
            sAnimationScrollPerfData.mLastFrameTime = SystemClock.uptimeMillis();
            updateScrollAnimationFrameAction(viewGroup, runnable);
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    public static void stopScroll(ViewGroup viewGroup) {
        ScrollState scrollState = ((HasScrollState) viewGroup).getScrollState();
        long uptimeMillis = SystemClock.uptimeMillis();
        dispatchSimulatedTouchEvent(viewGroup, uptimeMillis, 1);
        scrollState.mLastScrollUpdate = uptimeMillis;
        scrollState.mNonScrollEventCount = 0;
        scrollState.mLastScrollFinished = true;
        logScrollEvent(sAnimationScrollPerfData, ScrollPerfLogger.FrameCategory.ANIMATION_FRAME);
        logScrollEvent(sRuntimeScrollPerfData, ScrollPerfLogger.FrameCategory.VR_RUNTIME_FRAME);
    }

    public static void onScrollAnimationFrame(ViewGroup viewGroup, Runnable runnable) {
        accumulateFrameDrops(sAnimationScrollPerfData);
        if (resetDidReceiveJoystickEventInLastFrame(viewGroup)) {
            updateScrollAnimationFrameAction(viewGroup, runnable);
        } else {
            handleJoystickEventEndIfNecessary(viewGroup, runnable);
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    public static boolean resetDidReceiveJoystickEventInLastFrame(ViewGroup viewGroup) {
        ScrollState scrollState = ((HasScrollState) viewGroup).getScrollState();
        boolean z = scrollState.mDidReceiveJoystickEventInLastFrame;
        scrollState.mDidReceiveJoystickEventInLastFrame = false;
        return z;
    }

    public static void accumulateFrameDrops(ScrollPerfLogger.ScrollPerfData scrollPerfData) {
        long uptimeMillis = SystemClock.uptimeMillis();
        long j = uptimeMillis - scrollPerfData.mLastFrameTime;
        float max = Math.max((j - 11.111111f) / 11.111111f, BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER);
        scrollPerfData.addToFrameDrops((int) max);
        scrollPerfData.addToLargeFrameDrops((int) (max / 4.0f));
        scrollPerfData.addToScrollDuration(j);
        scrollPerfData.mLastFrameTime = uptimeMillis;
    }

    public static boolean isJoystickEvent(MotionEvent motionEvent) {
        return motionEvent.getAction() == 8 && motionEvent.isFromSource(2) && (motionEvent.getMetaState() & 1) == 0;
    }

    public static void logScrollEvent(ScrollPerfLogger.ScrollPerfData scrollPerfData, ScrollPerfLogger.FrameCategory frameCategory) {
        ScrollPerfLogger.logScrollEvent(scrollPerfData, frameCategory);
        scrollPerfData.reset();
    }

    public static void startFlingAnimator(ValueAnimator valueAnimator, final int i, final int i2) {
        valueAnimator.cancel();
        final float calculateInitVelocity = calculateInitVelocity(i, i2);
        final float f = calculateInitVelocity > BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER ? 1.0f : -1.0f;
        final float pow = (float) Math.pow((((12.0f * f) * (i2 - i)) / 400.0f) / 400.0f, 0.3333333432674408d);
        valueAnimator.setDuration((long) (1000.0f * pow)).setInterpolator(new TimeInterpolator() { // from class: com.oculus.react.scrollview.ScrollViewHelper.1
            @Override // android.animation.TimeInterpolator
            public float getInterpolation(float f2) {
                float f3 = f2 * pow;
                float f4 = f;
                float sqrt = (float) Math.sqrt(calculateInitVelocity * f4);
                float f5 = (f3 * 400.0f) - (2.0f * sqrt);
                return (((((f5 * f5) * f5) + (((8.0f * sqrt) * sqrt) * sqrt)) / 12.0f) / 400.0f) / (f4 * (i2 - i));
            }
        });
        valueAnimator.setIntValues(i, i2);
        valueAnimator.start();
    }

    public static void updateScrollAnimationFrameAction(ViewGroup viewGroup, Runnable runnable) {
        viewGroup.removeCallbacks(runnable);
        viewGroup.postOnAnimation(runnable);
    }
}
