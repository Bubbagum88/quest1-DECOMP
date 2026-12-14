package com.oculus.statscollector;

import android.content.Context;
import android.os.AsyncTask;
import android.os.IBinder;
import android.os.ServiceManager;
import android.util.Log;
import com.android.internal.os.TransferPipe;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.UnifiedTelemetryLogger;

/* loaded from: classes.dex */
public class DeviceHardwareInfoTask extends AsyncTask<Void, Void, Void> {
    private static final String TAG = "DeviceHardwareInfoTask";
    private Context mContext;

    public DeviceHardwareInfoTask(Context context) {
        this.mContext = context;
    }

    /* JADX INFO: Access modifiers changed from: protected */
    @Override // android.os.AsyncTask
    public Void doInBackground(Void... voidArr) {
        IBinder checkService;
        try {
            checkService = ServiceManager.checkService("SurfaceFlinger");
        } catch (Exception e) {
            Log.e(TAG, "DeviceHardwareInfoTask failed. Exception: " + e);
        }
        if (checkService == null) {
            Log.e(TAG, "Cannot connect to SurfaceFlinger");
            return null;
        }
        String str = new String(TransferPipe.dumpAsync(checkService, new String[]{"--display-id"}));
        UnifiedTelemetryLogger unifiedTelemetryLogger = UnifiedTelemetryLogger.getInstance(this.mContext);
        AnalyticsEvent analyticsEvent = new AnalyticsEvent("oculus_mobile_hardware_info");
        analyticsEvent.setExtra("display_panel", str);
        unifiedTelemetryLogger.reportEvent(analyticsEvent, false);
        return null;
    }
}
