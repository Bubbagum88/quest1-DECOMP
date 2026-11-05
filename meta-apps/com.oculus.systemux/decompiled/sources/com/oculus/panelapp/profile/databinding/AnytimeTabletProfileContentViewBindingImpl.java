package com.oculus.panelapp.profile.databinding;

import android.content.res.Resources;
import android.util.SparseIntArray;
import android.view.View;
import android.widget.ImageView;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import androidx.constraintlayout.widget.Group;
import androidx.constraintlayout.widget.Guideline;
import androidx.databinding.DataBindingComponent;
import androidx.databinding.ViewDataBinding;
import com.oculus.common.follow.views.ProfileFollowLabelsView;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCSpinner;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.profile.BR;
import com.oculus.panelapp.profile.ProfileEditText;
import com.oculus.panelapp.profile.ProfileViewModel;
import com.oculus.panelapp.profile.R;
import com.oculus.panelapp.settings.sections.SettingsSoftwareUpdateSection;

/* loaded from: classes2.dex */
public class AnytimeTabletProfileContentViewBindingImpl extends AnytimeTabletProfileContentViewBinding {

    @Nullable
    private static final ViewDataBinding.IncludedLayouts sIncludes = null;

    @Nullable
    private static final SparseIntArray sViewsWithIds = new SparseIntArray();
    private long mDirtyFlags;
    private long mDirtyFlags_1;

    static {
        sViewsWithIds.put(R.id.guideline, 24);
        sViewsWithIds.put(R.id.fb_glyph, 25);
        sViewsWithIds.put(R.id.ig_glyph, 26);
    }

    public AnytimeTabletProfileContentViewBindingImpl(@Nullable DataBindingComponent dataBindingComponent, @NonNull View view) {
        this(dataBindingComponent, view, mapBindings(dataBindingComponent, view, 27, sIncludes, sViewsWithIds));
    }

