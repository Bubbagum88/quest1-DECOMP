package com.oculus.panelapp.settings.ui;

import android.content.Context;
import android.graphics.drawable.Drawable;
import android.text.TextUtils;
import androidx.annotation.Nullable;
import androidx.annotation.StringRes;
import androidx.databinding.Bindable;
import com.oculus.common.gatekeepers.SystemUXDeviceConfig;
import com.oculus.common.settings.BaseSettingsItem;
import com.oculus.common.settings.SettingsProvider;
import com.oculus.ocui.OCEventHandler;
import com.oculus.panelapp.settings.BR;
import com.oculus.panelapp.settings.ui.BaseUISettingsItem;
import com.oculus.panelapp.settings.ui.SettingsToggleActionType;
import com.oculus.panelapp.settings.ui.SettingsToggleItem;
import com.oculus.panelapp.settings.util.SettingsLogger;
import java.util.function.Supplier;

/* loaded from: classes2.dex */
public class SettingsToggleItem extends BaseUISettingsItem {
    private static final int NO_RESOURCE_ID = 0;
    private final SettingsToggleActionType mActionType;
    private final Context mContext;
    private final SettingsToggleActionType.ToggleGetValueHandler mGetIsEnabled;
    private final String mID;
    private final int mIconID;
    private boolean mState;
    private final String mSubtitleOff;
    private final String mSubtitleOn;
    private final String mTitle;
    private final Supplier<Boolean> mVisibilityFetcher;

    private SettingsToggleItem(Context context, String str, SystemUXDeviceConfig[] systemUXDeviceConfigArr, SettingsToggleActionType.ToggleGetValueHandler toggleGetValueHandler, SettingsToggleActionType.ToggleSetValueHandler toggleSetValueHandler, String str2, String str3, String str4, SettingsToggleActionType.ToggleGetValueHandler toggleGetValueHandler2, Supplier<Boolean> supplier, int i) {
        super(context, systemUXDeviceConfigArr, supplier);
        this.mContext = context;
        this.mID = str;
        this.mTitle = str2;
        this.mSubtitleOn = str3;
        this.mSubtitleOff = str4;
        this.mVisibilityFetcher = supplier;
        this.mIconID = i;
        this.mGetIsEnabled = toggleGetValueHandler2;
        this.mActionType = new SettingsToggleActionType.Builder().withGetValue(toggleGetValueHandler).withSetValue(toggleSetValueHandler).withObserver(new SettingsToggleActionType.ToggleSetValueObserver() { // from class: com.oculus.panelapp.settings.ui.-$$Lambda$SettingsToggleItem$GAEmE1w8CNzokdUTQMp-_ipBzvQ
            @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleSetValueObserver
            public final void onValueChanged(boolean z) {
                this.f$0.lambda$new$0$SettingsToggleItem(z);
            }
        }).build();
    }

    public /* synthetic */ void lambda$new$0$SettingsToggleItem(boolean z) {
        this.mState = z;
        updateSubtitle();
    }

    @Override // com.oculus.panelapp.settings.ui.BaseUISettingsItem
    public BaseUISettingsItem.ItemType getItemType() {
        return BaseUISettingsItem.ItemType.TOGGLE_ITEM;
    }

    public String getTitle() {
        return TextUtils.isEmpty(this.mTitle) ? "" : this.mTitle;
    }

    @Bindable
    public String getSubtitle() {
        if (!TextUtils.isEmpty(this.mSubtitleOn) && !TextUtils.isEmpty(this.mSubtitleOff)) {
            return this.mState ? this.mSubtitleOn : this.mSubtitleOff;
        }
        if (TextUtils.isEmpty(this.mSubtitleOn)) {
            return !TextUtils.isEmpty(this.mSubtitleOff) ? this.mSubtitleOff : "";
        }
        return this.mSubtitleOn;
    }

    @Bindable
    public boolean getIsEnabled() {
        return this.mGetIsEnabled.get();
    }

    public boolean isChecked() {
        return this.mState;
    }

    public boolean isTitleVisible() {
        return !TextUtils.isEmpty(this.mTitle);
    }

