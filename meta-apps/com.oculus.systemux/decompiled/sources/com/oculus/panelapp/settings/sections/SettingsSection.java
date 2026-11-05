package com.oculus.panelapp.settings.sections;

import android.content.Context;
import android.graphics.drawable.Drawable;
import android.text.TextUtils;
import android.view.View;
import android.view.ViewTreeObserver;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.databinding.BaseObservable;
import androidx.databinding.Bindable;
import com.oculus.common.settings.SettingsSectionNames;
import com.oculus.panelapp.settings.BR;
import com.oculus.panelapp.settings.ui.BaseUISettingsItem;
import com.oculus.panelapp.settings.ui.SettingsButtonActionType;
import com.oculus.panelapp.settings.ui.SettingsList;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;

/* loaded from: classes2.dex */
public abstract class SettingsSection extends BaseObservable {

    @Nullable
    private Runnable mOnScrolledToBottomHandler;
    private String mParentSectionRoute;

    @Nullable
    private SettingsButtonActionType mSecondaryToolbarButton;
    protected SettingsList mSettingsList = new SettingsList();

    @Nullable
    private SideNavUpdateListener mSideNavUpdateListener;
    public String mTitle;

    @Nullable
    private SettingsButtonActionType mToolbarButton;

    @Nullable
    private View mToolbarButtonView;

    @FunctionalInterface
    public interface SideNavUpdateListener {
        void onUpdate();
    }

    public abstract void destroy();

    public boolean isVisible() {
        return true;
    }

    public void onForeground() {
    }

    public void onHide() {
    }

    public boolean onNavigateAway(Runnable runnable) {
        return false;
    }

    public void onShow() {
    }

    public SettingsSection(SettingsSectionNames settingsSectionNames, Context context) {
        this.mTitle = settingsSectionNames.getName(context);
        this.mParentSectionRoute = settingsSectionNames.getParent(context) == null ? "" : settingsSectionNames.getParent(context).getUri();
    }

    public String getTitle() {
        return this.mTitle;
    }

    public void setTitle(String str) {
        this.mTitle = str;
    }

    public void addSettingsItems(@NonNull List<BaseUISettingsItem.Builder> list) {
        Iterator<BaseUISettingsItem.Builder> it = list.iterator();
        while (it.hasNext()) {
            this.mSettingsList.addSettingsItem(it.next());
        }
    }

    public void addSettingsItem(@NonNull BaseUISettingsItem.Builder builder) {
        this.mSettingsList.addSettingsItem(builder);
    }

    public void updateSettingsItem(int i, @NonNull BaseUISettingsItem.Builder builder) {
        this.mSettingsList.updateSettingsItem(i, builder);
    }

    public void clearSettingsItems() {
        this.mSettingsList.clear();
    }

    public SettingsList getSettingsList() {
        return this.mSettingsList;
    }

    @NonNull
    public List<BaseUISettingsItem> getFilteredSettingsItems() {
        ArrayList arrayList = new ArrayList();
        for (BaseUISettingsItem baseUISettingsItem : this.mSettingsList.getSettingsItems()) {
            if (baseUISettingsItem.isVisible()) {
                arrayList.add(baseUISettingsItem);
            }
        }
        return arrayList;
    }

    public boolean hasParentSection() {
        return !TextUtils.isEmpty(this.mParentSectionRoute);
    }

    public String getParentSectionRoute() {
        return this.mParentSectionRoute;
    }

    public void setParentSectionRoute(String str) {
        this.mParentSectionRoute = str;
    }

    public void setToolbarButtonView(View view) {
        this.mToolbarButtonView = view;
    }

    public void setToolbarButton(SettingsButtonActionType.Builder builder) {
        if (builder == null) {
            this.mToolbarButton = null;
        } else {
            this.mToolbarButton = builder.build();
        }
        notifyPropertyChanged(BR.toolbarButtonTitle);
        notifyPropertyChanged(BR.hasToolbarButton);
        notifyPropertyChanged(BR.toolbarButtonIcon);
        notifyPropertyChanged(BR.isToolbarButtonEnabled);
        maybeShowToolbarButtonTooltip();
    }

