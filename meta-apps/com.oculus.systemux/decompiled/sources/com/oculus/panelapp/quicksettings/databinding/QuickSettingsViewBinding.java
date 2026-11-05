package com.oculus.panelapp.quicksettings.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.ImageView;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.helper.widget.Flow;
import androidx.databinding.Bindable;
import androidx.databinding.DataBindingUtil;
import androidx.databinding.ViewDataBinding;
import com.oculus.common.settings.permissions.PrivacyPermissionsViewModel;
import com.oculus.common.status.StatusViewModel;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCPanel;
import com.oculus.ocui.OCSlider;
import com.oculus.ocui.OCTextView;
import com.oculus.ocui.OCTileButton;
import com.oculus.panelapp.quicksettings.QuickSettingsView;
import com.oculus.panelapp.quicksettings.QuickSettingsViewModel;
import com.oculus.panelapp.quicksettings.R;
import com.oculus.tablet.ui.ToggleButton;

/* loaded from: classes2.dex */
public abstract class QuickSettingsViewBinding extends ViewDataBinding {

    @NonNull
    public final ToggleButton activateAssistantButton;

    @NonNull
    public final OCSlider brightnessSlider;

    @NonNull
    public final ToggleButton bugReportButton;

    @NonNull
    public final ToggleButton closedCaptionsButton;

    @NonNull
    public final OCButton date;

    @NonNull
    public final ToggleButton displayModeSwitchButton;

    @NonNull
    public final ToggleButton doNotDisturbButton;

    @NonNull
    public final ImageView externalBatteryIcon;

    @NonNull
    public final ToggleButton eyeButton;

    @NonNull
    public final ToggleButton faceButton;

    @NonNull
    public final OCTileButton guardianButton;

    @NonNull
    public final View guardianButtonTooltip;

    @NonNull
    public final ToggleButton handsButton;

    @NonNull
    public final OCTextView headsetBattery;

    @NonNull
    public final ImageView headsetBatteryIcon;

    @NonNull
    public final View headsetBatteryTooltipAnchor;

    @NonNull
    public final OCTextView leftControllerBattery;

    @NonNull
    public final ImageView leftControllerIcon;

    @NonNull
    public final View leftControllerTooltipAnchor;

    @Bindable
    protected PrivacyPermissionsViewModel mPrivacyPermissionsViewModel;

    @Bindable
    protected StatusViewModel mStatusViewModel;

    @Bindable
    protected QuickSettingsViewModel mViewModel;

    @NonNull
    public final ToggleButton muteMicButton;

    @NonNull
    public final ToggleButton nightshiftButton;

    @NonNull
    public final OCTileButton oculusLinkButton;

    @NonNull
    public final ToggleButton oculusMoveOverlayButton;

    @NonNull
    public final OCButton privacyIndicatorButton;

    @NonNull
    public final OCPanel quickSettingsPanel;

    @NonNull
    public final QuickSettingsView quickSettingsView;

    @NonNull
    public final ToggleButton realityTunerButton;

    @NonNull
    public final OCSlider realityTunerSlider;

    @NonNull
    public final View realityTunerTooltipAnchor;

    @NonNull
    public final ToggleButton resetViewButton;

    @NonNull
    public final OCTextView rightControllerBattery;

    @NonNull
    public final ImageView rightControllerIcon;

    @NonNull
    public final View rightControllerTooltipAnchor;

    @NonNull
    public final OCButton settingsButton;

    @NonNull
    public final Flow toggleButtonRow;

    @NonNull
    public final OCSlider volumeSlider;

    @NonNull
    public final OCTileButton wifiButton;

    public abstract void setPrivacyPermissionsViewModel(@Nullable PrivacyPermissionsViewModel privacyPermissionsViewModel);

    public abstract void setStatusViewModel(@Nullable StatusViewModel statusViewModel);

    public abstract void setViewModel(@Nullable QuickSettingsViewModel quickSettingsViewModel);