    public boolean isSubtitleVisible() {
        return (TextUtils.isEmpty(this.mSubtitleOn) && TextUtils.isEmpty(this.mSubtitleOff)) ? false : true;
    }

    public Drawable getIcon() {
        if (this.mIconID == 0) {
            return null;
        }
        return this.mContext.getResources().getDrawable(this.mIconID, null);
    }

    public int getIconVisibility() {
        return getIcon() != null ? 0 : 8;
    }

    public boolean getVisibility() {
        Supplier<Boolean> supplier = this.mVisibilityFetcher;
        if (supplier != null) {
            return supplier.get().booleanValue();
        }
        return true;
    }

    public String getSettingID() {
        return this.mID;
    }

    public void buildView(SettingsListToggleItem settingsListToggleItem, OCEventHandler oCEventHandler, SettingsLogger settingsLogger) {
        SettingsToggleActionType settingsToggleActionType = this.mActionType;
        if (settingsToggleActionType != null) {
            settingsToggleActionType.buildView(settingsListToggleItem.getSettingID(), settingsListToggleItem.getToggle(), oCEventHandler, settingsLogger);
            this.mState = this.mActionType.getValue();
            updateSubtitle();
        }
    }

    public void updateSubtitle() {
        notifyPropertyChanged(BR.subtitle);
    }

    public void updateIsEnabled() {
        notifyPropertyChanged(BR.isEnabled);
    }

    public static class Builder extends BaseUISettingsItem.Builder {
        private final Context mContext;
        private SettingsToggleActionType.ToggleGetValueHandler mGetIsEnabled;
        private SettingsToggleActionType.ToggleGetValueHandler mGetValue;
        private String mID;
        private int mIconID;
        private SettingsToggleActionType.ToggleSetValueHandler mSetValue;

        @Nullable
        private SettingsProvider mSettingsProvider;
        private String mSubtitleOff;
        private String mSubtitleOn;
        private SystemUXDeviceConfig[] mSystemUXDeviceConfigs;
        private String mTitle;
        private Supplier<Boolean> mVisibilityFetcher;

        static /* synthetic */ boolean lambda$build$0() {
            return true;
        }

        static /* synthetic */ boolean lambda$build$2() {
            return true;
        }

        public Builder(Context context) {
            this.mSystemUXDeviceConfigs = new SystemUXDeviceConfig[0];
            this.mContext = context;
        }

        public Builder(Context context, @Nullable SettingsProvider settingsProvider, String str) {
            this.mSystemUXDeviceConfigs = new SystemUXDeviceConfig[0];
            this.mContext = context;
            this.mSettingsProvider = settingsProvider;
            this.mID = str;
        }

        public Builder withSettingID(String str) {
            this.mID = str;
            return this;
        }

        public Builder withGatekeepers(SystemUXDeviceConfig... systemUXDeviceConfigArr) {
            this.mSystemUXDeviceConfigs = systemUXDeviceConfigArr;
            return this;
        }

        public Builder withTitle(@StringRes int i) {
            this.mTitle = this.mContext.getResources().getString(i);
            return this;
        }

        public Builder withTitle(String str) {
            this.mTitle = str;
            return this;
        }

        public Builder withSubtitleOn(@StringRes int i) {
            this.mSubtitleOn = this.mContext.getResources().getString(i);
            return this;
        }

        public Builder withSubtitleOn(String str) {
            this.mSubtitleOn = str;
            return this;
        }

        public Builder withSubtitleOff(@StringRes int i) {
            this.mSubtitleOff = this.mContext.getResources().getString(i);
            return this;
        }

        public Builder withSubtitleOff(String str) {
            this.mSubtitleOff = str;
            return this;
        }

        public Builder withIcon(int i) {
            this.mIconID = i;
            return this;
        }

        public Builder withVisibilityCondition(Supplier<Boolean> supplier) {
            this.mVisibilityFetcher = supplier;
            return this;
        }

        public Builder withSetValue(SettingsToggleActionType.ToggleSetValueHandler toggleSetValueHandler) {
            this.mSetValue = toggleSetValueHandler;
            return this;
        }

