package com.oculus.panelapp.quicksettings.databinding;

import android.util.SparseIntArray;
import android.view.View;
import android.widget.ImageView;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.helper.widget.Flow;
import androidx.databinding.DataBindingComponent;
import androidx.databinding.ViewDataBinding;
import com.oculus.common.settings.permissions.PrivacyPermissionsViewModel;
import com.oculus.common.status.StatusViewModel;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCPanel;
import com.oculus.ocui.OCSlider;
import com.oculus.ocui.OCTextView;
import com.oculus.ocui.OCTileButton;
import com.oculus.panelapp.quicksettings.BR;
import com.oculus.panelapp.quicksettings.QuickSettingsView;
import com.oculus.panelapp.quicksettings.QuickSettingsViewModel;
import com.oculus.panelapp.quicksettings.R;
import com.oculus.panelapp.settings.sections.SettingsSoftwareUpdateSection;
import com.oculus.tablet.ui.ToggleButton;

/* loaded from: classes2.dex */
public class QuickSettingsViewBindingImpl extends QuickSettingsViewBinding {

    @Nullable
    private static final ViewDataBinding.IncludedLayouts sIncludes = null;

    @Nullable
    private static final SparseIntArray sViewsWithIds = new SparseIntArray();
    private long mDirtyFlags;
    private long mDirtyFlags_1;

    static {
        sViewsWithIds.put(R.id.headset_battery_tooltip_anchor, 31);
        sViewsWithIds.put(R.id.left_controller_tooltip_anchor, 32);
        sViewsWithIds.put(R.id.right_controller_tooltip_anchor, 33);
        sViewsWithIds.put(R.id.settings_button, 34);
        sViewsWithIds.put(R.id.toggle_button_row, 35);
        sViewsWithIds.put(R.id.reality_tuner_tooltip_anchor, 36);
    }

    public QuickSettingsViewBindingImpl(@Nullable DataBindingComponent dataBindingComponent, @NonNull View view) {
        this(dataBindingComponent, view, mapBindings(dataBindingComponent, view, 37, sIncludes, sViewsWithIds));
    }

