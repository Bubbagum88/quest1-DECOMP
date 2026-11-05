package com.oculus.panelapp.destinationui.databinding;

import android.util.SparseIntArray;
import android.view.View;
import android.widget.ImageView;
import android.widget.LinearLayout;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.databinding.DataBindingComponent;
import androidx.databinding.ViewDataBinding;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCSpinner;
import com.oculus.panelapp.destinationui.BR;
import com.oculus.panelapp.destinationui.components.ContextualButtonsView;
import com.oculus.panelapp.destinationui.components.ContextualButtonsViewModel;
import com.oculus.panelapp.settings.sections.SettingsSoftwareUpdateSection;

/* loaded from: classes2.dex */
public class ContexualButtonsBindingImpl extends ContexualButtonsBinding {

    @Nullable
    private static final ViewDataBinding.IncludedLayouts sIncludes = null;

    @Nullable
    private static final SparseIntArray sViewsWithIds = null;
    private long mDirtyFlags;

    @NonNull
    private final ContextualButtonsView mboundView0;

    public ContexualButtonsBindingImpl(@Nullable DataBindingComponent dataBindingComponent, @NonNull View view) {
        this(dataBindingComponent, view, mapBindings(dataBindingComponent, view, 14, sIncludes, sViewsWithIds));
    }

    private ContexualButtonsBindingImpl(DataBindingComponent dataBindingComponent, View view, Object[] objArr) {
        super(dataBindingComponent, view, 1, (OCButton) objArr[10], (OCButton) objArr[7], (LinearLayout) objArr[6], (OCButton) objArr[9], (OCButton) objArr[11], (ImageView) objArr[3], (OCButton) objArr[12], (OCSpinner) objArr[13], (OCButton) objArr[5], (LinearLayout) objArr[4], (OCButton) objArr[2], (LinearLayout) objArr[1], (OCButton) objArr[8]);
        this.mDirtyFlags = -1L;
        this.avatarButton.setTag(null);
        this.castingButton.setTag(null);
        this.castingButtonContainer.setTag(null);
        this.environmentButton.setTag(null);
        this.mboundView0 = (ContextualButtonsView) objArr[0];
        this.mboundView0.setTag(null);
        this.otvButton.setTag(null);
        this.pulseBackground.setTag(null);
        this.reportButton.setTag(null);
        this.reportButtonSpinner.setTag(null);
        this.screenRecordingButton.setTag(null);
        this.screenRecordingButtonContainer.setTag(null);
        this.screenshotButton.setTag(null);
        this.screenshotButtonContainer.setTag(null);
        this.sharingButton.setTag(null);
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
        setViewModel((ContextualButtonsViewModel) obj);
        return true;
    }

    @Override // com.oculus.panelapp.destinationui.databinding.ContexualButtonsBinding
    public void setViewModel(@Nullable ContextualButtonsViewModel contextualButtonsViewModel) {
        updateRegistration(0, contextualButtonsViewModel);
        this.mViewModel = contextualButtonsViewModel;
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
        return onChangeViewModel((ContextualButtonsViewModel) obj, i2);
    }

