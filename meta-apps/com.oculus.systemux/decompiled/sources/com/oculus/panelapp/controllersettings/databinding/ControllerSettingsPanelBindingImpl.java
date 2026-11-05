package com.oculus.panelapp.controllersettings.databinding;

import android.util.SparseIntArray;
import android.view.View;
import android.widget.LinearLayout;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.databinding.DataBindingComponent;
import androidx.databinding.ViewDataBinding;
import com.oculus.ocui.OCBackButton;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCSlider;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.controllersettings.BR;
import com.oculus.panelapp.controllersettings.ControllerSettingsView;
import com.oculus.panelapp.controllersettings.R;
import com.oculus.panelapp.controllersettings.calibration.ControllerCalibrationViewModel;
import com.oculus.panelapp.controllersettings.views.ThumbstickPositionView;
import com.oculus.panelapp.controllersettings.views.UpAngleArrowView;
import com.oculus.panelapp.settings.sections.SettingsSoftwareUpdateSection;

/* loaded from: classes2.dex */
public class ControllerSettingsPanelBindingImpl extends ControllerSettingsPanelBinding {

    @Nullable
    private static final ViewDataBinding.IncludedLayouts sIncludes = null;

    @Nullable
    private static final SparseIntArray sViewsWithIds = new SparseIntArray();
    private long mDirtyFlags;

    @NonNull
    private final ControllerSettingsView mboundView0;

    static {
        sViewsWithIds.put(R.id.container, 15);
        sViewsWithIds.put(R.id.title_bar, 16);
        sViewsWithIds.put(R.id.back_button, 17);
        sViewsWithIds.put(R.id.calibration_container, 18);
        sViewsWithIds.put(R.id.action_buttons, 19);
        sViewsWithIds.put(R.id.cancel_button, 20);
    }

    public ControllerSettingsPanelBindingImpl(@Nullable DataBindingComponent dataBindingComponent, @NonNull View view) {
        this(dataBindingComponent, view, mapBindings(dataBindingComponent, view, 21, sIncludes, sViewsWithIds));
    }

    private ControllerSettingsPanelBindingImpl(DataBindingComponent dataBindingComponent, View view, Object[] objArr) {
        super(dataBindingComponent, view, 1, (OCButton) objArr[14], (LinearLayout) objArr[19], (OCBackButton) objArr[17], (OCButton) objArr[10], (LinearLayout) objArr[18], (OCButton) objArr[20], (LinearLayout) objArr[15], (OCTextView) objArr[5], (OCTextView) objArr[2], (OCTextView) objArr[1], (LinearLayout) objArr[6], (OCTextView) objArr[9], (OCTextView) objArr[7], (OCButton) objArr[12], (OCButton) objArr[13], (OCButton) objArr[11], (OCSlider) objArr[8], (ThumbstickPositionView) objArr[4], (LinearLayout) objArr[16], (UpAngleArrowView) objArr[3]);
        this.mDirtyFlags = -1L;
        this.acceptButton.setTag(null);
        this.calibrateButton.setTag(null);
        this.controllerCalibrationIndicatorText.setTag(null);
        this.controllerCalibrationInstructionText.setTag(null);
        this.controllerCalibrationTitle.setTag(null);
        this.labeledSlider.setTag(null);
        this.maxLabel.setTag(null);
        this.mboundView0 = (ControllerSettingsView) objArr[0];
        this.mboundView0.setTag(null);
        this.minLabel.setTag(null);
        this.nextButton.setTag(null);
        this.restartButton.setTag(null);
        this.skipButton.setTag(null);
        this.slider.setTag(null);
        this.thumbstickPositionView.setTag(null);
        this.upAngleArrowView.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    @Override // androidx.databinding.ViewDataBinding
    public void invalidateAll() {
        synchronized (this) {
            this.mDirtyFlags = 2097152L;
        }
        requestRebind();
    }

    @Override // androidx.databinding.ViewDataBinding
    public boolean hasPendingBindings() {
        synchronized (this) {
            return this.mDirtyFlags != 0;
        }
    }

    @Override // androidx.databinding.ViewDataBinding
    public boolean setVariable(int i, @Nullable Object obj) {
        if (BR.viewModel != i) {
            return false;
        }
        setViewModel((ControllerCalibrationViewModel) obj);
        return true;
    }

    @Override // com.oculus.panelapp.controllersettings.databinding.ControllerSettingsPanelBinding
    public void setViewModel(@Nullable ControllerCalibrationViewModel controllerCalibrationViewModel) {
        updateRegistration(0, controllerCalibrationViewModel);
        this.mViewModel = controllerCalibrationViewModel;
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        notifyPropertyChanged(BR.viewModel);
        super.requestRebind();
    }

    @Override // androidx.databinding.ViewDataBinding
    protected boolean onFieldChange(int i, Object obj, int i2) {
        if (i != 0) {
            return false;
        }
        return onChangeViewModel((ControllerCalibrationViewModel) obj, i2);
    }

    private boolean onChangeViewModel(ControllerCalibrationViewModel controllerCalibrationViewModel, int i) {
        if (i == BR._all) {
            synchronized (this) {
                this.mDirtyFlags |= 1;
            }
            return true;
        }
        if (i == BR.title) {
            synchronized (this) {
                this.mDirtyFlags |= 2;
            }
            return true;
        }
        if (i == BR.instructionText) {
            synchronized (this) {
                this.mDirtyFlags |= 4;
            }
            return true;
        }
        if (i == BR.isUpAngleArrowVisible) {
            synchronized (this) {
                this.mDirtyFlags |= 8;
            }
            return true;
        }
        if (i == BR.isThumbstickBackgroundCrosshairVisible) {
            synchronized (this) {
                this.mDirtyFlags |= 16;
            }
            return true;
        }
        if (i == BR.upAngleResult) {
            synchronized (this) {
                this.mDirtyFlags |= 32;
            }
            return true;
        }
        if (i == BR.manualCalibrationResult) {
            synchronized (this) {
                this.mDirtyFlags |= 64;
            }
            return true;
        }
        if (i == BR.rangeProgressIndicator) {
            synchronized (this) {
                this.mDirtyFlags |= 128;
            }
            return true;
        }
        if (i == BR.calibrationIndicatorText) {
            synchronized (this) {
                this.mDirtyFlags |= 256;
            }
            return true;
        }
        if (i == BR.isCalibrationIndicatorVisible) {
            synchronized (this) {
                this.mDirtyFlags |= 512;
            }
            return true;
        }
        if (i == BR.isSliderVisible) {
            synchronized (this) {
                this.mDirtyFlags |= 1024;
            }
            return true;
        }
        if (i == BR.deadzoneMinValueDisplay) {
            synchronized (this) {
                this.mDirtyFlags |= 2048;
            }
            return true;
        }
        if (i == BR.deadzoneMinValue) {
            synchronized (this) {
                this.mDirtyFlags |= 4096;
            }
            return true;
        }
        if (i == BR.deadzoneMaxValue) {
            synchronized (this) {
                this.mDirtyFlags |= 8192;
            }
            return true;
        }
        if (i == BR.deadzoneMaxValueDisplay) {
            synchronized (this) {
                this.mDirtyFlags |= 16384;
            }
            return true;
        }
        if (i == BR.isCalibrateButtonVisible) {
            synchronized (this) {
                this.mDirtyFlags |= 32768;
            }
            return true;
        }
        if (i == BR.isSkipButtonVisible) {
            synchronized (this) {
                this.mDirtyFlags |= 65536;
            }
            return true;
        }
        if (i == BR.isNextButtonEnabled) {
            synchronized (this) {
                this.mDirtyFlags |= 131072;
            }
            return true;
        }
        if (i == BR.isNextButtonVisible) {
            synchronized (this) {
                this.mDirtyFlags |= 262144;
            }
            return true;
        }
        if (i == BR.isRestartButtonVisible) {
            synchronized (this) {
                this.mDirtyFlags |= 524288;
            }
            return true;
        }
        if (i != BR.isAcceptButtonVisible) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= SettingsSoftwareUpdateSection.REQUIRED_STORAGE_BYTES;
        }
        return true;
    }

