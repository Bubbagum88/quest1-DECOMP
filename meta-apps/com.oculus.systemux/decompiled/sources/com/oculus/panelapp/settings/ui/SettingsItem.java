package com.oculus.panelapp.settings.ui;

import android.content.Context;
import android.graphics.drawable.Drawable;
import android.net.Uri;
import android.text.Spanned;
import android.text.TextUtils;
import android.util.TypedValue;
import androidx.annotation.DrawableRes;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.annotation.StringRes;
import androidx.annotation.VisibleForTesting;
import androidx.databinding.Bindable;
import androidx.databinding.library.baseAdapters.BR;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.gatekeepers.SystemUXDeviceConfig;
import com.oculus.common.ocui.R;
import com.oculus.common.settings.BaseSettingsItem;
import com.oculus.common.settings.SettingsItemMetaData;
import com.oculus.common.settings.SettingsProvider;
import com.oculus.ocui.OCEventHandler;
import com.oculus.panelapp.settings.ui.BaseUISettingsActionType;
import com.oculus.panelapp.settings.ui.BaseUISettingsItem;
import com.oculus.panelapp.settings.util.SettingsLogger;
import com.oculus.tablet.utils.IconUtils;
import java.util.function.Supplier;

/* loaded from: classes2.dex */
public class SettingsItem extends BaseUISettingsItem {
    private static final int DEFAULT_TINT = R.attr.ocPrimaryIcon;
    private static final int NO_RESOURCE_ID = 0;
    private final BaseUISettingsActionType mActionType;

    @Nullable
    private final ClickHandler mClickHandler;
    private final Context mContext;
    private final String mID;
    private final int mIconID;
    private final int mIconTint;
    private final Uri mImageUri;
    private final boolean mIndented;
    private final Supplier<Boolean> mIsClickableFetcher;
    private final boolean mIsImageCircular;

    @Nullable
    private final Supplier<Boolean> mIsLoadingFetcher;
    private String mOncallTag;

    @DrawableRes
    private final int mPlaceholderImage;
    private final BaseUISettingsActionType mSecondaryActionType;
    private final Supplier<Boolean> mSecondaryActionVisibilityFetcher;

    @Nullable
    private final String mSourceTitle;

    @Nullable
    private final String mSourceUrl;
    private String mSubtitle;
    private final int mSubtitleColor;
    private final Supplier<Integer> mSubtitleColorFetcher;
    private final Supplier<String> mSubtitleFetcher;
    private final String mSubtitleUri;
    private String mTitle;
    private final Supplier<Integer> mTitleColorFetcher;
    private final Supplier<String> mTitleFetcher;
    private final Supplier<Boolean> mVisibilityFetcher;

    public interface ClickHandler {
        void click();
    }

    public interface InitializeHandler {
        void run(SettingsItem settingsItem);
    }

    private SettingsItem(Context context, String str, SystemUXDeviceConfig[] systemUXDeviceConfigArr, BaseUISettingsActionType baseUISettingsActionType, BaseUISettingsActionType baseUISettingsActionType2, String str2, String str3, String str4, int i, @Nullable String str5, @Nullable String str6, Supplier<String> supplier, Supplier<String> supplier2, Supplier<Boolean> supplier3, Supplier<Boolean> supplier4, int i2, int i3, String str7, Uri uri, boolean z, @DrawableRes int i4, InitializeHandler initializeHandler, boolean z2, Supplier<Boolean> supplier5, @Nullable ClickHandler clickHandler, Supplier<Boolean> supplier6, Supplier<Integer> supplier7, Supplier<Integer> supplier8) {
        super(context, systemUXDeviceConfigArr, supplier3);
        this.mContext = context;
        this.mID = str;
        this.mTitle = str2;
        this.mSubtitle = str3;
        this.mOncallTag = str4;
        this.mSubtitleColor = i;
        this.mIconTint = i3;
        this.mSourceTitle = str5;
        this.mSourceUrl = str6;
        this.mTitleFetcher = supplier;
        this.mSubtitleFetcher = supplier2;
        this.mVisibilityFetcher = supplier3;
        this.mSecondaryActionVisibilityFetcher = supplier4;
        this.mIconID = i2;
        this.mActionType = baseUISettingsActionType;
        this.mSecondaryActionType = baseUISettingsActionType2;
        this.mSubtitleUri = str7;
        this.mImageUri = uri;
        this.mIsImageCircular = z;
        this.mPlaceholderImage = i4;
        this.mIndented = z2;
        this.mIsClickableFetcher = supplier5;
        this.mTitleColorFetcher = supplier7;
        this.mSubtitleColorFetcher = supplier8;
        this.mClickHandler = clickHandler;
        this.mIsLoadingFetcher = supplier6;
        if (initializeHandler != null) {
            initializeHandler.run(this);
        }
    }

