package com.oculus.panelapp.auiinternalsettings.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.databinding.DataBindingUtil;
import androidx.databinding.ViewDataBinding;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.auiinternalsettings.InternalSettingsEditText;
import com.oculus.panelapp.auiinternalsettings.InternalSettingsGeneralView;
import com.oculus.panelapp.auiinternalsettings.R;
import com.oculus.tablet.ui.ToggleButton;

/* loaded from: classes.dex */
public abstract class AnytimeTabletInternalSettingsGeneralViewBinding extends ViewDataBinding {

    @NonNull
    public final OCButton actionNotifButton;

    @NonNull
    public final OCTextView adaptabilityTutorialTitle;

    @NonNull
    public final OCTextView appMenuTutorialTitle;

    @NonNull
    public final OCButton appNotifButton;

    @NonNull
    public final OCButton buttonDialogWithAllOptions;

    @NonNull
    public final OCButton copresenceContextualLibraryTooltipPrefStoreReset;

    @NonNull
    public final OCTextView copresenceContextualTooltipTitle;

    @NonNull
    public final OCButton copresenceContextualTutorial;

    @NonNull
    public final OCButton copresenceContextualTutorialPrefStoreReset;

    @NonNull
    public final OCTextView copresenceContextualTutorialTitle;

    @NonNull
    public final OCTextView debugDialogWithAllOptionsTitle;

    @NonNull
    public final OCButton debugFilePickerButton;

    @NonNull
    public final OCTextView debugFilePickerSelectedFile;

    @NonNull
    public final OCTextView debugFilePickerSelectedFileTitle;

    @NonNull
    public final OCTextView debugFilePickerTitle;

    @NonNull
    public final InternalSettingsEditText debugKeyboardTestInput;

    @NonNull
    public final OCTextView debugKeyboardTestTitle;

    @NonNull
    public final ToggleButton debugPinDebugBarButton;

    @NonNull
    public final OCTextView debugPinDebugBarTitle;

    @NonNull
    public final OCButton debugReAuthButton;

    @NonNull
    public final OCTextView debugReAuthResult;

    @NonNull
    public final OCTextView debugReAuthResultTitle;

    @NonNull
    public final OCTextView debugReAuthTitle;

    @NonNull
    public final OCButton debugShellSettingsButton;

    @NonNull
    public final OCTextView debugShellSettingsTitle;

    @NonNull
    public final OCTextView dragAndDropTitle;

    @NonNull
    public final OCTextView dragEventText;

    @NonNull
    public final OCTextView dragStateEventText;

    @NonNull
    public final OCButton draggableExplore;

    @NonNull
    public final OCButton draggableMain;

    @NonNull
    public final OCButton draggableMessenger;

    @NonNull
    public final OCButton draggableSharing;

    @NonNull
    public final OCButton draggableStore;

    @NonNull
    public final InternalSettingsGeneralView internalSettingsGeneralView;

    @NonNull
    public final OCTextView multitaskTutorialTitle;

    @NonNull
    public final OCButton onboardingTutorial;

    @NonNull
    public final OCTextView onboardingTutorialTitle;

    @NonNull
    public final OCButton peopleNotifButton;

    @NonNull
    public final OCButton personNotifButton;

    @NonNull
    public final OCButton resetAdaptabilityTutorialButton;

    @NonNull
    public final OCButton resetAppMenuTutorialButton;

    @NonNull
    public final OCButton resetAuiMultitaskTutorialButton;

    @NonNull
    public final OCButton systemNotifButton;

