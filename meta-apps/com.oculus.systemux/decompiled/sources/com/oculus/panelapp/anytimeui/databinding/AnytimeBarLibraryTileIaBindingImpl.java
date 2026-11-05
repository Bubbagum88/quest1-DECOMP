package com.oculus.panelapp.anytimeui.databinding;

import android.content.Context;
import android.graphics.drawable.Drawable;
import android.util.SparseIntArray;
import android.view.View;
import android.widget.ImageView;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.appcompat.content.res.AppCompatResources;
import androidx.constraintlayout.widget.ConstraintLayout;
import androidx.databinding.DataBindingComponent;
import androidx.databinding.ViewDataBinding;
import androidx.databinding.adapters.ViewBindingAdapter;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCHighlight;
import com.oculus.panelapp.anytimeui.BR;
import com.oculus.panelapp.anytimeui.R;
import com.oculus.panelapp.anytimeui.bar.callbar.ActiveCallBarViewModel;

/* loaded from: classes.dex */
public class AnytimeBarLibraryTileIaBindingImpl extends AnytimeBarLibraryTileIaBinding {

    @Nullable
    private static final ViewDataBinding.IncludedLayouts sIncludes = null;

    @Nullable
    private static final SparseIntArray sViewsWithIds = new SparseIntArray();
    private long mDirtyFlags;

    @NonNull
    private final ConstraintLayout mboundView0;

    static {
        sViewsWithIds.put(R.id.library_button_background, 1);
        sViewsWithIds.put(R.id.button_icon, 2);
        sViewsWithIds.put(R.id.library_highlight, 3);
        sViewsWithIds.put(R.id.navigation_button_library, 4);
    }

    public AnytimeBarLibraryTileIaBindingImpl(@Nullable DataBindingComponent dataBindingComponent, @NonNull View view) {
        this(dataBindingComponent, view, mapBindings(dataBindingComponent, view, 5, sIncludes, sViewsWithIds));
    }

    private AnytimeBarLibraryTileIaBindingImpl(DataBindingComponent dataBindingComponent, View view, Object[] objArr) {
        super(dataBindingComponent, view, 1, (ImageView) objArr[2], (ImageView) objArr[1], (OCHighlight) objArr[3], (OCButton) objArr[4]);
        this.mDirtyFlags = -1L;
        this.mboundView0 = (ConstraintLayout) objArr[0];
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
        if (BR.activeCallBarViewModel != i) {
            return false;
        }
        setActiveCallBarViewModel((ActiveCallBarViewModel) obj);
        return true;
    }

    @Override // com.oculus.panelapp.anytimeui.databinding.AnytimeBarLibraryTileIaBinding
    public void setActiveCallBarViewModel(@Nullable ActiveCallBarViewModel activeCallBarViewModel) {
        updateRegistration(0, activeCallBarViewModel);
        this.mActiveCallBarViewModel = activeCallBarViewModel;
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        notifyPropertyChanged(BR.activeCallBarViewModel);
        super.requestRebind();
    }

    @Override // androidx.databinding.ViewDataBinding
    protected boolean onFieldChange(int i, Object obj, int i2) {
        if (i != 0) {
            return false;
        }
        return onChangeActiveCallBarViewModel((ActiveCallBarViewModel) obj, i2);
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
            this.mDirtyFlags |= 2;
        }
        return true;
    }

    @Override // androidx.databinding.ViewDataBinding
    protected void executeBindings() {
        long j;
        Context context;
        int i;
        synchronized (this) {
            j = this.mDirtyFlags;
            this.mDirtyFlags = 0L;
        }
        Drawable drawable = null;
        ActiveCallBarViewModel activeCallBarViewModel = this.mActiveCallBarViewModel;
        long j2 = j & 7;
        if (j2 != 0) {
            boolean zIsActiveCallBarVisible = activeCallBarViewModel != null ? activeCallBarViewModel.isActiveCallBarVisible() : false;
            if (j2 != 0) {
                j |= zIsActiveCallBarVisible ? 16L : 8L;
            }
            if (zIsActiveCallBarVisible) {
                context = this.mboundView0.getContext();
                i = R.drawable.anytime_bar_navigation_background_right_expanded;
            } else {
                context = this.mboundView0.getContext();
                i = R.drawable.anytime_bar_navigation_background_right;
            }
            drawable = AppCompatResources.getDrawable(context, i);
        }
        if ((j & 7) != 0) {
            ViewBindingAdapter.setBackground(this.mboundView0, drawable);
        }
    }
}
