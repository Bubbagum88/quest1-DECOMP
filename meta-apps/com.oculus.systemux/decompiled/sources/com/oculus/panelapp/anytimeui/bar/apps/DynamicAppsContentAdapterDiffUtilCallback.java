package com.oculus.panelapp.anytimeui.bar.apps;

import android.os.Bundle;
import androidx.annotation.Nullable;
import androidx.recyclerview.widget.DiffUtil;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.panelapp.anytimeui.bar.apps.BarItem;
import java.util.List;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class DynamicAppsContentAdapterDiffUtilCallback extends DiffUtil.Callback {
    List<BarItem> mNewList;
    List<BarItem> mOldList;

    public DynamicAppsContentAdapterDiffUtilCallback(List<BarItem> list, List<BarItem> list2) {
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
        if (this.mOldList.get(i).getBarItemType().equals(BarItem.Type.DIVIDER) || this.mNewList.get(i2).getBarItemType().equals(BarItem.Type.DIVIDER) || this.mOldList.size() <= i || this.mNewList.size() <= i2) {
            return false;
        }
        BarAppItem barAppItem = (BarAppItem) this.mOldList.get(i);
        BarAppItem barAppItem2 = (BarAppItem) this.mNewList.get(i2);
        return barAppItem.getApp().packageName.equals(barAppItem2.getApp().packageName) && barAppItem.getAppPanelData().getUri().equals(barAppItem2.getAppPanelData().getUri());
    }

    @Override // androidx.recyclerview.widget.DiffUtil.Callback
    public boolean areContentsTheSame(int i, int i2) {
        BarAppItem barAppItem = (BarAppItem) this.mOldList.get(i);
        BarAppItem barAppItem2 = (BarAppItem) this.mNewList.get(i2);
        return barAppItem.getBadged() == barAppItem2.getBadged() && barAppItem.getNumericBadgeText().equals(barAppItem2.getNumericBadgeText()) && barAppItem.getStaticHighlighted() == barAppItem2.getStaticHighlighted() && barAppItem.getTutorialHighlighted() == barAppItem2.getTutorialHighlighted() && barAppItem.getSelected() == barAppItem2.getSelected() && barAppItem.getAppPanelData().isMultiInstance() == barAppItem2.getAppPanelData().isMultiInstance();
    }

    @Override // androidx.recyclerview.widget.DiffUtil.Callback
    @Nullable
    public Object getChangePayload(int i, int i2) {
        BarAppItem barAppItem = (BarAppItem) this.mOldList.get(i);
        BarAppItem barAppItem2 = (BarAppItem) this.mNewList.get(i2);
        Bundle bundle = new Bundle();
        if (barAppItem.getBadged() != barAppItem2.getBadged()) {
            bundle.putBoolean(DynamicAppsContentAdapter.PAYLOAD_BADGE_STATE, barAppItem2.getBadged());
        }
        if (!barAppItem.getNumericBadgeText().equals(barAppItem2.getNumericBadgeText())) {
            bundle.putString(DynamicAppsContentAdapter.PAYLOAD_NUMERIC_BADGE_STATE, barAppItem2.getNumericBadgeText());
        }
        if (barAppItem.getSelected() != barAppItem2.getSelected()) {
            bundle.putBoolean(DynamicAppsContentAdapter.PAYLOAD_SELECT_STATE, barAppItem2.getSelected());
        }
        if (barAppItem.getStaticHighlighted() != barAppItem2.getStaticHighlighted()) {
            bundle.putBoolean(DynamicAppsContentAdapter.PAYLOAD_STATIC_HIGHLIGHT_STATE, barAppItem2.getStaticHighlighted());
        }
        if (barAppItem.getTutorialHighlighted() != barAppItem2.getTutorialHighlighted()) {
            bundle.putBoolean(DynamicAppsContentAdapter.PAYLOAD_TUTORIAL_HIGHLIGHT_STATE, barAppItem2.getTutorialHighlighted());
        }
        if (barAppItem.getAppPanelData().isMultiInstance() != barAppItem2.getAppPanelData().isMultiInstance()) {
            bundle.putBoolean(DynamicAppsContentAdapter.PAYLOAD_MULTI_INSTANCE_STATE, barAppItem2.getAppPanelData().isMultiInstance());
        }
        if (bundle.isEmpty()) {
            return null;
        }
        return bundle;
    }
}
