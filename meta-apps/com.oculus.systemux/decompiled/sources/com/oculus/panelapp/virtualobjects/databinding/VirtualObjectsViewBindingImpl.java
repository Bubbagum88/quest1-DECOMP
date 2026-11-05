package com.oculus.panelapp.virtualobjects.databinding;

import android.util.SparseIntArray;
import android.view.View;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.databinding.DataBindingComponent;
import androidx.databinding.ViewDataBinding;
import androidx.lifecycle.LiveData;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCProgressBar;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.virtualobjects.BR;
import com.oculus.panelapp.virtualobjects.PortalDoorView;
import com.oculus.panelapp.virtualobjects.PortalDoorViewModel;

/* loaded from: classes2.dex */
public class VirtualObjectsViewBindingImpl extends VirtualObjectsViewBinding {

    @Nullable
    private static final ViewDataBinding.IncludedLayouts sIncludes = null;

    @Nullable
    private static final SparseIntArray sViewsWithIds = null;
    private long mDirtyFlags;

    @NonNull
    private final PortalDoorView mboundView0;

    public VirtualObjectsViewBindingImpl(@Nullable DataBindingComponent dataBindingComponent, @NonNull View view) {
        this(dataBindingComponent, view, mapBindings(dataBindingComponent, view, 4, sIncludes, sViewsWithIds));
    }

    private VirtualObjectsViewBindingImpl(DataBindingComponent dataBindingComponent, View view, Object[] objArr) {
        super(dataBindingComponent, view, 4, (OCButton) objArr[2], (OCProgressBar) objArr[3], (OCTextView) objArr[1]);
        this.mDirtyFlags = -1L;
        this.actionButton.setTag(null);
        this.mboundView0 = (PortalDoorView) objArr[0];
        this.mboundView0.setTag(null);
        this.progressBar.setTag(null);
        this.statusMessage.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    @Override // androidx.databinding.ViewDataBinding
    public void invalidateAll() {
        synchronized (this) {
            this.mDirtyFlags = 32L;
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
        setViewModel((PortalDoorViewModel) obj);
        return true;
    }

    @Override // com.oculus.panelapp.virtualobjects.databinding.VirtualObjectsViewBinding
    public void setViewModel(@Nullable PortalDoorViewModel portalDoorViewModel) {
        this.mViewModel = portalDoorViewModel;
        synchronized (this) {
            this.mDirtyFlags |= 16;
        }
        notifyPropertyChanged(BR.viewModel);
        super.requestRebind();
    }

    @Override // androidx.databinding.ViewDataBinding
    protected boolean onFieldChange(int i, Object obj, int i2) {
        if (i == 0) {
            return onChangeViewModelShowStatusMessage((LiveData) obj, i2);
        }
        if (i == 1) {
            return onChangeViewModelShowProgressBar((LiveData) obj, i2);
        }
        if (i == 2) {
            return onChangeViewModelActionButtonText((LiveData) obj, i2);
        }
        if (i != 3) {
            return false;
        }
        return onChangeViewModelShowActionButton((LiveData) obj, i2);
    }

    private boolean onChangeViewModelShowStatusMessage(LiveData<Boolean> liveData, int i) {
        if (i != BR._all) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        return true;
    }

    private boolean onChangeViewModelShowProgressBar(LiveData<Boolean> liveData, int i) {
        if (i != BR._all) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 2;
        }
        return true;
    }

    private boolean onChangeViewModelActionButtonText(LiveData<String> liveData, int i) {
        if (i != BR._all) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 4;
        }
        return true;
    }

    private boolean onChangeViewModelShowActionButton(LiveData<Boolean> liveData, int i) {
        if (i != BR._all) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 8;
        }
        return true;
    }

    /* JADX WARN: Removed duplicated region for block: B:26:0x004f A[PHI: r2
      0x004f: PHI (r2v3 long) = (r2v0 long), (r2v12 long) binds: [B:9:0x0020, B:23:0x0049] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:29:0x0056  */
    /* JADX WARN: Removed duplicated region for block: B:45:0x0084 A[PHI: r2
      0x0084: PHI (r2v5 long) = (r2v4 long), (r2v10 long) binds: [B:28:0x0054, B:42:0x007e] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:48:0x008b  */
    /* JADX WARN: Removed duplicated region for block: B:54:0x00a1  */
    /* JADX WARN: Removed duplicated region for block: B:57:0x00aa  */
    /* JADX WARN: Removed duplicated region for block: B:73:0x00d7 A[PHI: r2
      0x00d7: PHI (r2v7 long) = (r2v6 long), (r2v8 long) binds: [B:56:0x00a8, B:70:0x00d1] A[DONT_GENERATE, DONT_INLINE]] */
    @Override // androidx.databinding.ViewDataBinding
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    protected void executeBindings() {
        /*
            Method dump skipped, instructions count: 268
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.virtualobjects.databinding.VirtualObjectsViewBindingImpl.executeBindings():void");
    }
}
