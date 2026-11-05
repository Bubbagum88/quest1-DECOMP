package com.oculus.panelapp.androiddialog.databinding;

import android.util.SparseIntArray;
import android.view.View;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.databinding.DataBindingComponent;
import androidx.databinding.ViewDataBinding;
import androidx.lifecycle.LifecycleOwner;
import com.oculus.ocui.OCBackButton;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCInfo;
import com.oculus.panelapp.androiddialog.BR;
import com.oculus.panelapp.androiddialog.R;
import com.oculus.panelapp.androiddialog.dialogs.security.SecurityLockDialog;
import com.oculus.panelapp.androiddialog.dialogs.security.SecurityPatternViewModel;
import com.oculus.panelapp.androiddialog.dialogs.security.lockpatternview.SecurityLockPatternView;

/* loaded from: classes.dex */
public class SecurityPatternLockDialogBindingImpl extends SecurityPatternLockDialogBinding {

    @Nullable
    private static final ViewDataBinding.IncludedLayouts sIncludes = new ViewDataBinding.IncludedLayouts(8);

    @Nullable
    private static final SparseIntArray sViewsWithIds;
    private long mDirtyFlags;

    @NonNull
    private final SecurityLockDialog mboundView0;

    static {
        sIncludes.setIncludes(0, new String[]{"lock_dialog_forgot_steps"}, new int[]{7}, new int[]{R.layout.lock_dialog_forgot_steps});
        sViewsWithIds = null;
    }

    public SecurityPatternLockDialogBindingImpl(@Nullable DataBindingComponent dataBindingComponent, @NonNull View view) {
        this(dataBindingComponent, view, mapBindings(dataBindingComponent, view, 8, sIncludes, sViewsWithIds));
    }

    private SecurityPatternLockDialogBindingImpl(DataBindingComponent dataBindingComponent, View view, Object[] objArr) {
        super(dataBindingComponent, view, 2, (OCBackButton) objArr[3], (OCButton) objArr[4], (OCButton) objArr[5], (LockDialogForgotStepsBinding) objArr[7], (OCInfo) objArr[2], (OCButton) objArr[6], (SecurityLockPatternView) objArr[1]);
        this.mDirtyFlags = -1L;
        this.backButton.setTag(null);
        this.clearButton.setTag(null);
        this.confirmButton.setTag(null);
        this.infoMessage.setTag(null);
        this.mboundView0 = (SecurityLockDialog) objArr[0];
        this.mboundView0.setTag(null);
        this.secondaryButton.setTag(null);
        this.securityPatternView.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    @Override // androidx.databinding.ViewDataBinding
    public void invalidateAll() {
        synchronized (this) {
            this.mDirtyFlags = 1024L;
        }
        this.forgotSteps.invalidateAll();
        requestRebind();
    }

    @Override // androidx.databinding.ViewDataBinding
    public boolean hasPendingBindings() {
        synchronized (this) {
            if (this.mDirtyFlags != 0) {
                return true;
            }
            return this.forgotSteps.hasPendingBindings();
        }
    }

    @Override // androidx.databinding.ViewDataBinding
    public boolean setVariable(int i, @Nullable Object obj) {
        if (BR.viewModel != i) {
            return false;
        }
        setViewModel((SecurityPatternViewModel) obj);
        return true;
    }

    @Override // com.oculus.panelapp.androiddialog.databinding.SecurityPatternLockDialogBinding
    public void setViewModel(@Nullable SecurityPatternViewModel securityPatternViewModel) {
        updateRegistration(1, securityPatternViewModel);
        this.mViewModel = securityPatternViewModel;
        synchronized (this) {
            this.mDirtyFlags |= 2;
        }
        notifyPropertyChanged(BR.viewModel);
        super.requestRebind();
    }

    @Override // androidx.databinding.ViewDataBinding
    public void setLifecycleOwner(@Nullable LifecycleOwner lifecycleOwner) {
        super.setLifecycleOwner(lifecycleOwner);
        this.forgotSteps.setLifecycleOwner(lifecycleOwner);
    }

    @Override // androidx.databinding.ViewDataBinding
    protected boolean onFieldChange(int i, Object obj, int i2) {
        if (i == 0) {
            return onChangeForgotSteps((LockDialogForgotStepsBinding) obj, i2);
        }
        if (i != 1) {
            return false;
        }
        return onChangeViewModel((SecurityPatternViewModel) obj, i2);
    }

    private boolean onChangeForgotSteps(LockDialogForgotStepsBinding lockDialogForgotStepsBinding, int i) {
        if (i != BR._all) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        return true;
    }

    private boolean onChangeViewModel(SecurityPatternViewModel securityPatternViewModel, int i) {
        if (i == BR._all) {
            synchronized (this) {
                this.mDirtyFlags |= 2;
            }
            return true;
        }
        if (i == BR.isForgotStepsVisible) {
            synchronized (this) {
                this.mDirtyFlags |= 4;
            }
            return true;
        }
        if (i == BR.isInfoTextVisible) {
            synchronized (this) {
                this.mDirtyFlags |= 8;
            }
            return true;
        }
        if (i == BR.isBackButtonVisible) {
            synchronized (this) {
                this.mDirtyFlags |= 16;
            }
            return true;
        }
        if (i == BR.isSetLockButtonsEnabled) {
            synchronized (this) {
                this.mDirtyFlags |= 32;
            }
            return true;
        }
        if (i == BR.isClearButtonVisible) {
            synchronized (this) {
                this.mDirtyFlags |= 64;
            }
            return true;
        }
        if (i == BR.confirmButtonText) {
            synchronized (this) {
                this.mDirtyFlags |= 128;
            }
            return true;
        }
        if (i == BR.isConfirmButtonVisible) {
            synchronized (this) {
                this.mDirtyFlags |= 256;
            }
            return true;
        }
        if (i != BR.secondaryButtonText) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 512;
        }
        return true;
    }

    /* JADX WARN: Removed duplicated region for block: B:100:0x0127  */
    /* JADX WARN: Removed duplicated region for block: B:22:0x004c A[PHI: r2
      0x004c: PHI (r2v4 long) = (r2v0 long), (r2v23 long) binds: [B:9:0x002d, B:19:0x0046] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:25:0x0053  */
    /* JADX WARN: Removed duplicated region for block: B:37:0x006e A[PHI: r2
      0x006e: PHI (r2v6 long) = (r2v5 long), (r2v21 long) binds: [B:24:0x0051, B:34:0x0068] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:40:0x0075  */
    /* JADX WARN: Removed duplicated region for block: B:52:0x0091 A[PHI: r2
      0x0091: PHI (r2v8 long) = (r2v7 long), (r2v19 long) binds: [B:39:0x0073, B:49:0x008b] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:57:0x00a0  */
    /* JADX WARN: Removed duplicated region for block: B:60:0x00a8  */
    /* JADX WARN: Removed duplicated region for block: B:74:0x00d6  */
    /* JADX WARN: Removed duplicated region for block: B:78:0x00e0 A[ADDED_TO_REGION] */
    /* JADX WARN: Removed duplicated region for block: B:80:0x00e7  */
    /* JADX WARN: Removed duplicated region for block: B:87:0x00fb  */
    @Override // androidx.databinding.ViewDataBinding
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    protected void executeBindings() {
        /*
            Method dump skipped, instructions count: 445
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.androiddialog.databinding.SecurityPatternLockDialogBindingImpl.executeBindings():void");
    }
}
