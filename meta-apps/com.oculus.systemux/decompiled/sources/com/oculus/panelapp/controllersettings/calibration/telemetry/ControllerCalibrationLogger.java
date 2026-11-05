package com.oculus.panelapp.controllersettings.calibration.telemetry;

import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.controllers.calibration.IThumbstickCalibration;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.UnifiedTelemetryLogger;
import com.oculus.panelapp.androiddialog.dialogs.security.SecurityLockDialog;
import com.oculus.panelapp.controllersettings.calibration.flow.ControllerCalibrationFlow;
import com.oculus.panelapp.controllersettings.calibration.flow.ControllerCalibrationStepName;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class ControllerCalibrationLogger {
    private static final String THUMBSTICK_CALIBRATION_ACTION_EVENT = "oculus_ax_thumbstick_calibration_actions";
    private final IThumbstickCalibration.DeviceType deviceType;
    private final ControllerCalibrationFlow flow;
    private final UnifiedTelemetryLogger logger;
    private int sequenceId = 0;

    public ControllerCalibrationLogger(UnifiedTelemetryLogger unifiedTelemetryLogger, ControllerCalibrationFlow controllerCalibrationFlow, IThumbstickCalibration.DeviceType deviceType) {
        this.logger = unifiedTelemetryLogger;
        this.flow = controllerCalibrationFlow;
        this.deviceType = deviceType;
    }

    public void logCalibrationAction(ControllerCalibrationStepName controllerCalibrationStepName, ControllerCalibrationAction controllerCalibrationAction) {
        AnalyticsEvent analyticsEvent = new AnalyticsEvent(THUMBSTICK_CALIBRATION_ACTION_EVENT);
        int i = this.sequenceId;
        this.sequenceId = i + 1;
        analyticsEvent.setExtra("sequence_id", Integer.valueOf(i));
        analyticsEvent.setExtra(SecurityLockDialog.FLOW_PARAM, this.flow.name());
        analyticsEvent.setExtra("step", controllerCalibrationStepName.name());
        analyticsEvent.setExtra("controller_type", this.deviceType.name());
        analyticsEvent.setExtra("action", controllerCalibrationAction.name());
        this.logger.reportEvent(analyticsEvent, false);
    }
}
