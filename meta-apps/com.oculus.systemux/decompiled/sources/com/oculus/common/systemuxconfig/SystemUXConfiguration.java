package com.oculus.common.systemuxconfig;

import com.facebook.infer.annotation.Nullsafe;
import java.util.ArrayList;
import java.util.Collections;
import java.util.List;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public abstract class SystemUXConfiguration {
    public final boolean canDefaultApplicationBeRestarted;
    public final List<PolicyApp> defaultApps;
    public final boolean hasAuiNotificationsTab;
    public final boolean isBrowserAppTileInLibraryVisible;
    public final boolean isCacheLibraryAppsEnabled;
    public final boolean isCaptureSectionVisible;
    public final boolean isCastingButtonVisible;
    public final boolean isDefaultApplicationSet;
    public final boolean isEnterLocalAccountModeSettingVisible;
    public final boolean isEventsAppTileInLibraryVisible;
    public final boolean isExitLocalAccountModeSettingVisible;
    public final boolean isExploreAppTileInLibraryVisible;
    public final boolean isGetMoreAppsButtonInLibraryVisible;
    public final boolean isGuardianUIEnabled;
    public final boolean isLAMHeaderVisible;
    public final boolean isMessengerNavigationButtonVisible;
    public final boolean isOCMSFetchAppsEnabled;
    public final boolean isOnlinePresenceDotVisible;
    public final boolean isOnlyDisplayInstalledAppsInLibraryEnabled;
    public final boolean isOnlyDisplayLocalAccountAppsInLibraryEnabled;
    public final boolean isPermitMultiUserAccountsUIEnabled;
    public final boolean isProfileNavigationButtonVisible;
    public final boolean isSocialNavigationButtonVisible;
    public final boolean isStoreAppTileInLibraryVisible;
    public final boolean isStoreLeftNavigationButtonVisible;
    public final boolean isTvAppTileInLibraryVisible;
    public final boolean isUserLoginInfoAvailable;
    public final boolean isVoiceCommandUIEnabled;
    public final boolean isWifiEditable;
    public final boolean showLimitedLocalUserPrivacySettings;
    public final boolean showLimitedLocalUserSelfVRProfileContent;
    public final boolean supports3DoFAppsLibrary;
    public final boolean supportsDogfoodHub;
    public final boolean supportsFitAndFocus;

    SystemUXConfiguration(Builder builder) {
        this.canDefaultApplicationBeRestarted = builder.canDefaultApplicationBeRestarted;
        this.hasAuiNotificationsTab = builder.hasAuiNotificationsTab;
        this.isBrowserAppTileInLibraryVisible = builder.isBrowserAppTileInLibraryVisible;
        this.isCacheLibraryAppsEnabled = builder.isCacheLibraryAppsEnabled;
        this.isCastingButtonVisible = builder.isCastingButtonVisible;
        this.isDefaultApplicationSet = builder.isDefaultApplicationSet;
        this.isEnterLocalAccountModeSettingVisible = builder.isEnterLocalAccountModeSettingVisible;
        this.isEventsAppTileInLibraryVisible = builder.isEventsAppTileInLibraryVisible;
        this.isExitLocalAccountModeSettingVisible = builder.isExitLocalAccountModeSettingVisible;
        this.isExploreAppTileInLibraryVisible = builder.isExploreAppTileInLibraryVisible;
        this.isGetMoreAppsButtonInLibraryVisible = builder.isGetMoreAppsButtonInLibraryVisible;
        this.isGuardianUIEnabled = builder.isGuardianUIEnabled;
        this.isLAMHeaderVisible = builder.isLAMHeaderVisible;
        this.isMessengerNavigationButtonVisible = builder.isMessengerNavigationButtonVisible;
        this.isOCMSFetchAppsEnabled = builder.isOCMSFetchAppsEnabled;
        this.isOnlinePresenceDotVisible = builder.isOnlinePresenceDotVisible;
        this.isOnlyDisplayInstalledAppsInLibraryEnabled = builder.isOnlyDisplayInstalledAppsInLibraryEnabled;
        this.isOnlyDisplayLocalAccountAppsInLibraryEnabled = builder.isOnlyDisplayLocalAccountAppsInLibraryEnabled;
        this.isPermitMultiUserAccountsUIEnabled = builder.isPermitMultiUserAccountsUIEnabled;
        this.isProfileNavigationButtonVisible = builder.isProfileNavigationButtonVisible;
        this.isSocialNavigationButtonVisible = builder.isSocialNavigationButtonVisible;
        this.isStoreAppTileInLibraryVisible = builder.isStoreAppTileInLibraryVisible;
        this.isStoreLeftNavigationButtonVisible = builder.isStoreLeftNavigationButtonVisible;
        this.isTvAppTileInLibraryVisible = builder.isTvAppTileInLibraryVisible;
        this.isUserLoginInfoAvailable = builder.isUserLoginInfoAvailable;
        this.isVoiceCommandUIEnabled = builder.isVoiceCommandUIEnabled;
        this.isCaptureSectionVisible = builder.isCaptureSectionVisible;
        this.isWifiEditable = builder.isWifiEditable;
        this.showLimitedLocalUserPrivacySettings = builder.showLimitedLocalUserPrivacySettings;
        this.showLimitedLocalUserSelfVRProfileContent = builder.showLimitedLocalUserSelfVRProfileContent;
        this.supports3DoFAppsLibrary = builder.supports3DoFAppsLibrary;
        this.supportsDogfoodHub = builder.supportsDogfoodHub;
        this.supportsFitAndFocus = builder.supportsFitAndFocus;
        this.defaultApps = Collections.unmodifiableList(builder.defaultApps);
    }

    public static abstract class Builder {
        protected boolean hasAuiNotificationsTab = false;
        protected boolean isDefaultApplicationSet = false;
        protected boolean isEnterLocalAccountModeSettingVisible = false;
        protected boolean isExitLocalAccountModeSettingVisible = false;
        protected boolean isLAMHeaderVisible = false;
        protected boolean isMessengerNavigationButtonVisible = false;
        protected boolean isOnlyDisplayInstalledAppsInLibraryEnabled = false;
        protected boolean isOnlyDisplayLocalAccountAppsInLibraryEnabled = false;
        protected boolean isCaptureSectionVisible = false;
        protected boolean isSocialNavigationButtonVisible = false;
        protected boolean isStoreLeftNavigationButtonVisible = false;
        protected boolean showLimitedLocalUserPrivacySettings = false;
        protected boolean showLimitedLocalUserSelfVRProfileContent = false;
        protected boolean supports3DoFAppsLibrary = false;
        protected boolean supportsDogfoodHub = false;
        protected boolean supportsFitAndFocus = false;
        protected boolean isShareAppTileInLibraryVisible = false;
        protected boolean isPeopleAppTileInLibraryVisible = false;
        protected boolean isMessengerAppTileInLibraryVisible = false;
        protected boolean canDefaultApplicationBeRestarted = true;
        protected boolean isBrowserAppTileInLibraryVisible = true;
        protected boolean isCacheLibraryAppsEnabled = true;
        protected boolean isCastingButtonVisible = true;
        protected boolean isEventsAppTileInLibraryVisible = true;
        protected boolean isExploreAppTileInLibraryVisible = true;
        protected boolean isGetMoreAppsButtonInLibraryVisible = true;
        protected boolean isGuardianUIEnabled = true;
        protected boolean isOCMSFetchAppsEnabled = true;
        protected boolean isOnlinePresenceDotVisible = true;
        protected boolean isPermitMultiUserAccountsUIEnabled = true;
        protected boolean isProfileNavigationButtonVisible = true;
        protected boolean isStoreAppTileInLibraryVisible = true;
        protected boolean isTvAppTileInLibraryVisible = true;
        protected boolean isUserLoginInfoAvailable = true;
        protected boolean isVoiceCommandUIEnabled = true;
        protected boolean isWifiEditable = true;
        private List<PolicyApp> defaultApps = new ArrayList();

        public abstract SystemUXConfiguration build();

        protected abstract void buildDefaultApps();

        public Builder setAuiNotificationsTabVisible(boolean z) {
            this.hasAuiNotificationsTab = z;
            return this;
        }

        public Builder setBrowserAppTileInLibraryVisible(boolean z) {
            this.isBrowserAppTileInLibraryVisible = z;
            return this;
        }

        public Builder setCacheLibraryAppsEnabled(boolean z) {
            this.isCacheLibraryAppsEnabled = z;
            return this;
        }

        public Builder setCastingButtonVisible(boolean z) {
            this.isCastingButtonVisible = z;
            return this;
        }

        public Builder setDefaultApplicationCanBeRestarted(boolean z) {
            this.canDefaultApplicationBeRestarted = z;
            return this;
        }

        public Builder setDefaultApplicationSet(boolean z) {
            this.isDefaultApplicationSet = z;
            return this;
        }

        public Builder setDefaultApps(List<PolicyApp> list) {
            this.defaultApps = list;
            return this;
        }

        public Builder setEnterLocalAccountModeSettingVisible(boolean z) {
            this.isEnterLocalAccountModeSettingVisible = z;
            return this;
        }

        public Builder setEventsAppTileInLibraryVisible(boolean z) {
            this.isEventsAppTileInLibraryVisible = z;
            return this;
        }

        public Builder setExitLocalAccountModeSettingVisible(boolean z) {
            this.isExitLocalAccountModeSettingVisible = z;
            return this;
        }

        public Builder setExploreAppTileInLibraryVisible(boolean z) {
            this.isExploreAppTileInLibraryVisible = z;
            return this;
        }

        public Builder setGetMoreAppsButtonInLibraryVisible(boolean z) {
            this.isGetMoreAppsButtonInLibraryVisible = z;
            return this;
        }

        public Builder setGuardianUIEnabled(boolean z) {
            this.isGuardianUIEnabled = z;
            return this;
        }

        public Builder setLAMHeaderVisible(boolean z) {
            this.isLAMHeaderVisible = z;
            return this;
        }

        public Builder setMessengerNavigationButtonVisible(boolean z) {
            this.isMessengerNavigationButtonVisible = z;
            return this;
        }

        public Builder setOCMSFetchAppsEnabled(boolean z) {
            this.isOCMSFetchAppsEnabled = z;
            return this;
        }

        public Builder setOnlinePresenceDotVisible(boolean z) {
            this.isOnlinePresenceDotVisible = z;
            return this;
        }

        public Builder setOnlyDisplayInstalledAppsInLibraryEnabled(boolean z) {
            this.isOnlyDisplayInstalledAppsInLibraryEnabled = z;
            return this;
        }

        public Builder setOnlyDisplayLocalAccountAppsInLibraryEnabled(boolean z) {
            this.isOnlyDisplayLocalAccountAppsInLibraryEnabled = z;
            return this;
        }

        public Builder setPermitMultiUserAccountsUIEnabled(boolean z) {
            this.isPermitMultiUserAccountsUIEnabled = z;
            return this;
        }

        public Builder setProfileNavigationButtonVisible(boolean z) {
            this.isProfileNavigationButtonVisible = z;
            return this;
        }

        public Builder setSocialNavigationButtonVisible(boolean z) {
            this.isSocialNavigationButtonVisible = z;
            return this;
        }

        public Builder setStoreAppTileInLibraryVisible(boolean z) {
            this.isStoreAppTileInLibraryVisible = z;
            return this;
        }

        public Builder setShareAppTileInLibraryVisible(boolean z) {
            this.isShareAppTileInLibraryVisible = z;
            return this;
        }

        public Builder setPeopleAppTileInLibraryVisible(boolean z) {
            this.isPeopleAppTileInLibraryVisible = z;
            return this;
        }

        public Builder setStoreLeftNavigationButtonVisible(boolean z) {
            this.isStoreLeftNavigationButtonVisible = z;
            return this;
        }

        public Builder setTvAppTileInLibraryVisible(boolean z) {
            this.isTvAppTileInLibraryVisible = z;
            return this;
        }

        public Builder setUserLoginInfoAvailable(boolean z) {
            this.isUserLoginInfoAvailable = z;
            return this;
        }

        public Builder setVoiceCommandUIEnabled(boolean z) {
            this.isVoiceCommandUIEnabled = z;
            return this;
        }

        public Builder setWifiEditable(boolean z) {
            this.isWifiEditable = z;
            return this;
        }

        public Builder setShowLimitedLocalUserPrivacySettings(boolean z) {
            this.showLimitedLocalUserPrivacySettings = z;
            return this;
        }

        public Builder setShowLimitedLocalUserSelfVRProfileContent(boolean z) {
            this.showLimitedLocalUserSelfVRProfileContent = z;
            return this;
        }

        public Builder setSupports3DoFAppsLibrary(boolean z) {
            this.supports3DoFAppsLibrary = z;
            return this;
        }

        public Builder setSupportsDogfoodHub(boolean z) {
            this.supportsDogfoodHub = z;
            return this;
        }

        public Builder setSupportsFitAndFocus(boolean z) {
            this.supportsFitAndFocus = z;
            return this;
        }

        public Builder setSettingsCaptureVisible(boolean z) {
            this.isCaptureSectionVisible = z;
            return this;
        }

        public Builder setMessengerAppTileInLibraryVisible(boolean z) {
            this.isMessengerAppTileInLibraryVisible = z;
            return this;
        }
    }
}
