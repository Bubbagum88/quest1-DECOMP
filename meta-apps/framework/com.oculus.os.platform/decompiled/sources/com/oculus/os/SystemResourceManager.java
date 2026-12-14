package com.oculus.os;

import android.os.ServiceManager;
import android.text.TextUtils;
import android.util.Log;
import java.util.Map;
import oculus.internal.Constants;
import oculus.internal.ISystemResource;

/* loaded from: classes.dex */
public final class SystemResourceManager {
    private static final String MEMORY_INFO_PID = "pid";
    private static final String MEMORY_INFO_PROCESS_NAME = "name";
    private static final String MEMORY_INFO_PSS = "pss";
    private static final String TAG = SystemResourceManager.class.getSimpleName();
    private static ISystemResource sService;

    private SystemResourceManager() {
    }

    public static float getMemoryPressure() {
        try {
            ISystemResource service = getService();
            if (service != null) {
                return service.getMemoryPressure();
            }
            return -1.0f;
        } catch (Exception e) {
            Log.e(TAG, "Could not get memory pressure", e);
            return -1.0f;
        }
    }

    public static int[] getPids() {
        try {
            ISystemResource service = getService();
            if (service != null) {
                return service.getPids();
            }
        } catch (Exception e) {
            Log.e(TAG, "Could not get PIDs", e);
        }
        return new int[0];
    }

    public static int[] getFilteredPids(String str) {
        try {
            ISystemResource service = getService();
            if (service != null) {
                return service.getFilteredPids(str);
            }
        } catch (Exception e) {
            Log.e(TAG, "Could not get PIDs", e);
        }
        return new int[0];
    }

    public static ProcessMemoryInfo getProcessMemoryInfo(int i) {
        try {
            ISystemResource service = getService();
            if (service != null) {
                Map processMemoryInfo = service.getProcessMemoryInfo(i);
                String str = (String) processMemoryInfo.get(MEMORY_INFO_PID);
                String str2 = (String) processMemoryInfo.get(MEMORY_INFO_PROCESS_NAME);
                String str3 = (String) processMemoryInfo.get(MEMORY_INFO_PSS);
                if (!Integer.toString(i).equals(str) || TextUtils.isEmpty(str2)) {
                    return null;
                }
                return new ProcessMemoryInfo(i, str2, Long.parseLong(str3));
            }
        } catch (Exception e) {
            Log.e(TAG, "Could not get process MemoryInfo", e);
        }
        return null;
    }

    public static void sendSignal(int i, int i2) {
        try {
            ISystemResource service = getService();
            if (service != null) {
                service.sendSignal(i, i2);
            }
        } catch (Exception e) {
            Log.e(TAG, "Could not send signal", e);
        }
    }

    private static synchronized ISystemResource getService() {
        ISystemResource iSystemResource;
        synchronized (SystemResourceManager.class) {
            if (sService == null) {
                sService = ISystemResource.Stub.asInterface(ServiceManager.getService(Constants.SYSTEM_RESOURCE_SERVICE));
            }
            iSystemResource = sService;
        }
        return iSystemResource;
    }
}
