package com.oculus.panelapp.settings.ui;

import android.content.Context;
import android.content.res.Resources;
import android.graphics.BitmapFactory;
import android.graphics.drawable.Drawable;
import androidx.annotation.DimenRes;
import androidx.annotation.DrawableRes;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import androidx.core.graphics.drawable.RoundedBitmapDrawable;
import androidx.core.graphics.drawable.RoundedBitmapDrawableFactory;
import com.oculus.common.gatekeepers.SystemUXDeviceConfig;
import com.oculus.panelapp.settings.ui.BaseUISettingsItem;
import java.util.function.Supplier;

/* loaded from: classes2.dex */
public class SettingsImage extends BaseUISettingsItem {
    private static final int NO_RESOURCE_ID = 0;
    private final Context mContext;

    @DimenRes
    private final int mCornerRadius;

    @DrawableRes
    private final int mImage;

    public SettingsImage(@NonNull Context context, @DrawableRes int i, @DimenRes int i2, @Nullable SystemUXDeviceConfig[] systemUXDeviceConfigArr, @Nullable Supplier<Boolean> supplier) {
        super(context, systemUXDeviceConfigArr, supplier);
        this.mContext = context;
        this.mImage = i;
        this.mCornerRadius = i2;
    }

    @Override // com.oculus.panelapp.settings.ui.BaseUISettingsItem
    public BaseUISettingsItem.ItemType getItemType() {
        return BaseUISettingsItem.ItemType.IMAGE;
    }

    @VisibleForTesting
    public int getImageRes() {
        return this.mImage;
    }

    public Drawable getImage() {
        if (this.mImage == 0) {
            return null;
        }
        Resources resources = this.mContext.getResources();
        if (this.mCornerRadius == 0) {
            return resources.getDrawable(this.mImage, null);
        }
        RoundedBitmapDrawable roundedBitmapDrawableCreate = RoundedBitmapDrawableFactory.create(resources, BitmapFactory.decodeResource(resources, this.mImage));
        roundedBitmapDrawableCreate.setCornerRadius(resources.getDimension(this.mCornerRadius));
        return roundedBitmapDrawableCreate;
    }

    public static class Builder extends BaseUISettingsItem.Builder {
        private final Context mContext;

        @DimenRes
        private int mCornerRadius;

        @DrawableRes
        private int mImage;
        private SystemUXDeviceConfig[] mSystemUXDeviceConfigs = new SystemUXDeviceConfig[0];
        private Supplier<Boolean> mVisibilityFetcher;

        public Builder(Context context) {
            this.mContext = context;
        }

        public Builder withGatekeepers(SystemUXDeviceConfig... systemUXDeviceConfigArr) {
            this.mSystemUXDeviceConfigs = systemUXDeviceConfigArr;
            return this;
        }

        public Builder withImage(@DrawableRes int i) {
            this.mImage = i;
            return this;
        }

        public Builder withCornerRadius(@DimenRes int i) {
            this.mCornerRadius = i;
            return this;
        }

        public Builder visibilityFetcher(Supplier<Boolean> supplier) {
            this.mVisibilityFetcher = supplier;
            return this;
        }

        @Override // com.oculus.panelapp.settings.ui.BaseUISettingsItem.Builder
        public BaseUISettingsItem build() {
            return new SettingsImage(this.mContext, this.mImage, this.mCornerRadius, this.mSystemUXDeviceConfigs, this.mVisibilityFetcher);
        }
    }
}
