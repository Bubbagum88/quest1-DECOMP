package com.oculus.panelapp.settings.ui;

import android.content.Context;
import android.content.res.ColorStateList;
import android.graphics.drawable.Drawable;
import android.text.TextUtils;
import android.view.LayoutInflater;
import android.view.ViewGroup;
import android.widget.SeekBar;
import androidx.annotation.DrawableRes;
import androidx.annotation.Nullable;
import androidx.annotation.StringRes;
import androidx.annotation.VisibleForTesting;
import androidx.databinding.Bindable;
import androidx.databinding.library.baseAdapters.BR;
import com.oculus.common.settings.SettingsProvider;
import com.oculus.ocui.OCEventHandler;
import com.oculus.panelapp.settings.databinding.SettingsSliderActionViewBinding;
import com.oculus.panelapp.settings.ui.BaseUISettingsActionType;
import com.oculus.panelapp.settings.util.SettingsLogger;

/* loaded from: classes2.dex */
public class SettingsSliderActionType extends BaseUISettingsActionType {
    private final boolean mIsProgressVisible;
    private final Drawable mMaxIcon;
    private final int mMaxIconVisibility;
    private final String mMaxLabel;
    private final int mMaxValue;
    private final Drawable mMinIcon;
    private final int mMinIconVisibility;
    private final String mMinLabel;
    private final int mMinValue;
    private final OnValueChangeHandler mOnDragHandler;
    private final OnValueChangeHandler mOnReleaseHandler;

    @Nullable
    private SeekBar mSeekBar;

    @Nullable
    private final Integer mSnappingAnchorValue;

    @Nullable
    private final Integer mSnappingRange;
    private int mValue;

    @Nullable
    @VisibleForTesting
    public Integer mValueOnStartTouch;

    public interface OnValueChangeHandler {
        void onValueChange(int i);
    }

    private SettingsSliderActionType(int i, int i2, int i3, String str, String str2, Drawable drawable, Drawable drawable2, int i4, int i5, OnValueChangeHandler onValueChangeHandler, OnValueChangeHandler onValueChangeHandler2, @Nullable Integer num, @Nullable Integer num2, boolean z) {
        this.mMaxValue = i;
        this.mMinValue = i2;
        this.mValue = i3;
        this.mMaxLabel = str;
        this.mMinLabel = str2;
        this.mMaxIcon = drawable;
        this.mMinIcon = drawable2;
        this.mMaxIconVisibility = i4;
        this.mMinIconVisibility = i5;
        this.mOnDragHandler = onValueChangeHandler;
        this.mOnReleaseHandler = onValueChangeHandler2;
        this.mSnappingAnchorValue = num;
        this.mSnappingRange = num2;
        this.mIsProgressVisible = z;
    }

    @Override // com.oculus.panelapp.settings.ui.BaseUISettingsActionType
    public void buildView(final SettingsListItem settingsListItem, OCEventHandler oCEventHandler, final SettingsLogger settingsLogger) {
        ViewGroup bottomViewGroup = settingsListItem.getBottomViewGroup();
        bottomViewGroup.setVisibility(0);
        SettingsSliderActionViewBinding settingsSliderActionViewBindingInflate = SettingsSliderActionViewBinding.inflate(LayoutInflater.from(settingsListItem.getContext()), bottomViewGroup, true);
        settingsSliderActionViewBindingInflate.setSliderAction(this);
        settingsSliderActionViewBindingInflate.slider.setEventHandler(oCEventHandler);
        settingsSliderActionViewBindingInflate.slider.setOnSeekBarChangeListener(new SeekBar.OnSeekBarChangeListener() { // from class: com.oculus.panelapp.settings.ui.SettingsSliderActionType.1
            @Override // android.widget.SeekBar.OnSeekBarChangeListener
            public void onProgressChanged(SeekBar seekBar, int i, boolean z) {
                SettingsSliderActionType.this.handleValueOnDrag(SettingsSliderActionType.this.clampProgress(i));
            }

            @Override // android.widget.SeekBar.OnSeekBarChangeListener
            public void onStartTrackingTouch(SeekBar seekBar) {
                SettingsSliderActionType settingsSliderActionType = SettingsSliderActionType.this;
                settingsSliderActionType.mValueOnStartTouch = Integer.valueOf(settingsSliderActionType.mValue);
                settingsLogger.logSliderStartDrag(settingsListItem.getSettingID(), SettingsSliderActionType.this.mValue);
            }

            @Override // android.widget.SeekBar.OnSeekBarChangeListener
            public void onStopTrackingTouch(SeekBar seekBar) {
                int iClampProgress = SettingsSliderActionType.this.clampProgress(seekBar.getProgress());
                settingsLogger.logSliderStopDrag(settingsListItem.getSettingID(), iClampProgress);
                SettingsSliderActionType.this.handleValueOnRelease(iClampProgress);
                SettingsSliderActionType.this.mValueOnStartTouch = null;
            }
        });
        if (!this.mIsProgressVisible) {
            settingsSliderActionViewBindingInflate.slider.setProgressTintList(ColorStateList.valueOf(0));
        }
        this.mSeekBar = settingsSliderActionViewBindingInflate.slider;
    }

