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
import com.oculus.panelapp.destinationui.home.HomeDestinationSidePanelView;
import com.oculus.panelapp.destinationui.home.HomeDestinationSidePanelViewModel;

/* loaded from: classes2.dex */
public class HomeSidePanelViewBindingImpl extends HomeSidePanelViewBinding {

    @Nullable
    private static final ViewDataBinding.IncludedLayouts sIncludes = null;

    @Nullable
    private static final SparseIntArray sViewsWithIds = new SparseIntArray();
    private long mDirtyFlags;

    @NonNull
    private final HomeDestinationSidePanelView mboundView0;

    static {
        sViewsWithIds.put(R.id.home_background_image, 2);
        sViewsWithIds.put(R.id.home_background_image_overlay, 3);
        sViewsWithIds.put(R.id.home_side_panel_view, 4);
        sViewsWithIds.put(R.id.app_icon_image, 5);
        sViewsWithIds.put(R.id.side_panel_title, 6);
        sViewsWithIds.put(R.id.go_to_home_button, 7);
        sViewsWithIds.put(R.id.go_to_home_button_icon, 8);
        sViewsWithIds.put(R.id.go_to_home_button_text, 9);
    }

    public HomeSidePanelViewBindingImpl(@Nullable DataBindingComponent dataBindingComponent, @NonNull View view) {
        this(dataBindingComponent, view, mapBindings(dataBindingComponent, view, 10, sIncludes, sViewsWithIds));
    }

    private HomeSidePanelViewBindingImpl(DataBindingComponent dataBindingComponent, View view, Object[] objArr) {
        super(dataBindingComponent, view, 1, (ImageView) objArr[5], (OCButton) objArr[7], (ImageView) objArr[8], (OCTextView) objArr[9], (ImageView) objArr[2], (ImageView) objArr[3], (ConstraintLayout) objArr[4], (OCTextView) objArr[1], (OCTextView) objArr[6]);
        this.mDirtyFlags = -1L;
        this.mboundView0 = (HomeDestinationSidePanelView) objArr[0];
        this.mboundView0.setTag(null);
        this.sidePanelSubtitle.setTag(null);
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
        setViewModel((HomeDestinationSidePanelViewModel) obj);
        return true;
    }

    @Override // com.oculus.panelapp.destinationui.databinding.HomeSidePanelViewBinding
    public void setViewModel(@Nullable HomeDestinationSidePanelViewModel homeDestinationSidePanelViewModel) {
        updateRegistration(0, homeDestinationSidePanelViewModel);
        this.mViewModel = homeDestinationSidePanelViewModel;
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
        return onChangeViewModel((HomeDestinationSidePanelViewModel) obj, i2);
    }

    private boolean onChangeViewModel(HomeDestinationSidePanelViewModel homeDestinationSidePanelViewModel, int i) {
        if (i == BR._all) {
            synchronized (this) {
                this.mDirtyFlags |= 1;
            }
            return true;
        }
        if (i != BR.subtitleText) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 2;
        }
        return true;
    }

    @Override // androidx.databinding.ViewDataBinding
    protected void executeBindings() throws Resources.NotFoundException {
        long j;
        synchronized (this) {
            j = this.mDirtyFlags;
            this.mDirtyFlags = 0L;
        }
        String subtitleText = null;
        HomeDestinationSidePanelViewModel homeDestinationSidePanelViewModel = this.mViewModel;
        long j2 = j & 7;
        if (j2 != 0 && homeDestinationSidePanelViewModel != null) {
            subtitleText = homeDestinationSidePanelViewModel.getSubtitleText();
        }
        if (j2 != 0) {
            TextViewBindingAdapter.setText(this.sidePanelSubtitle, subtitleText);
        }
    }
}
