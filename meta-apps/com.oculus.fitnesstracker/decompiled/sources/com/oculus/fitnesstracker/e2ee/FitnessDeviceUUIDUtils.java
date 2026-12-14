package com.oculus.fitnesstracker.e2ee;

import android.content.Context;
import android.os.StrictMode;
import com.oculus.util.FileUtils;
import java.util.UUID;

/* loaded from: classes2.dex */
public final class FitnessDeviceUUIDUtils {
    public static final String FILE_NAME = "device_uuid";

    public static String getDeviceUUID(Context context) {
        String readFromInternalStorage = FileUtils.readFromInternalStorage(context, "device_uuid");
        if (readFromInternalStorage == null || readFromInternalStorage.equals("")) {
            StrictMode.ThreadPolicy allowThreadDiskReads = StrictMode.allowThreadDiskReads();
            try {
                UUID randomUUID = UUID.randomUUID();
                StrictMode.setThreadPolicy(allowThreadDiskReads);
                FileUtils.writeToInternalStorage(context, "device_uuid", randomUUID.toString());
                readFromInternalStorage = FileUtils.readFromInternalStorage(context, "device_uuid");
            } catch (Throwable th) {
                StrictMode.setThreadPolicy(allowThreadDiskReads);
                throw th;
            }
        }
        return readFromInternalStorage.replaceAll("\n", "");
    }

    public static void wipeDeviceUUID(Context context) {
        FileUtils.deleteFromInternalStorage(context, "device_uuid");
    }
}