    protected QuickSettingsViewBinding(Object obj, View view, int i, ToggleButton toggleButton, OCSlider oCSlider, ToggleButton toggleButton2, ToggleButton toggleButton3, OCButton oCButton, ToggleButton toggleButton4, ToggleButton toggleButton5, ImageView imageView, ToggleButton toggleButton6, ToggleButton toggleButton7, OCTileButton oCTileButton, View view2, ToggleButton toggleButton8, OCTextView oCTextView, ImageView imageView2, View view3, OCTextView oCTextView2, ImageView imageView3, View view4, ToggleButton toggleButton9, ToggleButton toggleButton10, OCTileButton oCTileButton2, ToggleButton toggleButton11, OCButton oCButton2, OCPanel oCPanel, QuickSettingsView quickSettingsView, ToggleButton toggleButton12, OCSlider oCSlider2, View view5, ToggleButton toggleButton13, OCTextView oCTextView3, ImageView imageView4, View view6, OCButton oCButton3, Flow flow, OCSlider oCSlider3, OCTileButton oCTileButton3) {
        super(obj, view, i);
        this.activateAssistantButton = toggleButton;
        this.brightnessSlider = oCSlider;
        this.bugReportButton = toggleButton2;
        this.closedCaptionsButton = toggleButton3;
        this.date = oCButton;
        this.displayModeSwitchButton = toggleButton4;
        this.doNotDisturbButton = toggleButton5;
        this.externalBatteryIcon = imageView;
        this.eyeButton = toggleButton6;
        this.faceButton = toggleButton7;
        this.guardianButton = oCTileButton;
        this.guardianButtonTooltip = view2;
        this.handsButton = toggleButton8;
        this.headsetBattery = oCTextView;
        this.headsetBatteryIcon = imageView2;
        this.headsetBatteryTooltipAnchor = view3;
        this.leftControllerBattery = oCTextView2;
        this.leftControllerIcon = imageView3;
        this.leftControllerTooltipAnchor = view4;
        this.muteMicButton = toggleButton9;
        this.nightshiftButton = toggleButton10;
        this.oculusLinkButton = oCTileButton2;
        this.oculusMoveOverlayButton = toggleButton11;
        this.privacyIndicatorButton = oCButton2;
        this.quickSettingsPanel = oCPanel;
        this.quickSettingsView = quickSettingsView;
        this.realityTunerButton = toggleButton12;
        this.realityTunerSlider = oCSlider2;
        this.realityTunerTooltipAnchor = view5;
        this.resetViewButton = toggleButton13;
        this.rightControllerBattery = oCTextView3;
        this.rightControllerIcon = imageView4;
        this.rightControllerTooltipAnchor = view6;
        this.settingsButton = oCButton3;
        this.toggleButtonRow = flow;
        this.volumeSlider = oCSlider3;
        this.wifiButton = oCTileButton3;
    }

    @Nullable
    public QuickSettingsViewModel getViewModel() {
        return this.mViewModel;
    }

    @Nullable
    public StatusViewModel getStatusViewModel() {
        return this.mStatusViewModel;
    }

    @Nullable
    public PrivacyPermissionsViewModel getPrivacyPermissionsViewModel() {
        return this.mPrivacyPermissionsViewModel;
    }

    @NonNull
    public static QuickSettingsViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static QuickSettingsViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (QuickSettingsViewBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.quick_settings_view, viewGroup, z, obj);
    }

    @NonNull
    public static QuickSettingsViewBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static QuickSettingsViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (QuickSettingsViewBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.quick_settings_view, null, false, obj);
    }

    public static QuickSettingsViewBinding bind(@NonNull View view) {
        return bind(view, DataBindingUtil.getDefaultComponent());
    }

    @Deprecated
    public static QuickSettingsViewBinding bind(@NonNull View view, @Nullable Object obj) {
        return (QuickSettingsViewBinding) bind(obj, view, R.layout.quick_settings_view);
    }
}
