package com.oculus.panelapp.controllersettings.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.LinearLayout;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.databinding.Bindable;
import androidx.databinding.DataBindingUtil;
import androidx.databinding.ViewDataBinding;
import com.oculus.ocui.OCBackButton;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCSlider;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.controllersettings.R;
import com.oculus.panelapp.controllersettings.calibration.ControllerCalibrationViewModel;
import com.oculus.panelapp.controllersettings.views.ThumbstickPositionView;
import com.oculus.panelapp.controllersettings.views.UpAngleArrowView;

/* loaded from: classes2.dex */
public abstract class ControllerSettingsPanelBinding extends ViewDataBinding {

    @NonNull
    public final OCButton acceptButton;

    @NonNull
    public final LinearLayout actionButtons;

    @NonNull
    public final OCBackButton backButton;

    @NonNull
    public final OCButton calibrateButton;

    @NonNull
    public final LinearLayout calibrationContainer;

    @NonNull
    public final OCButton cancelButton;

    @NonNull
    public final LinearLayout container;

    @NonNull
    public final OCTextView controllerCalibrationIndicatorText;

    @NonNull
    public final OCTextView controllerCalibrationInstructionText;

    @NonNull
    public final OCTextView controllerCalibrationTitle;

    @NonNull
    public final LinearLayout labeledSlider;

    @Bindable
    protected ControllerCalibrationViewModel mViewModel;

    @NonNull
    public final OCTextView maxLabel;

    @NonNull
    public final OCTextView minLabel;

    @NonNull
    public final OCButton nextButton;

    @NonNull
    public final OCButton restartButton;

    @NonNull
    public final OCButton skipButton;

    @NonNull
    public final OCSlider slider;

    @NonNull
    public final ThumbstickPositionView thumbstickPositionView;

    @NonNull
    public final LinearLayout titleBar;

    @NonNull
    public final UpAngleArrowView upAngleArrowView;

    public abstract void setViewModel(@Nullable ControllerCalibrationViewModel controllerCalibrationViewModel);

    protected ControllerSettingsPanelBinding(Object obj, View view, int i, OCButton oCButton, LinearLayout linearLayout, OCBackButton oCBackButton, OCButton oCButton2, LinearLayout linearLayout2, OCButton oCButton3, LinearLayout linearLayout3, OCTextView oCTextView, OCTextView oCTextView2, OCTextView oCTextView3, LinearLayout linearLayout4, OCTextView oCTextView4, OCTextView oCTextView5, OCButton oCButton4, OCButton oCButton5, OCButton oCButton6, OCSlider oCSlider, ThumbstickPositionView thumbstickPositionView, LinearLayout linearLayout5, UpAngleArrowView upAngleArrowView) {
        super(obj, view, i);
        this.acceptButton = oCButton;
        this.actionButtons = linearLayout;
        this.backButton = oCBackButton;
        this.calibrateButton = oCButton2;
        this.calibrationContainer = linearLayout2;
        this.cancelButton = oCButton3;
        this.container = linearLayout3;
        this.controllerCalibrationIndicatorText = oCTextView;
        this.controllerCalibrationInstructionText = oCTextView2;
        this.controllerCalibrationTitle = oCTextView3;
        this.labeledSlider = linearLayout4;
        this.maxLabel = oCTextView4;
        this.minLabel = oCTextView5;
        this.nextButton = oCButton4;
        this.restartButton = oCButton5;
        this.skipButton = oCButton6;
        this.slider = oCSlider;
        this.thumbstickPositionView = thumbstickPositionView;
        this.titleBar = linearLayout5;
        this.upAngleArrowView = upAngleArrowView;
    }

    @Nullable
    public ControllerCalibrationViewModel getViewModel() {
        return this.mViewModel;
    }

    @NonNull
    public static ControllerSettingsPanelBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static ControllerSettingsPanelBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (ControllerSettingsPanelBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.controller_settings_panel, viewGroup, z, obj);
    }

    @NonNull
    public static ControllerSettingsPanelBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static ControllerSettingsPanelBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (ControllerSettingsPanelBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.controller_settings_panel, null, false, obj);
    }

    public static ControllerSettingsPanelBinding bind(@NonNull View view) {
        return bind(view, DataBindingUtil.getDefaultComponent());
    }

    @Deprecated
    public static ControllerSettingsPanelBinding bind(@NonNull View view, @Nullable Object obj) {
        return (ControllerSettingsPanelBinding) bind(obj, view, R.layout.controller_settings_panel);
    }
}
