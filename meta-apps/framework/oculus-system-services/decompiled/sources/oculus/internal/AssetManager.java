package oculus.internal;

import android.R;
import android.content.res.AssetFileDescriptor;
import android.content.res.Resources;
import android.util.Log;

/* loaded from: classes.dex */
public class AssetManager {
    private static final int[][] ASSET_DATA_IDS = {new int[]{17825803, 17825804, 17825810, 17825812}, new int[]{17825809, 17825811, 17825810, 17825812}, new int[]{17825805, 17825807, 17825806, 17825808}, new int[]{R.raw.fallback_categories, R.raw.remote_views_color_resources, R.raw.fallbackring, 17825800}, new int[]{17825815, 17825817, 17825816, 17825818}};
    private static final int[][] ASSET_FORMAT_IDS = {new int[]{R.string.config_secondaryBuiltInDisplayCutout, R.string.config_secondaryBuiltInDisplayCutoutRectApproximation, R.string.config_sensorUseStartedActivity_hwToggle, R.string.config_sensorUseStartedActivity_hwToggle}, new int[]{R.string.config_sensorUseStartedActivity, R.string.config_servicesExtensionPackage, R.string.config_sensorUseStartedActivity_hwToggle, R.string.config_sharedConnectivityServiceIntentAction}, new int[]{R.string.config_secondaryDisplayShape, R.string.config_secondaryLocationTimeZoneProviderPackageName, R.string.config_secondaryHomePackage, R.string.config_sensorStateChangedActivity}, new int[]{R.string.config_screenshotAppClipsServiceComponent, R.string.config_screenshotServiceComponent, R.string.config_screenshotErrorReceiverComponent, R.string.config_searchKeyTargetActivity}, new int[]{R.string.config_sharedConnectivityServicePackage, R.string.config_slicePermissionComponent, R.string.config_signalAttributionPath, R.string.config_somnambulatorComponent}};
    public static final long ID_DEFAULT = 3;
    public static final long ID_GO = 0;
    public static final long ID_JEDI = 2;
    public static final long ID_LCON = 1;
    public static final long ID_LEFT_CONTROLLER = 0;
    public static final long ID_LEFT_CONTROLLER_GLB = 2;
    public static final long ID_RIGHT_CONTROLLER = 1;
    public static final long ID_RIGHT_CONTROLLER_GLB = 3;
    public static final long ID_STARLET = 4;
    private static final String TAG = "AssetManager";

    public static class NativeAssetFd {
        AssetFileDescriptor afd;
        int fd = -1;
        long length;
        long offset;
    }

    public static NativeAssetFd loadAssetData(long j, long j2) {
        NativeAssetFd nativeAssetFd = new NativeAssetFd();
        try {
            AssetFileDescriptor openRawResourceFd = Resources.getSystem().openRawResourceFd(ASSET_DATA_IDS[(int) j][(int) j2]);
            nativeAssetFd.fd = openRawResourceFd.getParcelFileDescriptor().getFd();
            nativeAssetFd.offset = openRawResourceFd.getStartOffset();
            nativeAssetFd.length = openRawResourceFd.getLength();
            nativeAssetFd.afd = openRawResourceFd;
        } catch (Resources.NotFoundException e) {
            Log.e(TAG, "Failed to load asset " + j2, e);
        } catch (ArrayIndexOutOfBoundsException e2) {
            Log.e(TAG, String.format("Failed to load asset, cannot find deviceId: %s assetId: %s", Long.valueOf(j), Long.valueOf(j2)));
        }
        return nativeAssetFd;
    }

    public static void closeAsset(NativeAssetFd nativeAssetFd) {
        if (nativeAssetFd == null) {
            Log.e(TAG, "Failed to close asset, nfd object is null");
        }
        if (nativeAssetFd.afd == null) {
            Log.e(TAG, "Failed to close asset, afd object is null");
        }
        try {
            nativeAssetFd.afd.close();
        } catch (Exception e) {
            Log.e(TAG, "Failed to close asset file " + e);
        }
    }

    public static String getAssetFormat(long j, long j2) {
        return Resources.getSystem().getString(ASSET_FORMAT_IDS[(int) j][(int) j2]);
    }
}