    @Override // com.oculus.panelapp.settings.ui.BaseUISettingsItem
    public BaseUISettingsItem.ItemType getItemType() {
        return BaseUISettingsItem.ItemType.LIST_ITEM;
    }

    public boolean isClickable() {
        return this.mIsClickableFetcher.get().booleanValue();
    }

    @Nullable
    public ClickHandler getClickHandler() {
        return this.mClickHandler;
    }

    public Spanned getTitle() {
        String plainTitle;
        Context context = this.mContext;
        if (DeviceConfigHelper.getBoolean(context, SystemUXDeviceConfig.SETTINGS_SHOW_ONCALL_TAGS)) {
            plainTitle = getTitleWithTeamTag();
        } else {
            plainTitle = getPlainTitle();
        }
        return IconUtils.replaceTextWithIcons(context, plainTitle, 12, getTitleColor());
    }

    @VisibleForTesting
    public String getPlainTitle() {
        Supplier<String> supplier = this.mTitleFetcher;
        if (supplier != null) {
            this.mTitle = supplier.get();
        }
        if (TextUtils.isEmpty(this.mTitle)) {
            this.mTitle = "";
        }
        return this.mTitle;
    }

    public String getTitleWithTeamTag() {
        if (TextUtils.isEmpty(this.mOncallTag)) {
            return getPlainTitle();
        }
        return getPlainTitle() + " [" + this.mOncallTag + "]";
    }

    @Bindable
    public Spanned getSubtitle() {
        return IconUtils.replaceTextWithIcons(this.mContext, getPlainSubtitle(), 10, getSubtitleColor());
    }

    @VisibleForTesting
    public String getPlainSubtitle() {
        Supplier<String> supplier = this.mSubtitleFetcher;
        if (supplier != null) {
            this.mSubtitle = supplier.get();
        }
        if (TextUtils.isEmpty(this.mSubtitle)) {
            this.mSubtitle = "";
        }
        return this.mSubtitle;
    }

    public void setSubtitle(@Nullable String str) {
        this.mSubtitle = str;
        notifyPropertyChanged(BR.subtitle);
    }

    @Bindable
    public int getSubtitleColor() {
        TypedValue typedValue = new TypedValue();
        if (this.mSubtitleColor == 0) {
            this.mContext.getTheme().resolveAttribute(R.attr.ocSecondaryText, typedValue, true);
        }
        this.mContext.getTheme().resolveAttribute(this.mSubtitleColor, typedValue, true);
        if (this.mSubtitleColorFetcher.get().intValue() > 0) {
            this.mContext.getTheme().resolveAttribute(this.mSubtitleColorFetcher.get().intValue(), typedValue, true);
        }
        return typedValue.data;
    }

    @Bindable
    public int getTitleColor() {
        TypedValue typedValue = new TypedValue();
        if (this.mContext.getTheme() == null) {
            return 0;
        }
        this.mContext.getTheme().resolveAttribute(R.attr.ocPrimaryText, typedValue, true);
        if (this.mTitleColorFetcher.get().intValue() > 0) {
            this.mContext.getTheme().resolveAttribute(this.mTitleColorFetcher.get().intValue(), typedValue, true);
        }
        return typedValue.data;
    }

    @Bindable
    public String getSourceTitle() {
        String str = this.mSourceTitle;
        return str == null ? "" : str;
    }

    @Bindable
    public String getSourceUrl() {
        String str = this.mSourceUrl;
        return str == null ? "" : str;
    }

    public boolean isTitleVisible() {
        return (TextUtils.isEmpty(this.mTitle) && this.mTitleFetcher == null) ? false : true;
    }

    public boolean isSubtitleVisible() {
        return (TextUtils.isEmpty(this.mSubtitle) && this.mSubtitleFetcher == null) ? false : true;
    }

    public boolean isSourceContainerVisible() {
        return (this.mSourceTitle == null || this.mSourceUrl == null) ? false : true;
    }

    public Drawable getIcon() {
        if (this.mIconID == 0) {
            return null;
        }
        return this.mContext.getResources().getDrawable(this.mIconID, null);
    }

