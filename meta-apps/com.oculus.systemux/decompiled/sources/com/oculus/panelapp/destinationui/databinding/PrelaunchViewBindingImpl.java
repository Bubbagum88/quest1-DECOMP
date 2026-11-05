package com.oculus.panelapp.destinationui.databinding;

import android.graphics.drawable.Drawable;
import android.util.SparseIntArray;
import android.view.View;
import android.widget.LinearLayout;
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
import com.oculus.panelapp.destinationui.prelaunch.PrelaunchDestinationView;
import com.oculus.panelapp.destinationui.prelaunch.PrelaunchDestinationViewModel;
import com.oculus.panelapp.settings.sections.SettingsSoftwareUpdateSection;

/* loaded from: classes2.dex */
public class PrelaunchViewBindingImpl extends PrelaunchViewBinding {

    @Nullable
    private static final ViewDataBinding.IncludedLayouts sIncludes = null;

    @Nullable
    private static final SparseIntArray sViewsWithIds = new SparseIntArray();
    private long mDirtyFlags;

    static {
        sViewsWithIds.put(R.id.prelaunch_back_button, 14);
        sViewsWithIds.put(R.id.cta_top_barrier, 15);
        sViewsWithIds.put(R.id.start_margin_guideline, 16);
        sViewsWithIds.put(R.id.bottom_margin_guideline, 17);
        sViewsWithIds.put(R.id.center_guideline, 18);
    }

    public PrelaunchViewBindingImpl(@Nullable DataBindingComponent dataBindingComponent, @NonNull View view) {
        this(dataBindingComponent, view, mapBindings(dataBindingComponent, view, 19, sIncludes, sViewsWithIds));
    }

