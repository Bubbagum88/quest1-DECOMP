package com.oculus.panelapp.controllersettings.calibration.factories;

import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.controllers.calibration.IThumbstickCalibration;
import com.oculus.common.controllers.calibration.OssdkThumbstickCalibration;
import com.oculus.panelapp.controllersettings.calibration.flow.ControllerCalibrationFlow;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class ThumbstickCalibrationFactory {
    public static IThumbstickCalibration createThumbstickCalibration(ControllerCalibrationFlow controllerCalibrationFlow) {
        return new OssdkThumbstickCalibration();
    }
}
