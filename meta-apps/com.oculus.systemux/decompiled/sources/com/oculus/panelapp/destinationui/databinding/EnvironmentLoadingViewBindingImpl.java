package com.oculus.panelapp.destinationui.databinding;

import android.graphics.drawable.Drawable;
import android.util.SparseIntArray;
import android.view.View;
import android.widget.ImageView;
import android.widget.ProgressBar;
import android.widget.Space;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.cardview.widget.CardView;
import androidx.constraintlayout.widget.Barrier;
import androidx.constraintlayout.widget.Guideline;
import androidx.databinding.DataBindingComponent;
import androidx.databinding.ViewDataBinding;
import androidx.databinding.adapters.TextViewBindingAdapter;
import androidx.databinding.adapters.ViewBindingAdapter;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCSpinner;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.destinationui.BR;
import com.oculus.panelapp.destinationui.R;
import com.oculus.panelapp.destinationui.components.DestinationUIViewFacepile;
import com.oculus.panelapp.destinationui.environmentloading.EnvironmentLoadingView;
import com.oculus.panelapp.destinationui.environmentloading.EnvironmentLoadingViewModel;

/* loaded from: classes2.dex */
public class EnvironmentLoadingViewBindingImpl extends EnvironmentLoadingViewBinding {

    @Nullable
    private static final ViewDataBinding.IncludedLayouts sIncludes = null;

    @Nullable
    private static final SparseIntArray sViewsWithIds = new SparseIntArray();
    private long mDirtyFlags;

    static {
        sViewsWithIds.put(R.id.facepile, 10);
        sViewsWithIds.put(R.id.download_progress_bar, 11);
        sViewsWithIds.put(R.id.cta_top_barrier, 12);
        sViewsWithIds.put(R.id.start_margin_guideline, 13);
        sViewsWithIds.put(R.id.bottom_margin_guideline, 14);
        sViewsWithIds.put(R.id.center_guideline, 15);
        sViewsWithIds.put(R.id.nameplate_profile_picture, 16);
        sViewsWithIds.put(R.id.copresence_avatar, 17);
    }

    public EnvironmentLoadingViewBindingImpl(@Nullable DataBindingComponent dataBindingComponent, @NonNull View view) {
        this(dataBindingComponent, view, mapBindings(dataBindingComponent, view, 18, sIncludes, sViewsWithIds));
    }