    private boolean onChangeViewModel(ContextualButtonsViewModel contextualButtonsViewModel, int i) {
        if (i == BR._all) {
            synchronized (this) {
                this.mDirtyFlags |= 1;
            }
            return true;
        }
        if (i == BR.imageCaptureButtonVisible) {
            synchronized (this) {
                this.mDirtyFlags |= 2;
            }
            return true;
        }
        if (i == BR.newTakePhotoIcon) {
            synchronized (this) {
                this.mDirtyFlags |= 4;
            }
            return true;
        }
        if (i == BR.qdsEnabled) {
            synchronized (this) {
                this.mDirtyFlags |= 8;
            }
            return true;
        }
        if (i == BR.captureAllowed) {
            synchronized (this) {
                this.mDirtyFlags |= 16;
            }
            return true;
        }
        if (i == BR.pulseBackgroundDrawable) {
            synchronized (this) {
                this.mDirtyFlags |= 32;
            }
            return true;
        }
        if (i == BR.pulseBackgroundVisibility) {
            synchronized (this) {
                this.mDirtyFlags |= 64;
            }
            return true;
        }
        if (i == BR.videoCaptureButtonVisible) {
            synchronized (this) {
                this.mDirtyFlags |= 128;
            }
            return true;
        }
        if (i == BR.videoRecordingButtonIcon) {
            synchronized (this) {
                this.mDirtyFlags |= 256;
            }
            return true;
        }
        if (i == BR.videoCaptureButtonSelected) {
            synchronized (this) {
                this.mDirtyFlags |= 512;
            }
            return true;
        }
        if (i == BR.videoRecordingButtonEnabled) {
            synchronized (this) {
                this.mDirtyFlags |= 1024;
            }
            return true;
        }
        if (i == BR.castingButtonVisible) {
            synchronized (this) {
                this.mDirtyFlags |= 2048;
            }
            return true;
        }
        if (i == BR.casting) {
            synchronized (this) {
                this.mDirtyFlags |= 4096;
            }
            return true;
        }
        if (i == BR.castingButtonEnabled) {
            synchronized (this) {
                this.mDirtyFlags |= 8192;
            }
            return true;
        }
        if (i == BR.sharingButtonVisible) {
            synchronized (this) {
                this.mDirtyFlags |= 16384;
            }
            return true;
        }
        if (i == BR.environmentButtonVisible) {
            synchronized (this) {
                this.mDirtyFlags |= 32768;
            }
            return true;
        }
        if (i == BR.avatarButtonVisible) {
            synchronized (this) {
                this.mDirtyFlags |= 65536;
            }
            return true;
        }
        if (i == BR.oTVButtonVisible) {
            synchronized (this) {
                this.mDirtyFlags |= 131072;
            }
            return true;
        }
        if (i == BR.reportButtonVisible) {
            synchronized (this) {
                this.mDirtyFlags |= 262144;
            }
            return true;
        }
        if (i == BR.capturingAbuseReport) {
            synchronized (this) {
                this.mDirtyFlags |= 524288;
            }
            return true;
        }
        if (i != BR.reportButtonSpinnerVisible) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= SettingsSoftwareUpdateSection.REQUIRED_STORAGE_BYTES;
        }
        return true;
    }

    /* JADX WARN: Removed duplicated region for block: B:111:0x018d A[PHI: r2
      0x018d: PHI (r2v11 long) = (r2v10 long), (r2v31 long) binds: [B:98:0x0169, B:108:0x0187] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:114:0x0195  */
    /* JADX WARN: Removed duplicated region for block: B:126:0x01b7 A[PHI: r2
      0x01b7: PHI (r2v13 long) = (r2v12 long), (r2v29 long) binds: [B:113:0x0193, B:123:0x01b1] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:131:0x01c9  */
    /* JADX WARN: Removed duplicated region for block: B:140:0x01ea  */
    /* JADX WARN: Removed duplicated region for block: B:143:0x01f5  */
    /* JADX WARN: Removed duplicated region for block: B:155:0x0217 A[PHI: r2
      0x0217: PHI (r2v15 long) = (r2v14 long), (r2v27 long) binds: [B:142:0x01f3, B:152:0x0211] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:160:0x0229  */
    /* JADX WARN: Removed duplicated region for block: B:163:0x0234  */
    /* JADX WARN: Removed duplicated region for block: B:175:0x0256 A[PHI: r2
      0x0256: PHI (r2v17 long) = (r2v16 long), (r2v25 long) binds: [B:162:0x0232, B:172:0x0250] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:180:0x0265  */
    /* JADX WARN: Removed duplicated region for block: B:185:0x0277  */
    /* JADX WARN: Removed duplicated region for block: B:188:0x0282  */
    /* JADX WARN: Removed duplicated region for block: B:193:0x0290  */
    /* JADX WARN: Removed duplicated region for block: B:196:0x029b  */
    /* JADX WARN: Removed duplicated region for block: B:208:0x02b9 A[PHI: r2
      0x02b9: PHI (r2v19 long) = (r2v18 long), (r2v23 long) binds: [B:195:0x0299, B:205:0x02b3] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:211:0x02c4  */
    /* JADX WARN: Removed duplicated region for block: B:224:0x030b  */
    /* JADX WARN: Removed duplicated region for block: B:51:0x00e1 A[PHI: r2
      0x00e1: PHI (r2v5 long) = (r2v4 long), (r2v37 long) binds: [B:38:0x00c2, B:48:0x00db] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:56:0x00ef  */
    /* JADX WARN: Removed duplicated region for block: B:59:0x00f7  */
    /* JADX WARN: Removed duplicated region for block: B:71:0x0119 A[PHI: r2
      0x0119: PHI (r2v7 long) = (r2v6 long), (r2v35 long) binds: [B:58:0x00f5, B:68:0x0113] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:74:0x0121  */
    /* JADX WARN: Removed duplicated region for block: B:86:0x013f A[PHI: r2
      0x013f: PHI (r2v9 long) = (r2v8 long), (r2v33 long) binds: [B:73:0x011f, B:83:0x0139] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:91:0x014e  */
    /* JADX WARN: Removed duplicated region for block: B:96:0x0160  */
    /* JADX WARN: Removed duplicated region for block: B:99:0x016b  */
    @Override // androidx.databinding.ViewDataBinding
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    protected void executeBindings() throws android.content.res.Resources.NotFoundException {
        /*
            Method dump skipped, instructions count: 1149
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.destinationui.databinding.ContexualButtonsBindingImpl.executeBindings():void");
    }
}