    private QuickSettingsViewBindingImpl(DataBindingComponent dataBindingComponent, View view, Object[] objArr) {
        super(dataBindingComponent, view, 3, (ToggleButton) objArr[27], (OCSlider) objArr[16], (ToggleButton) objArr[29], (ToggleButton) objArr[28], (OCButton) objArr[9], (ToggleButton) objArr[22], (ToggleButton) objArr[21], (ImageView) objArr[4], (ToggleButton) objArr[24], (ToggleButton) objArr[23], (OCTileButton) objArr[12], (View) objArr[13], (ToggleButton) objArr[25], (OCTextView) objArr[3], (ImageView) objArr[2], (View) objArr[31], (OCTextView) objArr[6], (ImageView) objArr[5], (View) objArr[32], (ToggleButton) objArr[19], (ToggleButton) objArr[20], (OCTileButton) objArr[14], (ToggleButton) objArr[30], (OCButton) objArr[10], (OCPanel) objArr[1], (QuickSettingsView) objArr[0], (ToggleButton) objArr[26], (OCSlider) objArr[17], (View) objArr[36], (ToggleButton) objArr[18], (OCTextView) objArr[8], (ImageView) objArr[7], (View) objArr[33], (OCButton) objArr[34], (Flow) objArr[35], (OCSlider) objArr[15], (OCTileButton) objArr[11]);
        this.mDirtyFlags = -1L;
        this.mDirtyFlags_1 = -1L;
        this.activateAssistantButton.setTag(null);
        this.brightnessSlider.setTag(null);
        this.bugReportButton.setTag(null);
        this.closedCaptionsButton.setTag(null);
        this.date.setTag(null);
        this.displayModeSwitchButton.setTag(null);
        this.doNotDisturbButton.setTag(null);
        this.externalBatteryIcon.setTag(null);
        this.eyeButton.setTag(null);
        this.faceButton.setTag(null);
        this.guardianButton.setTag(null);
        this.guardianButtonTooltip.setTag(null);
        this.handsButton.setTag(null);
        this.headsetBattery.setTag(null);
        this.headsetBatteryIcon.setTag(null);
        this.leftControllerBattery.setTag(null);
        this.leftControllerIcon.setTag(null);
        this.muteMicButton.setTag(null);
        this.nightshiftButton.setTag(null);
        this.oculusLinkButton.setTag(null);
        this.oculusMoveOverlayButton.setTag(null);
        this.privacyIndicatorButton.setTag(null);
        this.quickSettingsPanel.setTag(null);
        this.quickSettingsView.setTag(null);
        this.realityTunerButton.setTag(null);
        this.realityTunerSlider.setTag(null);
        this.resetViewButton.setTag(null);
        this.rightControllerBattery.setTag(null);
        this.rightControllerIcon.setTag(null);
        this.volumeSlider.setTag(null);
        this.wifiButton.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    @Override // androidx.databinding.ViewDataBinding
    public void invalidateAll() {
        synchronized (this) {
            this.mDirtyFlags = 0L;
            this.mDirtyFlags_1 = 32L;
        }
        requestRebind();
    }

    @Override // androidx.databinding.ViewDataBinding
    public boolean hasPendingBindings() {
        synchronized (this) {
            if (this.mDirtyFlags == 0 && this.mDirtyFlags_1 == 0) {
                return false;
            }
            return true;
        }
    }

    @Override // androidx.databinding.ViewDataBinding
    public boolean setVariable(int i, @Nullable Object obj) {
        if (BR.privacyPermissionsViewModel == i) {
            setPrivacyPermissionsViewModel((PrivacyPermissionsViewModel) obj);
        } else if (BR.statusViewModel == i) {
            setStatusViewModel((StatusViewModel) obj);
        } else {
            if (BR.viewModel != i) {
                return false;
            }
            setViewModel((QuickSettingsViewModel) obj);
        }
        return true;
    }

    @Override // com.oculus.panelapp.quicksettings.databinding.QuickSettingsViewBinding
    public void setPrivacyPermissionsViewModel(@Nullable PrivacyPermissionsViewModel privacyPermissionsViewModel) {
        updateRegistration(0, privacyPermissionsViewModel);
        this.mPrivacyPermissionsViewModel = privacyPermissionsViewModel;
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        notifyPropertyChanged(BR.privacyPermissionsViewModel);
        super.requestRebind();
    }

    @Override // com.oculus.panelapp.quicksettings.databinding.QuickSettingsViewBinding
    public void setStatusViewModel(@Nullable StatusViewModel statusViewModel) {
        updateRegistration(1, statusViewModel);
        this.mStatusViewModel = statusViewModel;
        synchronized (this) {
            this.mDirtyFlags |= 2;
        }
        notifyPropertyChanged(BR.statusViewModel);
        super.requestRebind();
    }

    @Override // com.oculus.panelapp.quicksettings.databinding.QuickSettingsViewBinding
    public void setViewModel(@Nullable QuickSettingsViewModel quickSettingsViewModel) {
        updateRegistration(2, quickSettingsViewModel);
        this.mViewModel = quickSettingsViewModel;
        synchronized (this) {
            this.mDirtyFlags |= 4;
        }
        notifyPropertyChanged(BR.viewModel);
        super.requestRebind();
    }

    @Override // androidx.databinding.ViewDataBinding
    protected boolean onFieldChange(int i, Object obj, int i2) {
        if (i == 0) {
            return onChangePrivacyPermissionsViewModel((PrivacyPermissionsViewModel) obj, i2);
        }
        if (i == 1) {
            return onChangeStatusViewModel((StatusViewModel) obj, i2);
        }
        if (i != 2) {
            return false;
        }
        return onChangeViewModel((QuickSettingsViewModel) obj, i2);
    }

    private boolean onChangePrivacyPermissionsViewModel(PrivacyPermissionsViewModel privacyPermissionsViewModel, int i) {
        if (i == BR._all) {
            synchronized (this) {
                this.mDirtyFlags |= 1;
            }
            return true;
        }
        if (i != BR.indicatorButtonVisibility) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 8;
        }
        return true;
    }

