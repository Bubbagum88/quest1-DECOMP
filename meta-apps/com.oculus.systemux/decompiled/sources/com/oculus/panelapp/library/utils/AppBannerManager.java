package com.oculus.panelapp.library.utils;

import android.content.Context;
import android.content.SharedPreferences;
import android.util.Log;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.gatekeepers.SystemUXDeviceConfig;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.device.DeviceType;
import com.oculus.panelapp.library.LibraryItemList;
import com.oculus.panelapp.library.LibraryPanelApp;
import com.oculus.panelapp.library.R;
import com.oculus.panelapp.library.models.LibraryAppBanner;
import com.oculus.panelapp.library.models.LibraryItem;
import com.oculus.vrshell.SystemUXRoute;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class AppBannerManager {
    private static final String BANNER_APP_COUNT_PREF_PREFIX = "library_app_banner_count_";
    private static final String BANNER_APP_DISMISSED_PREF_PREFIX = "library_app_banner_dismissed_";
    private static final String HORIZON_WORKROOMS_APP_ID = "2514011888645651";
    private static final String HORIZON_WORKROOMS_BANNER_ID = "HORIZON_WORKROOMS_BANNER_ID";
    private static final String HORIZON_WORLDS_APP_ID = "2532035600194083";
    private static final String HORIZON_WORLDS_BANNER_ID = "HORIZON_WORLDS_BANNER_ID";
    private static final int MAX_IMPRESSION_COUNT = 3;
    private static final String TAG = LoggingUtil.tag(AppBannerManager.class);
    private final Context mContext;
    private final LibraryLogger mLibraryLogger;
    private final OnBannerUpdate mOnBannerUpdate;
    private final LibraryPanelApp mPanelApp;
    private final SharedPreferences mSharedPreferences;
    private String currentBannerId = "";
    private String currentBannerPackageName = "";
    private SystemUXDeviceConfig currentBannerGK = SystemUXDeviceConfig.LIBRARY_SHOULD_SHOW_HW_BANNER;

    public interface OnBannerUpdate {
        void refresh();
    }

    public AppBannerManager(Context context, LibraryPanelApp libraryPanelApp, LibraryLogger libraryLogger, OnBannerUpdate onBannerUpdate) {
        this.mPanelApp = libraryPanelApp;
        this.mContext = context;
        this.mOnBannerUpdate = onBannerUpdate;
        this.mLibraryLogger = libraryLogger;
        this.mSharedPreferences = LibraryUtils.loadSharedPreferences(context);
    }

    public void addBanners(LibraryItemList libraryItemList) {
        try {
            if (AnonymousClass1.$SwitchMap$com$oculus$device$DeviceType[DeviceType.current().ordinal()] == 1) {
                if (shouldShowBanner(HORIZON_WORKROOMS_BANNER_ID, SystemUXDeviceConfig.LIBRARY_SHOULD_SHOW_HWR_BANNER, "com.facebook.workrooms")) {
                    showWorkroomsBanner(libraryItemList);
                } else if (shouldShowBanner(HORIZON_WORLDS_BANNER_ID, SystemUXDeviceConfig.LIBRARY_SHOULD_SHOW_HW_BANNER, "com.facebook.horizon")) {
                    showWorldsBanner(libraryItemList);
                }
            } else if (shouldShowBanner(HORIZON_WORLDS_BANNER_ID, SystemUXDeviceConfig.LIBRARY_SHOULD_SHOW_HW_BANNER, "com.facebook.horizon")) {
                showWorldsBanner(libraryItemList);
            } else if (shouldShowBanner(HORIZON_WORKROOMS_BANNER_ID, SystemUXDeviceConfig.LIBRARY_SHOULD_SHOW_HWR_BANNER, "com.facebook.workrooms")) {
                showWorkroomsBanner(libraryItemList);
            }
        } catch (NullPointerException e) {
            Log.e(TAG, "Failed to retrieve DeviceType", e);
        }
    }

    /* renamed from: com.oculus.panelapp.library.utils.AppBannerManager$1, reason: invalid class name */
    static /* synthetic */ class AnonymousClass1 {
        static final /* synthetic */ int[] $SwitchMap$com$oculus$device$DeviceType = new int[DeviceType.values().length];

        static {
            try {
                $SwitchMap$com$oculus$device$DeviceType[DeviceType.Seacliff.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
        }
    }

    private void showWorkroomsBanner(LibraryItemList libraryItemList) {
        libraryItemList.add(new LibraryItem(getWorkroomsBanner()));
        this.currentBannerGK = SystemUXDeviceConfig.LIBRARY_SHOULD_SHOW_HWR_BANNER;
        this.currentBannerId = HORIZON_WORKROOMS_BANNER_ID;
        this.currentBannerPackageName = "com.facebook.workrooms";
    }

    private void showWorldsBanner(LibraryItemList libraryItemList) {
        libraryItemList.add(new LibraryItem(getHorizonWorldsBanner()));
        this.currentBannerGK = SystemUXDeviceConfig.LIBRARY_SHOULD_SHOW_HW_BANNER;
        this.currentBannerId = HORIZON_WORLDS_BANNER_ID;
        this.currentBannerPackageName = "com.facebook.horizon";
    }

    private LibraryAppBanner getHorizonWorldsBanner() {
        return new LibraryAppBanner(HORIZON_WORLDS_BANNER_ID, this.mContext.getResources().getString(R.string.anytime_tablet_hw_banner_title), this.mContext.getResources().getString(R.string.anytime_tablet_hw_banner_description), HORIZON_WORLDS_APP_ID, this.mContext.getResources().getDrawable(R.drawable.library_horizon_worlds_image));
    }

    private LibraryAppBanner getWorkroomsBanner() {
        return new LibraryAppBanner(HORIZON_WORKROOMS_BANNER_ID, this.mContext.getResources().getString(R.string.anytime_tablet_hwr_banner_title), this.mContext.getResources().getString(R.string.anytime_tablet_hwr_banner_description), HORIZON_WORKROOMS_APP_ID, this.mContext.getResources().getDrawable(R.drawable.library_horizon_workrooms_image));
    }

    public void onLibraryShow() {
        if (shouldShowBanner(this.currentBannerId, this.currentBannerGK, this.currentBannerPackageName)) {
            setBannerCount(this.currentBannerId, getBannerCount(this.currentBannerId) + 1);
            if (shouldShowBanner(this.currentBannerId, this.currentBannerGK, this.currentBannerPackageName)) {
                return;
            }
            this.mLibraryLogger.logAppBannerAutoDismiss(this.currentBannerId);
        }
    }

    public boolean shouldShowBanner(String str, SystemUXDeviceConfig systemUXDeviceConfig, String str2) {
        return !getBannerDismissed(str) && !(getBannerCount(str) >= 3) && DeviceConfigHelper.getBoolean(this.mContext, systemUXDeviceConfig) && LibraryUtils.isAppInstalled(this.mContext, str2);
    }

    private boolean getBannerDismissed(String str) {
        return this.mSharedPreferences.getBoolean(getBannerDismissedPrefKey(str), false);
    }

    private void setBannerDismissed(String str, boolean z) {
        this.mSharedPreferences.edit().putBoolean(getBannerDismissedPrefKey(str), z).apply();
    }

    private int getBannerCount(String str) {
        return this.mSharedPreferences.getInt(getBannerCountPrefKey(str), 0);
    }

    private void setBannerCount(String str, int i) {
        this.mSharedPreferences.edit().putInt(getBannerCountPrefKey(str), i).apply();
    }

    public void onLearnMoreButtonClicked(LibraryAppBanner libraryAppBanner) {
        dismissBanner(libraryAppBanner);
        this.mPanelApp.actionNavigate(SystemUXRoute.STORE, "/item/" + libraryAppBanner.getAppId());
    }

    public void onDismissButtonClicked(LibraryAppBanner libraryAppBanner) {
        dismissBanner(libraryAppBanner);
    }

    public String getBannerDismissedPrefKey(String str) {
        return BANNER_APP_DISMISSED_PREF_PREFIX + str;
    }

    public String getBannerCountPrefKey(String str) {
        return BANNER_APP_COUNT_PREF_PREFIX + str;
    }

    public void dismissBanner(LibraryAppBanner libraryAppBanner) {
        setBannerDismissed(libraryAppBanner.getId(), true);
        this.mOnBannerUpdate.refresh();
    }
}
