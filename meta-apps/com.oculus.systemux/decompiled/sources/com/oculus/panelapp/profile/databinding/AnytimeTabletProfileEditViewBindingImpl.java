package com.oculus.panelapp.profile.databinding;

import android.content.res.Resources;
import android.util.SparseIntArray;
import android.view.View;
import android.widget.ImageView;
import android.widget.ScrollView;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.Barrier;
import androidx.constraintlayout.widget.ConstraintLayout;
import androidx.databinding.DataBindingComponent;
import androidx.databinding.ViewDataBinding;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCSpinner;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.profile.BR;
import com.oculus.panelapp.profile.ProfileEditText;
import com.oculus.panelapp.profile.ProfileViewModel;
import com.oculus.panelapp.profile.R;

/* loaded from: classes2.dex */
public class AnytimeTabletProfileEditViewBindingImpl extends AnytimeTabletProfileEditViewBinding {

    @Nullable
    private static final ViewDataBinding.IncludedLayouts sIncludes = null;

    @Nullable
    private static final SparseIntArray sViewsWithIds = new SparseIntArray();
    private long mDirtyFlags;

    @NonNull
    private final ConstraintLayout mboundView0;

    static {
        sViewsWithIds.put(R.id.bio_info, 11);
        sViewsWithIds.put(R.id.profile_picture, 12);
        sViewsWithIds.put(R.id.profile_picture_edit_overlay, 13);
        sViewsWithIds.put(R.id.name_label, 14);
        sViewsWithIds.put(R.id.name_display_barrier, 15);
        sViewsWithIds.put(R.id.username_label, 16);
        sViewsWithIds.put(R.id.username_display_barrier, 17);
        sViewsWithIds.put(R.id.bio_label, 18);
        sViewsWithIds.put(R.id.edit_biography, 19);
        sViewsWithIds.put(R.id.edit_bio_character_count, 20);
        sViewsWithIds.put(R.id.cancel_edit_profile, 21);
    }

    public AnytimeTabletProfileEditViewBindingImpl(@Nullable DataBindingComponent dataBindingComponent, @NonNull View view) {
        this(dataBindingComponent, view, mapBindings(dataBindingComponent, view, 22, sIncludes, sViewsWithIds));
    }

    private AnytimeTabletProfileEditViewBindingImpl(DataBindingComponent dataBindingComponent, View view, Object[] objArr) {
        super(dataBindingComponent, view, 1, (ScrollView) objArr[11], (OCTextView) objArr[18], (OCButton) objArr[21], (OCSpinner) objArr[10], (OCTextView) objArr[20], (ProfileEditText) objArr[19], (ProfileEditText) objArr[1], (OCButton) objArr[4], (OCButton) objArr[8], (ProfileEditText) objArr[5], (Barrier) objArr[15], (OCTextView) objArr[2], (OCTextView) objArr[14], (ImageView) objArr[12], (ImageView) objArr[13], (OCButton) objArr[9], (OCTextView) objArr[3], (OCTextView) objArr[7], (Barrier) objArr[17], (OCTextView) objArr[6], (OCTextView) objArr[16]);
        this.mDirtyFlags = -1L;
        this.confirmEditLoadingSpinner.setTag(null);
        this.editName.setTag(null);
        this.editSyncedNameButton.setTag(null);
        this.editSyncedUsernameButton.setTag(null);
        this.editUsername.setTag(null);
        this.mboundView0 = (ConstraintLayout) objArr[0];
        this.mboundView0.setTag(null);
        this.nameEditHint.setTag(null);
        this.saveEditProfile.setTag(null);
        this.syncedEditName.setTag(null);
        this.syncedEditUsername.setTag(null);
        this.usernameEditHint.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    @Override // androidx.databinding.ViewDataBinding
    public void invalidateAll() {
        synchronized (this) {
            this.mDirtyFlags = 8192L;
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

    @Override // com.oculus.panelapp.profile.databinding.AnytimeTabletProfileEditViewBinding
    public void setResources(@Nullable Resources resources) {
        this.mResources = resources;
    }

    @Override // com.oculus.panelapp.profile.databinding.AnytimeTabletProfileEditViewBinding
    public void setViewModel(@Nullable ProfileViewModel profileViewModel) {
        updateRegistration(0, profileViewModel);
        this.mViewModel = profileViewModel;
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
        return onChangeViewModel((ProfileViewModel) obj, i2);
    }

    private boolean onChangeViewModel(ProfileViewModel profileViewModel, int i) {
        if (i == BR._all) {
            synchronized (this) {
                this.mDirtyFlags |= 1;
            }
            return true;
        }
        if (i == BR.hasNameError) {
            synchronized (this) {
                this.mDirtyFlags |= 84;
            }
            return true;
        }
        if (i == BR.nameStateDrawableId) {
            synchronized (this) {
                this.mDirtyFlags |= 4;
            }
            return true;
        }
        if (i == BR.isProfileSynced) {
            synchronized (this) {
                this.mDirtyFlags |= 8;
            }
            return true;
        }
        if (i == BR.nameError) {
            synchronized (this) {
                this.mDirtyFlags |= 32;
            }
            return true;
        }
        if (i == BR.nameStateColor) {
            synchronized (this) {
                this.mDirtyFlags |= 64;
            }
            return true;
        }
        if (i == BR.usernameStateDrawableId) {
            synchronized (this) {
                this.mDirtyFlags |= 128;
            }
            return true;
        }
        if (i == BR.hasUsernameError) {
            synchronized (this) {
                this.mDirtyFlags |= 1408;
            }
            return true;
        }
        if (i == BR.usernameError) {
            synchronized (this) {
                this.mDirtyFlags |= 512;
            }
            return true;
        }
        if (i == BR.usernameStateColor) {
            synchronized (this) {
                this.mDirtyFlags |= 1024;
            }
            return true;
        }
        if (i == BR.isSavingChanges) {
            synchronized (this) {
                this.mDirtyFlags |= 2048;
            }
            return true;
        }
        if (i != BR.showSavingChangesSpinner) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 4096;
        }
        return true;
    }

    /* JADX WARN: Removed duplicated region for block: B:101:0x0143  */
    /* JADX WARN: Removed duplicated region for block: B:22:0x0055 A[PHI: r2
      0x0055: PHI (r2v13 long) = (r2v0 long), (r2v35 long) binds: [B:9:0x0036, B:19:0x004f] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:27:0x0063  */
    /* JADX WARN: Removed duplicated region for block: B:30:0x006a  */
    /* JADX WARN: Removed duplicated region for block: B:38:0x007f  */
    /* JADX WARN: Removed duplicated region for block: B:43:0x008e  */
    /* JADX WARN: Removed duplicated region for block: B:46:0x0096  */
    /* JADX WARN: Removed duplicated region for block: B:58:0x00be A[PHI: r2
      0x00be: PHI (r2v16 long) = (r2v15 long), (r2v31 long) binds: [B:45:0x0094, B:55:0x00ae] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:61:0x00c6  */
    /* JADX WARN: Removed duplicated region for block: B:88:0x0116  */
    /* JADX WARN: Removed duplicated region for block: B:93:0x012a  */
    /* JADX WARN: Removed duplicated region for block: B:98:0x013b  */
    @Override // androidx.databinding.ViewDataBinding
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    protected void executeBindings() throws android.content.res.Resources.NotFoundException {
        /*
            Method dump skipped, instructions count: 704
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.profile.databinding.AnytimeTabletProfileEditViewBindingImpl.executeBindings():void");
    }
}
