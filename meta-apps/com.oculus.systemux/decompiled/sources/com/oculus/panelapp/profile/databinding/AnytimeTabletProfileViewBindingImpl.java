package com.oculus.panelapp.profile.databinding;

import android.content.res.Resources;
import android.util.SparseIntArray;
import android.view.View;
import android.widget.ImageView;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import androidx.constraintlayout.widget.Group;
import androidx.databinding.DataBindingComponent;
import androidx.databinding.ViewDataBinding;
import androidx.lifecycle.LifecycleOwner;
import com.oculus.ocui.OCBackButton;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCEmptyLayout;
import com.oculus.ocui.OCSpinner;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.profile.BR;
import com.oculus.panelapp.profile.ProfileViewModel;
import com.oculus.panelapp.profile.R;
import com.oculus.panelapp.settings.sections.SettingsSoftwareUpdateSection;

/* loaded from: classes2.dex */
public class AnytimeTabletProfileViewBindingImpl extends AnytimeTabletProfileViewBinding {

    @Nullable
    private static final ViewDataBinding.IncludedLayouts sIncludes = new ViewDataBinding.IncludedLayouts(17);

    @Nullable
    private static final SparseIntArray sViewsWithIds;
    private long mDirtyFlags;

    @NonNull
    private final ConstraintLayout mboundView0;

    static {
        sIncludes.setIncludes(0, new String[]{"anytime_tablet_profile_content_view", "anytime_tablet_profile_edit_view", "anytime_profile_follow_request_view"}, new int[]{14, 15, 16}, new int[]{R.layout.anytime_tablet_profile_content_view, R.layout.anytime_tablet_profile_edit_view, R.layout.anytime_profile_follow_request_view});
        sViewsWithIds = null;
    }

    public AnytimeTabletProfileViewBindingImpl(@Nullable DataBindingComponent dataBindingComponent, @NonNull View view) {
        this(dataBindingComponent, view, mapBindings(dataBindingComponent, view, 17, sIncludes, sViewsWithIds));
    }

    private AnytimeTabletProfileViewBindingImpl(DataBindingComponent dataBindingComponent, View view, Object[] objArr) {
        super(dataBindingComponent, view, 4, (ImageView) objArr[1], (OCButton) objArr[6], (OCSpinner) objArr[8], (Group) objArr[3], (OCButton) objArr[9], (AnytimeProfileFollowRequestViewBinding) objArr[16], (ImageView) objArr[11], (OCTextView) objArr[13], (OCTextView) objArr[12], (OCEmptyLayout) objArr[10], (OCBackButton) objArr[5], (OCButton) objArr[7], (AnytimeTabletProfileContentViewBinding) objArr[14], (AnytimeTabletProfileEditViewBinding) objArr[15], (OCTextView) objArr[4], (OCSpinner) objArr[2]);
        this.mDirtyFlags = -1L;
        this.avatar.setTag(null);
        this.buttonSwitchAccount.setTag(null);
        this.confirmEditLoadingSpinner.setTag(null);
        this.contentGroup.setTag(null);
        this.editAvatar.setTag(null);
        this.loadingErrorImage.setTag(null);
        this.loadingErrorSubtitle.setTag(null);
        this.loadingErrorTitle.setTag(null);
        this.mboundView0 = (ConstraintLayout) objArr[0];
        this.mboundView0.setTag(null);
        this.offlineState.setTag(null);
        this.profileBackButton.setTag(null);
        this.profileConfirmEdit.setTag(null);
        this.profileHeader.setTag(null);
        this.profileLoadingSpinner.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    @Override // androidx.databinding.ViewDataBinding
    public void invalidateAll() {
        synchronized (this) {
            this.mDirtyFlags = SettingsSoftwareUpdateSection.REQUIRED_STORAGE_BYTES;
        }
        this.profileContent.invalidateAll();
        this.profileEdit.invalidateAll();
        this.followRequestView.invalidateAll();
        requestRebind();
    }

    @Override // androidx.databinding.ViewDataBinding
    public boolean hasPendingBindings() {
        synchronized (this) {
            if (this.mDirtyFlags != 0) {
                return true;
            }
            return this.profileContent.hasPendingBindings() || this.profileEdit.hasPendingBindings() || this.followRequestView.hasPendingBindings();
        }
    }

    @Override // androidx.databinding.ViewDataBinding
    public boolean setVariable(int i, @Nullable Object obj) {
        if (BR.resources == i) {
            setResources((Resources) obj);
        } else {
            if (BR.viewModel != i) {
                return false;
            }
            setViewModel((ProfileViewModel) obj);
        }
        return true;
    }

    @Override // com.oculus.panelapp.profile.databinding.AnytimeTabletProfileViewBinding
    public void setResources(@Nullable Resources resources) {
        this.mResources = resources;
    }

    @Override // com.oculus.panelapp.profile.databinding.AnytimeTabletProfileViewBinding
    public void setViewModel(@Nullable ProfileViewModel profileViewModel) {
        updateRegistration(3, profileViewModel);
        this.mViewModel = profileViewModel;
        synchronized (this) {
            this.mDirtyFlags |= 8;
        }
        notifyPropertyChanged(BR.viewModel);
        super.requestRebind();
    }

    @Override // androidx.databinding.ViewDataBinding
    public void setLifecycleOwner(@Nullable LifecycleOwner lifecycleOwner) {
        super.setLifecycleOwner(lifecycleOwner);
        this.profileContent.setLifecycleOwner(lifecycleOwner);
        this.profileEdit.setLifecycleOwner(lifecycleOwner);
        this.followRequestView.setLifecycleOwner(lifecycleOwner);
    }

    @Override // androidx.databinding.ViewDataBinding
    protected boolean onFieldChange(int i, Object obj, int i2) {
        if (i == 0) {
            return onChangeProfileEdit((AnytimeTabletProfileEditViewBinding) obj, i2);
        }
        if (i == 1) {
            return onChangeFollowRequestView((AnytimeProfileFollowRequestViewBinding) obj, i2);
        }
        if (i == 2) {
            return onChangeProfileContent((AnytimeTabletProfileContentViewBinding) obj, i2);
        }
        if (i != 3) {
            return false;
        }
        return onChangeViewModel((ProfileViewModel) obj, i2);
    }

    private boolean onChangeProfileEdit(AnytimeTabletProfileEditViewBinding anytimeTabletProfileEditViewBinding, int i) {
        if (i != BR._all) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        return true;
    }

    private boolean onChangeFollowRequestView(AnytimeProfileFollowRequestViewBinding anytimeProfileFollowRequestViewBinding, int i) {
        if (i != BR._all) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 2;
        }
        return true;
    }

