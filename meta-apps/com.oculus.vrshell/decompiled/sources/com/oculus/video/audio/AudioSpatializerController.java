package com.oculus.video.audio;

/* loaded from: classes.dex */
public interface AudioSpatializerController {
    boolean getFocusEnabled();

    float getFocusWidthDegrees();

    float[] getHeadOrientationMatrix();

    float getOffFocusLeveldB();
}
