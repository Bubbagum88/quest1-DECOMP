package com.oculus.panelapp.anytimeui.databinding;

import android.content.res.Resources;
import android.util.SparseIntArray;
import android.view.View;
import android.view.ViewStub;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.databinding.DataBindingComponent;
import androidx.databinding.ViewDataBinding;
import androidx.databinding.ViewStubProxy;
import com.oculus.panelapp.anytimeui.BR;
import com.oculus.panelapp.anytimeui.R;
import com.oculus.panelapp.anytimeui.bar.BarView;
import com.oculus.panelapp.anytimeui.bar.apps.BarItem;
import com.oculus.panelapp.anytimeui.bar.apps.DynamicAppsView;
import com.oculus.panelapp.anytimeui.bar.apps.DynamicAppsViewModel;
import com.oculus.panelapp.anytimeui.bar.callbar.ActiveCallBarViewModel;
import com.oculus.panelapp.anytimeui.bar.ia.BarLayoutUtil;
import com.oculus.panelapp.anytimeui.bar.utils.BindingUtils;
import com.oculus.panelapp.anytimeui.bar.warning.WarningViewModel;
import java.util.List;

/* loaded from: classes.dex */
public class AnytimeBarViewBindingImpl extends AnytimeBarViewBinding {

    @Nullable
    private static final ViewDataBinding.IncludedLayouts sIncludes = null;

    @Nullable
    private static final SparseIntArray sViewsWithIds = new SparseIntArray();
    private long mDirtyFlags;

    static {
        sViewsWithIds.put(R.id.background, 2);
        sViewsWithIds.put(R.id.system_status_view_stub, 3);
    }

    public AnytimeBarViewBindingImpl(@Nullable DataBindingComponent dataBindingComponent, @NonNull View view) {
        this(dataBindingComponent, view, mapBindings(dataBindingComponent, view, 4, sIncludes, sViewsWithIds));
    }

    private AnytimeBarViewBindingImpl(DataBindingComponent dataBindingComponent, View view, Object[] objArr) {
        super(dataBindingComponent, view, 3, (View) objArr[2], (BarView) objArr[0], (DynamicAppsView) objArr[1], new ViewStubProxy((ViewStub) objArr[3]));
        this.mDirtyFlags = -1L;
        this.barView.setTag(null);
        this.dynamicAppsView.setTag(null);
        this.systemStatusViewStub.setContainingBinding(this);
        setRootTag(view);
        invalidateAll();
    }

    @Override // androidx.databinding.ViewDataBinding
    public void invalidateAll() {
        synchronized (this) {
            this.mDirtyFlags = 128L;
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
        if (BR.barLayoutUtil == i) {
            setBarLayoutUtil((BarLayoutUtil) obj);
        } else if (BR.activeCallBarViewModel == i) {
            setActiveCallBarViewModel((ActiveCallBarViewModel) obj);
        } else if (BR.warningViewModel == i) {
            setWarningViewModel((WarningViewModel) obj);
        } else {
            if (BR.dynamicAppsViewModel != i) {
                return false;
            }
            setDynamicAppsViewModel((DynamicAppsViewModel) obj);
        }
        return true;
    }

    @Override // com.oculus.panelapp.anytimeui.databinding.AnytimeBarViewBinding
    public void setBarLayoutUtil(@Nullable BarLayoutUtil barLayoutUtil) {
        this.mBarLayoutUtil = barLayoutUtil;
        synchronized (this) {
            this.mDirtyFlags |= 8;
        }
        notifyPropertyChanged(BR.barLayoutUtil);
        super.requestRebind();
    }

    @Override // com.oculus.panelapp.anytimeui.databinding.AnytimeBarViewBinding
    public void setActiveCallBarViewModel(@Nullable ActiveCallBarViewModel activeCallBarViewModel) {
        updateRegistration(0, activeCallBarViewModel);
        this.mActiveCallBarViewModel = activeCallBarViewModel;
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        notifyPropertyChanged(BR.activeCallBarViewModel);
        super.requestRebind();
    }

    @Override // com.oculus.panelapp.anytimeui.databinding.AnytimeBarViewBinding
    public void setWarningViewModel(@Nullable WarningViewModel warningViewModel) {
        this.mWarningViewModel = warningViewModel;
    }

    @Override // com.oculus.panelapp.anytimeui.databinding.AnytimeBarViewBinding
    public void setDynamicAppsViewModel(@Nullable DynamicAppsViewModel dynamicAppsViewModel) {
        updateRegistration(2, dynamicAppsViewModel);
        this.mDynamicAppsViewModel = dynamicAppsViewModel;
        synchronized (this) {
            this.mDirtyFlags |= 4;
        }
        notifyPropertyChanged(BR.dynamicAppsViewModel);
        super.requestRebind();
    }

    @Override // androidx.databinding.ViewDataBinding
    protected boolean onFieldChange(int i, Object obj, int i2) {
        if (i == 0) {
            return onChangeActiveCallBarViewModel((ActiveCallBarViewModel) obj, i2);
        }
        if (i == 1) {
            return onChangeWarningViewModel((WarningViewModel) obj, i2);
        }
        if (i != 2) {
            return false;
        }
        return onChangeDynamicAppsViewModel((DynamicAppsViewModel) obj, i2);
    }

    private boolean onChangeActiveCallBarViewModel(ActiveCallBarViewModel activeCallBarViewModel, int i) {
        if (i == BR._all) {
            synchronized (this) {
                this.mDirtyFlags |= 1;
            }
            return true;
        }
        if (i != BR.activeCallBarVisible) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 16;
        }
        return true;
    }