    protected AnytimeTabletInternalSettingsGeneralViewBinding(Object obj, View view, int i, OCButton oCButton, OCTextView oCTextView, OCTextView oCTextView2, OCButton oCButton2, OCButton oCButton3, OCButton oCButton4, OCTextView oCTextView3, OCButton oCButton5, OCButton oCButton6, OCTextView oCTextView4, OCTextView oCTextView5, OCButton oCButton7, OCTextView oCTextView6, OCTextView oCTextView7, OCTextView oCTextView8, InternalSettingsEditText internalSettingsEditText, OCTextView oCTextView9, ToggleButton toggleButton, OCTextView oCTextView10, OCButton oCButton8, OCTextView oCTextView11, OCTextView oCTextView12, OCTextView oCTextView13, OCButton oCButton9, OCTextView oCTextView14, OCTextView oCTextView15, OCTextView oCTextView16, OCTextView oCTextView17, OCButton oCButton10, OCButton oCButton11, OCButton oCButton12, OCButton oCButton13, OCButton oCButton14, InternalSettingsGeneralView internalSettingsGeneralView, OCTextView oCTextView18, OCButton oCButton15, OCTextView oCTextView19, OCButton oCButton16, OCButton oCButton17, OCButton oCButton18, OCButton oCButton19, OCButton oCButton20, OCButton oCButton21) {
        super(obj, view, i);
        this.actionNotifButton = oCButton;
        this.adaptabilityTutorialTitle = oCTextView;
        this.appMenuTutorialTitle = oCTextView2;
        this.appNotifButton = oCButton2;
        this.buttonDialogWithAllOptions = oCButton3;
        this.copresenceContextualLibraryTooltipPrefStoreReset = oCButton4;
        this.copresenceContextualTooltipTitle = oCTextView3;
        this.copresenceContextualTutorial = oCButton5;
        this.copresenceContextualTutorialPrefStoreReset = oCButton6;
        this.copresenceContextualTutorialTitle = oCTextView4;
        this.debugDialogWithAllOptionsTitle = oCTextView5;
        this.debugFilePickerButton = oCButton7;
        this.debugFilePickerSelectedFile = oCTextView6;
        this.debugFilePickerSelectedFileTitle = oCTextView7;
        this.debugFilePickerTitle = oCTextView8;
        this.debugKeyboardTestInput = internalSettingsEditText;
        this.debugKeyboardTestTitle = oCTextView9;
        this.debugPinDebugBarButton = toggleButton;
        this.debugPinDebugBarTitle = oCTextView10;
        this.debugReAuthButton = oCButton8;
        this.debugReAuthResult = oCTextView11;
        this.debugReAuthResultTitle = oCTextView12;
        this.debugReAuthTitle = oCTextView13;
        this.debugShellSettingsButton = oCButton9;
        this.debugShellSettingsTitle = oCTextView14;
        this.dragAndDropTitle = oCTextView15;
        this.dragEventText = oCTextView16;
        this.dragStateEventText = oCTextView17;
        this.draggableExplore = oCButton10;
        this.draggableMain = oCButton11;
        this.draggableMessenger = oCButton12;
        this.draggableSharing = oCButton13;
        this.draggableStore = oCButton14;
        this.internalSettingsGeneralView = internalSettingsGeneralView;
        this.multitaskTutorialTitle = oCTextView18;
        this.onboardingTutorial = oCButton15;
        this.onboardingTutorialTitle = oCTextView19;
        this.peopleNotifButton = oCButton16;
        this.personNotifButton = oCButton17;
        this.resetAdaptabilityTutorialButton = oCButton18;
        this.resetAppMenuTutorialButton = oCButton19;
        this.resetAuiMultitaskTutorialButton = oCButton20;
        this.systemNotifButton = oCButton21;
    }

    @NonNull
    public static AnytimeTabletInternalSettingsGeneralViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static AnytimeTabletInternalSettingsGeneralViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (AnytimeTabletInternalSettingsGeneralViewBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.anytime_tablet_internal_settings_general_view, viewGroup, z, obj);
    }

    @NonNull
    public static AnytimeTabletInternalSettingsGeneralViewBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static AnytimeTabletInternalSettingsGeneralViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (AnytimeTabletInternalSettingsGeneralViewBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.anytime_tablet_internal_settings_general_view, null, false, obj);
    }

    public static AnytimeTabletInternalSettingsGeneralViewBinding bind(@NonNull View view) {
        return bind(view, DataBindingUtil.getDefaultComponent());
    }

    @Deprecated
    public static AnytimeTabletInternalSettingsGeneralViewBinding bind(@NonNull View view, @Nullable Object obj) {
        return (AnytimeTabletInternalSettingsGeneralViewBinding) bind(obj, view, R.layout.anytime_tablet_internal_settings_general_view);
    }
}
