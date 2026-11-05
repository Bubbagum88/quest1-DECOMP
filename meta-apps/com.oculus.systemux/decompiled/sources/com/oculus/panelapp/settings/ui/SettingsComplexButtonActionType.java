package com.oculus.panelapp.settings.ui;

import android.view.LayoutInflater;
import android.view.View;
import androidx.annotation.Nullable;
import com.oculus.ocui.OCEventHandler;
import com.oculus.panelapp.settings.databinding.SettingsComplexButtonActionViewBinding;
import com.oculus.panelapp.settings.ui.BaseUISettingsActionType;
import com.oculus.panelapp.settings.util.SettingsLogger;

/* loaded from: classes2.dex */
public class SettingsComplexButtonActionType<T> extends BaseUISettingsActionType {

    @Nullable
    private SettingsComplexButtonActionViewBinding mBinding;

    @Nullable
    private final GetTitleHandler<T> mGetTitle;

    @Nullable
    private final GetEnabledHandler<T> mIsEnabled;
    private boolean mLoadingDisabled;

    @Nullable
    private final OnButtonClickHandler<T> mOnClickHandler;

    @Nullable
    private T mState;

    @Nullable
    private final GetValueHandler<T> mValue;

    public interface GetEnabledHandler<T> {
        boolean get(@Nullable T t);
    }

    public interface GetTitleHandler<T> {
        String get(@Nullable T t);
    }

    public interface GetValueHandler<T> {
        String get(@Nullable T t);
    }

    public interface OnButtonClickHandler<T> {
        void onClick(@Nullable T t, UpdateStateHandler<T> updateStateHandler);
    }

    public interface OnInitializeState<T> {
        void run(SettingsComplexButtonActionType<T> settingsComplexButtonActionType);
    }

    public interface UpdateStateHandler<T> {
        void updateState(T t);
    }

    private SettingsComplexButtonActionType(@Nullable OnButtonClickHandler<T> onButtonClickHandler, @Nullable GetTitleHandler<T> getTitleHandler, @Nullable GetEnabledHandler<T> getEnabledHandler, OnInitializeState<T> onInitializeState, boolean z, @Nullable GetValueHandler<T> getValueHandler) {
        this.mLoadingDisabled = false;
        this.mGetTitle = getTitleHandler;
        this.mIsEnabled = getEnabledHandler;
        this.mOnClickHandler = onButtonClickHandler;
        this.mLoadingDisabled = z;
        this.mValue = getValueHandler;
        onInitializeState.run(this);
    }

    public void updateState(T t) {
        this.mState = t;
        if (this.mBinding != null) {
            updateView();
        }
    }

    private void updateView() {
        this.mBinding.button.setLoading(!this.mLoadingDisabled && this.mState == null);
        this.mBinding.button.setText(getTitle());
        this.mBinding.button.setEnabled(getEnabled());
    }

    @Override // com.oculus.panelapp.settings.ui.BaseUISettingsActionType
    public void buildView(SettingsListItem settingsListItem, OCEventHandler oCEventHandler, final SettingsLogger settingsLogger) {
        SettingsComplexButtonActionViewBinding settingsComplexButtonActionViewBindingInflate = SettingsComplexButtonActionViewBinding.inflate(LayoutInflater.from(settingsListItem.getContext()), settingsListItem.getRightViewGroup(), true);
        settingsComplexButtonActionViewBindingInflate.setComplexButtonActionType(this);
        final String settingID = settingsListItem.getSettingID();
        settingsComplexButtonActionViewBindingInflate.button.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.settings.ui.-$$Lambda$SettingsComplexButtonActionType$3wvzGHVnOGyuDQEasOsXLowZ6i0
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.lambda$buildView$0$SettingsComplexButtonActionType(settingsLogger, settingID, view);
            }
        });
        settingsComplexButtonActionViewBindingInflate.button.setLoading(!this.mLoadingDisabled && this.mState == null);
        settingsComplexButtonActionViewBindingInflate.button.setEventHandler(oCEventHandler);
        settingsComplexButtonActionViewBindingInflate.button.setTag(settingID);
        this.mBinding = settingsComplexButtonActionViewBindingInflate;
    }

    public /* synthetic */ void lambda$buildView$0$SettingsComplexButtonActionType(SettingsLogger settingsLogger, String str, View view) {
        if (this.mOnClickHandler != null) {
            settingsLogger.logButtonClick(str, getValue());
            this.mOnClickHandler.onClick(this.mState, new UpdateStateHandler() { // from class: com.oculus.panelapp.settings.ui.-$$Lambda$9s3JfVMeRBu37I3ooU9sw6ZFfyk
                @Override // com.oculus.panelapp.settings.ui.SettingsComplexButtonActionType.UpdateStateHandler
                public final void updateState(Object obj) {
                    this.f$0.updateState(obj);
                }
            });
        }
    }

    public String getTitle() {
        GetTitleHandler<T> getTitleHandler = this.mGetTitle;
        return getTitleHandler != null ? getTitleHandler.get(this.mState) : "";
    }

    public boolean getEnabled() {
        GetEnabledHandler<T> getEnabledHandler = this.mIsEnabled;
        if (getEnabledHandler != null) {
            return getEnabledHandler.get(this.mState);
        }
        return true;
    }

    @Nullable
    private String getValue() {
        GetValueHandler<T> getValueHandler = this.mValue;
        if (getValueHandler != null) {
            return getValueHandler.get(this.mState);
        }
        return null;
    }

    public static class Builder<T> extends BaseUISettingsActionType.Builder {
        private GetTitleHandler<T> mGetTitle;
        private OnInitializeState<T> mInitializeState;
        private GetEnabledHandler<T> mIsEnabled;
        private boolean mLoadingDisabled;
        private OnButtonClickHandler<T> mOnClickHandler;
        private GetValueHandler<T> mValue;

        public Builder<T> withTitle(GetTitleHandler<T> getTitleHandler) {
            this.mGetTitle = getTitleHandler;
            return this;
        }

        public Builder<T> withEnabled(GetEnabledHandler<T> getEnabledHandler) {
            this.mIsEnabled = getEnabledHandler;
            return this;
        }

        public Builder<T> withLoadingDisabled(boolean z) {
            this.mLoadingDisabled = z;
            return this;
        }

        public Builder<T> withOnClickHandler(OnButtonClickHandler<T> onButtonClickHandler) {
            this.mOnClickHandler = onButtonClickHandler;
            return this;
        }

        public Builder<T> withInitializeState(OnInitializeState<T> onInitializeState) {
            this.mInitializeState = onInitializeState;
            return this;
        }

        public Builder<T> withValue(GetValueHandler<T> getValueHandler) {
            this.mValue = getValueHandler;
            return this;
        }

        @Override // com.oculus.panelapp.settings.ui.BaseUISettingsActionType.Builder
        public SettingsComplexButtonActionType<T> build() {
            return new SettingsComplexButtonActionType<>(this.mOnClickHandler, this.mGetTitle, this.mIsEnabled, this.mInitializeState, this.mLoadingDisabled, this.mValue);
        }
    }
}
