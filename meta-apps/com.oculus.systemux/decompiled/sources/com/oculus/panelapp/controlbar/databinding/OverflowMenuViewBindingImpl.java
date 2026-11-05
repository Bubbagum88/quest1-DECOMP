package com.oculus.panelapp.controlbar.databinding;

import android.content.res.Resources;
import android.util.SparseIntArray;
import android.view.View;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.databinding.DataBindingComponent;
import androidx.databinding.ViewDataBinding;
import androidx.databinding.adapters.TextViewBindingAdapter;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCRecyclerView;
import com.oculus.panelapp.controlbar.BR;
import com.oculus.panelapp.controlbar.ControlBarViewModel;
import com.oculus.panelapp.controlbar.OverflowMenuView;
import com.oculus.panelapp.controlbar.R;

/* loaded from: classes2.dex */
public class OverflowMenuViewBindingImpl extends OverflowMenuViewBinding {

    @Nullable
    private static final ViewDataBinding.IncludedLayouts sIncludes = null;

    @Nullable
    private static final SparseIntArray sViewsWithIds = null;
    private long mDirtyFlags;

    @NonNull
    private final OverflowMenuView mboundView0;

    public OverflowMenuViewBindingImpl(@Nullable DataBindingComponent dataBindingComponent, @NonNull View view) {
        this(dataBindingComponent, view, mapBindings(dataBindingComponent, view, 6, sIncludes, sViewsWithIds));
    }

    private OverflowMenuViewBindingImpl(DataBindingComponent dataBindingComponent, View view, Object[] objArr) {
        super(dataBindingComponent, view, 1, (OCRecyclerView) objArr[3], (View) objArr[2], (OCButton) objArr[5], (View) objArr[4], (OCRecyclerView) objArr[1]);
        this.mDirtyFlags = -1L;
        this.mboundView0 = (OverflowMenuView) objArr[0];
        this.mboundView0.setTag(null);
        this.overflowIconMenuItems.setTag(null);
        this.overflowMenuDivider.setTag(null);
        this.overflowMenuStopCastingButton.setTag(null);
        this.overflowMenuStopCastingDivider.setTag(null);
        this.overflowTextMenuItems.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    @Override // androidx.databinding.ViewDataBinding
    public void invalidateAll() {
        synchronized (this) {
            this.mDirtyFlags = 2L;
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
        setViewModel((ControlBarViewModel) obj);
        return true;
    }

    @Override // com.oculus.panelapp.controlbar.databinding.OverflowMenuViewBinding
    public void setViewModel(@Nullable ControlBarViewModel controlBarViewModel) {
        updateRegistration(0, controlBarViewModel);
        this.mViewModel = controlBarViewModel;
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
        return onChangeViewModel((ControlBarViewModel) obj, i2);
    }

    private boolean onChangeViewModel(ControlBarViewModel controlBarViewModel, int i) {
        if (i != BR._all) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        return true;
    }

    @Override // androidx.databinding.ViewDataBinding
    protected void executeBindings() throws Resources.NotFoundException {
        long j;
        int i;
        int i2;
        int i3;
        boolean zShouldShowTextItems;
        boolean zShouldShowDivider;
        boolean zShouldShowIconItems;
        boolean zIsShouldShowStopCasting;
        boolean zIsStopInLargeScreen;
        synchronized (this) {
            j = this.mDirtyFlags;
            this.mDirtyFlags = 0L;
        }
        String str = null;
        ControlBarViewModel controlBarViewModel = this.mViewModel;
        long j2 = j & 3;
        if (j2 != 0) {
            if (controlBarViewModel != null) {
                zShouldShowTextItems = controlBarViewModel.shouldShowTextItems();
                zShouldShowIconItems = controlBarViewModel.shouldShowIconItems();
                zIsShouldShowStopCasting = controlBarViewModel.isShouldShowStopCasting();
                zIsStopInLargeScreen = controlBarViewModel.isStopInLargeScreen();
                zShouldShowDivider = controlBarViewModel.shouldShowDivider();
            } else {
                zShouldShowTextItems = false;
                zShouldShowDivider = false;
                zShouldShowIconItems = false;
                zIsShouldShowStopCasting = false;
                zIsStopInLargeScreen = false;
            }
            if (j2 != 0) {
                j |= zShouldShowTextItems ? 2048L : 1024L;
            }
            if ((j & 3) != 0) {
                j |= zShouldShowIconItems ? 32L : 16L;
            }
            if ((j & 3) != 0) {
                j |= zIsShouldShowStopCasting ? 8L : 4L;
            }
            if ((j & 3) != 0) {
                j |= zIsStopInLargeScreen ? 128L : 64L;
            }
            if ((j & 3) != 0) {
                j |= zShouldShowDivider ? 512L : 256L;
            }
            int i4 = zShouldShowTextItems ? 0 : 8;
            i2 = zShouldShowIconItems ? 0 : 8;
            i3 = zIsShouldShowStopCasting ? 0 : 8;
            String string = this.overflowMenuStopCastingButton.getResources().getString(zIsStopInLargeScreen ? R.string.cast_stop_in_large_screen : R.string.cast_stop);
            i = zShouldShowDivider ? 0 : 8;
            i = i4;
            str = string;
        } else {
            i = 0;
            i2 = 0;
            i3 = 0;
        }
        if ((j & 3) != 0) {
            this.overflowIconMenuItems.setVisibility(i2);
            this.overflowMenuDivider.setVisibility(i);
            this.overflowMenuStopCastingButton.setVisibility(i3);
            TextViewBindingAdapter.setText(this.overflowMenuStopCastingButton, str);
            this.overflowMenuStopCastingDivider.setVisibility(i3);
            this.overflowTextMenuItems.setVisibility(i);
        }
    }
}