    /* JADX WARN: Removed duplicated region for block: B:101:0x0149  */
    /* JADX WARN: Removed duplicated region for block: B:104:0x0154  */
    /* JADX WARN: Removed duplicated region for block: B:116:0x0172 A[PHI: r2
      0x0172: PHI (r2v12 long) = (r2v11 long), (r2v24 long) binds: [B:103:0x0152, B:113:0x016c] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:119:0x017d  */
    /* JADX WARN: Removed duplicated region for block: B:123:0x018b  */
    /* JADX WARN: Removed duplicated region for block: B:128:0x019d  */
    /* JADX WARN: Removed duplicated region for block: B:133:0x01af  */
    /* JADX WARN: Removed duplicated region for block: B:140:0x01c6  */
    /* JADX WARN: Removed duplicated region for block: B:152:0x01e4 A[PHI: r2
      0x01e4: PHI (r2v14 long) = (r2v13 long), (r2v22 long) binds: [B:139:0x01c4, B:149:0x01de] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:157:0x01f6  */
    /* JADX WARN: Removed duplicated region for block: B:162:0x0208  */
    /* JADX WARN: Removed duplicated region for block: B:165:0x0213  */
    /* JADX WARN: Removed duplicated region for block: B:177:0x0231 A[PHI: r2
      0x0231: PHI (r2v16 long) = (r2v15 long), (r2v20 long) binds: [B:164:0x0211, B:174:0x022b] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:180:0x0239  */
    /* JADX WARN: Removed duplicated region for block: B:193:0x0282  */
    /* JADX WARN: Removed duplicated region for block: B:36:0x0090 A[PHI: r2
      0x0090: PHI (r2v4 long) = (r2v0 long), (r2v32 long) binds: [B:23:0x006c, B:33:0x008a] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:39:0x0098  */
    /* JADX WARN: Removed duplicated region for block: B:51:0x00b6 A[PHI: r2
      0x00b6: PHI (r2v6 long) = (r2v5 long), (r2v30 long) binds: [B:38:0x0096, B:48:0x00b0] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:56:0x00c5  */
    /* JADX WARN: Removed duplicated region for block: B:61:0x00d4  */
    /* JADX WARN: Removed duplicated region for block: B:66:0x00e3  */
    /* JADX WARN: Removed duplicated region for block: B:69:0x00ee  */
    /* JADX WARN: Removed duplicated region for block: B:81:0x0110 A[PHI: r2
      0x0110: PHI (r2v8 long) = (r2v7 long), (r2v28 long) binds: [B:68:0x00ec, B:78:0x010a] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:84:0x0118  */
    /* JADX WARN: Removed duplicated region for block: B:96:0x013a A[PHI: r2
      0x013a: PHI (r2v10 long) = (r2v9 long), (r2v26 long) binds: [B:83:0x0116, B:93:0x0134] A[DONT_GENERATE, DONT_INLINE]] */
    @Override // androidx.databinding.ViewDataBinding
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    protected void executeBindings() {
        /*
            Method dump skipped, instructions count: 1009
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.controllersettings.databinding.ControllerSettingsPanelBindingImpl.executeBindings():void");
    }
}