    private PrelaunchViewBindingImpl(DataBindingComponent dataBindingComponent, View view, Object[] objArr) {
        super(dataBindingComponent, view, 1, (Guideline) objArr[17], (Guideline) objArr[18], (OCTextView) objArr[6], (Barrier) objArr[15], (Space) objArr[8], (OCTextView) objArr[1], (ProgressBar) objArr[5], (DestinationUIViewFacepile) objArr[2], (CardView) objArr[12], (OCSpinner) objArr[13], (OCButton) objArr[14], (PrelaunchDestinationView) objArr[0], (OCButton) objArr[9], (OCButton) objArr[10], (Guideline) objArr[16], (LinearLayout) objArr[11], (OCTextView) objArr[7], (OCTextView) objArr[4], (OCTextView) objArr[3]);
        this.mDirtyFlags = -1L;
        this.copresenceLoadingDescription.setTag(null);
        this.ctaTopSpacing.setTag(null);
        this.destinationTitle.setTag(null);
        this.downloadProgressBar.setTag(null);
        this.facepile.setTag(null);
        this.loadingBackground.setTag(null);
        this.loadingSpinner.setTag(null);
        this.prelaunchView.setTag(null);
        this.primaryActionButton.setTag(null);
        this.secondaryActionButton.setTag(null);
        this.subdestinationTemplate.setTag(null);
        this.travelDescription.setTag(null);
        this.travelSubtitle.setTag(null);
        this.travelTitle.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    @Override // androidx.databinding.ViewDataBinding
    public void invalidateAll() {
        synchronized (this) {
            this.mDirtyFlags = 2097152L;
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
        setViewModel((PrelaunchDestinationViewModel) obj);
        return true;
    }

    @Override // com.oculus.panelapp.destinationui.databinding.PrelaunchViewBinding
    public void setViewModel(@Nullable PrelaunchDestinationViewModel prelaunchDestinationViewModel) {
        updateRegistration(0, prelaunchDestinationViewModel);
        this.mViewModel = prelaunchDestinationViewModel;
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
        return onChangeViewModel((PrelaunchDestinationViewModel) obj, i2);
    }

    private boolean onChangeViewModel(PrelaunchDestinationViewModel prelaunchDestinationViewModel, int i) {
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
        if (i == BR.facepileVisibility) {
            synchronized (this) {
                this.mDirtyFlags |= 4;
            }
            return true;
        }
        if (i == BR.travelTitleText) {
            synchronized (this) {
                this.mDirtyFlags |= 8;
            }
            return true;
        }
        if (i == BR.travelTitleVisibility) {
            synchronized (this) {
                this.mDirtyFlags |= 16;
            }
            return true;
        }
        if (i == BR.travelSubtitleText) {
            synchronized (this) {
                this.mDirtyFlags |= 32;
            }
            return true;
        }
        if (i == BR.travelSubtitleVisibility) {
            synchronized (this) {
                this.mDirtyFlags |= 64;
            }
            return true;
        }
        if (i == BR.progressBarVisibility) {
            synchronized (this) {
                this.mDirtyFlags |= 128;
            }
            return true;
        }
        if (i == BR.progressBarProgress) {
            synchronized (this) {
                this.mDirtyFlags |= 256;
            }
            return true;
        }
        if (i == BR.downloadDescriptionText) {
            synchronized (this) {
                this.mDirtyFlags |= 512;
            }
            return true;
        }
        if (i == BR.downloadDescriptionVisibility) {
            synchronized (this) {
                this.mDirtyFlags |= 1024;
            }
            return true;
        }
        if (i == BR.travelDescriptionText) {
            synchronized (this) {
                this.mDirtyFlags |= 2048;
            }
            return true;
        }
        if (i == BR.travelDescriptionVisibility) {
            synchronized (this) {
                this.mDirtyFlags |= 4096;
            }
            return true;
        }
        if (i == BR.ctaSpacingVisibility) {
            synchronized (this) {
                this.mDirtyFlags |= 8192;
            }
            return true;
        }
        if (i == BR.primaryButtonText) {
            synchronized (this) {
                this.mDirtyFlags |= 16384;
            }
            return true;
        }
        if (i == BR.primaryButtonVisibility) {
            synchronized (this) {
                this.mDirtyFlags |= 32768;
            }
            return true;
        }
        if (i == BR.secondaryButtonText) {
            synchronized (this) {
                this.mDirtyFlags |= 65536;
            }
            return true;
        }
        if (i == BR.secondaryButtonVisibility) {
            synchronized (this) {
                this.mDirtyFlags |= 131072;
            }
            return true;
        }
        if (i == BR.secondaryButtonBackground) {
            synchronized (this) {
                this.mDirtyFlags |= 262144;
            }
            return true;
        }
        if (i == BR.subdestinationsVisibility) {
            synchronized (this) {
                this.mDirtyFlags |= 524288;
            }
            return true;
        }
        if (i != BR.loadingSpinnerVisibility) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= SettingsSoftwareUpdateSection.REQUIRED_STORAGE_BYTES;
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
        String str7;
        int i;
        int i2;
        int i3;
        int i4;
        int i5;
        int i6;
        int i7;
        int i8;
        int i9;
        int travelDescriptionVisibility;
        int i10;
        int i11;
        synchronized (this) {
            j = this.mDirtyFlags;
            this.mDirtyFlags = 0L;
        }
        PrelaunchDestinationViewModel prelaunchDestinationViewModel = this.mViewModel;
        Drawable secondaryButtonBackground = null;
        if ((4194303 & j) != 0) {
            String titleText = ((j & 2097155) == 0 || prelaunchDestinationViewModel == null) ? null : prelaunchDestinationViewModel.getTitleText();
            int secondaryButtonVisibility = ((j & 2228225) == 0 || prelaunchDestinationViewModel == null) ? 0 : prelaunchDestinationViewModel.getSecondaryButtonVisibility();
            String downloadDescriptionText = ((j & 2097665) == 0 || prelaunchDestinationViewModel == null) ? null : prelaunchDestinationViewModel.getDownloadDescriptionText();
            int travelTitleVisibility = ((j & 2097169) == 0 || prelaunchDestinationViewModel == null) ? 0 : prelaunchDestinationViewModel.getTravelTitleVisibility();
            String travelSubtitleText = ((j & 2097185) == 0 || prelaunchDestinationViewModel == null) ? null : prelaunchDestinationViewModel.getTravelSubtitleText();
            int ctaSpacingVisibility = ((j & 2105345) == 0 || prelaunchDestinationViewModel == null) ? 0 : prelaunchDestinationViewModel.getCtaSpacingVisibility();
            int downloadDescriptionVisibility = ((j & 2098177) == 0 || prelaunchDestinationViewModel == null) ? 0 : prelaunchDestinationViewModel.getDownloadDescriptionVisibility();
            int facepileVisibility = ((j & 2097157) == 0 || prelaunchDestinationViewModel == null) ? 0 : prelaunchDestinationViewModel.getFacepileVisibility();
            String travelDescriptionText = ((j & 2099201) == 0 || prelaunchDestinationViewModel == null) ? null : prelaunchDestinationViewModel.getTravelDescriptionText();
            int travelSubtitleVisibility = ((j & 2097217) == 0 || prelaunchDestinationViewModel == null) ? 0 : prelaunchDestinationViewModel.getTravelSubtitleVisibility();
            int loadingSpinnerVisibility = ((j & 3145729) == 0 || prelaunchDestinationViewModel == null) ? 0 : prelaunchDestinationViewModel.getLoadingSpinnerVisibility();
            String secondaryButtonText = ((j & 2162689) == 0 || prelaunchDestinationViewModel == null) ? null : prelaunchDestinationViewModel.getSecondaryButtonText();
            int primaryButtonVisibility = ((j & 2129921) == 0 || prelaunchDestinationViewModel == null) ? 0 : prelaunchDestinationViewModel.getPrimaryButtonVisibility();
            String travelTitleText = ((j & 2097161) == 0 || prelaunchDestinationViewModel == null) ? null : prelaunchDestinationViewModel.getTravelTitleText();
            int progressBarVisibility = ((j & 2097281) == 0 || prelaunchDestinationViewModel == null) ? 0 : prelaunchDestinationViewModel.getProgressBarVisibility();
            int progressBarProgress = ((j & 2097409) == 0 || prelaunchDestinationViewModel == null) ? 0 : prelaunchDestinationViewModel.getProgressBarProgress();
            String primaryButtonText = ((j & 2113537) == 0 || prelaunchDestinationViewModel == null) ? null : prelaunchDestinationViewModel.getPrimaryButtonText();
            if ((j & 2359297) != 0 && prelaunchDestinationViewModel != null) {
                secondaryButtonBackground = prelaunchDestinationViewModel.getSecondaryButtonBackground();
            }
            int subdestinationsVisibility = ((j & 2621441) == 0 || prelaunchDestinationViewModel == null) ? 0 : prelaunchDestinationViewModel.getSubdestinationsVisibility();
            if ((j & 2101249) == 0 || prelaunchDestinationViewModel == null) {
                str2 = titleText;
                i8 = secondaryButtonVisibility;
                drawable = secondaryButtonBackground;
                str = downloadDescriptionText;
                i11 = travelTitleVisibility;
                str6 = travelSubtitleText;
                i2 = ctaSpacingVisibility;
                i = downloadDescriptionVisibility;
                i5 = facepileVisibility;
                str5 = travelDescriptionText;
                i10 = travelSubtitleVisibility;
                i6 = loadingSpinnerVisibility;
                str4 = secondaryButtonText;
                i7 = primaryButtonVisibility;
                str7 = travelTitleText;
                i3 = progressBarVisibility;
                i4 = progressBarProgress;
                str3 = primaryButtonText;
                i9 = subdestinationsVisibility;
                travelDescriptionVisibility = 0;
            } else {
                str2 = titleText;
                i8 = secondaryButtonVisibility;
                drawable = secondaryButtonBackground;
                travelDescriptionVisibility = prelaunchDestinationViewModel.getTravelDescriptionVisibility();
                str = downloadDescriptionText;
                i11 = travelTitleVisibility;
                str6 = travelSubtitleText;
                i2 = ctaSpacingVisibility;
                i = downloadDescriptionVisibility;
                i5 = facepileVisibility;
                str5 = travelDescriptionText;
                i10 = travelSubtitleVisibility;
                i6 = loadingSpinnerVisibility;
                str4 = secondaryButtonText;
                i7 = primaryButtonVisibility;
                str7 = travelTitleText;
                i3 = progressBarVisibility;
                i4 = progressBarProgress;
                str3 = primaryButtonText;
                i9 = subdestinationsVisibility;
            }
        } else {
            str = null;
            str2 = null;
            str3 = null;
            str4 = null;
            drawable = null;
            str5 = null;
            str6 = null;
            str7 = null;
            i = 0;
            i2 = 0;
            i3 = 0;
            i4 = 0;
            i5 = 0;
            i6 = 0;
            i7 = 0;
            i8 = 0;
            i9 = 0;
            travelDescriptionVisibility = 0;
            i10 = 0;
            i11 = 0;
        }
        if ((j & 2097665) != 0) {
            TextViewBindingAdapter.setText(this.copresenceLoadingDescription, str);
        }
        if ((j & 2098177) != 0) {
            this.copresenceLoadingDescription.setVisibility(i);
        }
        if ((j & 2105345) != 0) {
            this.ctaTopSpacing.setVisibility(i2);
        }
        if ((j & 2097155) != 0) {
            TextViewBindingAdapter.setText(this.destinationTitle, str2);
        }
        if ((j & 2097281) != 0) {
            this.downloadProgressBar.setVisibility(i3);
        }
        if ((j & 2097409) != 0) {
            this.downloadProgressBar.setProgress(i4);
        }
        if ((2097157 & j) != 0) {
            this.facepile.setVisibility(i5);
        }
        if ((3145729 & j) != 0) {
            int i12 = i6;
            this.loadingBackground.setVisibility(i12);
            this.loadingSpinner.setVisibility(i12);
        }
        if ((2113537 & j) != 0) {
            TextViewBindingAdapter.setText(this.primaryActionButton, str3);
        }
        if ((2129921 & j) != 0) {
            this.primaryActionButton.setVisibility(i7);
        }
        if ((2162689 & j) != 0) {
            TextViewBindingAdapter.setText(this.secondaryActionButton, str4);
        }
        if ((j & 2228225) != 0) {
            this.secondaryActionButton.setVisibility(i8);
        }
        if ((2359297 & j) != 0) {
            ViewBindingAdapter.setBackground(this.secondaryActionButton, drawable);
        }
        if ((2621441 & j) != 0) {
            this.subdestinationTemplate.setVisibility(i9);
        }
        if ((2099201 & j) != 0) {
            TextViewBindingAdapter.setText(this.travelDescription, str5);
        }
        if ((2101249 & j) != 0) {
            this.travelDescription.setVisibility(travelDescriptionVisibility);
        }
        if ((j & 2097185) != 0) {
            TextViewBindingAdapter.setText(this.travelSubtitle, str6);
        }
        if ((2097217 & j) != 0) {
            this.travelSubtitle.setVisibility(i10);
        }
        if ((2097161 & j) != 0) {
            TextViewBindingAdapter.setText(this.travelTitle, str7);
        }
        if ((j & 2097169) != 0) {
            this.travelTitle.setVisibility(i11);
        }
    }
}