    private boolean onChangeProfileContent(AnytimeTabletProfileContentViewBinding anytimeTabletProfileContentViewBinding, int i) {
        if (i != BR._all) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 4;
        }
        return true;
    }

    private boolean onChangeViewModel(ProfileViewModel profileViewModel, int i) {
        if (i == BR._all) {
            synchronized (this) {
                this.mDirtyFlags |= 8;
            }
            return true;
        }
        if (i == BR.editMode) {
            synchronized (this) {
                this.mDirtyFlags |= 32;
            }
            return true;
        }
        if (i == BR.isSimileGKEnabled) {
            synchronized (this) {
                this.mDirtyFlags |= 64;
            }
            return true;
        }
        if (i == BR.loadingProfile) {
            synchronized (this) {
                this.mDirtyFlags |= 128;
            }
            return true;
        }
        if (i == BR.showProfileContent) {
            synchronized (this) {
                this.mDirtyFlags |= 256;
            }
            return true;
        }
        if (i == BR.showProfileEdit) {
            synchronized (this) {
                this.mDirtyFlags |= 512;
            }
            return true;
        }
        if (i == BR.showHeader) {
            synchronized (this) {
                this.mDirtyFlags |= 1024;
            }
            return true;
        }
        if (i == BR.showBackButton) {
            synchronized (this) {
                this.mDirtyFlags |= 2048;
            }
            return true;
        }
        if (i == BR.showEditControls) {
            synchronized (this) {
                this.mDirtyFlags |= 4096;
            }
            return true;
        }
        if (i == BR.isSavingChanges) {
            synchronized (this) {
                this.mDirtyFlags |= 8192;
            }
            return true;
        }
        if (i == BR.showSavingChangesSpinner) {
            synchronized (this) {
                this.mDirtyFlags |= 16384;
            }
            return true;
        }
        if (i == BR.userHasAvatar) {
            synchronized (this) {
                this.mDirtyFlags |= 32768;
            }
            return true;
        }
        if (i == BR.showEditAvatar) {
            synchronized (this) {
                this.mDirtyFlags |= 65536;
            }
            return true;
        }
        if (i == BR.hasInternetConnection) {
            synchronized (this) {
                this.mDirtyFlags |= 131072;
            }
            return true;
        }
        if (i == BR.showLoadingError) {
            synchronized (this) {
                this.mDirtyFlags |= 262144;
            }
            return true;
        }
        if (i != BR.showFollowRequestView) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 524288;
        }
        return true;
    }

    /* JADX WARN: Removed duplicated region for block: B:103:0x015a  */
    /* JADX WARN: Removed duplicated region for block: B:115:0x0175 A[PHI: r2
      0x0175: PHI (r2v25 long) = (r2v24 long), (r2v54 long) binds: [B:102:0x0158, B:112:0x016f] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:118:0x017c  */
    /* JADX WARN: Removed duplicated region for block: B:126:0x0192  */
    /* JADX WARN: Removed duplicated region for block: B:129:0x019c  */
    /* JADX WARN: Removed duplicated region for block: B:141:0x01be A[PHI: r2
      0x01be: PHI (r2v28 long) = (r2v27 long), (r2v50 long) binds: [B:128:0x019a, B:138:0x01b8] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:144:0x01c9  */
    /* JADX WARN: Removed duplicated region for block: B:155:0x01e4 A[PHI: r2
      0x01e4: PHI (r2v30 long) = (r2v29 long), (r2v48 long) binds: [B:143:0x01c7, B:153:0x01df] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:158:0x01ef  */
    /* JADX WARN: Removed duplicated region for block: B:170:0x0211 A[PHI: r2
      0x0211: PHI (r2v32 long) = (r2v31 long), (r2v46 long) binds: [B:157:0x01ed, B:167:0x020b] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:173:0x0219  */
    /* JADX WARN: Removed duplicated region for block: B:185:0x023d  */
    /* JADX WARN: Removed duplicated region for block: B:188:0x0247  */
    /* JADX WARN: Removed duplicated region for block: B:196:0x0261  */
    /* JADX WARN: Removed duplicated region for block: B:199:0x026c  */
    /* JADX WARN: Removed duplicated region for block: B:211:0x028e A[PHI: r2
      0x028e: PHI (r2v36 long) = (r2v35 long), (r2v40 long) binds: [B:198:0x026a, B:208:0x0288] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:214:0x0299  */
    /* JADX WARN: Removed duplicated region for block: B:227:0x02d3  */
    /* JADX WARN: Removed duplicated region for block: B:243:0x0329 A[PHI: r2
      0x0329: PHI (r2v2 long) = (r2v1 long), (r2v13 long) binds: [B:230:0x0308, B:240:0x0322] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:256:0x0350 A[PHI: r2
      0x0350: PHI (r2v4 long) = (r2v3 long), (r2v11 long) binds: [B:245:0x032f, B:254:0x034c] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:26:0x006c A[PHI: r2
      0x006c: PHI (r2v15 long) = (r2v0 long), (r2v66 long) binds: [B:13:0x004d, B:23:0x0066] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:29:0x0073  */
    /* JADX WARN: Removed duplicated region for block: B:41:0x00a6  */
    /* JADX WARN: Removed duplicated region for block: B:44:0x00ad  */
    /* JADX WARN: Removed duplicated region for block: B:56:0x00ce A[PHI: r2
      0x00ce: PHI (r2v18 long) = (r2v17 long), (r2v62 long) binds: [B:43:0x00ab, B:53:0x00c8] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:59:0x00d5  */
    /* JADX WARN: Removed duplicated region for block: B:71:0x00f3 A[PHI: r2
      0x00f3: PHI (r2v20 long) = (r2v19 long), (r2v60 long) binds: [B:58:0x00d3, B:68:0x00ed] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:74:0x00fe  */
    /* JADX WARN: Removed duplicated region for block: B:86:0x011c A[PHI: r2
      0x011c: PHI (r2v22 long) = (r2v21 long), (r2v58 long) binds: [B:73:0x00fc, B:83:0x0116] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:89:0x0127  */
    @Override // androidx.databinding.ViewDataBinding
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    protected void executeBindings() throws android.content.res.Resources.NotFoundException {
        /*
            Method dump skipped, instructions count: 1186
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.profile.databinding.AnytimeTabletProfileViewBindingImpl.executeBindings():void");
    }
}
