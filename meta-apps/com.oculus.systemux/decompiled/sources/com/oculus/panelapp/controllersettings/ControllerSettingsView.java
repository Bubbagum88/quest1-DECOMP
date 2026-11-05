package com.oculus.panelapp.controllersettings;

import android.content.Context;
import android.util.AttributeSet;
import android.view.View;
import android.widget.SeekBar;
import com.facebook.infer.annotation.Initializer;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.ocui.OCMultiLayerContainer;
import com.oculus.panelapp.controllersettings.calibration.CalibrationIndicator;
import com.oculus.panelapp.controllersettings.calibration.ControllerCalibrationViewModel;
import com.oculus.panelapp.controllersettings.calibration.flow.ControllerCalibrationFlowManager;
import com.oculus.panelapp.controllersettings.calibration.flow.ControllerCalibrationState;
import com.oculus.panelapp.controllersettings.calibration.flow.ControllerCalibrationStep;
import com.oculus.panelapp.controllersettings.calibration.flow.ControllerCalibrationStepName;
import com.oculus.panelapp.controllersettings.calibration.telemetry.ControllerCalibrationAction;
import com.oculus.panelapp.controllersettings.calibration.telemetry.ControllerCalibrationLogger;
import com.oculus.panelapp.controllersettings.databinding.ControllerSettingsPanelBinding;
import com.oculus.vrshell.SystemUXRoute;
import java.util.List;
import java.util.function.Consumer;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class ControllerSettingsView extends OCMultiLayerContainer {
    private static final String SETTINGS_CONTROLLERS_PATH = "/controllers";
    private ControllerSettingsPanelBinding binding;
    private ControllerCalibrationFlowManager flowManager;
    private ControllerCalibrationLogger logger;
    private ControllerSettingsPanelApp panelApp;
    private ControllerCalibrationViewModel viewModel;

    public ControllerSettingsView(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
    }

    @Initializer
    public void initialize(ControllerSettingsPanelApp controllerSettingsPanelApp, ControllerSettingsPanelBinding controllerSettingsPanelBinding, List<ControllerCalibrationStep> list, ControllerCalibrationLogger controllerCalibrationLogger) {
        this.panelApp = controllerSettingsPanelApp;
        final ControllerCalibrationViewModel controllerCalibrationViewModel = new ControllerCalibrationViewModel();
        controllerSettingsPanelBinding.setViewModel(controllerCalibrationViewModel);
        this.viewModel = controllerCalibrationViewModel;
        this.binding = controllerSettingsPanelBinding;
        this.logger = controllerCalibrationLogger;
        final ControllerCalibrationFlowManager controllerCalibrationFlowManager = new ControllerCalibrationFlowManager(list, new Consumer() { // from class: com.oculus.panelapp.controllersettings.-$$Lambda$ControllerSettingsView$CbS_J-8KseM2llZl5oMLOHqPaP4
            @Override // java.util.function.Consumer
            public final void accept(Object obj) {
                this.f$0.onStepChanged((ControllerCalibrationStep) obj);
            }
        });
        this.flowManager = controllerCalibrationFlowManager;
        Consumer<ControllerCalibrationState> consumer = new Consumer() { // from class: com.oculus.panelapp.controllersettings.-$$Lambda$ControllerSettingsView$OzFTrcqySCNRhu2nZZo6rZzV2ok
            @Override // java.util.function.Consumer
            public final void accept(Object obj) {
                this.f$0.onCalibrationStateChanged((ControllerCalibrationState) obj);
            }
        };
        Consumer<CalibrationIndicator> consumer2 = new Consumer() { // from class: com.oculus.panelapp.controllersettings.-$$Lambda$ControllerSettingsView$rJirXl_oNItfc-hWIlsyfeKq3hU
            @Override // java.util.function.Consumer
            public final void accept(Object obj) {
                this.f$0.onCalibrationIndicatorChanged((CalibrationIndicator) obj);
            }
        };
        for (ControllerCalibrationStep controllerCalibrationStep : list) {
            controllerCalibrationStep.setOnCalibrationStateChanged(consumer);
            controllerCalibrationStep.setOnCalibrationIndicatorChanged(consumer2);
        }
        controllerSettingsPanelBinding.cancelButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.controllersettings.-$$Lambda$ControllerSettingsView$ttrqBDWGP3jaVkNHeokf9am2zZo
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.onCancelClicked(view);
            }
        });
        controllerSettingsPanelBinding.skipButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.controllersettings.-$$Lambda$ControllerSettingsView$_l_fwiFerC0MD244huFw7zKUdAw
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.onSkipClicked(view);
            }
        });
        controllerSettingsPanelBinding.backButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.controllersettings.-$$Lambda$ControllerSettingsView$SiE4fgNg4m6jJYZkJt-bXAcOxQQ
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.onBackClicked(view);
            }
        });
        controllerSettingsPanelBinding.acceptButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.controllersettings.-$$Lambda$ControllerSettingsView$7dQoTkSogP90aT3QHfKQidzIka0
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.onAcceptClicked(view);
            }
        });
        controllerSettingsPanelBinding.calibrateButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.controllersettings.-$$Lambda$ControllerSettingsView$f-kpZwSRbnSMnPQ4akFGJxP4sBk
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.onCalibrateClicked(view);
            }
        });
        controllerSettingsPanelBinding.restartButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.controllersettings.-$$Lambda$ControllerSettingsView$jG8BCAQ8YVQZPtiZNbEOkQ-wSU8
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.onRestartClicked(view);
            }
        });
        controllerSettingsPanelBinding.nextButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.controllersettings.-$$Lambda$ControllerSettingsView$Y6CFT3-aue_K1kx0KuF2k16SFHA
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.onNextClicked(view);
            }
        });
        controllerSettingsPanelBinding.slider.setOnSeekBarChangeListener(new SeekBar.OnSeekBarChangeListener() { // from class: com.oculus.panelapp.controllersettings.ControllerSettingsView.1
            @Override // android.widget.SeekBar.OnSeekBarChangeListener
            public void onStartTrackingTouch(SeekBar seekBar) {
            }

            @Override // android.widget.SeekBar.OnSeekBarChangeListener
            public void onStopTrackingTouch(SeekBar seekBar) {
            }

            @Override // android.widget.SeekBar.OnSeekBarChangeListener
            public void onProgressChanged(SeekBar seekBar, int i, boolean z) {
                controllerCalibrationViewModel.setManualCalibrationResult(Integer.valueOf(i));
                controllerCalibrationFlowManager.onManualCalibrationResultSet(i);
            }
        });
        controllerCalibrationLogger.logCalibrationAction(getCurrentStepName(), ControllerCalibrationAction.APP_LAUNCHED);
    }

    public void destroy() {
        this.flowManager.cancel();
        this.logger.logCalibrationAction(getCurrentStepName(), ControllerCalibrationAction.APP_CLOSED);
    }

    public void frame(float f, float f2) {
        ControllerSettingsPanelBinding controllerSettingsPanelBinding = this.binding;
        if (controllerSettingsPanelBinding != null) {
            controllerSettingsPanelBinding.thumbstickPositionView.setThumbstickPosition(f, f2);
            this.flowManager.frame(f, f2);
        }
    }

    public void goToPreviousStep() {
        boolean zGoToPreviousStep = this.flowManager.goToPreviousStep();
        this.logger.logCalibrationAction(getCurrentStepName(), ControllerCalibrationAction.BACK);
        if (zGoToPreviousStep) {
            return;
        }
        closeApp(true);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void onStepChanged(ControllerCalibrationStep controllerCalibrationStep) {
        this.viewModel.setCurrentControllerCalibrationStep(controllerCalibrationStep);
        this.logger.logCalibrationAction(controllerCalibrationStep.getStepName(), ControllerCalibrationAction.STEP_ACTIVATED);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void onCalibrationStateChanged(ControllerCalibrationState controllerCalibrationState) {
        this.viewModel.setCalibrationState(controllerCalibrationState);
        this.flowManager.onCalibrationStateChanged(controllerCalibrationState);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void onCalibrationIndicatorChanged(CalibrationIndicator calibrationIndicator) {
        this.viewModel.setCalibrationIndicator(calibrationIndicator);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void onBackClicked(View view) {
        goToPreviousStep();
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void onCancelClicked(View view) {
        this.logger.logCalibrationAction(getCurrentStepName(), ControllerCalibrationAction.CANCEL);
        closeApp(true);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void onSkipClicked(View view) {
        this.flowManager.skipStep();
        this.logger.logCalibrationAction(getCurrentStepName(), ControllerCalibrationAction.SKIP);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void onCalibrateClicked(View view) {
        this.flowManager.goToNextStep();
        this.logger.logCalibrationAction(getCurrentStepName(), ControllerCalibrationAction.NEXT);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void onRestartClicked(View view) {
        this.flowManager.rollbackCalibrationResults();
        this.flowManager.reset();
        this.logger.logCalibrationAction(getCurrentStepName(), ControllerCalibrationAction.RESTART);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void onAcceptClicked(View view) {
        this.flowManager.acceptCalibrationResults();
        this.logger.logCalibrationAction(getCurrentStepName(), ControllerCalibrationAction.CALIBRATION_CONFIRMED);
        closeApp(false);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void onNextClicked(View view) {
        this.flowManager.goToNextStep();
        this.logger.logCalibrationAction(getCurrentStepName(), ControllerCalibrationAction.NEXT);
    }

    private void closeApp(boolean z) {
        if (z) {
            this.flowManager.cancel();
        }
        this.panelApp.getCommandChannel().launch(SystemUXRoute.SETTINGS.path(), "/controllers");
        this.panelApp.getCommandChannel().quit();
    }

    private ControllerCalibrationStepName getCurrentStepName() {
        return this.flowManager.getCurrentStep().getStepName();
    }
}