        public Builder withGetValue(SettingsToggleActionType.ToggleGetValueHandler toggleGetValueHandler) {
            this.mGetValue = toggleGetValueHandler;
            return this;
        }

        public Builder withGetIsEnabled(SettingsToggleActionType.ToggleGetValueHandler toggleGetValueHandler) {
            this.mGetIsEnabled = toggleGetValueHandler;
            return this;
        }

        @Override // com.oculus.panelapp.settings.ui.BaseUISettingsItem.Builder
        public BaseUISettingsItem build() {
            BaseSettingsItem baseSettingsItem;
            SettingsProvider settingsProvider = this.mSettingsProvider;
            if (settingsProvider != null && (baseSettingsItem = settingsProvider.getBaseSettingsItem(this.mID)) != null) {
                Context context = this.mContext;
                String str = this.mID;
                SystemUXDeviceConfig[] systemUXDeviceConfigArr = new SystemUXDeviceConfig[0];
                SettingsToggleActionType.ToggleGetValueHandler toggleGetValueHandler = this.mGetValue;
                SettingsToggleActionType.ToggleSetValueHandler toggleSetValueHandler = this.mSetValue;
                String title = baseSettingsItem.getTitle();
                String str2 = this.mSubtitleOn;
                String str3 = this.mSubtitleOff;
                SettingsToggleActionType.ToggleGetValueHandler toggleGetValueHandler2 = this.mGetIsEnabled;
                if (toggleGetValueHandler2 == null) {
                    toggleGetValueHandler2 = new SettingsToggleActionType.ToggleGetValueHandler() { // from class: com.oculus.panelapp.settings.ui.-$$Lambda$SettingsToggleItem$Builder$-C5SfAUTZ_0_afX9uaSqsmfmpZA
                        @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleGetValueHandler
                        public final boolean get() {
                            return SettingsToggleItem.Builder.lambda$build$0();
                        }
                    };
                }
                return new SettingsToggleItem(context, str, systemUXDeviceConfigArr, toggleGetValueHandler, toggleSetValueHandler, title, str2, str3, toggleGetValueHandler2, new Supplier() { // from class: com.oculus.panelapp.settings.ui.-$$Lambda$SettingsToggleItem$Builder$6Zw6AJmIHvADn8x7Z6S26q-CaEw
                    @Override // java.util.function.Supplier
                    public final Object get() {
                        return this.f$0.lambda$build$1$SettingsToggleItem$Builder();
                    }
                }, this.mIconID);
            }
            Context context2 = this.mContext;
            String str4 = this.mID;
            SystemUXDeviceConfig[] systemUXDeviceConfigArr2 = this.mSystemUXDeviceConfigs;
            SettingsToggleActionType.ToggleGetValueHandler toggleGetValueHandler3 = this.mGetValue;
            SettingsToggleActionType.ToggleSetValueHandler toggleSetValueHandler2 = this.mSetValue;
            String str5 = this.mTitle;
            String str6 = this.mSubtitleOn;
            String str7 = this.mSubtitleOff;
            SettingsToggleActionType.ToggleGetValueHandler toggleGetValueHandler4 = this.mGetIsEnabled;
            if (toggleGetValueHandler4 == null) {
                toggleGetValueHandler4 = new SettingsToggleActionType.ToggleGetValueHandler() { // from class: com.oculus.panelapp.settings.ui.-$$Lambda$SettingsToggleItem$Builder$LRNEEMoOykHpG9R0po_5lDOWLKw
                    @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleGetValueHandler
                    public final boolean get() {
                        return SettingsToggleItem.Builder.lambda$build$2();
                    }
                };
            }
            return new SettingsToggleItem(context2, str4, systemUXDeviceConfigArr2, toggleGetValueHandler3, toggleSetValueHandler2, str5, str6, str7, toggleGetValueHandler4, this.mVisibilityFetcher, this.mIconID);
        }

        public /* synthetic */ Boolean lambda$build$1$SettingsToggleItem$Builder() {
            return Boolean.valueOf(this.mSettingsProvider.isVisible(this.mID));
        }
    }
}
