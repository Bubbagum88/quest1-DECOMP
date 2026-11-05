package com.oculus.panelapp.controllersettings.calibration.flow;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public enum ControllerCalibrationState {
    WAITING,
    CALIBRATION_IN_PROGRESS,
    CALIBRATION_SUCCESS,
    CALIBRATION_ERROR,
    CALIBRATION_PREVIEW,
    CALIBRATION_REJECTED,
    CALIBRATION_ACCEPTED
}
