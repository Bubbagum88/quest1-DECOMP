package com.oculus.panelapp.settings.ui;

import android.content.Context;
import android.content.res.Resources;
import android.graphics.drawable.ShapeDrawable;
import android.graphics.drawable.shapes.OvalShape;
import android.widget.ImageView;
import android.widget.LinearLayout;
import com.facebook.infer.annotation.Nullsafe;
import com.google.android.flexbox.FlexboxLayout;
import com.oculus.common.gatekeepers.SystemUXDeviceConfig;
import com.oculus.common.ocui.R;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.settings.databinding.SettingsStorageCategoryItemBinding;
import com.oculus.panelapp.settings.sections.storage.SettingsStorageCategory;
import com.oculus.panelapp.settings.sections.storage.SettingsStorageCategoryType;
import com.oculus.panelapp.settings.ui.BaseUISettingsItem;
import java.util.ArrayList;
import java.util.Iterator;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class SettingsStorageCategoryItem extends BaseUISettingsItem {
    private final Context mContext;
    private final ArrayList<SettingsStorageCategory> mStorageCategories;

    public SettingsStorageCategoryItem(Context context, ArrayList<SettingsStorageCategory> arrayList) {
        super(context, new SystemUXDeviceConfig[0], null);
        this.mContext = context;
        this.mStorageCategories = arrayList;
    }

    public ArrayList<SettingsStorageCategory> getStorageCategories() {
        return this.mStorageCategories;
    }

    @Override // com.oculus.panelapp.settings.ui.BaseUISettingsItem
    public BaseUISettingsItem.ItemType getItemType() {
        return BaseUISettingsItem.ItemType.STORAGE_CATEGORY_ITEM;
    }

    public void buildView(SettingsStorageCategoryItemBinding settingsStorageCategoryItemBinding) {
        Resources resources = this.mContext.getResources();
        FlexboxLayout flexboxLayout = settingsStorageCategoryItemBinding.category;
        flexboxLayout.removeAllViewsInLayout();
        LinearLayout.LayoutParams layoutParams = new LinearLayout.LayoutParams(-2, -2);
        layoutParams.setMargins(4, 0, 16, 0);
        Iterator<SettingsStorageCategory> it = this.mStorageCategories.iterator();
        while (it.hasNext()) {
            SettingsStorageCategory next = it.next();
            if (!next.getCategory().equals(SettingsStorageCategoryType.AVAILABLE) && next.getSize() != 0) {
                LinearLayout linearLayout = new LinearLayout(this.mContext);
                linearLayout.setGravity(16);
                ShapeDrawable shapeDrawable = new ShapeDrawable(new OvalShape());
                shapeDrawable.getPaint().setColor(resources.getColor(next.getCategory().getColorId(), null));
                shapeDrawable.setIntrinsicHeight(8);
                shapeDrawable.setIntrinsicWidth(8);
                ImageView imageView = new ImageView(this.mContext);
                imageView.setBackground(shapeDrawable);
                linearLayout.addView(imageView);
                OCTextView oCTextView = new OCTextView(this.mContext);
                oCTextView.setTextAppearance(R.style.Body2);
                oCTextView.setText(next.getCategory().getNameId());
                oCTextView.setLayoutParams(layoutParams);
                linearLayout.addView(oCTextView);
                flexboxLayout.addView(linearLayout);
            }
        }
    }

    public static class Builder extends BaseUISettingsItem.Builder {
        private Context mContext;
        private ArrayList<SettingsStorageCategory> mStorageCategories = new ArrayList<>();

        public Builder(Context context) {
            this.mContext = context;
        }

        public Builder withStorageCategories(ArrayList<SettingsStorageCategory> arrayList) {
            this.mStorageCategories = arrayList;
            return this;
        }

        @Override // com.oculus.panelapp.settings.ui.BaseUISettingsItem.Builder
        public SettingsStorageCategoryItem build() {
            return new SettingsStorageCategoryItem(this.mContext, this.mStorageCategories);
        }
    }
}
