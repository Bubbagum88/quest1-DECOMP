package com.oculus.ocui;

import android.animation.TimeInterpolator;
import android.view.animation.PathInterpolator;
import com.facebook.react.uimanager.BaseViewManager;

/* loaded from: classes2.dex */
public enum OCAnimationCurves implements TimeInterpolator {
    Linear(new PathInterpolator(BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER, BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER, 1.0f, 1.0f)),
    Functional(new PathInterpolator(0.3f, 0.12f, 0.47f, 1.0f)),
    Expressive(new PathInterpolator(0.25f, 0.01f, 0.01f, 0.99f));

    public static int DURATION_FAST_1_IN_MS = 100;
    public static int DURATION_FAST_1_OUT_MS = 70;
    public static int DURATION_FAST_2_IN_MS = 200;
    public static int DURATION_FAST_2_OUT_MS = 160;
    public static int DURATION_MEDIUM_1_IN_MS = 300;
    public static int DURATION_MEDIUM_1_OUT_MS = 240;
    public static int DURATION_MEDIUM_2_IN_MS = 500;
    public static int DURATION_MEDIUM_2_OUT_MS = 370;
    public static int DURATION_SLOW_1_IN_MS = 1000;
    public static int DURATION_SLOW_1_OUT_MS = 800;
    public static int DURATION_SLOW_2_MS = 2500;
    public PathInterpolator mInnerInterpolator;

    @Override // android.animation.TimeInterpolator
    public float getInterpolation(float f) {
        return this.mInnerInterpolator.getInterpolation(f);
    }

    OCAnimationCurves(PathInterpolator pathInterpolator) {
        this.mInnerInterpolator = pathInterpolator;
    }
}
