package com.oculus.panelapp.settings.ui;

import android.util.Log;
import android.util.Pair;
import android.view.LayoutInflater;
import android.widget.CompoundButton;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import androidx.databinding.Bindable;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.settings.SettingsProvider;
import com.oculus.ocui.OCEventHandler;
import com.oculus.os.PreferencesManager;
import com.oculus.os.SettingsManager;
import com.oculus.panelapp.settings.BR;
import com.oculus.panelapp.settings.databinding.SettingsToggleActionViewBinding;
import com.oculus.panelapp.settings.ui.BaseUISettingsActionType;
import com.oculus.panelapp.settings.util.SettingsLogger;

/* loaded from: classes2.dex */
public class SettingsToggleActionType extends BaseUISettingsActionType {
    private Boolean mAsyncSetValue;
    private final boolean mDisableValueLogging;
    private final ToggleForcedVisualStateWhenDisabled mForcedVisualStateWhenDisabled;
    private final ToggleGetValueHandler mGetValue;
    private final ToggleIsEnabledHandler mIsEnabled;
    private final ToggleSetValueObserver mObserver;
    private final ToggleSetValueHandler mSetValue;

    public interface ToggleForcedVisualStateWhenDisabled {
        boolean forcedVisualStateWhenDisabled();
    }

    public interface ToggleGetValueHandler {
        boolean get();
    }

    public interface ToggleIsEnabledHandler {
        boolean isEnabled();
    }

    public interface ToggleSetValueHandler {
        void set(boolean z, SettingsToggleActionType settingsToggleActionType);
    }

    public interface ToggleSetValueObserver {
        void onValueChanged(boolean z);
    }

    public SettingsToggleActionType(ToggleGetValueHandler toggleGetValueHandler, ToggleSetValueHandler toggleSetValueHandler, ToggleSetValueObserver toggleSetValueObserver, ToggleIsEnabledHandler toggleIsEnabledHandler, ToggleForcedVisualStateWhenDisabled toggleForcedVisualStateWhenDisabled, @Nullable boolean z) {
        this.mGetValue = toggleGetValueHandler;
        this.mSetValue = toggleSetValueHandler;
        this.mObserver = toggleSetValueObserver;
        this.mDisableValueLogging = z;
        this.mIsEnabled = toggleIsEnabledHandler;
        this.mForcedVisualStateWhenDisabled = toggleForcedVisualStateWhenDisabled;
    }

    @Override // com.oculus.panelapp.settings.ui.BaseUISettingsActionType
    public void buildView(SettingsListItem settingsListItem, OCEventHandler oCEventHandler, SettingsLogger settingsLogger) {
        buildView(settingsListItem.getSettingID(), SettingsToggleActionViewBinding.inflate(LayoutInflater.from(settingsListItem.getContext()), settingsListItem.getRightViewGroup(), true), oCEventHandler, settingsLogger);
    }

    public void buildView(final String str, SettingsToggleActionViewBinding settingsToggleActionViewBinding, OCEventHandler oCEventHandler, final SettingsLogger settingsLogger) {
        settingsToggleActionViewBinding.setToggleAction(this);
        settingsToggleActionViewBinding.setIsEnabled(this.mIsEnabled.isEnabled());
        settingsToggleActionViewBinding.toggle.setOnCheckedChangeListener(new CompoundButton.OnCheckedChangeListener() { // from class: com.oculus.panelapp.settings.ui.-$$Lambda$SettingsToggleActionType$51ublv-qIG4rcKO4Pp9RSocpLX8
            @Override // android.widget.CompoundButton.OnCheckedChangeListener
            public final void onCheckedChanged(CompoundButton compoundButton, boolean z) {
                this.f$0.lambda$buildView$0$SettingsToggleActionType(settingsLogger, str, compoundButton, z);
            }
        });
        settingsToggleActionViewBinding.toggle.setEventHandler(oCEventHandler);
        settingsToggleActionViewBinding.toggle.setTag(str);
        settingsToggleActionViewBinding.executePendingBindings();
    }

    public /* synthetic */ void lambda$buildView$0$SettingsToggleActionType(SettingsLogger settingsLogger, String str, CompoundButton compoundButton, boolean z) {
        if (z != getValue()) {
            settingsLogger.logToggleChange(str, z, this.mDisableValueLogging);
            setValue(z);
        }
    }