    private boolean onChangeWarningViewModel(WarningViewModel warningViewModel, int i) {
        if (i != BR._all) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 2;
        }
        return true;
    }

    private boolean onChangeDynamicAppsViewModel(DynamicAppsViewModel dynamicAppsViewModel, int i) {
        if (i == BR._all) {
            synchronized (this) {
                this.mDirtyFlags |= 4;
            }
            return true;
        }
        if (i == BR.addMargin) {
            synchronized (this) {
                this.mDirtyFlags |= 32;
            }
            return true;
        }
        if (i != BR.appItems) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 64;
        }
        return true;
    }

    @Override // androidx.databinding.ViewDataBinding
    protected void executeBindings() throws Resources.NotFoundException {
        long j;
        boolean zIsActiveCallBarVisible;
        synchronized (this) {
            j = this.mDirtyFlags;
            this.mDirtyFlags = 0L;
        }
        BarLayoutUtil barLayoutUtil = this.mBarLayoutUtil;
        float dimension = 0.0f;
        ActiveCallBarViewModel activeCallBarViewModel = this.mActiveCallBarViewModel;
        DynamicAppsViewModel dynamicAppsViewModel = this.mDynamicAppsViewModel;
        List<BarItem> appItems = null;
        int barHeight = ((j & 136) == 0 || barLayoutUtil == null) ? 0 : barLayoutUtil.getBarHeight();
        long j2 = j & 181;
        if (j2 != 0) {
            zIsActiveCallBarVisible = activeCallBarViewModel != null ? activeCallBarViewModel.isActiveCallBarVisible() : false;
            if (j2 != 0) {
                j = zIsActiveCallBarVisible ? j | 512 : j | 256;
            }
        } else {
            zIsActiveCallBarVisible = false;
        }
        if ((j & 196) != 0 && dynamicAppsViewModel != null) {
            appItems = dynamicAppsViewModel.getAppItems();
        }
        boolean addMargin = ((j & 512) == 0 || dynamicAppsViewModel == null) ? false : dynamicAppsViewModel.getAddMargin();
        long j3 = j & 181;
        if (j3 != 0) {
            if (!zIsActiveCallBarVisible) {
                addMargin = false;
            }
            if (j3 != 0) {
                j |= addMargin ? 2048L : 1024L;
            }
            dimension = this.dynamicAppsView.getResources().getDimension(addMargin ? R.dimen.anytime_bar_app_tile_layout_width : R.dimen.anytime_bar_default_margin);
        }
        if ((j & 136) != 0) {
            BindingUtils.setLayoutHeight(this.dynamicAppsView, barHeight);
        }
        if ((j & 181) != 0) {
            BindingUtils.setMarginLeft(this.dynamicAppsView, dimension);
        }
        if ((j & 196) != 0) {
            BindingUtils.updateAppItems(this.dynamicAppsView, appItems);
        }
        if (this.systemStatusViewStub.getBinding() != null) {
            executeBindingsOn(this.systemStatusViewStub.getBinding());
        }
    }
}