    private void maybeShowToolbarButtonTooltip() {
        SettingsButtonActionType settingsButtonActionType;
        View view = this.mToolbarButtonView;
        if (view == null) {
            return;
        }
        ViewTreeObserver viewTreeObserver = view.getViewTreeObserver();
        if (!viewTreeObserver.isAlive() || this.mToolbarButtonView == null || (settingsButtonActionType = this.mToolbarButton) == null || settingsButtonActionType.getTooltipInterface() == null) {
            return;
        }
        viewTreeObserver.addOnGlobalLayoutListener(new ViewTreeObserver.OnGlobalLayoutListener() { // from class: com.oculus.panelapp.settings.sections.SettingsSection.1
            @Override // android.view.ViewTreeObserver.OnGlobalLayoutListener
            public void onGlobalLayout() {
                if (SettingsSection.this.mToolbarButtonView != null) {
                    SettingsSection.this.mToolbarButtonView.getViewTreeObserver().removeOnGlobalLayoutListener(this);
                }
                if (SettingsSection.this.mToolbarButton == null || SettingsSection.this.mToolbarButton.getTooltipInterface() == null || SettingsSection.this.mToolbarButtonView == null) {
                    return;
                }
                SettingsSection.this.mToolbarButton.getTooltipInterface().onShowTooltip(SettingsSection.this.mToolbarButtonView);
            }
        });
    }

    @Bindable
    public boolean getHasToolbarButton() {
        return this.mToolbarButton != null;
    }

    @Bindable
    public String getToolbarButtonTitle() {
        SettingsButtonActionType settingsButtonActionType = this.mToolbarButton;
        return settingsButtonActionType != null ? settingsButtonActionType.getTitle() : "";
    }

    @Bindable
    public Drawable getToolbarButtonIcon() {
        SettingsButtonActionType settingsButtonActionType = this.mToolbarButton;
        if (settingsButtonActionType == null) {
            return null;
        }
        return settingsButtonActionType.getIcon();
    }

    @Bindable
    public boolean getIsToolbarButtonEnabled() {
        SettingsButtonActionType settingsButtonActionType = this.mToolbarButton;
        return settingsButtonActionType != null && settingsButtonActionType.getEnabled();
    }

    public void clickToolbarButton() {
        SettingsButtonActionType settingsButtonActionType = this.mToolbarButton;
        if (settingsButtonActionType != null) {
            settingsButtonActionType.onClick();
        }
    }

    public void setSecondaryToolbarButton(SettingsButtonActionType.Builder builder) {
        if (builder == null) {
            this.mSecondaryToolbarButton = null;
        } else {
            this.mSecondaryToolbarButton = builder.build();
        }
        notifyPropertyChanged(BR.secondaryToolbarButtonTitle);
        notifyPropertyChanged(BR.hasSecondaryToolbarButton);
        notifyPropertyChanged(BR.secondaryToolbarButtonIcon);
        notifyPropertyChanged(BR.isSecondaryToolbarButtonEnabled);
    }

    @Bindable
    public boolean getHasSecondaryToolbarButton() {
        return this.mSecondaryToolbarButton != null;
    }

    @Bindable
    public String getSecondaryToolbarButtonTitle() {
        SettingsButtonActionType settingsButtonActionType = this.mSecondaryToolbarButton;
        return settingsButtonActionType != null ? settingsButtonActionType.getTitle() : "";
    }

    @Nullable
    @Bindable
    public Drawable getSecondaryToolbarButtonIcon() {
        SettingsButtonActionType settingsButtonActionType = this.mSecondaryToolbarButton;
        if (settingsButtonActionType == null) {
            return null;
        }
        return settingsButtonActionType.getIcon();
    }

    @Bindable
    public boolean getIsSecondaryToolbarButtonEnabled() {
        SettingsButtonActionType settingsButtonActionType = this.mSecondaryToolbarButton;
        return settingsButtonActionType != null && settingsButtonActionType.getEnabled();
    }

    public void clickSecondaryToolbarButton() {
        SettingsButtonActionType settingsButtonActionType = this.mSecondaryToolbarButton;
        if (settingsButtonActionType != null) {
            settingsButtonActionType.onClick();
        }
    }

    public void setOnScrollToBottom(Runnable runnable) {
        this.mOnScrolledToBottomHandler = runnable;
    }

    public void onScrolledToBottom() {
        Runnable runnable = this.mOnScrolledToBottomHandler;
        if (runnable != null) {
            runnable.run();
        }
    }

    public void setSideNavUpdateListener(SideNavUpdateListener sideNavUpdateListener) {
        this.mSideNavUpdateListener = sideNavUpdateListener;
    }

    @Nullable
    public SideNavUpdateListener getSideNavUpdateListener() {
        return this.mSideNavUpdateListener;
    }
}