    public int getIconTint() {
        TypedValue typedValue = new TypedValue();
        this.mContext.getTheme().resolveAttribute(this.mIconTint, typedValue, true);
        return typedValue.data;
    }

    public Uri getImageUri() {
        return this.mImageUri;
    }

    public boolean getIsImageCircular() {
        return this.mIsImageCircular;
    }

    @DrawableRes
    public int getPlaceholderImage() {
        return this.mPlaceholderImage;
    }

    public boolean hasPlaceholderImage() {
        return this.mPlaceholderImage != 0;
    }

    public boolean getVisibility() {
        Supplier<Boolean> supplier = this.mVisibilityFetcher;
        if (supplier != null) {
            return supplier.get().booleanValue();
        }
        return true;
    }

    @VisibleForTesting
    public boolean getSecondaryActionVisibility() {
        Supplier<Boolean> supplier = this.mSecondaryActionVisibilityFetcher;
        if (supplier != null) {
            return supplier.get().booleanValue();
        }
        return true;
    }

    public BaseUISettingsActionType getActionType() {
        return this.mActionType;
    }

    public BaseUISettingsActionType getSecondActionType() {
        return this.mSecondaryActionType;
    }

    public String getSettingID() {
        return this.mID;
    }

    public int getIconVisibility() {
        if (this.mIndented || getIsLoading()) {
            return 4;
        }
        return getIcon() != null ? 0 : 8;
    }

    public boolean getIsLoading() {
        Supplier<Boolean> supplier = this.mIsLoadingFetcher;
        if (supplier != null) {
            return supplier.get().booleanValue();
        }
        return false;
    }

    public void buildView(SettingsListItem settingsListItem, OCEventHandler oCEventHandler, SettingsLogger settingsLogger) {
        if (this.mSecondaryActionType != null && getSecondaryActionVisibility()) {
            this.mSecondaryActionType.buildView(settingsListItem, oCEventHandler, settingsLogger);
        }
        BaseUISettingsActionType baseUISettingsActionType = this.mActionType;
        if (baseUISettingsActionType != null) {
            baseUISettingsActionType.buildView(settingsListItem, oCEventHandler, settingsLogger);
        }
    }

    @Bindable
    public String getSubtitleUri() {
        return this.mSubtitleUri;
    }

    public static class Builder extends BaseUISettingsItem.Builder {
        private BaseUISettingsActionType mActionType;

        @Nullable
        private ClickHandler mClickHandler;
        private Supplier<Boolean> mClickableFetcher;
        private final Context mContext;
        private String mID;
        private int mIconID;
        private int mIconTint;
        private Uri mImageUri;
        private boolean mIndented;
        private InitializeHandler mInitializeHandler;
        private boolean mIsImageCircular;
        private Supplier<Boolean> mIsLoadingFetcher;
        private String mOncallTag;

        @DrawableRes
        private int mPlaceholderImage;
        private BaseUISettingsActionType mSecondaryActionType;
        private Supplier<Boolean> mSecondaryActionVisibilityFetcher;

        @Nullable
        private SettingsProvider mSettingsProvider;

        @Nullable
        private String mSourceTitle;

        @Nullable
        private String mSourceUrl;
        private String mSubtitle;
        private int mSubtitleColor;
        private Supplier<Integer> mSubtitleColorFetcher;
        private Supplier<String> mSubtitleFetcher;
        private String mSubtitleUri;
        private SystemUXDeviceConfig[] mSystemUXDeviceConfigs;
        private String mTitle;
        private Supplier<Integer> mTitleColorFetcher;
        private Supplier<String> mTitleFetcher;
        private Supplier<Boolean> mVisibilityFetcher;

        static /* synthetic */ Boolean lambda$new$0() {
            return false;
        }

        static /* synthetic */ Integer lambda$new$1() {
            return 0;
        }

        static /* synthetic */ Integer lambda$new$2() {
            return 0;
        }

        public Builder(Context context) {
            this.mSystemUXDeviceConfigs = new SystemUXDeviceConfig[0];
            this.mTitle = "";
            this.mSubtitle = "";
            this.mOncallTag = "";
            this.mIconTint = SettingsItem.DEFAULT_TINT;
            this.mClickHandler = null;
            this.mClickableFetcher = $$Lambda$SettingsItem$Builder$IZbWmxtRCOauzwcMHnYbud90wyA.INSTANCE;
            this.mTitleColorFetcher = $$Lambda$SettingsItem$Builder$2LLeq33s0FgU4azvDvU6dRqPTKU.INSTANCE;
            this.mSubtitleColorFetcher = $$Lambda$SettingsItem$Builder$TgmxFuTCMH5ovcL_VdxvIO58msA.INSTANCE;
            this.mIsLoadingFetcher = null;
            this.mContext = context;
        }