    private boolean onChangeStatusViewModel(StatusViewModel statusViewModel, int i) {
        if (i == BR._all) {
            synchronized (this) {
                this.mDirtyFlags |= 2;
            }
            return true;
        }
        if (i == BR.batteryIcon) {
            synchronized (this) {
                this.mDirtyFlags |= 16;
            }
            return true;
        }
        if (i == BR.batteryPercent) {
            synchronized (this) {
                this.mDirtyFlags |= 112;
            }
            return true;
        }
        if (i == BR.batteryTint) {
            synchronized (this) {
                this.mDirtyFlags |= 32;
            }
            return true;
        }
        if (i == BR.extendedBatteryConnected) {
            synchronized (this) {
                this.mDirtyFlags |= 128;
            }
            return true;
        }
        if (i == BR.wifiButtonIcon) {
            synchronized (this) {
                this.mDirtyFlags |= 256;
            }
            return true;
        }
        if (i != BR.wifiButtonCTA) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 512;
        }
        return true;
    }

    private boolean onChangeViewModel(QuickSettingsViewModel quickSettingsViewModel, int i) {
        if (i == BR._all) {
            synchronized (this) {
                this.mDirtyFlags |= 4;
            }
            return true;
        }
        if (i == BR.controlBarEnabled) {
            synchronized (this) {
                this.mDirtyFlags |= 1024;
            }
            return true;
        }
        if (i == BR.leftControllerIcon) {
            synchronized (this) {
                this.mDirtyFlags |= 30720;
            }
            return true;
        }
        if (i == BR.leftControllerIconTint) {
            synchronized (this) {
                this.mDirtyFlags |= 4096;
            }
            return true;
        }
        if (i == BR.leftControllerBattery) {
            synchronized (this) {
                this.mDirtyFlags |= 8192;
            }
            return true;
        }
        if (i == BR.leftControllerConnected) {
            synchronized (this) {
                this.mDirtyFlags |= 16384;
            }
            return true;
        }
        if (i == BR.rightControllerIcon) {
            synchronized (this) {
                this.mDirtyFlags |= 491520;
            }
            return true;
        }
        if (i == BR.rightControllerIconTint) {
            synchronized (this) {
                this.mDirtyFlags |= 65536;
            }
            return true;
        }
        if (i == BR.rightControllerBattery) {
            synchronized (this) {
                this.mDirtyFlags |= 131072;
            }
            return true;
        }
        if (i == BR.rightControllerConnected) {
            synchronized (this) {
                this.mDirtyFlags |= 262144;
            }
            return true;
        }
        if (i == BR.canChangeDateTime) {
            synchronized (this) {
                this.mDirtyFlags |= 524288;
            }
            return true;
        }
        if (i == BR.date) {
            synchronized (this) {
                this.mDirtyFlags |= SettingsSoftwareUpdateSection.REQUIRED_STORAGE_BYTES;
            }
            return true;
        }
        if (i == BR.guardianButtonEnabled) {
            synchronized (this) {
                this.mDirtyFlags |= 2097152;
            }
            return true;
        }
        if (i == BR.guardianIcon) {
            synchronized (this) {
                this.mDirtyFlags |= 4194304;
            }
            return true;
        }
        if (i == BR.guardianCTA) {
            synchronized (this) {
                this.mDirtyFlags |= 8388608;
            }
            return true;
        }
        if (i == BR.oculusLinkButtonVisibility) {
            synchronized (this) {
                this.mDirtyFlags |= 16777216;
            }
            return true;
        }
        if (i == BR.oculusLinkButtonIcon) {
            synchronized (this) {
                this.mDirtyFlags |= 33554432;
            }
            return true;
        }
        if (i == BR.oculusLinkButtonTitle) {
            synchronized (this) {
                this.mDirtyFlags |= 67108864;
            }
            return true;
        }
        if (i == BR.oculusLinkButtonCTA) {
            synchronized (this) {
                this.mDirtyFlags |= 134217728;
            }
            return true;
        }
        if (i == BR.volume) {
            synchronized (this) {
                this.mDirtyFlags |= 268435456;
            }
            return true;
        }
        if (i == BR.brightnessSeekbarVisible) {
            synchronized (this) {
                this.mDirtyFlags |= 536870912;
            }
            return true;
        }
        if (i == BR.brightness) {
            synchronized (this) {
                this.mDirtyFlags |= 1073741824;
            }
            return true;
        }
        if (i == BR.realityTunerSettingEnabled) {
            synchronized (this) {
                this.mDirtyFlags |= 2147483648L;
            }
            return true;
        }
        if (i == BR.realityTunerSliderVisible) {
            synchronized (this) {
                this.mDirtyFlags |= 4294967296L;
            }
            return true;
        }
        if (i == BR.realityTunerValue) {
            synchronized (this) {
                this.mDirtyFlags |= 8589934592L;
            }
            return true;
        }
        if (i == BR.resetViewButtonLabel) {
            synchronized (this) {
                this.mDirtyFlags |= 17179869184L;
            }
            return true;
        }
        if (i == BR.microphoneEnabled) {
            synchronized (this) {
                this.mDirtyFlags |= 34359738368L;
            }
            return true;
        }
        if (i == BR.muteMicButtonLabel) {
            synchronized (this) {
                this.mDirtyFlags |= 68719476736L;
            }
            return true;
        }
        if (i == BR.micButtonIcon) {
            synchronized (this) {
                this.mDirtyFlags |= 137438953472L;
            }
            return true;
        }
        if (i == BR.nightShiftEnabled) {
            synchronized (this) {
                this.mDirtyFlags |= 274877906944L;
            }
            return true;
        }
        if (i == BR.nightShiftButtonLabel) {
            synchronized (this) {
                this.mDirtyFlags |= 549755813888L;
            }
            return true;
        }
        if (i == BR.doNotDisturbEnabled) {
            synchronized (this) {
                this.mDirtyFlags |= 1099511627776L;
            }
            return true;
        }
        if (i == BR.doNotDistrubButtonLabel) {
            synchronized (this) {
                this.mDirtyFlags |= 2199023255552L;
            }
            return true;
        }
        if (i == BR.inDesktopMode) {
            synchronized (this) {
                this.mDirtyFlags |= 4398046511104L;
            }
            return true;
        }
        if (i == BR.displayModeButtonLabel) {
            synchronized (this) {
                this.mDirtyFlags |= 8796093022208L;
            }
            return true;
        }
        if (i == BR.displayModeSwitchButtonByPassesGK) {
            synchronized (this) {
                this.mDirtyFlags |= 17592186044416L;
            }
            return true;
        }
        if (i == BR.directTouchEnabled) {
            synchronized (this) {
                this.mDirtyFlags |= 35184372088832L;
            }
            return true;
        }
        if (i == BR.faceEnabled) {
            synchronized (this) {
                this.mDirtyFlags |= 70368744177664L;
            }
            return true;
        }
        if (i == BR.faceButtonVisible) {
            synchronized (this) {
                this.mDirtyFlags |= 140737488355328L;
            }
            return true;
        }
        if (i == BR.faceButtonLabel) {
            synchronized (this) {
                this.mDirtyFlags |= 281474976710656L;
            }
            return true;
        }
        if (i == BR.faceButtonIcon) {
            synchronized (this) {
                this.mDirtyFlags |= 562949953421312L;
            }
            return true;
        }
        if (i == BR.eyeEnabled) {
            synchronized (this) {
                this.mDirtyFlags |= 1125899906842624L;
            }
            return true;
        }
        if (i == BR.eyeButtonVisible) {
            synchronized (this) {
                this.mDirtyFlags |= 2251799813685248L;
            }
            return true;
        }
        if (i == BR.eyeButtonLabel) {
            synchronized (this) {
                this.mDirtyFlags |= 4503599627370496L;
            }
            return true;
        }
        if (i == BR.eyeButtonIcon) {
            synchronized (this) {
                this.mDirtyFlags |= 9007199254740992L;
            }
            return true;
        }
        if (i == BR.handsEnabled) {
            synchronized (this) {
                this.mDirtyFlags |= 18014398509481984L;
            }
            return true;
        }
        if (i == BR.handsButtonVisible) {
            synchronized (this) {
                this.mDirtyFlags |= 36028797018963968L;
            }
            return true;
        }
        if (i == BR.handsButtonLabel) {
            synchronized (this) {
                this.mDirtyFlags |= 72057594037927936L;
            }
            return true;
        }
        if (i == BR.realityTunerSelected) {
            synchronized (this) {
                this.mDirtyFlags |= 144115188075855872L;
            }
            return true;
        }
        if (i == BR.realityTunerButtonVisible) {
            synchronized (this) {
                this.mDirtyFlags |= 288230376151711744L;
            }
            return true;
        }
        if (i == BR.realityTunerButtonLabel) {
            synchronized (this) {
                this.mDirtyFlags |= 576460752303423488L;
            }
            return true;
        }
        if (i == BR.realityTunerButtonIcon) {
            synchronized (this) {
                this.mDirtyFlags |= 1152921504606846976L;
            }
            return true;
        }
        if (i == BR.assistantButtonLabel) {
            synchronized (this) {
                this.mDirtyFlags |= 2305843009213693952L;
            }
            return true;
        }
        if (i == BR.closedCaptionsButtonLabel) {
            synchronized (this) {
                this.mDirtyFlags |= 4611686018427387904L;
            }
            return true;
        }
        if (i == BR.closedCaptionsActive) {
            synchronized (this) {
                this.mDirtyFlags |= Long.MIN_VALUE;
            }
            return true;
        }
        if (i == BR.closedCaptionsButtonVisible) {
            synchronized (this) {
                this.mDirtyFlags_1 |= 1;
            }
            return true;
        }
        if (i == BR.bugReportButtonLabel) {
            synchronized (this) {
                this.mDirtyFlags_1 |= 2;
            }
            return true;
        }
        if (i == BR.oculusMoveOverlayToggleVisible) {
            synchronized (this) {
                this.mDirtyFlags_1 |= 4;
            }
            return true;
        }
        if (i == BR.oculusMoveOverlayEnabled) {
            synchronized (this) {
                this.mDirtyFlags_1 |= 8;
            }
            return true;
        }
        if (i != BR.oculusMoveOverlayButtonLabel) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags_1 |= 16;
        }
        return true;
    }

    /* JADX WARN: Removed duplicated region for block: B:109:0x01f8  */
    /* JADX WARN: Removed duplicated region for block: B:280:0x0436  */
    /* JADX WARN: Removed duplicated region for block: B:282:0x043c A[ADDED_TO_REGION] */
    /* JADX WARN: Removed duplicated region for block: B:287:0x0450  */
    /* JADX WARN: Removed duplicated region for block: B:290:0x0457 A[PHI: r6
      0x0457: PHI (r6v68 long) = (r6v23 long), (r6v21 long) binds: [B:302:0x047a, B:288:0x0454] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:291:0x045a  */
    /* JADX WARN: Removed duplicated region for block: B:292:0x045c  */
    /* JADX WARN: Removed duplicated region for block: B:293:0x0461  */
    /* JADX WARN: Removed duplicated region for block: B:298:0x046d  */
    /* JADX WARN: Removed duplicated region for block: B:299:0x046f  */
    /* JADX WARN: Removed duplicated region for block: B:300:0x0475  */
    /* JADX WARN: Removed duplicated region for block: B:304:0x047d  */
    /* JADX WARN: Removed duplicated region for block: B:314:0x04a4  */
    /* JADX WARN: Removed duplicated region for block: B:316:0x04aa A[ADDED_TO_REGION] */
    /* JADX WARN: Removed duplicated region for block: B:321:0x04bb  */
    /* JADX WARN: Removed duplicated region for block: B:323:0x04c1 A[ADDED_TO_REGION] */
    /* JADX WARN: Removed duplicated region for block: B:328:0x04d5  */
    /* JADX WARN: Removed duplicated region for block: B:330:0x04db A[ADDED_TO_REGION] */
    /* JADX WARN: Removed duplicated region for block: B:335:0x04ef  */
    /* JADX WARN: Removed duplicated region for block: B:337:0x04f5 A[ADDED_TO_REGION] */
    /* JADX WARN: Removed duplicated region for block: B:342:0x0509  */
    /* JADX WARN: Removed duplicated region for block: B:345:0x0510 A[PHI: r6
      0x0510: PHI (r6v67 long) = (r6v26 long), (r6v24 long) binds: [B:357:0x0535, B:343:0x050d] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:346:0x0513  */
    /* JADX WARN: Removed duplicated region for block: B:347:0x0515  */
    /* JADX WARN: Removed duplicated region for block: B:348:0x051a  */
    /* JADX WARN: Removed duplicated region for block: B:353:0x0526  */
    /* JADX WARN: Removed duplicated region for block: B:354:0x0528  */
    /* JADX WARN: Removed duplicated region for block: B:355:0x052e  */
    /* JADX WARN: Removed duplicated region for block: B:359:0x0538  */
    /* JADX WARN: Removed duplicated region for block: B:369:0x055a  */
    /* JADX WARN: Removed duplicated region for block: B:371:0x0560 A[ADDED_TO_REGION] */
    /* JADX WARN: Removed duplicated region for block: B:376:0x056d  */
    /* JADX WARN: Removed duplicated region for block: B:378:0x0573 A[ADDED_TO_REGION] */
    /* JADX WARN: Removed duplicated region for block: B:383:0x0587  */
    /* JADX WARN: Removed duplicated region for block: B:385:0x058d A[ADDED_TO_REGION] */
    /* JADX WARN: Removed duplicated region for block: B:390:0x05a1  */
    /* JADX WARN: Removed duplicated region for block: B:393:0x05a8 A[PHI: r6
      0x05a8: PHI (r6v66 long) = (r6v29 long), (r6v27 long) binds: [B:405:0x05c9, B:391:0x05a5] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:394:0x05ab  */
    /* JADX WARN: Removed duplicated region for block: B:395:0x05ad  */
    /* JADX WARN: Removed duplicated region for block: B:396:0x05b2  */
    /* JADX WARN: Removed duplicated region for block: B:401:0x05be  */
    /* JADX WARN: Removed duplicated region for block: B:402:0x05c0  */
    /* JADX WARN: Removed duplicated region for block: B:403:0x05c4  */
    /* JADX WARN: Removed duplicated region for block: B:407:0x05cc  */
    /* JADX WARN: Removed duplicated region for block: B:413:0x05de A[PHI: r6
      0x05de: PHI (r6v65 long) = (r6v32 long), (r6v30 long) binds: [B:425:0x05fd, B:411:0x05db] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:414:0x05e1  */
    /* JADX WARN: Removed duplicated region for block: B:415:0x05e3  */
    /* JADX WARN: Removed duplicated region for block: B:416:0x05e8  */
    /* JADX WARN: Removed duplicated region for block: B:421:0x05f4  */
    /* JADX WARN: Removed duplicated region for block: B:422:0x05f6  */
    /* JADX WARN: Removed duplicated region for block: B:423:0x05f9  */
    /* JADX WARN: Removed duplicated region for block: B:427:0x0600  */
    /* JADX WARN: Removed duplicated region for block: B:437:0x0620  */
    /* JADX WARN: Removed duplicated region for block: B:440:0x0627 A[PHI: r6
      0x0627: PHI (r6v64 long) = (r6v35 long), (r6v33 long) binds: [B:452:0x0648, B:438:0x0624] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:441:0x062a  */
    /* JADX WARN: Removed duplicated region for block: B:442:0x062c  */
    /* JADX WARN: Removed duplicated region for block: B:443:0x0631  */
    /* JADX WARN: Removed duplicated region for block: B:448:0x063d  */
    /* JADX WARN: Removed duplicated region for block: B:449:0x063f  */
    /* JADX WARN: Removed duplicated region for block: B:450:0x0643  */
    /* JADX WARN: Removed duplicated region for block: B:454:0x064b  */
    /* JADX WARN: Removed duplicated region for block: B:464:0x0670  */
    /* JADX WARN: Removed duplicated region for block: B:468:0x067a  */
    /* JADX WARN: Removed duplicated region for block: B:469:0x067c  */
    /* JADX WARN: Removed duplicated region for block: B:470:0x0681  */
    /* JADX WARN: Removed duplicated region for block: B:475:0x068d  */
    /* JADX WARN: Removed duplicated region for block: B:476:0x068f  */
    /* JADX WARN: Removed duplicated region for block: B:477:0x0693  */
    /* JADX WARN: Removed duplicated region for block: B:47:0x00a0 A[PHI: r6
      0x00a0: PHI (r6v7 long) = (r6v5 long), (r6v3 long) binds: [B:59:0x00c1, B:45:0x009d] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:488:0x06bc  */
    /* JADX WARN: Removed duplicated region for block: B:490:0x06c2 A[ADDED_TO_REGION] */
    /* JADX WARN: Removed duplicated region for block: B:495:0x06d6  */
    /* JADX WARN: Removed duplicated region for block: B:499:0x06e0  */
    /* JADX WARN: Removed duplicated region for block: B:500:0x06e2  */
    /* JADX WARN: Removed duplicated region for block: B:501:0x06e7  */
    /* JADX WARN: Removed duplicated region for block: B:506:0x06f3  */
    /* JADX WARN: Removed duplicated region for block: B:507:0x06f5  */
    /* JADX WARN: Removed duplicated region for block: B:508:0x06fb  */
    /* JADX WARN: Removed duplicated region for block: B:519:0x0725  */
    /* JADX WARN: Removed duplicated region for block: B:521:0x072b A[ADDED_TO_REGION] */
    /* JADX WARN: Removed duplicated region for block: B:526:0x073d  */
    /* JADX WARN: Removed duplicated region for block: B:528:0x0743 A[ADDED_TO_REGION] */
    /* JADX WARN: Removed duplicated region for block: B:533:0x0757  */
    /* JADX WARN: Removed duplicated region for block: B:536:0x075e A[PHI: r6
      0x075e: PHI (r6v63 long) = (r6v42 long), (r6v40 long) binds: [B:548:0x077d, B:534:0x075b] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:537:0x0761  */
    /* JADX WARN: Removed duplicated region for block: B:538:0x0763  */
    /* JADX WARN: Removed duplicated region for block: B:539:0x0768  */
    /* JADX WARN: Removed duplicated region for block: B:544:0x0774  */
    /* JADX WARN: Removed duplicated region for block: B:545:0x0776  */
    /* JADX WARN: Removed duplicated region for block: B:546:0x0779  */
    /* JADX WARN: Removed duplicated region for block: B:550:0x0780  */
    /* JADX WARN: Removed duplicated region for block: B:560:0x07a5  */
    /* JADX WARN: Removed duplicated region for block: B:562:0x07ab A[ADDED_TO_REGION] */
    /* JADX WARN: Removed duplicated region for block: B:567:0x07bf  */
    /* JADX WARN: Removed duplicated region for block: B:570:0x07c6  */
    /* JADX WARN: Removed duplicated region for block: B:571:0x07c9  */
    /* JADX WARN: Removed duplicated region for block: B:572:0x07cb  */
    /* JADX WARN: Removed duplicated region for block: B:573:0x07d0  */
    /* JADX WARN: Removed duplicated region for block: B:575:0x07d4  */
    /* JADX WARN: Removed duplicated region for block: B:581:0x07e6 A[PHI: r6
      0x07e6: PHI (r6v62 long) = (r6v45 long), (r6v43 long) binds: [B:593:0x080b, B:579:0x07e3] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:582:0x07e9  */
    /* JADX WARN: Removed duplicated region for block: B:583:0x07eb  */
    /* JADX WARN: Removed duplicated region for block: B:584:0x07f0  */
    /* JADX WARN: Removed duplicated region for block: B:589:0x07fc  */
    /* JADX WARN: Removed duplicated region for block: B:590:0x07fe  */
    /* JADX WARN: Removed duplicated region for block: B:591:0x0804  */
    /* JADX WARN: Removed duplicated region for block: B:595:0x080e  */
    /* JADX WARN: Removed duplicated region for block: B:605:0x082e  */
    /* JADX WARN: Removed duplicated region for block: B:608:0x0835 A[PHI: r6
      0x0835: PHI (r6v61 long) = (r6v48 long), (r6v46 long) binds: [B:620:0x085a, B:606:0x0832] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:609:0x0838  */
    /* JADX WARN: Removed duplicated region for block: B:610:0x083a  */
    /* JADX WARN: Removed duplicated region for block: B:611:0x083f  */
    /* JADX WARN: Removed duplicated region for block: B:616:0x084b  */
    /* JADX WARN: Removed duplicated region for block: B:617:0x084d  */
    /* JADX WARN: Removed duplicated region for block: B:618:0x0853  */
    /* JADX WARN: Removed duplicated region for block: B:622:0x085d  */
    /* JADX WARN: Removed duplicated region for block: B:632:0x0884  */
    /* JADX WARN: Removed duplicated region for block: B:635:0x088b A[PHI: r6
      0x088b: PHI (r6v60 long) = (r6v51 long), (r6v49 long) binds: [B:647:0x08aa, B:633:0x0888] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:636:0x088e  */
    /* JADX WARN: Removed duplicated region for block: B:637:0x0890  */
    /* JADX WARN: Removed duplicated region for block: B:638:0x0895  */
    /* JADX WARN: Removed duplicated region for block: B:643:0x08a1  */
    /* JADX WARN: Removed duplicated region for block: B:644:0x08a3  */
    /* JADX WARN: Removed duplicated region for block: B:645:0x08a6  */
    /* JADX WARN: Removed duplicated region for block: B:649:0x08ad  */
    /* JADX WARN: Removed duplicated region for block: B:659:0x08d2  */
    /* JADX WARN: Removed duplicated region for block: B:663:0x08de  */
    /* JADX WARN: Removed duplicated region for block: B:664:0x08e0  */
    /* JADX WARN: Removed duplicated region for block: B:665:0x08e5  */
    /* JADX WARN: Removed duplicated region for block: B:670:0x08f1  */
    /* JADX WARN: Removed duplicated region for block: B:671:0x08f3  */
    /* JADX WARN: Removed duplicated region for block: B:672:0x08f7  */
    /* JADX WARN: Removed duplicated region for block: B:675:0x08fe  */
    /* JADX WARN: Removed duplicated region for block: B:676:0x0901  */
    /* JADX WARN: Removed duplicated region for block: B:682:0x0912 A[PHI: r6
      0x0912: PHI (r6v59 long) = (r6v57 long), (r6v55 long) binds: [B:694:0x0937, B:680:0x090f] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:683:0x0915  */
    /* JADX WARN: Removed duplicated region for block: B:684:0x0917  */
    /* JADX WARN: Removed duplicated region for block: B:685:0x091c  */
    /* JADX WARN: Removed duplicated region for block: B:690:0x0928  */
    /* JADX WARN: Removed duplicated region for block: B:691:0x092a  */
    /* JADX WARN: Removed duplicated region for block: B:692:0x0930  */
    /* JADX WARN: Removed duplicated region for block: B:696:0x093a  */
    /* JADX WARN: Removed duplicated region for block: B:706:0x095f  */
    /* JADX WARN: Removed duplicated region for block: B:708:0x0965 A[ADDED_TO_REGION] */
    /* JADX WARN: Removed duplicated region for block: B:713:0x0979  */
    /* JADX WARN: Removed duplicated region for block: B:715:0x097f A[ADDED_TO_REGION] */
    /* JADX WARN: Removed duplicated region for block: B:720:0x0993  */
    /* JADX WARN: Removed duplicated region for block: B:722:0x0999 A[ADDED_TO_REGION] */
    /* JADX WARN: Removed duplicated region for block: B:727:0x09aa  */
    /* JADX WARN: Removed duplicated region for block: B:729:0x09b0 A[ADDED_TO_REGION] */
    /* JADX WARN: Removed duplicated region for block: B:734:0x09bd  */
    /* JADX WARN: Removed duplicated region for block: B:736:0x09c5 A[ADDED_TO_REGION] */
    @Override // androidx.databinding.ViewDataBinding
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    protected void executeBindings() throws android.content.res.Resources.NotFoundException {
        /*
            Method dump skipped, instructions count: 4373
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.quicksettings.databinding.QuickSettingsViewBindingImpl.executeBindings():void");
    }
}