    public void handleValueOnDrag(int i) {
        if (this.mOnDragHandler == null || i == this.mValue) {
            return;
        }
        Integer num = this.mSnappingAnchorValue;
        if (num != null && this.mSnappingRange != null && this.mSeekBar != null) {
            if (i >= num.intValue() - this.mSnappingRange.intValue() && i <= this.mSnappingAnchorValue.intValue() + this.mSnappingRange.intValue()) {
                i = this.mSnappingAnchorValue.intValue();
                this.mSeekBar.setProgress(this.mSnappingAnchorValue.intValue() - this.mMinValue);
            }
        }
        this.mOnDragHandler.onValueChange(i);
        this.mValue = i;
    }

    public void handleValueOnRelease(int i) {
        Integer num;
        if (this.mOnReleaseHandler == null || (num = this.mValueOnStartTouch) == null || i == num.intValue()) {
            return;
        }
        this.mOnReleaseHandler.onValueChange(i);
        this.mValue = i;
    }

    public int getMaxProgress() {
        return this.mMaxValue - this.mMinValue;
    }

    @Bindable
    public int getProgress() {
        return this.mValue - this.mMinValue;
    }

    public void setValue(int i) {
        this.mValue = i;
        notifyPropertyChanged(BR.value);
    }

    @VisibleForTesting
    public int clampProgress(int i) {
        int i2 = this.mMinValue;
        return Math.max(i2, Math.min(this.mMaxValue, i + i2));
    }

    public String getMaxLabel() {
        return this.mMaxLabel;
    }

    public String getMinLabel() {
        return this.mMinLabel;
    }

    public Drawable getMaxIcon() {
        return this.mMaxIcon;
    }

    public Drawable getMinIcon() {
        return this.mMinIcon;
    }

    public int getMaxLabelVisibility() {
        return TextUtils.isEmpty(this.mMaxLabel) ? 8 : 0;
    }

    public int getMinLabelVisibility() {
        return TextUtils.isEmpty(this.mMinLabel) ? 8 : 0;
    }

    public int getMaxIconVisibility() {
        return this.mMaxIconVisibility;
    }

    public int getMinIconVisibility() {
        return this.mMinIconVisibility;
    }

    public static class Builder extends BaseUISettingsActionType.Builder {
        private final Context mContext;
        private boolean mIsProgressVisible;
        private Drawable mMaxIcon;
        private int mMaxIconVisibility;
        private String mMaxLabel;
        private int mMaxValue;
        private Drawable mMinIcon;
        private int mMinIconVisibility;
        private String mMinLabel;
        private int mMinValue;
        private OnValueChangeHandler mOnDragHandler;
        private OnValueChangeHandler mOnReleaseHandler;

        @Nullable
        private Integer mSnappingAnchorValue;

