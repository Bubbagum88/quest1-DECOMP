package com.oculus.ocui;

import android.animation.TimeInterpolator;
import android.view.animation.PathInterpolator;
import com.oculus.vrshell.panels.DimensionsUtils;

/* loaded from: classes.dex */
public enum OCAnimationCurves implements TimeInterpolator {
    Linear(new PathInterpolator(0.0f, 0.0f, 1.0f, 1.0f)),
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
    public static int DURATION_SLOW_1_OUT_MS = DimensionsUtils.DEFAULT_LANDSCAPE_WIDTH;
    public static int DURATION_SLOW_2_MS = 2500;
    private PathInterpolator mInnerInterpolator;

    OCAnimationCurves(PathInterpolator pathInterpolator) {
        this.mInnerInterpolator = pathInterpolator;
    }

    @Override // android.animation.TimeInterpolator
    public float getInterpolation(float f) {
        return this.mInnerInterpolator.getInterpolation(f);
    }
}
