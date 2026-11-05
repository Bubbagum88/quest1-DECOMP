package com.oculus.panelapp.destinationui.databinding;

import android.content.res.Resources;
import android.util.SparseIntArray;
import android.view.View;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.cardview.widget.CardView;
import androidx.constraintlayout.widget.ConstraintLayout;
import androidx.constraintlayout.widget.Guideline;
import androidx.databinding.DataBindingComponent;
import androidx.databinding.ViewDataBinding;
import androidx.databinding.adapters.TextViewBindingAdapter;
import androidx.lifecycle.LifecycleOwner;
import com.oculus.ocui.OCSpinner;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.destinationui.BR;
import com.oculus.panelapp.destinationui.R;
import com.oculus.panelapp.destinationui.home.HomeDestinationView;
import com.oculus.panelapp.destinationui.home.HomeDestinationViewModel;

/* loaded from: classes2.dex */
public class HomeViewBindingImpl extends HomeViewBinding {

    @Nullable
    private static final ViewDataBinding.IncludedLayouts sIncludes = new ViewDataBinding.IncludedLayouts(9);

    @Nullable
    private static final SparseIntArray sViewsWithIds;
    private long mDirtyFlags;

    static {
        sIncludes.setIncludes(1, new String[]{"contexual_buttons", "home_side_panel_view"}, new int[]{5, 6}, new int[]{R.layout.contexual_buttons, R.layout.home_side_panel_view});
        sViewsWithIds = new SparseIntArray();
        sViewsWithIds.put(R.id.home_subtitle, 7);
        sViewsWithIds.put(R.id.center_guideline, 8);
    }

    public HomeViewBindingImpl(@Nullable DataBindingComponent dataBindingComponent, @NonNull View view) {
        this(dataBindingComponent, view, mapBindings(dataBindingComponent, view, 9, sIncludes, sViewsWithIds));
    }

    private HomeViewBindingImpl(DataBindingComponent dataBindingComponent, View view, Object[] objArr) {
        super(dataBindingComponent, view, 3, (Guideline) objArr[8], (ConstraintLayout) objArr[1], (ContexualButtonsBinding) objArr[5], (OCTextView) objArr[7], (OCTextView) objArr[2], (HomeDestinationView) objArr[0], (CardView) objArr[3], (OCSpinner) objArr[4], (HomeSidePanelViewBinding) objArr[6]);
        this.mDirtyFlags = -1L;
        this.contentView.setTag(null);
        this.homeTitle.setTag(null);
        this.homeView.setTag(null);
        this.loadingBackground.setTag(null);
        this.loadingSpinner.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    @Override // androidx.databinding.ViewDataBinding
    public void invalidateAll() {
        synchronized (this) {
            this.mDirtyFlags = 64L;
        }
        this.contexualButtons.invalidateAll();
        this.sidePanel.invalidateAll();
        requestRebind();
    }

    @Override // androidx.databinding.ViewDataBinding
    public boolean hasPendingBindings() {
        synchronized (this) {
            if (this.mDirtyFlags != 0) {
                return true;
            }
            return this.contexualButtons.hasPendingBindings() || this.sidePanel.hasPendingBindings();
        }
    }

    @Override // androidx.databinding.ViewDataBinding
    public boolean setVariable(int i, @Nullable Object obj) {
        if (BR.viewModel != i) {
            return false;
        }
        setViewModel((HomeDestinationViewModel) obj);
        return true;
    }

    @Override // com.oculus.panelapp.destinationui.databinding.HomeViewBinding
    public void setViewModel(@Nullable HomeDestinationViewModel homeDestinationViewModel) {
        updateRegistration(2, homeDestinationViewModel);
        this.mViewModel = homeDestinationViewModel;
        synchronized (this) {
            this.mDirtyFlags |= 4;
        }
        notifyPropertyChanged(BR.viewModel);
        super.requestRebind();
    }

    @Override // androidx.databinding.ViewDataBinding
    public void setLifecycleOwner(@Nullable LifecycleOwner lifecycleOwner) {
        super.setLifecycleOwner(lifecycleOwner);
        this.contexualButtons.setLifecycleOwner(lifecycleOwner);
        this.sidePanel.setLifecycleOwner(lifecycleOwner);
    }

    @Override // androidx.databinding.ViewDataBinding
    protected boolean onFieldChange(int i, Object obj, int i2) {
        if (i == 0) {
            return onChangeSidePanel((HomeSidePanelViewBinding) obj, i2);
        }
        if (i == 1) {
            return onChangeContexualButtons((ContexualButtonsBinding) obj, i2);
        }
        if (i != 2) {
            return false;
        }
        return onChangeViewModel((HomeDestinationViewModel) obj, i2);
    }

    private boolean onChangeSidePanel(HomeSidePanelViewBinding homeSidePanelViewBinding, int i) {
        if (i != BR._all) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        return true;
    }

    private boolean onChangeContexualButtons(ContexualButtonsBinding contexualButtonsBinding, int i) {
        if (i != BR._all) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 2;
        }
        return true;
    }

    private boolean onChangeViewModel(HomeDestinationViewModel homeDestinationViewModel, int i) {
        if (i == BR._all) {
            synchronized (this) {
                this.mDirtyFlags |= 4;
            }
            return true;
        }
        if (i == BR.titleText) {
            synchronized (this) {
                this.mDirtyFlags |= 8;
            }
            return true;
        }
        if (i == BR.contextualButtonVisibility) {
            synchronized (this) {
                this.mDirtyFlags |= 16;
            }
            return true;
        }
        if (i != BR.loadingSpinnerVisibility) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 32;
        }
        return true;
    }

    @Override // androidx.databinding.ViewDataBinding
    protected void executeBindings() throws Resources.NotFoundException {
        long j;
        int contextualButtonVisibility;
        synchronized (this) {
            j = this.mDirtyFlags;
            this.mDirtyFlags = 0L;
        }
        String titleText = null;
        HomeDestinationViewModel homeDestinationViewModel = this.mViewModel;
        int loadingSpinnerVisibility = 0;
        if ((124 & j) != 0) {
            contextualButtonVisibility = ((j & 84) == 0 || homeDestinationViewModel == null) ? 0 : homeDestinationViewModel.getContextualButtonVisibility();
            if ((j & 76) != 0 && homeDestinationViewModel != null) {
                titleText = homeDestinationViewModel.getTitleText();
            }
            if ((j & 100) != 0 && homeDestinationViewModel != null) {
                loadingSpinnerVisibility = homeDestinationViewModel.getLoadingSpinnerVisibility();
            }
        } else {
            contextualButtonVisibility = 0;
        }
        if ((84 & j) != 0) {
            this.contexualButtons.getRoot().setVisibility(contextualButtonVisibility);
        }
        if ((j & 76) != 0) {
            TextViewBindingAdapter.setText(this.homeTitle, titleText);
        }
        if ((j & 100) != 0) {
            this.loadingBackground.setVisibility(loadingSpinnerVisibility);
            this.loadingSpinner.setVisibility(loadingSpinnerVisibility);
        }
        executeBindingsOn(this.contexualButtons);
        executeBindingsOn(this.sidePanel);
    }
}
