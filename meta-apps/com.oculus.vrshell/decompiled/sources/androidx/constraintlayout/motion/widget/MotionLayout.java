package androidx.constraintlayout.motion.widget;

import android.graphics.Canvas;
import android.os.Build;
import android.os.Bundle;
import android.util.Log;
import android.view.Display;
import android.view.MotionEvent;
import android.view.View;
import androidx.constraintlayout.motion.widget.MotionScene;
import androidx.constraintlayout.widget.ConstraintLayout;
import androidx.core.view.NestedScrollingParent3;
import java.util.ArrayList;

/* loaded from: classes.dex */
public final class MotionLayout extends ConstraintLayout implements NestedScrollingParent3 {
    public static boolean IS_IN_EDIT_MODE;

    public interface TransitionListener {
    }

    enum TransitionState {
        UNDEFINED,
        SETUP,
        MOVING,
        FINISHED
    }

    @Override // android.view.ViewGroup, android.view.ViewParent, androidx.core.view.NestedScrollingParent
    public final boolean onNestedFling(View view, float f, float f2, boolean z) {
        return false;
    }

    @Override // android.view.ViewGroup, android.view.ViewParent, androidx.core.view.NestedScrollingParent
    public final boolean onNestedPreFling(View view, float f, float f2) {
        return false;
    }

    @Override // androidx.core.view.NestedScrollingParent2
    public final void onNestedScroll(View view, int i, int i2, int i3, int i4, int i5) {
    }

    protected final long getNanoTime() {
        return System.nanoTime();
    }

    final void setState(TransitionState transitionState) {
        if (transitionState != TransitionState.FINISHED) {
            throw null;
        }
        throw null;
    }

    final void setStartState(int i) {
        throw null;
    }

    public final void setTransition(int i) {
        throw null;
    }

    protected final void setTransition(MotionScene.Transition transition) {
        throw null;
    }

    @Override // android.view.View
    public final boolean isAttachedToWindow() {
        if (Build.VERSION.SDK_INT >= 19) {
            return super.isAttachedToWindow();
        }
        return getWindowToken() != null;
    }

    public final void setInterpolatedProgress(float f) {
        throw null;
    }

    public final void setTransitionState(Bundle bundle) {
        throw null;
    }

    public final Bundle getTransitionState() {
        throw null;
    }

    public final void setProgress(float f) {
        if (f < 0.0f || f > 1.0f) {
            Log.w("MotionLayout", "Warning! Progress is defined for values between 0.0 and 1.0 inclusive");
        }
        throw null;
    }

    public final float getVelocity() {
        throw null;
    }

    @Override // androidx.constraintlayout.widget.ConstraintLayout, android.view.View, android.view.ViewParent
    public final void requestLayout() {
        throw null;
    }

    @Override // android.view.View
    public final String toString() {
        getContext();
        new StringBuilder();
        throw null;
    }

    @Override // androidx.constraintlayout.widget.ConstraintLayout, android.view.View
    public final void onMeasure(int i, int i2) {
        throw null;
    }

    @Override // androidx.core.view.NestedScrollingParent2
    public final boolean onStartNestedScroll(View view, View view2, int i, int i2) {
        throw null;
    }

    @Override // androidx.core.view.NestedScrollingParent2
    public final void onNestedScrollAccepted(View view, View view2, int i, int i2) {
        throw null;
    }

    @Override // androidx.core.view.NestedScrollingParent2
    public final void onStopNestedScroll(View view, int i) {
        throw null;
    }

    @Override // androidx.core.view.NestedScrollingParent3
    public final void onNestedScroll(View view, int i, int i2, int i3, int i4, int i5, int[] iArr) {
        throw null;
    }

    @Override // androidx.core.view.NestedScrollingParent2
    public final void onNestedPreScroll(View view, int i, int i2, int[] iArr, int i3) {
        throw null;
    }

    @Override // androidx.constraintlayout.widget.ConstraintLayout, android.view.ViewGroup, android.view.View
    public final void dispatchDraw(Canvas canvas) {
        throw null;
    }

    @Override // androidx.constraintlayout.widget.ConstraintLayout, android.view.ViewGroup, android.view.View
    public final void onLayout(boolean z, int i, int i2, int i3, int i4) {
        throw null;
    }

    @Override // androidx.constraintlayout.widget.ConstraintLayout
    public final void parseLayoutDescription(int i) {
        this.mConstraintLayoutSpec = null;
    }

    public final void setScene(MotionScene motionScene) {
        throw null;
    }

    public final MotionScene getScene() {
        throw null;
    }

    public final void setDebugMode(int i) {
        throw null;
    }

    @Override // android.view.ViewGroup
    public final boolean onInterceptTouchEvent(MotionEvent motionEvent) {
        throw null;
    }

    @Override // android.view.View
    public final boolean onTouchEvent(MotionEvent motionEvent) {
        throw null;
    }

    @Override // android.view.ViewGroup, android.view.View
    protected final void onAttachedToWindow() {
        Display display;
        super.onAttachedToWindow();
        if (Build.VERSION.SDK_INT >= 17 && (display = getDisplay()) != null) {
            display.getRotation();
            throw null;
        }
        throw null;
    }

    @Override // android.view.View
    public final void onRtlPropertiesChanged(int i) {
        throw null;
    }

    public final int getCurrentState() {
        throw null;
    }

    public final float getProgress() {
        throw null;
    }

    public final long getTransitionTimeMs() {
        throw null;
    }

    public final void setTransitionListener(TransitionListener transitionListener) {
        throw null;
    }

    public final DesignTool getDesignTool() {
        throw null;
    }

    @Override // androidx.constraintlayout.widget.ConstraintLayout, android.view.ViewGroup
    public final void onViewAdded(View view) {
        super.onViewAdded(view);
        if (view instanceof MotionHelper) {
            throw null;
        }
    }

    @Override // androidx.constraintlayout.widget.ConstraintLayout, android.view.ViewGroup
    public final void onViewRemoved(View view) {
        super.onViewRemoved(view);
        throw null;
    }

    public final void setOnShow(float f) {
        throw null;
    }

    public final void setOnHide(float f) {
        throw null;
    }

    public final int[] getConstraintSetIds() {
        throw null;
    }

    public final ArrayList<MotionScene.Transition> getDefinedTransitions() {
        throw null;
    }

    public final int getStartState() {
        throw null;
    }

    public final int getEndState() {
        throw null;
    }

    public final float getTargetPosition() {
        throw null;
    }

    public final void setTransitionDuration(int i) {
        throw null;
    }

    public final void setInteractionEnabled(boolean z) {
        throw null;
    }

    public final void setDelayedApplicationOfInitialState(boolean z) {
        throw null;
    }
}
