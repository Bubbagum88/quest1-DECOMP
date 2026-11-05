package com.oculus.panelapp.controllersettings.calibration.factories;

import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.controllers.calibration.IThumbstickCalibration;
import com.oculus.panelapp.controllersettings.R;
import com.oculus.panelapp.controllersettings.calibration.flow.ControllerCalibrationConfirmStep;
import com.oculus.panelapp.controllersettings.calibration.flow.ControllerCalibrationDeadzoneStep;
import com.oculus.panelapp.controllersettings.calibration.flow.ControllerCalibrationFlow;
import com.oculus.panelapp.controllersettings.calibration.flow.ControllerCalibrationRangeStep;
import com.oculus.panelapp.controllersettings.calibration.flow.ControllerCalibrationStep;
import com.oculus.panelapp.controllersettings.calibration.flow.ControllerCalibrationTestCurrentStep;
import com.oculus.panelapp.controllersettings.calibration.flow.ControllerCalibrationUpAngleStep;
import java.util.ArrayList;
import java.util.List;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class ControllerCalibrationFlowFactory {
    public static List<ControllerCalibrationStep> createCalibrationFlow(Context context, ControllerCalibrationFlow controllerCalibrationFlow, IThumbstickCalibration.DeviceType deviceType) {
        IThumbstickCalibration iThumbstickCalibrationCreateThumbstickCalibration = ThumbstickCalibrationFactory.createThumbstickCalibration(controllerCalibrationFlow);
        ArrayList arrayList = new ArrayList();
        arrayList.add(createTestCurrentStep(context, controllerCalibrationFlow));
        int i = AnonymousClass1.$SwitchMap$com$oculus$panelapp$controllersettings$calibration$flow$ControllerCalibrationFlow[controllerCalibrationFlow.ordinal()];
        if (i == 1) {
            arrayList.add(createRangeCalibrationStep(context, deviceType, iThumbstickCalibrationCreateThumbstickCalibration));
            arrayList.add(createDeadzoneCalibrationStep(context, deviceType, iThumbstickCalibrationCreateThumbstickCalibration));
        } else if (i == 2) {
            arrayList.add(createUpAngleCalibrationStep(context, deviceType, iThumbstickCalibrationCreateThumbstickCalibration));
        }
        arrayList.add(createConfirmStep(context, controllerCalibrationFlow));
        return arrayList;
    }

    /* renamed from: com.oculus.panelapp.controllersettings.calibration.factories.ControllerCalibrationFlowFactory$1, reason: invalid class name */
    static /* synthetic */ class AnonymousClass1 {
        static final /* synthetic */ int[] $SwitchMap$com$oculus$panelapp$controllersettings$calibration$flow$ControllerCalibrationFlow = new int[ControllerCalibrationFlow.values().length];

        static {
            try {
                $SwitchMap$com$oculus$panelapp$controllersettings$calibration$flow$ControllerCalibrationFlow[ControllerCalibrationFlow.FULL.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$com$oculus$panelapp$controllersettings$calibration$flow$ControllerCalibrationFlow[ControllerCalibrationFlow.UP_ANGLE_STANDALONE.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
        }
    }

    private static ControllerCalibrationStep createTestCurrentStep(Context context, ControllerCalibrationFlow controllerCalibrationFlow) {
        int i;
        if (controllerCalibrationFlow == ControllerCalibrationFlow.FULL) {
            i = R.string.controller_calibration_test_current_instruction;
        } else {
            i = R.string.controller_calibration_up_angle_test_current_instruction;
        }
        return new ControllerCalibrationTestCurrentStep(context, i);
    }

    private static ControllerCalibrationStep createUpAngleCalibrationStep(Context context, IThumbstickCalibration.DeviceType deviceType, IThumbstickCalibration iThumbstickCalibration) {
        return new ControllerCalibrationUpAngleStep(context, deviceType, iThumbstickCalibration);
    }

    private static ControllerCalibrationStep createRangeCalibrationStep(Context context, IThumbstickCalibration.DeviceType deviceType, IThumbstickCalibration iThumbstickCalibration) {
        return new ControllerCalibrationRangeStep(context, deviceType, iThumbstickCalibration);
    }

    private static ControllerCalibrationStep createDeadzoneCalibrationStep(Context context, IThumbstickCalibration.DeviceType deviceType, IThumbstickCalibration iThumbstickCalibration) {
        return new ControllerCalibrationDeadzoneStep(context, deviceType, iThumbstickCalibration);
    }

    private static ControllerCalibrationStep createConfirmStep(Context context, ControllerCalibrationFlow controllerCalibrationFlow) {
        int i;
        if (controllerCalibrationFlow == ControllerCalibrationFlow.FULL) {
            i = R.string.controller_calibration_confirm_instruction;
        } else {
            i = R.string.controller_calibration_up_angle_confirm_instruction;
        }
        return new ControllerCalibrationConfirmStep(context, i);
    }
}
