package com.oculus.panelapp.settings.ui;

import androidx.recyclerview.widget.DiffUtil;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.panelapp.settings.ui.BaseUISettingsItem;
import java.util.List;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class SettingsContentAdapterDiffUtilCallback extends DiffUtil.Callback {
    private static final String TAG = LoggingUtil.tag(SettingsContentAdapterDiffUtilCallback.class);
    List<BaseUISettingsItem> mNewList;
    List<BaseUISettingsItem> mOldList;

    public SettingsContentAdapterDiffUtilCallback(List<BaseUISettingsItem> list, List<BaseUISettingsItem> list2) {
        this.mNewList = list;
        this.mOldList = list2;
    }

    @Override // androidx.recyclerview.widget.DiffUtil.Callback
    public int getOldListSize() {
        return this.mOldList.size();
    }

    @Override // androidx.recyclerview.widget.DiffUtil.Callback
    public int getNewListSize() {
        return this.mNewList.size();
    }

    @Override // androidx.recyclerview.widget.DiffUtil.Callback
    public boolean areItemsTheSame(int i, int i2) {
        if (this.mOldList.size() <= i || this.mNewList.size() <= i2) {
            return false;
        }
        BaseUISettingsItem baseUISettingsItem = this.mOldList.get(i);
        BaseUISettingsItem baseUISettingsItem2 = this.mNewList.get(i2);
        if (baseUISettingsItem2.getItemType() != baseUISettingsItem.getItemType()) {
            return false;
        }
        int i3 = AnonymousClass1.$SwitchMap$com$oculus$panelapp$settings$ui$BaseUISettingsItem$ItemType[baseUISettingsItem2.getItemType().ordinal()];
        if (i3 == 1) {
            return ((SettingsDescriptiveText) baseUISettingsItem2).getSettingID().equals(((SettingsDescriptiveText) baseUISettingsItem).getSettingID());
        }
        if (i3 == 2) {
            return ((SettingsEnvironment) baseUISettingsItem2).getEnvironment().packageName.equals(((SettingsEnvironment) baseUISettingsItem).getEnvironment().packageName);
        }
        if (i3 != 3) {
            if (i3 != 4) {
                if (i3 != 5) {
                }
                return false;
            }
            String settingID = ((SettingsItem) baseUISettingsItem2).getSettingID();
            String settingID2 = ((SettingsItem) baseUISettingsItem).getSettingID();
            if (settingID != null && settingID2 != null) {
                return settingID.equals(settingID2);
            }
        }
        return false;
    }

    /* renamed from: com.oculus.panelapp.settings.ui.SettingsContentAdapterDiffUtilCallback$1, reason: invalid class name */
    static /* synthetic */ class AnonymousClass1 {
        static final /* synthetic */ int[] $SwitchMap$com$oculus$panelapp$settings$ui$BaseUISettingsItem$ItemType = new int[BaseUISettingsItem.ItemType.values().length];

        static {
            try {
                $SwitchMap$com$oculus$panelapp$settings$ui$BaseUISettingsItem$ItemType[BaseUISettingsItem.ItemType.DESCRIPTIVE_TEXT.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$com$oculus$panelapp$settings$ui$BaseUISettingsItem$ItemType[BaseUISettingsItem.ItemType.ENVIRONMENT_TILE.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                $SwitchMap$com$oculus$panelapp$settings$ui$BaseUISettingsItem$ItemType[BaseUISettingsItem.ItemType.INFO_BOX.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                $SwitchMap$com$oculus$panelapp$settings$ui$BaseUISettingsItem$ItemType[BaseUISettingsItem.ItemType.LIST_ITEM.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
            try {
                $SwitchMap$com$oculus$panelapp$settings$ui$BaseUISettingsItem$ItemType[BaseUISettingsItem.ItemType.NULL_STATE.ordinal()] = 5;
            } catch (NoSuchFieldError unused5) {
            }
        }
    }

    @Override // androidx.recyclerview.widget.DiffUtil.Callback
    public boolean areContentsTheSame(int i, int i2) {
        if (this.mOldList.size() > i && this.mNewList.size() > i2) {
            BaseUISettingsItem baseUISettingsItem = this.mOldList.get(i);
            BaseUISettingsItem baseUISettingsItem2 = this.mNewList.get(i2);
            if (!areItemsTheSame(i, i2)) {
                return false;
            }
            int i3 = AnonymousClass1.$SwitchMap$com$oculus$panelapp$settings$ui$BaseUISettingsItem$ItemType[baseUISettingsItem2.getItemType().ordinal()];
            if (i3 == 1) {
                SettingsDescriptiveText settingsDescriptiveText = (SettingsDescriptiveText) baseUISettingsItem;
                SettingsDescriptiveText settingsDescriptiveText2 = (SettingsDescriptiveText) baseUISettingsItem2;
                return !settingsDescriptiveText2.isButtonVisible() && !settingsDescriptiveText.isButtonVisible() && settingsDescriptiveText2.getBodyUri() == null && settingsDescriptiveText.getBodyUri() == null && settingsDescriptiveText2.getHeader().equals(settingsDescriptiveText.getHeader()) && settingsDescriptiveText2.getBody().equals(settingsDescriptiveText.getBody());
            }
            if (i3 == 2) {
                SettingsEnvironment settingsEnvironment = (SettingsEnvironment) baseUISettingsItem;
                SettingsEnvironment settingsEnvironment2 = (SettingsEnvironment) baseUISettingsItem2;
                return settingsEnvironment.getEnvironment() == settingsEnvironment2.getEnvironment() && settingsEnvironment.isActive() == settingsEnvironment2.isActive();
            }
            if (i3 == 3 || i3 == 4 || i3 != 5) {
            }
            return false;
        }
        return false;
    }

    @Override // androidx.recyclerview.widget.DiffUtil.Callback
    public Object getChangePayload(int i, int i2) {
        return this.mNewList.get(i2);
    }
}
