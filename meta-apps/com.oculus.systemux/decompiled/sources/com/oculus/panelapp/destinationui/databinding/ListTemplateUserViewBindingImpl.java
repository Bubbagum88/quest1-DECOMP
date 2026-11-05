package com.oculus.panelapp.destinationui.databinding;

import android.util.SparseIntArray;
import android.view.View;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import androidx.constraintlayout.widget.Guideline;
import androidx.databinding.DataBindingComponent;
import androidx.databinding.ViewDataBinding;
import androidx.lifecycle.LifecycleOwner;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.destinationui.BR;
import com.oculus.panelapp.destinationui.R;
import com.oculus.panelapp.destinationui.list.ListTemplateUserViewHolder;
import com.oculus.panelapp.destinationui.model.CopresentUser;

/* loaded from: classes2.dex */
public class ListTemplateUserViewBindingImpl extends ListTemplateUserViewBinding {

    @Nullable
    private static final ViewDataBinding.IncludedLayouts sIncludes = new ViewDataBinding.IncludedLayouts(7);

    @Nullable
    private static final SparseIntArray sViewsWithIds;
    private long mDirtyFlags;

    @NonNull
    private final ConstraintLayout mboundView0;

    static {
        sIncludes.setIncludes(0, new String[]{"profile_photo"}, new int[]{5}, new int[]{R.layout.profile_photo});
        sViewsWithIds = new SparseIntArray();
        sViewsWithIds.put(R.id.text_bottom_guideline, 6);
    }

    public ListTemplateUserViewBindingImpl(@Nullable DataBindingComponent dataBindingComponent, @NonNull View view) {
        this(dataBindingComponent, view, mapBindings(dataBindingComponent, view, 7, sIncludes, sViewsWithIds));
    }

    private ListTemplateUserViewBindingImpl(DataBindingComponent dataBindingComponent, View view, Object[] objArr) {
        super(dataBindingComponent, view, 1, (OCButton) objArr[4], (OCButton) objArr[3], (Guideline) objArr[6], (OCTextView) objArr[1], (ProfilePhotoBinding) objArr[5], (OCTextView) objArr[2]);
        this.mDirtyFlags = -1L;
        this.mboundView0 = (ConstraintLayout) objArr[0];
        this.mboundView0.setTag(null);
        this.overflowMenuButton.setTag(null);
        this.sendFriendFollowRequestButton.setTag(null);
        this.userAlias.setTag(null);
        this.userSubtext.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    @Override // androidx.databinding.ViewDataBinding
    public void invalidateAll() {
        synchronized (this) {
            this.mDirtyFlags = 64L;
        }
        this.userProfilePicture.invalidateAll();
        requestRebind();
    }

    @Override // androidx.databinding.ViewDataBinding
    public boolean hasPendingBindings() {
        synchronized (this) {
            if (this.mDirtyFlags != 0) {
                return true;
            }
            return this.userProfilePicture.hasPendingBindings();
        }
    }

    @Override // androidx.databinding.ViewDataBinding
    public boolean setVariable(int i, @Nullable Object obj) {
        if (BR.friendFollowButtonType == i) {
            setFriendFollowButtonType((ListTemplateUserViewHolder.ButtonType) obj);
        } else if (BR.overflowButtonType == i) {
            setOverflowButtonType((ListTemplateUserViewHolder.ButtonType) obj);
        } else if (BR.user == i) {
            setUser((CopresentUser) obj);
        } else if (BR.aliasText == i) {
            setAliasText((String) obj);
        } else {
            if (BR.subText != i) {
                return false;
            }
            setSubText((String) obj);
        }
        return true;
    }

    @Override // com.oculus.panelapp.destinationui.databinding.ListTemplateUserViewBinding
    public void setFriendFollowButtonType(@Nullable ListTemplateUserViewHolder.ButtonType buttonType) {
        this.mFriendFollowButtonType = buttonType;
        synchronized (this) {
            this.mDirtyFlags |= 2;
        }
        notifyPropertyChanged(BR.friendFollowButtonType);
        super.requestRebind();
    }

    @Override // com.oculus.panelapp.destinationui.databinding.ListTemplateUserViewBinding
    public void setOverflowButtonType(@Nullable ListTemplateUserViewHolder.ButtonType buttonType) {
        this.mOverflowButtonType = buttonType;
        synchronized (this) {
            this.mDirtyFlags |= 4;
        }
        notifyPropertyChanged(BR.overflowButtonType);
        super.requestRebind();
    }

    @Override // com.oculus.panelapp.destinationui.databinding.ListTemplateUserViewBinding
    public void setUser(@Nullable CopresentUser copresentUser) {
        this.mUser = copresentUser;
        synchronized (this) {
            this.mDirtyFlags |= 8;
        }
        notifyPropertyChanged(BR.user);
        super.requestRebind();
    }

    @Override // com.oculus.panelapp.destinationui.databinding.ListTemplateUserViewBinding
    public void setAliasText(@Nullable String str) {
        this.mAliasText = str;
        synchronized (this) {
            this.mDirtyFlags |= 16;
        }
        notifyPropertyChanged(BR.aliasText);
        super.requestRebind();
    }

    @Override // com.oculus.panelapp.destinationui.databinding.ListTemplateUserViewBinding
    public void setSubText(@Nullable String str) {
        this.mSubText = str;
        synchronized (this) {
            this.mDirtyFlags |= 32;
        }
        notifyPropertyChanged(BR.subText);
        super.requestRebind();
    }

    @Override // androidx.databinding.ViewDataBinding
    public void setLifecycleOwner(@Nullable LifecycleOwner lifecycleOwner) {
        super.setLifecycleOwner(lifecycleOwner);
        this.userProfilePicture.setLifecycleOwner(lifecycleOwner);
    }

    @Override // androidx.databinding.ViewDataBinding
    protected boolean onFieldChange(int i, Object obj, int i2) {
        if (i != 0) {
            return false;
        }
        return onChangeUserProfilePicture((ProfilePhotoBinding) obj, i2);
    }

    private boolean onChangeUserProfilePicture(ProfilePhotoBinding profilePhotoBinding, int i) {
        if (i != BR._all) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        return true;
    }

    /* JADX WARN: Removed duplicated region for block: B:20:0x0037 A[PHI: r2
      0x0037: PHI (r2v1 long) = (r2v0 long), (r2v11 long) binds: [B:7:0x001d, B:18:0x0032] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:35:0x0059 A[PHI: r2
      0x0059: PHI (r2v3 long) = (r2v2 long), (r2v9 long) binds: [B:22:0x003e, B:33:0x0054] A[DONT_GENERATE, DONT_INLINE]] */
    @Override // androidx.databinding.ViewDataBinding
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    protected void executeBindings() {
        /*
            Method dump skipped, instructions count: 207
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.destinationui.databinding.ListTemplateUserViewBindingImpl.executeBindings():void");
    }
}
