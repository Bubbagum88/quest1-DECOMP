package com.oculus.panelapp.virtualobjects.databinding;

import android.util.SparseIntArray;
import android.view.View;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.databinding.DataBindingComponent;
import androidx.databinding.ViewDataBinding;
import androidx.databinding.adapters.TextViewBindingAdapter;
import androidx.lifecycle.LiveData;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.virtualobjects.BR;
import com.oculus.panelapp.virtualobjects.MirrorView;
import com.oculus.panelapp.virtualobjects.MirrorViewModel;
import com.oculus.panelapp.virtualobjects.R;

/* loaded from: classes2.dex */
public class MirrorObjectsViewBindingImpl extends MirrorObjectsViewBinding {

    @Nullable
    private static final ViewDataBinding.IncludedLayouts sIncludes = null;

    @Nullable
    private static final SparseIntArray sViewsWithIds = new SparseIntArray();
    private long mDirtyFlags;

    @NonNull
    private final MirrorView mboundView0;

    static {
        sViewsWithIds.put(R.id.status_message, 2);
    }

    public MirrorObjectsViewBindingImpl(@Nullable DataBindingComponent dataBindingComponent, @NonNull View view) {
        this(dataBindingComponent, view, mapBindings(dataBindingComponent, view, 3, sIncludes, sViewsWithIds));
    }

    private MirrorObjectsViewBindingImpl(DataBindingComponent dataBindingComponent, View view, Object[] objArr) {
        super(dataBindingComponent, view, 1, (OCButton) objArr[1], (OCTextView) objArr[2]);
        this.mDirtyFlags = -1L;
        this.actionButton.setTag(null);
        this.mboundView0 = (MirrorView) objArr[0];
        this.mboundView0.setTag(null);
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
        if (BR.viewModel != i) {
            return false;
        }
        setViewModel((MirrorViewModel) obj);
        return true;
    }

    @Override // com.oculus.panelapp.virtualobjects.databinding.MirrorObjectsViewBinding
    public void setViewModel(@Nullable MirrorViewModel mirrorViewModel) {
        this.mViewModel = mirrorViewModel;
        synchronized (this) {
            this.mDirtyFlags |= 2;
        }
        notifyPropertyChanged(BR.viewModel);
        super.requestRebind();
    }

    @Override // androidx.databinding.ViewDataBinding
    protected boolean onFieldChange(int i, Object obj, int i2) {
        if (i != 0) {
            return false;
        }
        return onChangeViewModelActionButtonText((LiveData) obj, i2);
    }

    private boolean onChangeViewModelActionButtonText(LiveData<String> liveData, int i) {
        if (i != BR._all) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        return true;
    }

    @Override // androidx.databinding.ViewDataBinding
    protected void executeBindings() {
        long j;
        synchronized (this) {
            j = this.mDirtyFlags;
            this.mDirtyFlags = 0L;
        }
        MirrorViewModel mirrorViewModel = this.mViewModel;
        long j2 = j & 7;
        String value = null;
        if (j2 != 0) {
            LiveData<String> actionButtonText = mirrorViewModel != null ? mirrorViewModel.getActionButtonText() : null;
            updateLiveDataRegistration(0, actionButtonText);
            if (actionButtonText != null) {
                value = actionButtonText.getValue();
            }
        }
        if (j2 != 0) {
            TextViewBindingAdapter.setText(this.actionButton, value);
        }
    }
}