    @VisibleForTesting
    public void setValue(boolean z) {
        this.mSetValue.set(z, this);
        ToggleSetValueObserver toggleSetValueObserver = this.mObserver;
        if (toggleSetValueObserver != null) {
            toggleSetValueObserver.onValueChanged(z);
        }
    }

    @Bindable
    public boolean getValue() {
        Boolean bool = this.mAsyncSetValue;
        if (bool != null) {
            return bool.booleanValue();
        }
        if (this.mForcedVisualStateWhenDisabled != null && !this.mIsEnabled.isEnabled()) {
            return this.mForcedVisualStateWhenDisabled.forcedVisualStateWhenDisabled();
        }
        return this.mGetValue.get();
    }

    public void asyncSetValue(boolean z) {
        this.mAsyncSetValue = Boolean.valueOf(z);
        notifyPropertyChanged(BR.value);
    }

    public void refreshToggle() {
        notifyPropertyChanged(BR.value);
    }

    public static class Builder extends BaseUISettingsActionType.Builder {
        private static final String TAG = LoggingUtil.tag(SettingsToggleActionType.class);
        private ToggleForcedVisualStateWhenDisabled mForcedVisualStateWhenDisabled;
        private ToggleGetValueHandler mGetValue;
        private String mPrefStoreKey;
        private PreferencesManager mPreferencesManager;
        private boolean mReverseValue;
        private ToggleSetValueHandler mSetValue;
        private SettingsManager mSettingsManager;
        private String mSettingsManagerKey;
        private ToggleSetValueObserver mValueObserver;
        private boolean mDisableValueLogging = false;
        private ToggleIsEnabledHandler mIsEnabled = $$Lambda$SettingsToggleActionType$Builder$6Hfymd5tzi8byKMN8KBGMALB0kI.INSTANCE;

        static /* synthetic */ boolean lambda$new$0() {
            return true;
        }

        public Builder() {
        }

        public Builder(final SettingsProvider settingsProvider, final String str) {
            this.mGetValue = new ToggleGetValueHandler() { // from class: com.oculus.panelapp.settings.ui.-$$Lambda$SettingsToggleActionType$Builder$0ZZmIb3ZCeqvV3OuUB7r8cx5TMo
                @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleGetValueHandler
                public final boolean get() {
                    return settingsProvider.getBooleanValue(str);
                }
            };
            this.mSetValue = new ToggleSetValueHandler() { // from class: com.oculus.panelapp.settings.ui.-$$Lambda$SettingsToggleActionType$Builder$NJh3EiFW_9GVtufhmdQPP8BBrGU
                @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleSetValueHandler
                public final void set(boolean z, SettingsToggleActionType settingsToggleActionType) {
                    settingsProvider.setBooleanValue(str, z);
                }
            };
        }

        public Builder withSetValue(ToggleSetValueHandler toggleSetValueHandler) {
            this.mSetValue = toggleSetValueHandler;
            return this;
        }

        public Builder withGetValue(ToggleGetValueHandler toggleGetValueHandler) {
            this.mGetValue = toggleGetValueHandler;
            return this;
        }

        public Builder withObserver(ToggleSetValueObserver toggleSetValueObserver) {
            this.mValueObserver = toggleSetValueObserver;
            return this;
        }

        public Builder withDisableValueLogging(boolean z) {
            this.mDisableValueLogging = z;
            return this;
        }

        public Builder withForcedVisualStateWhenDisabled(ToggleForcedVisualStateWhenDisabled toggleForcedVisualStateWhenDisabled) {
            this.mForcedVisualStateWhenDisabled = toggleForcedVisualStateWhenDisabled;
            return this;
        }

        public Builder withSettingsManagerKey(@NonNull String str) {
            this.mSettingsManagerKey = str;
            return this;
        }

        public Builder withPrefStoreKey(@NonNull String str) {
            this.mPrefStoreKey = str;
            return this;
        }

        public Builder withReverseValue() {
            this.mReverseValue = true;
            return this;
        }