        public Builder(Context context, @Nullable SettingsProvider settingsProvider, String str) {
            this.mSystemUXDeviceConfigs = new SystemUXDeviceConfig[0];
            this.mTitle = "";
            this.mSubtitle = "";
            this.mOncallTag = "";
            this.mIconTint = SettingsItem.DEFAULT_TINT;
            this.mClickHandler = null;
            this.mClickableFetcher = $$Lambda$SettingsItem$Builder$IZbWmxtRCOauzwcMHnYbud90wyA.INSTANCE;
            this.mTitleColorFetcher = $$Lambda$SettingsItem$Builder$2LLeq33s0FgU4azvDvU6dRqPTKU.INSTANCE;
            this.mSubtitleColorFetcher = $$Lambda$SettingsItem$Builder$TgmxFuTCMH5ovcL_VdxvIO58msA.INSTANCE;
            this.mIsLoadingFetcher = null;
            this.mContext = context;
            this.mSettingsProvider = settingsProvider;
            this.mID = str;
        }

        public Builder(Context context, @Nullable SettingsProvider settingsProvider, SettingsItemMetaData settingsItemMetaData) {
            this.mSystemUXDeviceConfigs = new SystemUXDeviceConfig[0];
            this.mTitle = "";
            this.mSubtitle = "";
            this.mOncallTag = "";
            this.mIconTint = SettingsItem.DEFAULT_TINT;
            this.mClickHandler = null;
            this.mClickableFetcher = $$Lambda$SettingsItem$Builder$IZbWmxtRCOauzwcMHnYbud90wyA.INSTANCE;
            this.mTitleColorFetcher = $$Lambda$SettingsItem$Builder$2LLeq33s0FgU4azvDvU6dRqPTKU.INSTANCE;
            this.mSubtitleColorFetcher = $$Lambda$SettingsItem$Builder$TgmxFuTCMH5ovcL_VdxvIO58msA.INSTANCE;
            this.mIsLoadingFetcher = null;
            this.mContext = context;
            this.mSettingsProvider = settingsProvider;
            this.mID = settingsItemMetaData.getId();
            this.mOncallTag = settingsItemMetaData.getOncallTag();
            this.mTitle = settingsItemMetaData.getTitleText(this.mContext);
            this.mSubtitle = settingsItemMetaData.getSubtitleText(this.mContext);
        }

        public Builder withSettingID(String str) {
            this.mID = str;
            return this;
        }

        public Builder withSettingsProvider(SettingsProvider settingsProvider) {
            this.mSettingsProvider = settingsProvider;
            return this;
        }

        public Builder withDeviceConfigs(SystemUXDeviceConfig... systemUXDeviceConfigArr) {
            this.mSystemUXDeviceConfigs = systemUXDeviceConfigArr;
            return this;
        }

        public Builder withOnInitialize(InitializeHandler initializeHandler) {
            this.mInitializeHandler = initializeHandler;
            return this;
        }

        public Builder withTitle(@StringRes int i) {
            this.mTitle = this.mContext.getResources().getString(i);
            return this;
        }

        public Builder withTitle(@NonNull String str) {
            this.mTitle = str;
            return this;
        }

        public Builder withSubtitle(@StringRes int i) {
            this.mSubtitle = this.mContext.getResources().getString(i);
            return this;
        }

        public Builder withSubtitle(@NonNull String str) {
            this.mSubtitle = str;
            return this;
        }

        public Builder withSubtitleColor(int i) {
            this.mSubtitleColor = i;
            return this;
        }

        public Builder withSubtitleUri(@NonNull String str) {
            this.mSubtitleUri = str;
            return this;
        }

        public Builder withSourceTitle(@Nullable String str) {
            this.mSourceTitle = str;
            return this;
        }

        public Builder withSourceUrl(@Nullable String str) {
            this.mSourceUrl = str;
            return this;
        }

        public Builder withIcon(int i) {
            this.mIconID = i;
            return this;
        }

        public Builder withIconTint(int i) {
            this.mIconTint = i;
            return this;
        }

        public Builder withImageUri(Uri uri) {
            this.mImageUri = uri;
            return this;
        }

        public Builder withIsImageCircular(boolean z) {
            this.mIsImageCircular = z;
            return this;
        }

