package com.facebook.video.heroplayer.common.oculus;

/* loaded from: classes.dex */
public interface AudioSpatializerController {
    boolean getFocusEnabled();

    float getFocusWidthDegrees();

    float[] getHeadOrientationMatrix();

    float getOffFocusLeveldB();
}
