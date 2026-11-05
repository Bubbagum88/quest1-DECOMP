package com.oculus.panelapp.controllersettings.databinding;

import android.util.SparseIntArray;
import android.view.View;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.databinding.DataBindingComponent;
import androidx.databinding.ViewDataBinding;
import com.oculus.ocui.OCBackButton;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCRadioButton;
import com.oculus.ocui.OCRadioGroup;
import com.oculus.ocui.OCSelect;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.controllersettings.BR;
import com.oculus.panelapp.controllersettings.KeyMappingView;
import com.oculus.panelapp.controllersettings.R;
import com.oculus.panelapp.controllersettings.mapping.ControllerMappingViewModel;

/* loaded from: classes2.dex */
public class KeyMappingLayoutBindingImpl extends KeyMappingLayoutBinding {

    @Nullable
    private static final ViewDataBinding.IncludedLayouts sIncludes = null;

    @Nullable
    private static final SparseIntArray sViewsWithIds = new SparseIntArray();
    private long mDirtyFlags;

    @NonNull
    private final KeyMappingView mboundView0;

    static {
        sViewsWithIds.put(R.id.back_button, 30);
        sViewsWithIds.put(R.id.controller_mapping_title, 31);
        sViewsWithIds.put(R.id.controller_mapping_instructions, 32);
        sViewsWithIds.put(R.id.mapping_mode_group, 33);
        sViewsWithIds.put(R.id.apply_button, 34);
        sViewsWithIds.put(R.id.reset_default_button, 35);
    }

    public KeyMappingLayoutBindingImpl(@Nullable DataBindingComponent dataBindingComponent, @NonNull View view) {
        this(dataBindingComponent, view, mapBindings(dataBindingComponent, view, 36, sIncludes, sViewsWithIds));
    }

    private KeyMappingLayoutBindingImpl(DataBindingComponent dataBindingComponent, View view, Object[] objArr) {
        super(dataBindingComponent, view, 1, (OCButton) objArr[34], (OCBackButton) objArr[30], (OCTextView) objArr[32], (OCTextView) objArr[31], (OCTextView) objArr[29], (OCSelect) objArr[6], (OCSelect) objArr[4], (OCSelect) objArr[14], (OCSelect) objArr[22], (OCSelect) objArr[10], (OCSelect) objArr[18], (OCSelect) objArr[20], (OCSelect) objArr[16], (OCSelect) objArr[24], (OCSelect) objArr[12], (OCSelect) objArr[2], (OCSelect) objArr[8], (OCRadioButton) objArr[26], (OCRadioGroup) objArr[33], (OCTextView) objArr[5], (OCTextView) objArr[3], (OCTextView) objArr[13], (OCTextView) objArr[21], (OCTextView) objArr[9], (OCTextView) objArr[17], (OCTextView) objArr[19], (OCTextView) objArr[15], (OCTextView) objArr[23], (OCTextView) objArr[11], (OCTextView) objArr[1], (OCTextView) objArr[7], (OCButton) objArr[35], (OCRadioButton) objArr[27], (OCRadioButton) objArr[25], (OCTextView) objArr[28]);
        this.mDirtyFlags = -1L;
        this.controllerTriggerMissingText.setTag(null);
        this.dropdownSelectionA.setTag(null);
        this.dropdownSelectionB.setTag(null);
        this.dropdownSelectionLG.setTag(null);
        this.dropdownSelectionLS.setTag(null);
        this.dropdownSelectionLT.setTag(null);
        this.dropdownSelectionMENU.setTag(null);
        this.dropdownSelectionOCULUS.setTag(null);
        this.dropdownSelectionRG.setTag(null);
        this.dropdownSelectionRS.setTag(null);
        this.dropdownSelectionRT.setTag(null);
        this.dropdownSelectionX.setTag(null);
        this.dropdownSelectionY.setTag(null);
        this.leftOnly.setTag(null);
        this.mboundView0 = (KeyMappingView) objArr[0];
        this.mboundView0.setTag(null);
        this.originalKeyTextA.setTag(null);
        this.originalKeyTextB.setTag(null);
        this.originalKeyTextLG.setTag(null);
        this.originalKeyTextLS.setTag(null);
        this.originalKeyTextLT.setTag(null);
        this.originalKeyTextMENU.setTag(null);
        this.originalKeyTextOCULUS.setTag(null);
        this.originalKeyTextRG.setTag(null);
        this.originalKeyTextRS.setTag(null);
        this.originalKeyTextRT.setTag(null);
        this.originalKeyTextX.setTag(null);
        this.originalKeyTextY.setTag(null);
        this.rightOnly.setTag(null);
        this.twoHanded.setTag(null);
        this.validMappingText.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    @Override // androidx.databinding.ViewDataBinding
    public void invalidateAll() {
        synchronized (this) {
            this.mDirtyFlags = 256L;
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
        setViewModel((ControllerMappingViewModel) obj);
        return true;
    }

    @Override // com.oculus.panelapp.controllersettings.databinding.KeyMappingLayoutBinding
    public void setViewModel(@Nullable ControllerMappingViewModel controllerMappingViewModel) {
        updateRegistration(0, controllerMappingViewModel);
        this.mViewModel = controllerMappingViewModel;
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
        return onChangeViewModel((ControllerMappingViewModel) obj, i2);
    }

    private boolean onChangeViewModel(ControllerMappingViewModel controllerMappingViewModel, int i) {
        if (i == BR._all) {
            synchronized (this) {
                this.mDirtyFlags |= 1;
            }
            return true;
        }
        if (i == BR.leftEnabled) {
            synchronized (this) {
                this.mDirtyFlags |= 2;
            }
            return true;
        }
        if (i == BR.possibleMappings) {
            synchronized (this) {
                this.mDirtyFlags |= 4;
            }
            return true;
        }
        if (i == BR.mappedKeys) {
            synchronized (this) {
                this.mDirtyFlags |= 8;
            }
            return true;
        }
        if (i == BR.rightEnabled) {
            synchronized (this) {
                this.mDirtyFlags |= 16;
            }
            return true;
        }
        if (i == BR.currMappingMode) {
            synchronized (this) {
                this.mDirtyFlags |= 32;
            }
            return true;
        }
        if (i == BR.validMapping) {
            synchronized (this) {
                this.mDirtyFlags |= 64;
            }
            return true;
        }
        if (i != BR.triggerMissing) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 128;
        }
        return true;
    }

    /* JADX WARN: Removed duplicated region for block: B:22:0x0040 A[PHI: r2
      0x0040: PHI (r2v50 long) = (r2v0 long), (r2v62 long) binds: [B:9:0x0023, B:19:0x003a] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:27:0x004e  */
    /* JADX WARN: Removed duplicated region for block: B:30:0x0055  */
    /* JADX WARN: Removed duplicated region for block: B:39:0x0164  */
    /* JADX WARN: Removed duplicated region for block: B:43:0x0194  */
    /* JADX WARN: Removed duplicated region for block: B:53:0x01ab A[PHI: r2
      0x01ab: PHI (r2v52 long) = (r2v51 long), (r2v60 long) binds: [B:42:0x0192, B:52:0x01a9] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:58:0x01be  */
    /* JADX WARN: Removed duplicated region for block: B:61:0x01c7  */
    /* JADX WARN: Removed duplicated region for block: B:74:0x021c  */
    @Override // androidx.databinding.ViewDataBinding
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    protected void executeBindings() throws android.content.res.Resources.NotFoundException {
        /*
            Method dump skipped, instructions count: 1051
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.controllersettings.databinding.KeyMappingLayoutBindingImpl.executeBindings():void");
    }
}
