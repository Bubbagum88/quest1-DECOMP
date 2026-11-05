package com.oculus.panelapp.settings.ui;

import android.content.Context;
import android.content.res.Resources;
import android.graphics.Outline;
import android.graphics.drawable.ShapeDrawable;
import android.graphics.drawable.shapes.RectShape;
import android.util.TypedValue;
import android.view.View;
import android.view.ViewOutlineProvider;
import android.widget.ImageView;
import android.widget.LinearLayout;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.gatekeepers.SystemUXDeviceConfig;
import com.oculus.common.systemtooltip.TooltipDelay;
import com.oculus.common.systemtooltip.TooltipOnHoverListener;
import com.oculus.panelapp.settings.SettingsPanelApp;
import com.oculus.panelapp.settings.databinding.SettingsStorageMeterbarItemBinding;
import com.oculus.panelapp.settings.sections.storage.SettingsStorageCategory;
import com.oculus.panelapp.settings.sections.storage.SettingsStorageCategoryType;
import com.oculus.panelapp.settings.ui.BaseUISettingsItem;
import com.oculus.panelapp.settings.util.FormatUtils;
import com.oculus.vrshell.panels.DensityUtils;
import com.oculus.vrshell.panels.systemtooltip.TooltipDefinition;
import com.oculus.vrshell.panels.systemtooltip.TooltipPosition;
import java.util.ArrayList;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class SettingsStorageMeterbarItem extends BaseUISettingsItem {
    private final Context mContext;
    private final String mLayerName;
    private final SettingsPanelApp mPanelApp;
    private final ArrayList<SettingsStorageCategory> mStorageCategories;

    public SettingsStorageMeterbarItem(SettingsPanelApp settingsPanelApp, Context context, String str, ArrayList<SettingsStorageCategory> arrayList) {
        super(context, new SystemUXDeviceConfig[0], null);
        this.mContext = context;
        this.mStorageCategories = arrayList;
        this.mPanelApp = settingsPanelApp;
        this.mLayerName = str;
    }

    public ArrayList<SettingsStorageCategory> getStorageCategories() {
        return this.mStorageCategories;
    }

    @Override // com.oculus.panelapp.settings.ui.BaseUISettingsItem
    public BaseUISettingsItem.ItemType getItemType() {
        return BaseUISettingsItem.ItemType.STORAGE_METERBAR_ITEM;
    }

    public void buildView(SettingsStorageMeterbarItemBinding settingsStorageMeterbarItemBinding) {
        boolean z;
        final Resources resources = this.mContext.getResources();
        LinearLayout linearLayout = settingsStorageMeterbarItemBinding.meterbar;
        linearLayout.removeAllViewsInLayout();
        LinearLayout.LayoutParams layoutParams = new LinearLayout.LayoutParams(-2, -2);
        boolean z2 = true;
        layoutParams.setMargins(0, 0, 1, 0);
        layoutParams.gravity = 17;
        long size = 0;
        for (int i = 0; i < this.mStorageCategories.size(); i++) {
            size += this.mStorageCategories.get(i).getSize();
        }
        int i2 = 0;
        while (i2 < this.mStorageCategories.size()) {
            final SettingsStorageCategory settingsStorageCategory = this.mStorageCategories.get(i2);
            ShapeDrawable shapeDrawable = new ShapeDrawable(new RectShape());
            if (settingsStorageCategory.getCategory().equals(SettingsStorageCategoryType.AVAILABLE)) {
                int colorId = settingsStorageCategory.getCategory().getColorId();
                TypedValue typedValue = new TypedValue();
                this.mContext.getTheme().resolveAttribute(colorId, typedValue, z2);
                shapeDrawable.getPaint().setColor(typedValue.data);
            } else {
                shapeDrawable.getPaint().setColor(this.mContext.getColor(settingsStorageCategory.getCategory().getColorId()));
            }
            shapeDrawable.setIntrinsicHeight(DensityUtils.dipToPixelsInt(16.0f, this.mContext.getResources().getDisplayMetrics()));
            shapeDrawable.setIntrinsicWidth(DensityUtils.dipToPixelsInt(calculateMeterbarWidth(settingsStorageCategory.getSize(), size), this.mContext.getResources().getDisplayMetrics()));
            ImageView imageView = new ImageView(this.mContext);
            imageView.setBackground(shapeDrawable);
            imageView.setLayoutParams(layoutParams);
            imageView.setOnHoverListener(new TooltipOnHoverListener(this.mContext, this.mPanelApp.getTooltipController(), TooltipDelay.NONE) { // from class: com.oculus.panelapp.settings.ui.SettingsStorageMeterbarItem.1
                @Override // com.oculus.common.systemtooltip.TooltipOnHoverListener
                @Nullable
                public TooltipDefinition getTooltipDefinition() {
                    return new TooltipDefinition(SettingsStorageMeterbarItem.this.mLayerName, resources.getString(settingsStorageCategory.getCategory().getNameId()), FormatUtils.formatFileSize(SettingsStorageMeterbarItem.this.mContext, settingsStorageCategory.getSize()), TooltipPosition.Top, settingsStorageCategory.getCategory().name());
                }
            });
            if (i2 == 0) {
                imageView.setOutlineProvider(new ViewOutlineProvider() { // from class: com.oculus.panelapp.settings.ui.SettingsStorageMeterbarItem.2
                    @Override // android.view.ViewOutlineProvider
                    public void getOutline(View view, Outline outline) {
                        int iDipToPixelsInt = DensityUtils.dipToPixelsInt(4.0f, SettingsStorageMeterbarItem.this.mContext.getResources().getDisplayMetrics());
                        outline.setRoundRect(0, 0, view.getWidth() + iDipToPixelsInt, view.getHeight(), iDipToPixelsInt);
                    }
                });
                z = true;
            } else {
                z = true;
                if (i2 == this.mStorageCategories.size() - 1) {
                    imageView.setOutlineProvider(new ViewOutlineProvider() { // from class: com.oculus.panelapp.settings.ui.SettingsStorageMeterbarItem.3
                        @Override // android.view.ViewOutlineProvider
                        public void getOutline(View view, Outline outline) {
                            int iDipToPixelsInt = DensityUtils.dipToPixelsInt(4.0f, SettingsStorageMeterbarItem.this.mContext.getResources().getDisplayMetrics());
                            outline.setRoundRect(0 - iDipToPixelsInt, 0, view.getWidth(), view.getHeight(), iDipToPixelsInt);
                        }
                    });
                }
            }
            imageView.setClipToOutline(z);
            linearLayout.addView(imageView);
            i2++;
            z2 = true;
        }
    }

    private float calculateMeterbarWidth(long j, long j2) {
        int tabletContentWidth = this.mPanelApp.getTabletContentWidth() - 84;
        double d = j;
        Double.isNaN(d);
        double d2 = j2;
        Double.isNaN(d2);
        double d3 = (d * 1.0d) / d2;
        Double.isNaN(tabletContentWidth);
        return Math.max(Math.round(d3 * r6), 2L);
    }

    public static class Builder extends BaseUISettingsItem.Builder {
        private final Context mContext;
        private final String mLayerName;
        private final SettingsPanelApp mPanelApp;
        private ArrayList<SettingsStorageCategory> mStorageCategories = new ArrayList<>();

        public Builder(Context context, SettingsPanelApp settingsPanelApp, String str) {
            this.mContext = context;
            this.mPanelApp = settingsPanelApp;
            this.mLayerName = str;
        }

        public Builder withStorageCategories(ArrayList<SettingsStorageCategory> arrayList) {
            this.mStorageCategories = arrayList;
            return this;
        }

        @Override // com.oculus.panelapp.settings.ui.BaseUISettingsItem.Builder
        public SettingsStorageMeterbarItem build() {
            return new SettingsStorageMeterbarItem(this.mPanelApp, this.mContext, this.mLayerName, this.mStorageCategories);
        }
    }
}