        @Nullable
        private Integer mSnappingRange;
        private int mValue;

        public Builder(Context context) {
            this.mMaxValue = 100;
            this.mMinValue = 0;
            this.mValue = 0;
            this.mMaxIconVisibility = 8;
            this.mMinIconVisibility = 8;
            this.mIsProgressVisible = true;
            this.mContext = context;
        }

        public Builder(Context context, final SettingsProvider settingsProvider, final String str) {
            this.mMaxValue = 100;
            this.mMinValue = 0;
            this.mValue = 0;
            this.mMaxIconVisibility = 8;
            this.mMinIconVisibility = 8;
            this.mIsProgressVisible = true;
            this.mContext = context;
            this.mValue = settingsProvider.getIntegerValue(str);
            this.mOnDragHandler = new OnValueChangeHandler() { // from class: com.oculus.panelapp.settings.ui.-$$Lambda$SettingsSliderActionType$Builder$7P0WOe5Wvgnl4WvfQS0RkN_wS78
                @Override // com.oculus.panelapp.settings.ui.SettingsSliderActionType.OnValueChangeHandler
                public final void onValueChange(int i) {
                    settingsProvider.setIntegerValue(str, i);
                }
            };
            this.mOnReleaseHandler = new OnValueChangeHandler() { // from class: com.oculus.panelapp.settings.ui.-$$Lambda$SettingsSliderActionType$Builder$6K85ccuBkgJSEvFwZDnZDZPFZgY
                @Override // com.oculus.panelapp.settings.ui.SettingsSliderActionType.OnValueChangeHandler
                public final void onValueChange(int i) {
                    settingsProvider.setIntegerValue(str, i);
                }
            };
        }

        public Builder withMaxValue(int i) {
            this.mMaxValue = i;
            return this;
        }

        public Builder withMinValue(int i) {
            this.mMinValue = i;
            return this;
        }

        public Builder withValue(int i) {
            this.mValue = i;
            return this;
        }

        public Builder withMaxLabel(@StringRes int i) {
            this.mMaxLabel = this.mContext.getResources().getString(i);
            return this;
        }

        public Builder withMinLabel(@StringRes int i) {
            this.mMinLabel = this.mContext.getResources().getString(i);
            return this;
        }

        public Builder withMaxIcon(@DrawableRes int i) {
            this.mMaxIcon = this.mContext.getResources().getDrawable(i, null);
            return this;
        }

        public Builder withMinIcon(@DrawableRes int i) {
            this.mMinIcon = this.mContext.getResources().getDrawable(i, null);
            return this;
        }

        public Builder withMaxIconVisibility(int i) {
            this.mMaxIconVisibility = i;
            return this;
        }

        public Builder withMinIconVisibility(int i) {
            this.mMinIconVisibility = i;
            return this;
        }

        public Builder withOnDrag(OnValueChangeHandler onValueChangeHandler) {
            this.mOnDragHandler = onValueChangeHandler;
            return this;
        }

        public Builder withOnRelease(OnValueChangeHandler onValueChangeHandler) {
            this.mOnReleaseHandler = onValueChangeHandler;
            return this;
        }

        public Builder withSnapping(int i, int i2) {
            this.mSnappingAnchorValue = Integer.valueOf(i);
            this.mSnappingRange = Integer.valueOf(i2);
            return this;
        }

        public Builder withIsProgressVisible(boolean z) {
            this.mIsProgressVisible = z;
            return this;
        }

        @Override // com.oculus.panelapp.settings.ui.BaseUISettingsActionType.Builder
        public SettingsSliderActionType build() {
            return new SettingsSliderActionType(this.mMaxValue, this.mMinValue, this.mValue, this.mMaxLabel, this.mMinLabel, this.mMaxIcon, this.mMinIcon, this.mMaxIconVisibility, this.mMinIconVisibility, this.mOnDragHandler, this.mOnReleaseHandler, this.mSnappingAnchorValue, this.mSnappingRange, this.mIsProgressVisible);
        }
    }
}
