package com.oculus.systemutilities;

import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.deviceconfigclient.DeviceConfigClient;
import com.oculus.deviceconfigclient.DeviceConfigHolder;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class DeviceConfigClientHelper {
    private static final String AUTO_CLOUD_SYNC_RETRIES_MC = "oculus_mobile_system_utilities:auto_cloud_sync_max_retries";
    private static final String AUTO_SYNC_FILE_SIZE_LIMIT_MC_KEY = "oculus_mobile_system_utilities:auto_sync_max_file_size";
    private static final String CLOUD_SYNC_PERF_IMPROVEMENT_GK = "oculus_mobile_system_utilities:oculus_cloud_sync_performance_improvement";
    private static final String ENABLE_CAMERA_PANEL_STATUS_UPDATE = "oculus_mobile_core_2022:enable_camera_panel_status_update";
    private static final String ENABLE_RESUMABLE_UPLOAD = "oculus_mobile_core_2022:enable_resumable_upload";
    private static final String FBUPLOADER_READ_TIMEOUT_IN_SEC = "oculus_mobile_core_2022:fbuploader_read_timeout_in_sec";
    private static final String FBUPLOADER_SOCKET_TIMEOUT_IN_SEC = "oculus_mobile_core_2022:fbuploader_socket_timeout_in_sec";
    private static final String FBUPLOADER_WRITE_TIMEOUT_IN_SEC = "oculus_mobile_core_2022:fbuploader_write_timeout_in_sec";
    private static final String NON_UMA_FILE_SIZE_LIMIT_MC_KEY = "oculus_mobile_system_utilities:non_uma_flow_max_file_size";
    private static final String TAG = "DeviceConfigClientHelper";
    private static final String VR_AUTO_SYNC_NUX_OPTION = "oculus_mobile_core_2022:vr_auto_sync_nux_option";
    private static DeviceConfigClient sDeviceConfigClient;

    private DeviceConfigClientHelper() {
    }

    static synchronized DeviceConfigClientHelper getDeviceConfigHelper(Context context) {
        DeviceConfigClientHelper deviceConfigClientHelper;
        synchronized (DeviceConfigClientHelper.class) {
            if (sDeviceConfigClient == null) {
                sDeviceConfigClient = DeviceConfigHolder.getInstanceWithDefaultSubscribe(context);
            }
            deviceConfigClientHelper = new DeviceConfigClientHelper();
        }
        return deviceConfigClientHelper;
    }

    long getNonUMAFlowFileSizeLimit() {
        DeviceConfigClient deviceConfigClient = sDeviceConfigClient;
        if (deviceConfigClient != null) {
            return deviceConfigClient.getLong(NON_UMA_FILE_SIZE_LIMIT_MC_KEY);
        }
        return 160L;
    }

    long getAutoSyncFileSizeLimit() {
        DeviceConfigClient deviceConfigClient = sDeviceConfigClient;
        if (deviceConfigClient != null) {
            return deviceConfigClient.getLong(AUTO_SYNC_FILE_SIZE_LIMIT_MC_KEY);
        }
        return 160L;
    }

    boolean passesCloudSyncPerformanceImprovementGK() {
        DeviceConfigClient deviceConfigClient = sDeviceConfigClient;
        if (deviceConfigClient != null) {
            return deviceConfigClient.getBoolean(CLOUD_SYNC_PERF_IMPROVEMENT_GK);
        }
        return false;
    }

    int getAutoCloudSyncMaxRetries() {
        DeviceConfigClient deviceConfigClient = sDeviceConfigClient;
        if (deviceConfigClient != null) {
            return (int) deviceConfigClient.getLong(AUTO_CLOUD_SYNC_RETRIES_MC);
        }
        return 5;
    }

    boolean passesAutoSyncNuxGK() {
        DeviceConfigClient deviceConfigClient = sDeviceConfigClient;
        return (deviceConfigClient == null || "none".equals(deviceConfigClient.getString(VR_AUTO_SYNC_NUX_OPTION))) ? false : true;
    }

    boolean passesOptOutAutoSyncGK() {
        DeviceConfigClient deviceConfigClient = sDeviceConfigClient;
        return deviceConfigClient != null && "opt-out".equals(deviceConfigClient.getString(VR_AUTO_SYNC_NUX_OPTION));
    }

    long getFBUploaderSocketTimeoutInSec() {
        DeviceConfigClient deviceConfigClient = sDeviceConfigClient;
        if (deviceConfigClient != null) {
            return deviceConfigClient.getLong(FBUPLOADER_SOCKET_TIMEOUT_IN_SEC);
        }
        return -1L;
    }

    long getFBUploaderReadTimeoutInSec() {
        DeviceConfigClient deviceConfigClient = sDeviceConfigClient;
        if (deviceConfigClient != null) {
            return deviceConfigClient.getLong(FBUPLOADER_READ_TIMEOUT_IN_SEC);
        }
        return -1L;
    }

    long getFBUploaderWriteTimeoutInSec() {
        DeviceConfigClient deviceConfigClient = sDeviceConfigClient;
        if (deviceConfigClient != null) {
            return deviceConfigClient.getLong(FBUPLOADER_WRITE_TIMEOUT_IN_SEC);
        }
        return -1L;
    }

    boolean getEnableResumableUpload() {
        DeviceConfigClient deviceConfigClient = sDeviceConfigClient;
        if (deviceConfigClient != null) {
            return deviceConfigClient.getBoolean(ENABLE_RESUMABLE_UPLOAD);
        }
        return false;
    }

    boolean getEnableCameraPanelStatusUpdate() {
        DeviceConfigClient deviceConfigClient = sDeviceConfigClient;
        if (deviceConfigClient != null) {
            return deviceConfigClient.getBoolean(ENABLE_CAMERA_PANEL_STATUS_UPDATE);
        }
        return false;
    }
}
