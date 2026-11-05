package com.oculus.panelapp.destinationui.databinding;

import android.content.res.Resources;
import android.util.SparseIntArray;
import android.view.View;
import android.widget.ImageView;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import androidx.databinding.DataBindingComponent;
import androidx.databinding.ViewDataBinding;
import androidx.databinding.adapters.TextViewBindingAdapter;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.destinationui.BR;
import com.oculus.panelapp.destinationui.R;
import com.oculus.panelapp.destinationui.model.Subdestination;

/* loaded from: classes2.dex */
public class ListTemplateSubdestinationViewBindingImpl extends ListTemplateSubdestinationViewBinding {

    @Nullable
    private static final ViewDataBinding.IncludedLayouts sIncludes = null;

    @Nullable
    private static final SparseIntArray sViewsWithIds = new SparseIntArray();
    private long mDirtyFlags;

    @NonNull
    private final ConstraintLayout mboundView0;

    @Override // androidx.databinding.ViewDataBinding
    protected boolean onFieldChange(int i, Object obj, int i2) {
        return false;
    }

    static {
        sViewsWithIds.put(R.id.subdestination_picture, 3);
        sViewsWithIds.put(R.id.subdestination_invite_button, 4);
    }

    public ListTemplateSubdestinationViewBindingImpl(@Nullable DataBindingComponent dataBindingComponent, @NonNull View view) {
        this(dataBindingComponent, view, mapBindings(dataBindingComponent, view, 5, sIncludes, sViewsWithIds));
    }

    private ListTemplateSubdestinationViewBindingImpl(DataBindingComponent dataBindingComponent, View view, Object[] objArr) {
        super(dataBindingComponent, view, 0, (OCTextView) objArr[2], (OCButton) objArr[4], (OCTextView) objArr[1], (ImageView) objArr[3]);
        this.mDirtyFlags = -1L;
        this.mboundView0 = (ConstraintLayout) objArr[0];
        this.mboundView0.setTag(null);
        this.subdestinationDescription.setTag(null);
        this.subdestinationName.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    @Override // androidx.databinding.ViewDataBinding
    public void invalidateAll() {
        synchronized (this) {
            this.mDirtyFlags = 4L;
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
        if (BR.descriptionTextColor == i) {
            setDescriptionTextColor(((Integer) obj).intValue());
        } else {
            if (BR.subdestination != i) {
                return false;
            }
            setSubdestination((Subdestination) obj);
        }
        return true;
    }

    @Override // com.oculus.panelapp.destinationui.databinding.ListTemplateSubdestinationViewBinding
    public void setDescriptionTextColor(int i) {
        this.mDescriptionTextColor = i;
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        notifyPropertyChanged(BR.descriptionTextColor);
        super.requestRebind();
    }

    @Override // com.oculus.panelapp.destinationui.databinding.ListTemplateSubdestinationViewBinding
    public void setSubdestination(@Nullable Subdestination subdestination) {
        this.mSubdestination = subdestination;
        synchronized (this) {
            this.mDirtyFlags |= 2;
        }
        notifyPropertyChanged(BR.subdestination);
        super.requestRebind();
    }

    @Override // androidx.databinding.ViewDataBinding
    protected void executeBindings() throws Resources.NotFoundException {
        long j;
        String quantityString;
        int maxUsers;
        synchronized (this) {
            j = this.mDirtyFlags;
            this.mDirtyFlags = 0L;
        }
        int i = this.mDescriptionTextColor;
        Subdestination subdestination = this.mSubdestination;
        long j2 = 5 & j;
        long j3 = j & 6;
        String displayName = null;
        if (j3 != 0) {
            if (subdestination != null) {
                displayName = subdestination.getDisplayName();
                maxUsers = subdestination.getMaxUsers();
            } else {
                maxUsers = 0;
            }
            this.subdestinationDescription.getResources().getQuantityString(R.plurals.subdestination_max_users, maxUsers, Integer.valueOf(maxUsers));
            quantityString = this.subdestinationDescription.getResources().getQuantityString(R.plurals.subdestination_max_users, maxUsers, Integer.valueOf(maxUsers));
        } else {
            quantityString = null;
        }
        if (j3 != 0) {
            TextViewBindingAdapter.setText(this.subdestinationDescription, quantityString);
            TextViewBindingAdapter.setText(this.subdestinationName, displayName);
        }
        if (j2 != 0) {
            this.subdestinationDescription.setTextColor(i);
        }
    }
}