        public Builder withPlaceholderImage(@DrawableRes int i) {
            this.mPlaceholderImage = i;
            return this;
        }

        public Builder withDynamicTitle(Supplier<String> supplier) {
            this.mTitleFetcher = supplier;
            return this;
        }

        public Builder withDynamicSubtitle(Supplier<String> supplier) {
            this.mSubtitleFetcher = supplier;
            return this;
        }

        public Builder withVisibilityCondition(Supplier<Boolean> supplier) {
            this.mVisibilityFetcher = supplier;
            return this;
        }

        public Builder withIndented(boolean z) {
            this.mIndented = z;
            return this;
        }

        public Builder withSettingsActionType(BaseUISettingsActionType.Builder builder) {
            this.mActionType = builder.build();
            return this;
        }

        public Builder withSettingsSecondaryActionType(BaseUISettingsActionType.Builder builder) {
            this.mSecondaryActionType = builder.build();
            return this;
        }

        public Builder withSecondaryActionVisibilityCondition(Supplier<Boolean> supplier) {
            this.mSecondaryActionVisibilityFetcher = supplier;
            return this;
        }

        public Builder withClickHandler(ClickHandler clickHandler) {
            this.mClickHandler = clickHandler;
            return this;
        }

        public Builder withClickable(Supplier<Boolean> supplier) {
            this.mClickableFetcher = supplier;
            return this;
        }

        public Builder withDynamicTitleColor(Supplier<Integer> supplier) {
            this.mTitleColorFetcher = supplier;
            return this;
        }

        public Builder withDynamicSubtitleColor(Supplier<Integer> supplier) {
            this.mSubtitleColorFetcher = supplier;
            return this;
        }

        public Builder withDynamicIsLoading(Supplier<Boolean> supplier) {
            this.mIsLoadingFetcher = supplier;
            return this;
        }

        @Override // com.oculus.panelapp.settings.ui.BaseUISettingsItem.Builder
        public BaseUISettingsItem build() {
            BaseSettingsItem baseSettingsItem;
            SettingsProvider settingsProvider = this.mSettingsProvider;
            if (settingsProvider != null && (baseSettingsItem = settingsProvider.getBaseSettingsItem(this.mID)) != null) {
                return new SettingsItem(this.mContext, this.mID, new SystemUXDeviceConfig[0], this.mActionType, this.mSecondaryActionType, "".equals(this.mTitle) ? baseSettingsItem.getTitle() : this.mTitle, "".equals(this.mSubtitle) ? baseSettingsItem.getSubtitle() : this.mSubtitle, this.mOncallTag, this.mSubtitleColor, this.mSourceTitle, this.mSourceUrl, this.mTitleFetcher, this.mSubtitleFetcher, new Supplier() { // from class: com.oculus.panelapp.settings.ui.-$$Lambda$SettingsItem$Builder$lDNgxdRRJtImXZ2kqye20HnFrWo
                    @Override // java.util.function.Supplier
                    public final Object get() {
                        return this.f$0.lambda$build$3$SettingsItem$Builder();
                    }
                }, this.mSecondaryActionVisibilityFetcher, this.mIconID, this.mIconTint, this.mSubtitleUri, this.mImageUri, this.mIsImageCircular, this.mPlaceholderImage, this.mInitializeHandler, this.mIndented, this.mClickableFetcher, this.mClickHandler, this.mIsLoadingFetcher, this.mTitleColorFetcher, this.mSubtitleColorFetcher);
            }
            return new SettingsItem(this.mContext, this.mID, this.mSystemUXDeviceConfigs, this.mActionType, this.mSecondaryActionType, this.mTitle, this.mSubtitle, this.mOncallTag, this.mSubtitleColor, this.mSourceTitle, this.mSourceUrl, this.mTitleFetcher, this.mSubtitleFetcher, this.mVisibilityFetcher, this.mSecondaryActionVisibilityFetcher, this.mIconID, this.mIconTint, this.mSubtitleUri, this.mImageUri, this.mIsImageCircular, this.mPlaceholderImage, this.mInitializeHandler, this.mIndented, this.mClickableFetcher, this.mClickHandler, this.mIsLoadingFetcher, this.mTitleColorFetcher, this.mSubtitleColorFetcher);
        }

        public /* synthetic */ Boolean lambda$build$3$SettingsItem$Builder() {
            return Boolean.valueOf(this.mSettingsProvider.isVisible(this.mID));
        }
    }
}