        public Builder withEnabled(ToggleIsEnabledHandler toggleIsEnabledHandler) {
            this.mIsEnabled = toggleIsEnabledHandler;
            return this;
        }

        @Override // com.oculus.panelapp.settings.ui.BaseUISettingsActionType.Builder
        public SettingsToggleActionType build() {
            if (this.mSettingsManagerKey != null) {
                if (this.mGetValue != null || this.mSetValue != null) {
                    Log.e(TAG, "A setter/getter was provided, but overridden by a SettingsManager key");
                }
                this.mSettingsManager = new SettingsManager();
                withGetValue(new ToggleGetValueHandler() { // from class: com.oculus.panelapp.settings.ui.-$$Lambda$SettingsToggleActionType$Builder$j-BMzr6f4HaQFLWRC8UzO9LnUEM
                    @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleGetValueHandler
                    public final boolean get() {
                        return this.f$0.lambda$build$3$SettingsToggleActionType$Builder();
                    }
                });
                withSetValue(new ToggleSetValueHandler() { // from class: com.oculus.panelapp.settings.ui.-$$Lambda$SettingsToggleActionType$Builder$1kje9zSgpzOBqflLWlXo23ikiqA
                    @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleSetValueHandler
                    public final void set(boolean z, SettingsToggleActionType settingsToggleActionType) {
                        this.f$0.lambda$build$4$SettingsToggleActionType$Builder(z, settingsToggleActionType);
                    }
                });
            }
            if (this.mPrefStoreKey != null) {
                if (this.mGetValue != null || this.mSetValue != null) {
                    Log.e(TAG, "A setter/getter was provided, but overridden by a PrefStore key");
                }
                this.mPreferencesManager = new PreferencesManager();
                withGetValue(new ToggleGetValueHandler() { // from class: com.oculus.panelapp.settings.ui.-$$Lambda$SettingsToggleActionType$Builder$ebfNLi9Y4FVnTsLhtrsCxXojsa8
                    @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleGetValueHandler
                    public final boolean get() {
                        return this.f$0.lambda$build$5$SettingsToggleActionType$Builder();
                    }
                });
                withSetValue(new ToggleSetValueHandler() { // from class: com.oculus.panelapp.settings.ui.-$$Lambda$SettingsToggleActionType$Builder$4nuSxgy7vY-qidpf5CndgFJep-c
                    @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleSetValueHandler
                    public final void set(boolean z, SettingsToggleActionType settingsToggleActionType) {
                        this.f$0.lambda$build$6$SettingsToggleActionType$Builder(z, settingsToggleActionType);
                    }
                });
            }
            return new SettingsToggleActionType(this.mGetValue, this.mSetValue, this.mValueObserver, this.mIsEnabled, this.mForcedVisualStateWhenDisabled, this.mDisableValueLogging);
        }

        public /* synthetic */ boolean lambda$build$3$SettingsToggleActionType$Builder() {
            boolean z = this.mSettingsManager.getBoolean(this.mSettingsManagerKey, false);
            return this.mReverseValue ? !z : z;
        }

        public /* synthetic */ void lambda$build$4$SettingsToggleActionType$Builder(boolean z, SettingsToggleActionType settingsToggleActionType) {
            SettingsManager settingsManager = this.mSettingsManager;
            String str = this.mSettingsManagerKey;
            if (this.mReverseValue) {
                z = !z;
            }
            settingsManager.setBoolean(str, z);
        }

        public /* synthetic */ boolean lambda$build$5$SettingsToggleActionType$Builder() {
            Pair pair = this.mPreferencesManager.getBoolean(this.mPrefStoreKey);
            if (pair != null && ((Boolean) pair.first).booleanValue()) {
                boolean z = this.mReverseValue;
                boolean zBooleanValue = ((Boolean) pair.second).booleanValue();
                return z ? !zBooleanValue : zBooleanValue;
            }
            return this.mReverseValue;
        }

        public /* synthetic */ void lambda$build$6$SettingsToggleActionType$Builder(boolean z, SettingsToggleActionType settingsToggleActionType) {
            PreferencesManager preferencesManager = this.mPreferencesManager;
            String str = this.mPrefStoreKey;
            if (this.mReverseValue) {
                z = !z;
            }
            preferencesManager.set(str, z);
        }
    }
}
