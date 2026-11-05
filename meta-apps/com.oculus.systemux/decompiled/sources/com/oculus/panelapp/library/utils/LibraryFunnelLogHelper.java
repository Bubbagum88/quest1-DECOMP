package com.oculus.panelapp.library.utils;

import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.funnellogger.ClickLogger;
import com.oculus.common.funnellogger.LogInfoGetter;
import com.oculus.common.funnellogger.model.ClickEvent;
import com.oculus.common.funnellogger.model.ContentType;
import com.oculus.common.funnellogger.model.LibraryLogInfo;
import com.oculus.common.funnellogger.model.LogInfo;
import com.oculus.common.funnellogger.model.SubSurface;
import com.oculus.common.funnellogger.model.Surface;
import com.oculus.library.model.App;
import com.oculus.panelapp.library.LibraryViewModel;
import com.oculus.panelapp.library.models.LibraryAppBanner;
import com.oculus.panelapp.library.models.LibraryItem;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class LibraryFunnelLogHelper implements LogInfoGetter<LibraryLogInfo> {
    private final ClickLogger mClickLogger;
    private final Context mContext;
    private final ItemGetter mItemGetter;
    private final LibraryViewModel mViewModel;

    public interface ItemGetter {
        @Nullable
        LibraryItem getItem(int i);
    }

    public LibraryFunnelLogHelper(Context context, LibraryViewModel libraryViewModel, ClickLogger clickLogger, ItemGetter itemGetter) {
        this.mItemGetter = itemGetter;
        this.mViewModel = libraryViewModel;
        this.mClickLogger = clickLogger;
        this.mContext = context;
    }

    @Override // com.oculus.common.funnellogger.LogInfoGetter
    public boolean getLogInfo(int i, LibraryLogInfo libraryLogInfo) {
        App app;
        LibraryItem item = this.mItemGetter.getItem(i);
        if (item == null) {
            return false;
        }
        if (LibraryItem.isAnApp(item.getItemType()) && (app = item.getApp()) != null) {
            fillLogInfoForApp(app, libraryLogInfo);
            libraryLogInfo.setLibrarySubSurface(item.getSubSurface());
            libraryLogInfo.setLibrarySection(item.getLibrarySection());
            return true;
        }
        int i2 = AnonymousClass1.$SwitchMap$com$oculus$panelapp$library$models$LibraryItem$ItemType[item.getItemType().ordinal()];
        if (i2 == 1) {
            fillLogInfoForGetMoreApps(libraryLogInfo);
            libraryLogInfo.setLibrarySection(item.getLibrarySection());
            return true;
        }
        if (i2 == 2) {
            fillLogInfoForSeeMoreApps(libraryLogInfo);
            return true;
        }
        if (i2 != 3) {
            return false;
        }
        if (item.getBanner() != null) {
            fillLogInfoForSeeAppBanner(libraryLogInfo, item.getBanner());
        }
        return true;
    }

    /* renamed from: com.oculus.panelapp.library.utils.LibraryFunnelLogHelper$1, reason: invalid class name */
    static /* synthetic */ class AnonymousClass1 {
        static final /* synthetic */ int[] $SwitchMap$com$oculus$panelapp$library$models$LibraryItem$ItemType = new int[LibraryItem.ItemType.values().length];

        static {
            try {
                $SwitchMap$com$oculus$panelapp$library$models$LibraryItem$ItemType[LibraryItem.ItemType.GET_MORE_APPS.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$com$oculus$panelapp$library$models$LibraryItem$ItemType[LibraryItem.ItemType.SEE_MORE_APPS.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                $SwitchMap$com$oculus$panelapp$library$models$LibraryItem$ItemType[LibraryItem.ItemType.APP_BANNER.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
        }
    }

    @Override // com.oculus.common.funnellogger.LogInfoGetter
    public LibraryLogInfo getNewLogInfo() {
        return new LibraryLogInfo();
    }

    public void logSeeMoreAppsClick() {
        LibraryLogInfo newLogInfo = getNewLogInfo();
        fillLogInfoForSeeMoreApps(newLogInfo);
        logClick(newLogInfo);
    }

    public void logGetMoreAppsClick() {
        LibraryLogInfo newLogInfo = getNewLogInfo();
        fillLogInfoForGetMoreApps(newLogInfo);
        logClick(newLogInfo);
    }

    public void logLamUpsellClick() {
        LibraryLogInfo newLogInfo = getNewLogInfo();
        fillLogLamUpsell(newLogInfo);
        logClick(newLogInfo);
    }

    public void logBannerUpsellClick(LibraryAppBanner libraryAppBanner) {
        LibraryLogInfo newLogInfo = getNewLogInfo();
        fillLogInfoForSeeAppBanner(newLogInfo, libraryAppBanner);
        newLogInfo.setEventName(ClickEvent.CLICK);
        logClick(newLogInfo);
    }

    public void logBannerDismissClick(LibraryAppBanner libraryAppBanner) {
        LibraryLogInfo newLogInfo = getNewLogInfo();
        fillLogInfoForSeeAppBanner(newLogInfo, libraryAppBanner);
        newLogInfo.setEventName(ClickEvent.DISMISS);
        logClick(newLogInfo);
    }

    public void logSearchClick(boolean z) {
        LibraryLogInfo newLogInfo = getNewLogInfo();
        fillCommonLogInfo(newLogInfo);
        newLogInfo.setContentType(ContentType.BUTTON);
        newLogInfo.setEventName(ClickEvent.NAVIGATE_TO_SEARCH);
        newLogInfo.setLibrarySubSurface(z ? SubSurface.SEARCH : SubSurface.LIBRARY_SEARCH);
        logClick(newLogInfo);
    }

    private void fillLogInfoForApp(App app, LibraryLogInfo libraryLogInfo) {
        fillCommonLogInfo(libraryLogInfo);
        libraryLogInfo.setLogId(this.mViewModel.getPackageIdForLog(app));
        libraryLogInfo.setContentType(ContentType.APP);
        libraryLogInfo.setEventName(ClickEvent.LAUNCH_APP);
    }

    private void fillLogInfoForGetMoreApps(LibraryLogInfo libraryLogInfo) {
        fillCommonLogInfo(libraryLogInfo);
        libraryLogInfo.setLogId("get-more-apps");
        libraryLogInfo.setContentType(ContentType.BUTTON);
        libraryLogInfo.setEventName(ClickEvent.TILE_CLICK);
    }

    private void fillLogInfoForSeeAppBanner(LibraryLogInfo libraryLogInfo, LibraryAppBanner libraryAppBanner) {
        fillCommonLogInfo(libraryLogInfo);
        libraryLogInfo.setLogId("app-banner-" + libraryAppBanner.getId());
        libraryLogInfo.setContentType(ContentType.APP);
    }

    private void fillLogInfoForSeeMoreApps(LibraryLogInfo libraryLogInfo) {
        fillCommonLogInfo(libraryLogInfo);
        libraryLogInfo.setLogId("see-more-apps");
        libraryLogInfo.setContentType(ContentType.BUTTON);
        libraryLogInfo.setEventName(ClickEvent.TILE_CLICK);
    }

    private void fillLogLamUpsell(LibraryLogInfo libraryLogInfo) {
        fillCommonLogInfo(libraryLogInfo);
        libraryLogInfo.setLogId("lam-upsell");
        libraryLogInfo.setContentType(ContentType.BUTTON);
        libraryLogInfo.setEventName(ClickEvent.TILE_CLICK);
    }

    private void fillCommonLogInfo(LibraryLogInfo libraryLogInfo) {
        libraryLogInfo.setLibraryFilter(this.mViewModel.getCurrentFilter() != null ? this.mViewModel.getCurrentFilter().name() : null);
        libraryLogInfo.setLibrarySort(this.mViewModel.getCurrentSorter() != null ? this.mViewModel.getCurrentSorter().name() : null);
        libraryLogInfo.setLibraryDeviceFilter(this.mViewModel.getCurrentPlatform() != null ? this.mViewModel.getCurrentPlatform().getLocalizedString(this.mContext) : null);
        libraryLogInfo.setLibrarySearchQuery(this.mViewModel.getSearchKeyword());
        libraryLogInfo.setSurface(Surface.LIBRARY);
        libraryLogInfo.setLibraryIsShowingLaunchTogether(this.mViewModel.shouldShowLaunchTogetherShelf());
        libraryLogInfo.setDirectTouch(Boolean.valueOf(this.mViewModel.getPanelApp().getIsDirectTouch()));
    }

    public void logClick(int i, ClickEvent clickEvent) {
        ClickLogger clickLogger = this.mClickLogger;
        if (clickLogger != null) {
            clickLogger.log(i, clickEvent);
        }
    }

    private void logClick(LogInfo logInfo) {
        ClickLogger clickLogger = this.mClickLogger;
        if (clickLogger != null) {
            clickLogger.log(logInfo);
        }
    }
}