    private EnvironmentLoadingViewBindingImpl(DataBindingComponent dataBindingComponent, View view, Object[] objArr) {
        super(dataBindingComponent, view, 1, (Guideline) objArr[14], (Guideline) objArr[15], (ImageView) objArr[17], (OCTextView) objArr[4], (Barrier) objArr[12], (Space) objArr[5], (OCTextView) objArr[1], (ProgressBar) objArr[11], (EnvironmentLoadingView) objArr[0], (DestinationUIViewFacepile) objArr[10], (CardView) objArr[8], (OCSpinner) objArr[9], (OCTextView) objArr[7], (ImageView) objArr[16], (OCButton) objArr[6], (Guideline) objArr[13], (OCTextView) objArr[3], (OCTextView) objArr[2]);
        this.mDirtyFlags = -1L;
        this.copresenceLoadingDescription.setTag(null);
        this.ctaTopSpacing.setTag(null);
        this.destinationTitle.setTag(null);
        this.environmentLoadingView.setTag(null);
        this.loadingBackground.setTag(null);
        this.loadingSpinner.setTag(null);
        this.nameplate.setTag(null);
        this.secondaryActionButton.setTag(null);
        this.travelSubtitle.setTag(null);
        this.travelTitle.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    @Override // androidx.databinding.ViewDataBinding
    public void invalidateAll() {
        synchronized (this) {
            this.mDirtyFlags = 2048L;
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
        setViewModel((EnvironmentLoadingViewModel) obj);
        return true;
    }

    @Override // com.oculus.panelapp.destinationui.databinding.EnvironmentLoadingViewBinding
    public void setViewModel(@Nullable EnvironmentLoadingViewModel environmentLoadingViewModel) {
        updateRegistration(0, environmentLoadingViewModel);
        this.mViewModel = environmentLoadingViewModel;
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
        return onChangeViewModel((EnvironmentLoadingViewModel) obj, i2);
    }

    private boolean onChangeViewModel(EnvironmentLoadingViewModel environmentLoadingViewModel, int i) {
        if (i == BR._all) {
            synchronized (this) {
                this.mDirtyFlags |= 1;
            }
            return true;
        }
        if (i == BR.titleText) {
            synchronized (this) {
                this.mDirtyFlags |= 2;
            }
            return true;
        }
        if (i == BR.travelTitleText) {
            synchronized (this) {
                this.mDirtyFlags |= 4;
            }
            return true;
        }
        if (i == BR.travelSubtitleText) {
            synchronized (this) {
                this.mDirtyFlags |= 8;
            }
            return true;
        }
        if (i == BR.downloadDescriptionText) {
            synchronized (this) {
                this.mDirtyFlags |= 16;
            }
            return true;
        }
        if (i == BR.downloadDescriptionVisibility) {
            synchronized (this) {
                this.mDirtyFlags |= 32;
            }
            return true;
        }
        if (i == BR.secondaryButtonVisibility) {
            synchronized (this) {
                this.mDirtyFlags |= 64;
            }
            return true;
        }
        if (i == BR.secondaryButtonText) {
            synchronized (this) {
                this.mDirtyFlags |= 128;
            }
            return true;
        }
        if (i == BR.secondaryButtonBackground) {
            synchronized (this) {
                this.mDirtyFlags |= 256;
            }
            return true;
        }
        if (i == BR.nameplateText) {
            synchronized (this) {
                this.mDirtyFlags |= 512;
            }
            return true;
        }
        if (i != BR.loadingSpinnerVisibility) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 1024;
        }
        return true;
    }

    @Override // androidx.databinding.ViewDataBinding
    protected void executeBindings() {
        long j;
        String str;
        String str2;
        String str3;
        String str4;
        Drawable drawable;
        String str5;
        String str6;
        int i;
        int secondaryButtonVisibility;
        int i2;
        synchronized (this) {
            j = this.mDirtyFlags;
            this.mDirtyFlags = 0L;
        }
        EnvironmentLoadingViewModel environmentLoadingViewModel = this.mViewModel;
        int loadingSpinnerVisibility = 0;
        Drawable secondaryButtonBackground = null;
        if ((4095 & j) != 0) {
            String titleText = ((j & 2051) == 0 || environmentLoadingViewModel == null) ? null : environmentLoadingViewModel.getTitleText();
            secondaryButtonVisibility = ((j & 2113) == 0 || environmentLoadingViewModel == null) ? 0 : environmentLoadingViewModel.getSecondaryButtonVisibility();
            String downloadDescriptionText = ((j & 2065) == 0 || environmentLoadingViewModel == null) ? null : environmentLoadingViewModel.getDownloadDescriptionText();
            String travelSubtitleText = ((j & 2057) == 0 || environmentLoadingViewModel == null) ? null : environmentLoadingViewModel.getTravelSubtitleText();
            int downloadDescriptionVisibility = ((j & 2081) == 0 || environmentLoadingViewModel == null) ? 0 : environmentLoadingViewModel.getDownloadDescriptionVisibility();
            if ((j & 3073) != 0 && environmentLoadingViewModel != null) {
                loadingSpinnerVisibility = environmentLoadingViewModel.getLoadingSpinnerVisibility();
            }
            String secondaryButtonText = ((j & 2177) == 0 || environmentLoadingViewModel == null) ? null : environmentLoadingViewModel.getSecondaryButtonText();
            String nameplateText = ((j & 2561) == 0 || environmentLoadingViewModel == null) ? null : environmentLoadingViewModel.getNameplateText();
            String travelTitleText = ((j & 2053) == 0 || environmentLoadingViewModel == null) ? null : environmentLoadingViewModel.getTravelTitleText();
            if ((j & 2305) != 0 && environmentLoadingViewModel != null) {
                secondaryButtonBackground = environmentLoadingViewModel.getSecondaryButtonBackground();
            }
            str2 = titleText;
            i2 = loadingSpinnerVisibility;
            drawable = secondaryButtonBackground;
            str = downloadDescriptionText;
            str5 = travelSubtitleText;
            i = downloadDescriptionVisibility;
            str4 = secondaryButtonText;
            str3 = nameplateText;
            str6 = travelTitleText;
        } else {
            str = null;
            str2 = null;
            str3 = null;
            str4 = null;
            drawable = null;
            str5 = null;
            str6 = null;
            i = 0;
            secondaryButtonVisibility = 0;
            i2 = 0;
        }
        if ((j & 2065) != 0) {
            TextViewBindingAdapter.setText(this.copresenceLoadingDescription, str);
        }
        if ((j & 2081) != 0) {
            this.copresenceLoadingDescription.setVisibility(i);
        }
        if ((j & 2113) != 0) {
            this.ctaTopSpacing.setVisibility(secondaryButtonVisibility);
            this.secondaryActionButton.setVisibility(secondaryButtonVisibility);
        }
        if ((j & 2051) != 0) {
            TextViewBindingAdapter.setText(this.destinationTitle, str2);
        }
        if ((j & 3073) != 0) {
            this.loadingBackground.setVisibility(i2);
            this.loadingSpinner.setVisibility(i2);
        }
        if ((j & 2561) != 0) {
            TextViewBindingAdapter.setText(this.nameplate, str3);
        }
        if ((2177 & j) != 0) {
            TextViewBindingAdapter.setText(this.secondaryActionButton, str4);
        }
        if ((2305 & j) != 0) {
            ViewBindingAdapter.setBackground(this.secondaryActionButton, drawable);
        }
        if ((j & 2057) != 0) {
            TextViewBindingAdapter.setText(this.travelSubtitle, str5);
        }
        if ((j & 2053) != 0) {
            TextViewBindingAdapter.setText(this.travelTitle, str6);
        }
    }
}