    private AnytimeTabletProfileContentViewBindingImpl(DataBindingComponent dataBindingComponent, View view, Object[] objArr) {
        super(dataBindingComponent, view, 1, (OCTextView) objArr[17], (OCTextView) objArr[23], (ProfileEditText) objArr[22], (ImageView) objArr[25], (OCTextView) objArr[19], (ProfileFollowLabelsView) objArr[10], (OCTextView) objArr[9], (Guideline) objArr[24], (ImageView) objArr[26], (OCTextView) objArr[21], (OCTextView) objArr[6], (Group) objArr[18], (Group) objArr[20], (ImageView) objArr[7], (OCSpinner) objArr[16], (OCTextView) objArr[8], (OCSpinner) objArr[12], (OCTextView) objArr[5], (ConstraintLayout) objArr[0], (ImageView) objArr[4], (OCButton) objArr[15], (ImageView) objArr[1], (ImageView) objArr[2], (OCButton) objArr[11], (OCTextView) objArr[3], (OCButton) objArr[13], (OCButton) objArr[14]);
        this.mDirtyFlags = -1L;
        this.mDirtyFlags_1 = -1L;
        this.biography.setTag(null);
        this.editBioCharacterCount.setTag(null);
        this.editBiography.setTag(null);
        this.fbName.setTag(null);
        this.followLabels.setTag(null);
        this.friendCount.setTag(null);
        this.igName.setTag(null);
        this.limitedAccessSubTitle.setTag(null);
        this.linkedFbAccount.setTag(null);
        this.linkedIgAccount.setTag(null);
        this.messengerPresenceIcon.setTag(null);
        this.overflowButtonLoadingSpinner.setTag(null);
        this.presenceString.setTag(null);
        this.primaryButtonLoadingSpinner.setTag(null);
        this.profileAlias.setTag(null);
        this.profileContentView.setTag(null);
        this.profileLockIcon.setTag(null);
        this.profileOverflow.setTag(null);
        this.profilePicture.setTag(null);
        this.profilePictureEditOverlay.setTag(null);
        this.profilePrimaryButton.setTag(null);
        this.profilePrimaryName.setTag(null);
        this.profileSecondaryButton.setTag(null);
        this.profileThirdButton.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    @Override // androidx.databinding.ViewDataBinding
    public void invalidateAll() {
        synchronized (this) {
            this.mDirtyFlags = 68719476736L;
            this.mDirtyFlags_1 = 0L;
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

    @Override // com.oculus.panelapp.profile.databinding.AnytimeTabletProfileContentViewBinding
    public void setResources(@Nullable Resources resources) {
        this.mResources = resources;
        synchronized (this) {
            this.mDirtyFlags |= 2;
        }
        notifyPropertyChanged(BR.resources);
        super.requestRebind();
    }

    @Override // com.oculus.panelapp.profile.databinding.AnytimeTabletProfileContentViewBinding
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
        if (i == BR.editMode) {
            synchronized (this) {
                this.mDirtyFlags |= 4;
            }
            return true;
        }
        if (i == BR.isSimileGKEnabled) {
            synchronized (this) {
                this.mDirtyFlags |= 8;
            }
            return true;
        }
        if (i == BR.showProfilePrimaryName) {
            synchronized (this) {
                this.mDirtyFlags |= 16;
            }
            return true;
        }
        if (i == BR.isPrivateProfileVisible) {
            synchronized (this) {
                this.mDirtyFlags |= 32;
            }
            return true;
        }
        if (i == BR.showProfileAlias) {
            synchronized (this) {
                this.mDirtyFlags |= 64;
            }
            return true;
        }
        if (i == BR.showLimitedLocalUserSelfVRProfileContent) {
            synchronized (this) {
                this.mDirtyFlags |= 128;
            }
            return true;
        }
        if (i == BR.presenceIcon) {
            synchronized (this) {
                this.mDirtyFlags |= 256;
            }
            return true;
        }
        if (i == BR.presenceStringColor) {
            synchronized (this) {
                this.mDirtyFlags |= 512;
            }
            return true;
        }
        if (i == BR.showPresenceIcon) {
            synchronized (this) {
                this.mDirtyFlags |= 1024;
            }
            return true;
        }
        if (i == BR.presenceString) {
            synchronized (this) {
                this.mDirtyFlags |= 2048;
            }
            return true;
        }
        if (i == BR.showPresenceString) {
            synchronized (this) {
                this.mDirtyFlags |= 4096;
            }
            return true;
        }
        if (i == BR.showFriendCount) {
            synchronized (this) {
                this.mDirtyFlags |= 8192;
            }
            return true;
        }
        if (i == BR.showFollowCounts) {
            synchronized (this) {
                this.mDirtyFlags |= 16384;
            }
            return true;
        }
        if (i == BR.primaryButtonDrawable) {
            synchronized (this) {
                this.mDirtyFlags |= 32768;
            }
            return true;
        }
        if (i == BR.primaryButtonType) {
            synchronized (this) {
                this.mDirtyFlags |= 65536;
            }
            return true;
        }
        if (i == BR.isPrimaryButtonLoading) {
            synchronized (this) {
                this.mDirtyFlags |= 131072;
            }
            return true;
        }
        if (i == BR.showPrimaryButton) {
            synchronized (this) {
                this.mDirtyFlags |= 262144;
            }
            return true;
        }
        if (i == BR.secondaryButtonEnabled) {
            synchronized (this) {
                this.mDirtyFlags |= 524288;
            }
            return true;
        }
        if (i == BR.showSecondaryButton) {
            synchronized (this) {
                this.mDirtyFlags |= SettingsSoftwareUpdateSection.REQUIRED_STORAGE_BYTES;
            }
            return true;
        }
        if (i == BR.secondaryButtonType) {
            synchronized (this) {
                this.mDirtyFlags |= 2097152;
            }
            return true;
        }
        if (i == BR.secondaryButtonDrawable) {
            synchronized (this) {
                this.mDirtyFlags |= 4194304;
            }
            return true;
        }
        if (i == BR.thirdButtonEnabled) {
            synchronized (this) {
                this.mDirtyFlags |= 8388608;
            }
            return true;
        }
        if (i == BR.showThirdButton) {
            synchronized (this) {
                this.mDirtyFlags |= 16777216;
            }
            return true;
        }
        if (i == BR.thirdButtonType) {
            synchronized (this) {
                this.mDirtyFlags |= 33554432;
            }
            return true;
        }
        if (i == BR.thirdButtonDrawable) {
            synchronized (this) {
                this.mDirtyFlags |= 67108864;
            }
            return true;
        }
        if (i == BR.isOverflowButtonLoading) {
            synchronized (this) {
                this.mDirtyFlags |= 134217728;
            }
            return true;
        }
        if (i == BR.showContextMenu) {
            synchronized (this) {
                this.mDirtyFlags |= 268435456;
            }
            return true;
        }
        if (i == BR.bio) {
            synchronized (this) {
                this.mDirtyFlags |= 536870912;
            }
            return true;
        }
        if (i == BR.showBiography) {
            synchronized (this) {
                this.mDirtyFlags |= 1073741824;
            }
            return true;
        }
        if (i == BR.isFbLinked) {
            synchronized (this) {
                this.mDirtyFlags |= 2147483648L;
            }
            return true;
        }
        if (i == BR.fbName) {
            synchronized (this) {
                this.mDirtyFlags |= 4294967296L;
            }
            return true;
        }
        if (i == BR.isIgLinked) {
            synchronized (this) {
                this.mDirtyFlags |= 8589934592L;
            }
            return true;
        }
        if (i == BR.igName) {
            synchronized (this) {
                this.mDirtyFlags |= 17179869184L;
            }
            return true;
        }
        if (i != BR.showEditControls) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 34359738368L;
        }
        return true;
    }

    /* JADX WARN: Removed duplicated region for block: B:102:0x0157  */
    /* JADX WARN: Removed duplicated region for block: B:105:0x0160  */
    /* JADX WARN: Removed duplicated region for block: B:110:0x0185  */
    /* JADX WARN: Removed duplicated region for block: B:113:0x0191  */
    /* JADX WARN: Removed duplicated region for block: B:125:0x01ab A[PHI: r2
      0x01ab: PHI (r2v10 long) = (r2v9 long), (r2v50 long) binds: [B:112:0x018f, B:122:0x01a5] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:130:0x01bd  */
    /* JADX WARN: Removed duplicated region for block: B:135:0x01cf  */
    /* JADX WARN: Removed duplicated region for block: B:138:0x01dc  */
    /* JADX WARN: Removed duplicated region for block: B:150:0x01fa A[PHI: r2
      0x01fa: PHI (r2v12 long) = (r2v11 long), (r2v48 long) binds: [B:137:0x01da, B:147:0x01f4] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:153:0x0206  */
    /* JADX WARN: Removed duplicated region for block: B:160:0x0217  */
    /* JADX WARN: Removed duplicated region for block: B:165:0x022b  */
    /* JADX WARN: Removed duplicated region for block: B:170:0x023f  */
    /* JADX WARN: Removed duplicated region for block: B:173:0x024c  */
    /* JADX WARN: Removed duplicated region for block: B:185:0x026e A[PHI: r2
      0x026e: PHI (r2v14 long) = (r2v13 long), (r2v46 long) binds: [B:172:0x024a, B:182:0x0268] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:188:0x027b  */
    /* JADX WARN: Removed duplicated region for block: B:200:0x029d A[PHI: r2
      0x029d: PHI (r2v16 long) = (r2v15 long), (r2v44 long) binds: [B:187:0x0279, B:197:0x0297] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:205:0x02ac  */
    /* JADX WARN: Removed duplicated region for block: B:208:0x02b9  */
    /* JADX WARN: Removed duplicated region for block: B:215:0x02c9  */
    /* JADX WARN: Removed duplicated region for block: B:220:0x02dc  */
    /* JADX WARN: Removed duplicated region for block: B:223:0x02e4  */
    /* JADX WARN: Removed duplicated region for block: B:234:0x030e  */
    /* JADX WARN: Removed duplicated region for block: B:237:0x031d  */
    /* JADX WARN: Removed duplicated region for block: B:249:0x0339 A[PHI: r2
      0x0339: PHI (r2v19 long) = (r2v18 long), (r2v37 long) binds: [B:236:0x031b, B:246:0x0333] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:254:0x034d  */
    /* JADX WARN: Removed duplicated region for block: B:257:0x035a  */
    /* JADX WARN: Removed duplicated region for block: B:269:0x037c A[PHI: r2
      0x037c: PHI (r2v21 long) = (r2v20 long), (r2v35 long) binds: [B:256:0x0358, B:266:0x0376] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:26:0x0076  */
    /* JADX WARN: Removed duplicated region for block: B:272:0x0389  */
    /* JADX WARN: Removed duplicated region for block: B:277:0x0399  */
    /* JADX WARN: Removed duplicated region for block: B:280:0x03a6  */
    /* JADX WARN: Removed duplicated region for block: B:292:0x03c2 A[PHI: r2
      0x03c2: PHI (r2v23 long) = (r2v22 long), (r2v33 long) binds: [B:279:0x03a4, B:289:0x03bc] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:295:0x03cf  */
    /* JADX WARN: Removed duplicated region for block: B:29:0x007e  */
    /* JADX WARN: Removed duplicated region for block: B:307:0x03eb A[PHI: r2
      0x03eb: PHI (r2v25 long) = (r2v24 long), (r2v31 long) binds: [B:294:0x03cd, B:304:0x03e5] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:310:0x03f8  */
    /* JADX WARN: Removed duplicated region for block: B:315:0x0408  */
    /* JADX WARN: Removed duplicated region for block: B:318:0x0415  */
    /* JADX WARN: Removed duplicated region for block: B:325:0x0426  */
    /* JADX WARN: Removed duplicated region for block: B:330:0x043a  */
    /* JADX WARN: Removed duplicated region for block: B:333:0x0447  */
    /* JADX WARN: Removed duplicated region for block: B:345:0x0463 A[PHI: r2
      0x0463: PHI (r2v27 long) = (r2v26 long), (r2v29 long) binds: [B:332:0x0445, B:342:0x045d] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:348:0x0470  */
    /* JADX WARN: Removed duplicated region for block: B:355:0x0481  */
    /* JADX WARN: Removed duplicated region for block: B:358:0x048e  */
    /* JADX WARN: Removed duplicated region for block: B:369:0x04ee  */
    /* JADX WARN: Removed duplicated region for block: B:41:0x009a A[PHI: r2
      0x009a: PHI (r2v4 long) = (r2v0 long), (r2v56 long) binds: [B:28:0x007c, B:38:0x0094] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:44:0x00a2  */
    /* JADX WARN: Removed duplicated region for block: B:49:0x00b2  */
    /* JADX WARN: Removed duplicated region for block: B:54:0x00c6  */
    /* JADX WARN: Removed duplicated region for block: B:57:0x00d3  */
    /* JADX WARN: Removed duplicated region for block: B:69:0x00f5 A[PHI: r2
      0x00f5: PHI (r2v6 long) = (r2v5 long), (r2v54 long) binds: [B:56:0x00d1, B:66:0x00ef] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:72:0x0102  */
    /* JADX WARN: Removed duplicated region for block: B:86:0x0123  */
    /* JADX WARN: Removed duplicated region for block: B:90:0x0132 A[ADDED_TO_REGION] */
    /* JADX WARN: Removed duplicated region for block: B:92:0x0139  */
    /* JADX WARN: Removed duplicated region for block: B:95:0x0146  */
    @Override // androidx.databinding.ViewDataBinding
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    protected void executeBindings() throws android.content.res.Resources.NotFoundException {
        /*
            Method dump skipped, instructions count: 2064
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.profile.databinding.AnytimeTabletProfileContentViewBindingImpl.executeBindings():void");
    }
}
