package com.oculus.vrshell.util;

import android.content.Context;
import android.content.res.Resources;
import android.graphics.drawable.Drawable;
import androidx.core.content.ContextCompat;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.gatekeepers.SystemUXDeviceConfig;
import com.oculus.common.ocui.R;
import com.oculus.library.model.App;
import com.oculus.library.model.AppStatus;
import com.oculus.library.model.Category;
import com.oculus.library.model.CloudStorageStatus;
import com.oculus.library.model.Image;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class AppTileUtil {
    private static final Image.ImageName[] IMAGE_TYPES = {Image.ImageName.SOURCE_TINY, Image.ImageName.SOURCE_MAIN, Image.ImageName.LANDSCAPE_SMALL, Image.ImageName.SOURCE_SQUARE};

    @Nullable
    public static String getPreferredAppTileImageUri(App app) {
        Image image = null;
        for (Image.ImageName imageName : IMAGE_TYPES) {
            image = app.images.get(imageName);
            if (image != null) {
                break;
            }
        }
        if (image != null) {
            return image.uri;
        }
        return null;
    }

    public static boolean shouldShowAttention(App app) {
        return app.status == AppStatus.INSTALLED && (appHasPendingUpdate(app) || app.isUnseen);
    }

    public static boolean appHasPendingUpdate(App app) {
        return app != null && app.category != Category.INTERNAL && app.hasUpdate() && (app.status == AppStatus.INSTALLED || app.status == AppStatus.DOWNLOADING || app.status == AppStatus.DOWNLOAD_QUEUED || app.status == AppStatus.INSTALLING);
    }

    @Nullable
    public static Drawable getAppTileCTAIcon(Context context, App app) {
        if (isCloudStorageBusy(app)) {
            return ContextCompat.getDrawable(context, R.drawable.oc_icon_cloud_syncing_filled_24);
        }
        switch (app.status) {
            case DOWNLOADING_AND_LAUNCHABLE:
            case INCOMPLETE_AND_LAUNCHABLE:
            case INSTALLED:
                return ContextCompat.getDrawable(context, R.drawable.oc_icon_play_circle_filled_24);
            case ENTITLED:
            case INCOMPLETE_REQUIRED_UPDATE:
            case INSTALL_AVAILABLE:
                return ContextCompat.getDrawable(context, R.drawable.oc_icon_sync_circle_filled_24);
            case INSTALLING:
                if (!isDeviceConfigEnabled(context, SystemUXDeviceConfig.LIBRARY_OCMS_FORCE_UNINSTALL)) {
                    return null;
                }
            case DOWNLOAD_QUEUED:
                if (isDeviceConfigEnabled(context, SystemUXDeviceConfig.LIBRARY_PRIORITIZE_DOWNLOADS) && app.status != AppStatus.INSTALLING) {
                    return ContextCompat.getDrawable(context, R.drawable.oc_icon_sync_circle_filled_24);
                }
                break;
            case DOWNLOADING:
                return ContextCompat.getDrawable(context, R.drawable.oc_icon_close_circle_filled_24);
            case INCOMPATIBLE:
                return ContextCompat.getDrawable(context, R.drawable.oc_icon_close_filled_24);
            case UNKNOWN:
                return ContextCompat.getDrawable(context, R.drawable.oc_icon_refresh_circle_filled_24);
            default:
                return null;
        }
    }

    public static String getAppTileCTAText(Context context, App app) {
        Resources resources = context.getResources();
        if (isCloudStorageBusy(app)) {
            return resources.getString(com.oculus.panelapp.library.R.string.anytime_tablet_library_app_tile_cta_cloud_syncing);
        }
        switch (app.status) {
            case DOWNLOADING_AND_LAUNCHABLE:
            case INCOMPLETE_AND_LAUNCHABLE:
            case INSTALLED:
                return resources.getString(com.oculus.panelapp.library.R.string.anytime_tablet_library_app_tile_cta_open);
            case ENTITLED:
            case INSTALL_AVAILABLE:
                return resources.getString(com.oculus.panelapp.library.R.string.anytime_tablet_library_app_tile_cta_install);
            case INCOMPLETE_REQUIRED_UPDATE:
                return resources.getString(com.oculus.panelapp.library.R.string.anytime_tablet_library_app_tile_cta_update);
            case INSTALLING:
                if (!isDeviceConfigEnabled(context, SystemUXDeviceConfig.LIBRARY_OCMS_FORCE_UNINSTALL)) {
                    return "";
                }
            case DOWNLOAD_QUEUED:
                if (isDeviceConfigEnabled(context, SystemUXDeviceConfig.LIBRARY_PRIORITIZE_DOWNLOADS) && app.status != AppStatus.INSTALLING) {
                    return resources.getString(com.oculus.panelapp.library.R.string.anytime_tablet_library_app_tile_subtitle_prioritize);
                }
                break;
            case DOWNLOADING:
                return resources.getString(com.oculus.panelapp.library.R.string.anytime_tablet_library_app_tile_cta_cancel);
            case INCOMPATIBLE:
                return resources.getString(com.oculus.panelapp.library.R.string.anytime_tablet_library_app_tile_cta_incompatible);
            case UNKNOWN:
                return resources.getString(com.oculus.panelapp.library.R.string.anytime_tablet_library_app_tile_cta_retry);
            default:
                return "";
        }
    }

    public static boolean shouldShowProgressBar(App app) {
        return (app.status == AppStatus.INSTALLING || app.status == AppStatus.DOWNLOADING_AND_LAUNCHABLE || app.status == AppStatus.DOWNLOADING) && app.downloadSizeBytes != 0;
    }

    public static boolean shouldForceHoverOverlay(App app) {
        int i;
        if (!isCloudStorageBusy(app) && (i = AnonymousClass1.$SwitchMap$com$oculus$library$model$AppStatus[app.status.ordinal()]) != 1 && i != 2 && i != 5) {
            switch (i) {
            }
            return true;
        }
        return true;
    }

    public static boolean isCloudStorageBusy(App app) {
        CloudStorageStatus cloudStorageStatus = app.cloudStorageStatus;
        return cloudStorageStatus == CloudStorageStatus.UPLOAD_SYNCING || cloudStorageStatus == CloudStorageStatus.DOWNLOAD_SYNCING;
    }

    private static boolean isDeviceConfigEnabled(Context context, SystemUXDeviceConfig systemUXDeviceConfig) {
        return DeviceConfigHelper.getBoolean(context, systemUXDeviceConfig);
    }
}
