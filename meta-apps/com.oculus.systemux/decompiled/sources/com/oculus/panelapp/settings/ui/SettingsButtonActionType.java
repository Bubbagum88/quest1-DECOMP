package com.oculus.panelapp.settings.ui;

import android.content.Context;
import android.content.res.Resources;
import android.graphics.drawable.Drawable;
import android.util.Log;
import android.view.LayoutInflater;
import android.view.View;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.annotation.StringRes;
import androidx.databinding.Bindable;
import com.facebook.common.stringformat.StringFormatUtil;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.ocui.OCEventHandler;
import com.oculus.panelapp.settings.BR;
import com.oculus.panelapp.settings.databinding.SettingsButtonActionViewBinding;
import com.oculus.panelapp.settings.ui.BaseUISettingsActionType;
import com.oculus.panelapp.settings.util.SettingsLogger;
import java.util.function.Supplier;

/* loaded from: classes2.dex */
public class SettingsButtonActionType extends BaseUISettingsActionType {
    private static final int NO_RESOURCE_ID = 0;
    private static final String TAG = LoggingUtil.tag(SettingsButtonActionType.class);

    @NonNull
    private final Context mContext;
    private final int mIconID;

    @Nullable
    private final Supplier<Boolean> mIsEnabled;
    private final int mMaxWidth;

    @NonNull
    private final ButtonClickHandler mOnClickHandler;

    @NonNull
    private final Supplier<String> mTitleFetcher;

    @StringRes
    private final int mTitleID;

    @Nullable
    private final SettingsButtonTooltipInterface mTooltipInterface;

    public interface ButtonClickHandler {
        void onClick();
    }

    public SettingsButtonActionType(@NonNull ButtonClickHandler buttonClickHandler, @StringRes int i, @Nullable Supplier<String> supplier, @Nullable Supplier<Boolean> supplier2, int i2, int i3, @Nullable SettingsButtonTooltipInterface settingsButtonTooltipInterface, @NonNull Context context) {
        this.mTitleID = i;
        this.mTitleFetcher = supplier;
        this.mIsEnabled = supplier2;
        this.mMaxWidth = i2;
        this.mIconID = i3;
        this.mTooltipInterface = settingsButtonTooltipInterface;
        this.mContext = context;
        this.mOnClickHandler = buttonClickHandler;
    }

    @Override // com.oculus.panelapp.settings.ui.BaseUISettingsActionType
    public void buildView(SettingsListItem settingsListItem, OCEventHandler oCEventHandler, final SettingsLogger settingsLogger) {
        SettingsButtonActionViewBinding settingsButtonActionViewBindingInflate = SettingsButtonActionViewBinding.inflate(LayoutInflater.from(settingsListItem.getContext()), settingsListItem.getRightViewGroup(), true);
        settingsButtonActionViewBindingInflate.setButtonActionType(this);
        final String settingID = settingsListItem.getSettingID();
        settingsButtonActionViewBindingInflate.button.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.settings.ui.-$$Lambda$SettingsButtonActionType$0btzloHIq6Vx2CjEEeEhyQTN_OA
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.lambda$buildView$0$SettingsButtonActionType(settingsLogger, settingID, view);
            }
        });
        settingsButtonActionViewBindingInflate.button.setEventHandler(oCEventHandler);
        settingsButtonActionViewBindingInflate.button.setTag(settingID);
    }

    public /* synthetic */ void lambda$buildView$0$SettingsButtonActionType(SettingsLogger settingsLogger, String str, View view) {
        settingsLogger.logButtonClick(str);
        onClick();
    }

    public String getTitle() {
        Supplier<String> supplier = this.mTitleFetcher;
        if (supplier != null) {
            return supplier.get();
        }
        if (this.mTitleID == 0) {
            throw new Error("No title resource ID provided for button.");
        }
        return this.mContext.getResources().getString(this.mTitleID);
    }

    public void refreshContent() {
        notifyChange();
    }

    @Bindable
    public boolean getEnabled() {
        Supplier<Boolean> supplier = this.mIsEnabled;
        if (supplier != null) {
            return supplier.get().booleanValue();
        }
        return true;
    }

    public void updateEnabled() {
        notifyPropertyChanged(BR.enabled);
    }

    public int getMaxWidth() {
        return this.mMaxWidth;
    }

    public Drawable getIcon() {
        if (this.mIconID == 0) {
            return null;
        }
        try {
            return this.mContext.getResources().getDrawable(this.mIconID, null);
        } catch (Resources.NotFoundException e) {
            Log.d(TAG, StringFormatUtil.formatStrLocaleSafe("Button Icon not found: %d", Integer.valueOf(this.mIconID)), e);
            return null;
        }
    }

    @Nullable
    public SettingsButtonTooltipInterface getTooltipInterface() {
        SettingsButtonTooltipInterface settingsButtonTooltipInterface = this.mTooltipInterface;
        if (settingsButtonTooltipInterface != null) {
            return settingsButtonTooltipInterface;
        }
        return null;
    }

    public void onClick() {
        this.mOnClickHandler.onClick();
    }

    public static class Builder extends BaseUISettingsActionType.Builder {
        private final Context mContext;
        private Supplier<Boolean> mIsEnabled;
        private ButtonClickHandler mOnClickHandler;
        private Supplier<String> mTitleFetcher;
        private int mTitleID;

        @Nullable
        private SettingsButtonTooltipInterface mTooltipInterface;
        private int mMaxWidth = 400;
        private int mIconID = 0;

        public Builder(Context context) {
            this.mContext = context;
        }

        public Builder withTitle(int i) {
            this.mTitleID = i;
            return this;
        }

        public Builder withDynamicTitle(Supplier<String> supplier) {
            this.mTitleFetcher = supplier;
            return this;
        }

        public Builder withEnabled(Supplier<Boolean> supplier) {
            this.mIsEnabled = supplier;
            return this;
        }

        public Builder withMaxWidth(int i) {
            this.mMaxWidth = i;
            return this;
        }

        public Builder withIcon(int i) {
            this.mIconID = i;
            return this;
        }

        public Builder withTooltipInterface(SettingsButtonTooltipInterface settingsButtonTooltipInterface) {
            this.mTooltipInterface = settingsButtonTooltipInterface;
            return this;
        }

        public Builder withOnClickHandler(ButtonClickHandler buttonClickHandler) {
            this.mOnClickHandler = buttonClickHandler;
            return this;
        }

        @Override // com.oculus.panelapp.settings.ui.BaseUISettingsActionType.Builder
        public SettingsButtonActionType build() {
            return new SettingsButtonActionType(this.mOnClickHandler, this.mTitleID, this.mTitleFetcher, this.mIsEnabled, this.mMaxWidth, this.mIconID, this.mTooltipInterface, this.mContext);
        }
    }
}
