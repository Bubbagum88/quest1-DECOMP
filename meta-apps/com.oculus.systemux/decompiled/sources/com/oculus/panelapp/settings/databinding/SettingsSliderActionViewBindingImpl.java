package com.oculus.panelapp.settings.databinding;

import android.graphics.drawable.Drawable;
import android.util.SparseIntArray;
import android.view.View;
import android.widget.ImageView;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.databinding.DataBindingComponent;
import androidx.databinding.ViewDataBinding;
import androidx.databinding.adapters.ImageViewBindingAdapter;
import androidx.databinding.adapters.SeekBarBindingAdapter;
import androidx.databinding.adapters.TextViewBindingAdapter;
import com.oculus.ocui.OCSlider;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.settings.BR;
import com.oculus.panelapp.settings.ui.SettingsSliderActionType;

/* loaded from: classes2.dex */
public class SettingsSliderActionViewBindingImpl extends SettingsSliderActionViewBinding {

    @Nullable
    private static final ViewDataBinding.IncludedLayouts sIncludes = null;

    @Nullable
    private static final SparseIntArray sViewsWithIds = null;
    private long mDirtyFlags;

    public SettingsSliderActionViewBindingImpl(@Nullable DataBindingComponent dataBindingComponent, @NonNull View[] viewArr) {
        this(dataBindingComponent, viewArr, mapBindings(dataBindingComponent, viewArr, 5, sIncludes, sViewsWithIds));
    }

    private SettingsSliderActionViewBindingImpl(DataBindingComponent dataBindingComponent, View[] viewArr, Object[] objArr) {
        super(dataBindingComponent, viewArr[0], 1, (ImageView) objArr[4], (OCTextView) objArr[3], (ImageView) objArr[0], (OCTextView) objArr[1], (OCSlider) objArr[2]);
        this.mDirtyFlags = -1L;
        this.maxIcon.setTag(null);
        this.maxLabel.setTag(null);
        this.minIcon.setTag(null);
        this.minLabel.setTag(null);
        this.slider.setTag(null);
        setRootTag(viewArr);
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
        if (BR.sliderAction != i) {
            return false;
        }
        setSliderAction((SettingsSliderActionType) obj);
        return true;
    }

    @Override // com.oculus.panelapp.settings.databinding.SettingsSliderActionViewBinding
    public void setSliderAction(@Nullable SettingsSliderActionType settingsSliderActionType) {
        updateRegistration(0, settingsSliderActionType);
        this.mSliderAction = settingsSliderActionType;
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        notifyPropertyChanged(BR.sliderAction);
        super.requestRebind();
    }

    @Override // androidx.databinding.ViewDataBinding
    protected boolean onFieldChange(int i, Object obj, int i2) {
        if (i != 0) {
            return false;
        }
        return onChangeSliderAction((SettingsSliderActionType) obj, i2);
    }

    private boolean onChangeSliderAction(SettingsSliderActionType settingsSliderActionType, int i) {
        if (i == BR._all) {
            synchronized (this) {
                this.mDirtyFlags |= 1;
            }
            return true;
        }
        if (i != BR.progress) {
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
        long j2;
        String str;
        String str2;
        Drawable maxIcon;
        Drawable minIcon;
        int i;
        int i2;
        int maxIconVisibility;
        int minIconVisibility;
        int maxLabelVisibility;
        int progress;
        String maxLabel;
        String minLabel;
        int minLabelVisibility;
        int maxProgress;
        synchronized (this) {
            j = this.mDirtyFlags;
            this.mDirtyFlags = 0L;
        }
        SettingsSliderActionType settingsSliderActionType = this.mSliderAction;
        long j3 = 7 & j;
        if (j3 != 0) {
            if ((j & 5) == 0 || settingsSliderActionType == null) {
                maxIcon = null;
                minIcon = null;
                maxLabel = null;
                minLabel = null;
                maxIconVisibility = 0;
                minIconVisibility = 0;
                maxLabelVisibility = 0;
                minLabelVisibility = 0;
                maxProgress = 0;
            } else {
                maxIconVisibility = settingsSliderActionType.getMaxIconVisibility();
                minIconVisibility = settingsSliderActionType.getMinIconVisibility();
                maxIcon = settingsSliderActionType.getMaxIcon();
                minIcon = settingsSliderActionType.getMinIcon();
                maxLabelVisibility = settingsSliderActionType.getMaxLabelVisibility();
                minLabelVisibility = settingsSliderActionType.getMinLabelVisibility();
                maxProgress = settingsSliderActionType.getMaxProgress();
                maxLabel = settingsSliderActionType.getMaxLabel();
                minLabel = settingsSliderActionType.getMinLabel();
            }
            if (settingsSliderActionType != null) {
                progress = settingsSliderActionType.getProgress();
                str = maxLabel;
                str2 = minLabel;
            } else {
                str = maxLabel;
                str2 = minLabel;
                progress = 0;
            }
            i = minLabelVisibility;
            i2 = maxProgress;
            j2 = j3;
        } else {
            j2 = j3;
            str = null;
            str2 = null;
            maxIcon = null;
            minIcon = null;
            i = 0;
            i2 = 0;
            maxIconVisibility = 0;
            minIconVisibility = 0;
            maxLabelVisibility = 0;
            progress = 0;
        }
        if ((j & 5) != 0) {
            ImageViewBindingAdapter.setImageDrawable(this.maxIcon, maxIcon);
            this.maxIcon.setVisibility(maxIconVisibility);
            TextViewBindingAdapter.setText(this.maxLabel, str);
            this.maxLabel.setVisibility(maxLabelVisibility);
            ImageViewBindingAdapter.setImageDrawable(this.minIcon, minIcon);
            this.minIcon.setVisibility(minIconVisibility);
            TextViewBindingAdapter.setText(this.minLabel, str2);
            this.minLabel.setVisibility(i);
            this.slider.setMax(i2);
        }
        if (j2 != 0) {
            SeekBarBindingAdapter.setProgress(this.slider, progress);
        }
    }
}
