package com.oculus.panelapp.settings.ui;

import android.content.Context;
import android.content.res.ColorStateList;
import android.util.AttributeSet;
import android.util.Log;
import android.util.TypedValue;
import android.view.View;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import com.facebook.fresco.vito.listener.ImageListener;
import com.facebook.fresco.vito.options.ImageOptions;
import com.facebook.imagepipeline.request.ImageRequest;
import com.facebook.infer.annotation.Initializer;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.frescoutil.FrescoUtil;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.systemtooltip.TooltipDelay;
import com.oculus.common.systemtooltip.TooltipOnHoverListener;
import com.oculus.panelapp.settings.R;
import com.oculus.panelapp.settings.SettingsPanelApp;
import com.oculus.panelapp.settings.databinding.SettingsStorageItemBinding;
import com.oculus.panelapp.settings.sections.storage.SettingsStorageEventHelper;
import com.oculus.panelapp.settings.sections.storage.StorageManagerDialogUtil;
import com.oculus.vrshell.panels.systemtooltip.TooltipDefinition;
import com.oculus.vrshell.panels.systemtooltip.TooltipPosition;
import java.util.Arrays;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class SettingsStorageListItem extends ConstraintLayout {
    private static final String SETTINGS_STORAGE_ITEM_CHECKBOX_TAG = "_checkbox";
    private static final String SETTINGS_STORAGE_ITEM_CLEAR_TAG = "_clear";
    private static final String SETTINGS_STORAGE_ITEM_UNINSTALL_TAG = "_uninstall";
    private static final String STORAGE_MANAGER_CLEAR_TOOLTIP_ID = "storage_manager_clear_tooltip_id";
    private static final String STORAGE_MANAGER_DELETE_TOOLTIP_ID = "storage_manager_delete_tooltip_id";
    private static final String STORAGE_MANAGER_UNINSTALL_TOOLTIP_ID = "storage_manager_uninstall_tooltip_id";
    private static final String TAG = LoggingUtil.tag(SettingsStorageListItem.class);
    private SettingsStorageItemBinding mBinding;
    private Context mContext;
    private SettingsPanelApp mEventHandler;
    private SettingsStorageItem mSettingsItem;

    public SettingsStorageListItem(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
    }

    @Initializer
    public void initialize(final Context context, final SettingsStorageItem settingsStorageItem, SettingsStorageItemBinding settingsStorageItemBinding, SettingsPanelApp settingsPanelApp) {
        this.mContext = context;
        this.mSettingsItem = settingsStorageItem;
        this.mEventHandler = settingsPanelApp;
        this.mBinding = settingsStorageItemBinding;
        this.mBinding.setItem(settingsStorageItem);
        this.mBinding.checkbox.setTag(settingsStorageItem.getName() + SETTINGS_STORAGE_ITEM_CHECKBOX_TAG);
        this.mBinding.uninstall.setTag(settingsStorageItem.getName() + SETTINGS_STORAGE_ITEM_UNINSTALL_TAG);
        this.mBinding.clear.setTag(settingsStorageItem.getName() + SETTINGS_STORAGE_ITEM_CLEAR_TAG);
        this.mBinding.clear.setVisibility(8);
        this.mBinding.image.setClipToOutline(true);
        switch (this.mSettingsItem.getCategory()) {
            case APP:
                this.mBinding.clear.setVisibility(0);
                this.mBinding.clear.setOnHoverListener(new TooltipOnHoverListener(this.mContext, settingsPanelApp.getTooltipController(), TooltipDelay.NONE) { // from class: com.oculus.panelapp.settings.ui.SettingsStorageListItem.1
                    @Override // com.oculus.common.systemtooltip.TooltipOnHoverListener
                    @Nullable
                    public TooltipDefinition getTooltipDefinition() {
                        return new TooltipDefinition(settingsStorageItem.getLayerName(), context.getResources().getString(R.string.settings_storage_clear_dialog_single_app_data_title), TooltipPosition.Top, SettingsStorageListItem.STORAGE_MANAGER_CLEAR_TOOLTIP_ID);
                    }
                });
            case ENVIRONMENT:
                this.mBinding.uninstall.setOnHoverListener(new TooltipOnHoverListener(this.mContext, settingsPanelApp.getTooltipController(), TooltipDelay.NONE) { // from class: com.oculus.panelapp.settings.ui.SettingsStorageListItem.2
                    @Override // com.oculus.common.systemtooltip.TooltipOnHoverListener
                    @Nullable
                    public TooltipDefinition getTooltipDefinition() {
                        return new TooltipDefinition(settingsStorageItem.getLayerName(), context.getResources().getString(R.string.settings_storage_item_uninstall_button), TooltipPosition.Top, SettingsStorageListItem.STORAGE_MANAGER_UNINSTALL_TOOLTIP_ID);
                    }
                });
                if (ImageRequest.fromUri(settingsStorageItem.getImageUri()) != null) {
                    FrescoUtil.Companion.show(this.mContext, this.mBinding.image, settingsStorageItem.getImageUri(), this.mBinding.image.getLayoutParams().width, this.mBinding.image.getLayoutParams().height, (ImageListener) null, (ImageOptions) null);
                    break;
                }
                break;
            case UNKNOWN_SOURCES:
                this.mBinding.uninstall.setOnHoverListener(new TooltipOnHoverListener(this.mContext, settingsPanelApp.getTooltipController(), TooltipDelay.NONE) { // from class: com.oculus.panelapp.settings.ui.SettingsStorageListItem.3
                    @Override // com.oculus.common.systemtooltip.TooltipOnHoverListener
                    @Nullable
                    public TooltipDefinition getTooltipDefinition() {
                        return new TooltipDefinition(settingsStorageItem.getLayerName(), context.getResources().getString(R.string.settings_storage_item_delete_button), TooltipPosition.Top, SettingsStorageListItem.STORAGE_MANAGER_DELETE_TOOLTIP_ID);
                    }
                });
                setDefaultImage(com.oculus.common.ocui.R.drawable.oc_icon_unknown_sources_filled_48);
                break;
            case TRACKED_KEYBOARD:
                this.mBinding.uninstall.setOnHoverListener(new TooltipOnHoverListener(this.mContext, settingsPanelApp.getTooltipController(), TooltipDelay.NONE) { // from class: com.oculus.panelapp.settings.ui.SettingsStorageListItem.4
                    @Override // com.oculus.common.systemtooltip.TooltipOnHoverListener
                    @Nullable
                    public TooltipDefinition getTooltipDefinition() {
                        return new TooltipDefinition(settingsStorageItem.getLayerName(), context.getResources().getString(R.string.settings_storage_item_delete_button), TooltipPosition.Top, SettingsStorageListItem.STORAGE_MANAGER_DELETE_TOOLTIP_ID);
                    }
                });
                setDefaultImage(com.oculus.common.ocui.R.drawable.oc_icon_keyboard_filled_48);
                break;
            case IMAGE:
            case VIDEO:
            case DOWNLOAD:
                this.mBinding.uninstall.setOnHoverListener(new TooltipOnHoverListener(this.mContext, settingsPanelApp.getTooltipController(), TooltipDelay.NONE) { // from class: com.oculus.panelapp.settings.ui.SettingsStorageListItem.5
                    @Override // com.oculus.common.systemtooltip.TooltipOnHoverListener
                    @Nullable
                    public TooltipDefinition getTooltipDefinition() {
                        return new TooltipDefinition(settingsStorageItem.getLayerName(), context.getResources().getString(R.string.settings_storage_item_delete_button), TooltipPosition.Top, SettingsStorageListItem.STORAGE_MANAGER_DELETE_TOOLTIP_ID);
                    }
                });
                if (settingsStorageItem.getImageUri() != null) {
                    FrescoUtil.Companion.show(this.mContext, this.mBinding.image, settingsStorageItem.getImageUri(), this.mBinding.image.getLayoutParams().width, this.mBinding.image.getLayoutParams().height, (ImageListener) null, (ImageOptions) null);
                    break;
                }
                break;
        }
        this.mBinding.clear.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.settings.ui.-$$Lambda$SettingsStorageListItem$XT0ktrv2EOdeuJEwEx6uZ0SlRUo
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.lambda$initialize$0$SettingsStorageListItem(context, view);
            }
        });
        this.mBinding.uninstall.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.settings.ui.-$$Lambda$SettingsStorageListItem$sgF2Pli8tYrN1ZmEDjVkf7wDmJs
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.lambda$initialize$1$SettingsStorageListItem(context, view);
            }
        });
        this.mBinding.clear.setEventHandler(this.mEventHandler);
        this.mBinding.uninstall.setEventHandler(this.mEventHandler);
        this.mBinding.checkbox.setEventHandler(this.mEventHandler);
        this.mBinding.checkbox.setChecked(this.mSettingsItem.isSelected());
        this.mBinding.checkbox.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.settings.ui.-$$Lambda$SettingsStorageListItem$zEhmeSO2Ubt7BudtwqZ69mHQQrY
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.lambda$initialize$2$SettingsStorageListItem(context, view);
            }
        });
    }

    public /* synthetic */ void lambda$initialize$0$SettingsStorageListItem(Context context, View view) {
        Log.d(TAG, "want to clear - click name = " + this.mSettingsItem.getTitle() + " ,category = " + this.mSettingsItem.getCategory().name());
        SettingsStorageEventHelper.log(context, SettingsStorageEventHelper.EventActionType.CLEAR_APP, this.mSettingsItem.getCategory(), null, Arrays.asList(this.mSettingsItem.getName()));
        TooltipOnHoverListener tooltipOnHoverListener = (TooltipOnHoverListener) this.mBinding.clear.getOnHoverListener();
        if (tooltipOnHoverListener != null) {
            tooltipOnHoverListener.hideTooltip();
        }
        StorageManagerDialogUtil.showSingleAppClearDialog(this.mContext, this.mEventHandler, this.mSettingsItem);
    }

    public /* synthetic */ void lambda$initialize$1$SettingsStorageListItem(Context context, View view) {
        Log.d(TAG, "want to remove - click name = " + this.mSettingsItem.getTitle() + " ,category = " + this.mSettingsItem.getCategory().name());
        SettingsStorageEventHelper.log(context, SettingsStorageEventHelper.EventActionType.DELETE, this.mSettingsItem.getCategory(), null, Arrays.asList(this.mSettingsItem.getName()));
        TooltipOnHoverListener tooltipOnHoverListener = (TooltipOnHoverListener) this.mBinding.uninstall.getOnHoverListener();
        if (tooltipOnHoverListener != null) {
            tooltipOnHoverListener.hideTooltip();
        }
        StorageManagerDialogUtil.showSingleItemUninstallDialog(this.mContext, this.mEventHandler, this.mSettingsItem);
    }

    public /* synthetic */ void lambda$initialize$2$SettingsStorageListItem(Context context, View view) {
        this.mSettingsItem.setSelected(!r7.isSelected());
        this.mSettingsItem.getCheckboxHandler().check();
        if (this.mSettingsItem.isSelected()) {
            SettingsStorageEventHelper.log(context, SettingsStorageEventHelper.EventActionType.SELECT, this.mSettingsItem.getCategory(), null, Arrays.asList(this.mSettingsItem.getName()));
        } else {
            SettingsStorageEventHelper.log(context, SettingsStorageEventHelper.EventActionType.DESELECT, this.mSettingsItem.getCategory(), null, Arrays.asList(this.mSettingsItem.getName()));
        }
    }

    public String getSettingName() {
        return this.mSettingsItem.getName();
    }

    private void setDefaultImage(int i) {
        this.mBinding.image.setImageResource(i);
        TypedValue typedValue = new TypedValue();
        this.mContext.getTheme().resolveAttribute(com.oculus.common.ocui.R.attr.ocPrimaryIcon, typedValue, true);
        this.mBinding.image.setImageTintList(ColorStateList.valueOf(typedValue.data));
    }
}
