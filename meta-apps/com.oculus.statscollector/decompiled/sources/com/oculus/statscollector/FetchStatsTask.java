package com.oculus.statscollector;

import android.app.job.JobParameters;
import android.app.job.JobService;
import android.content.Context;
import android.os.AsyncTask;
import android.util.Log;
import com.android.os.AtomsProto$Atom;
import com.android.os.AtomsProto$DiskIo;
import com.android.os.AtomsProto$LowStorageStateChanged;
import com.android.os.AtomsProto$ThermalThrottlingSeverityStateChanged;
import com.android.os.AtomsProto$WallClockTimeShifted;
import com.android.os.AtomsProto$WifiEnabledStateChanged;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.UnifiedTelemetryLogger;
import com.oculus.statscollector.StatsdManager;

/* loaded from: classes.dex */
public class FetchStatsTask extends AsyncTask<JobParameters, Void, JobParameters> {
    private Context mContext;
    StatsdManager.IEventHandler mEventHandler;
    private final JobService mJobService;
    private final UnifiedTelemetryLogger mTelemetry;
    private static final String TAG = "FetchStatsTask";
    private static final boolean DEBUG = Log.isLoggable(TAG, 3);

    /* JADX INFO: Access modifiers changed from: private */
    public static native void handleVendorAtom(long j, byte[] bArr);

    static {
        System.loadLibrary("fetchstats");
    }

    public FetchStatsTask(JobService jobService) {
        this(jobService, jobService);
    }

    public FetchStatsTask(Context context) {
        this(context, null);
    }

    private FetchStatsTask(Context context, JobService jobService) {
        this.mEventHandler = new StatsdManager.IEventHandler() { // from class: com.oculus.statscollector.FetchStatsTask.1
            @Override // com.oculus.statscollector.StatsdManager.IEventHandler
            public void handleEvent(long j, AtomsProto$Atom atomsProto$Atom) {
                if (atomsProto$Atom.hasDiskIo()) {
                    AtomsProto$DiskIo diskIo = atomsProto$Atom.getDiskIo();
                    AnalyticsEvent analyticsEvent = new AnalyticsEvent("oculus_mobile_disk_io_by_uid");
                    analyticsEvent.setExtra("timestamp", Long.valueOf(j)).setExtra("uid", Integer.valueOf(diskIo.getUid())).setExtra("fg_bytes_read", Long.valueOf(diskIo.getFgBytesRead())).setExtra("fg_bytes_written", Long.valueOf(diskIo.getFgBytesWrite())).setExtra("bg_bytes_read", Long.valueOf(diskIo.getBgBytesRead())).setExtra("bg_bytes_written", Long.valueOf(diskIo.getBgBytesWrite()));
                    if (FetchStatsTask.DEBUG) {
                        Log.d(FetchStatsTask.TAG, "Reporting DiskIo event for UID: " + diskIo.getUid());
                    }
                    FetchStatsTask.this.mTelemetry.reportEvent(analyticsEvent, FetchStatsTask.DEBUG);
                    return;
                }
                if (atomsProto$Atom.hasLmkKillOccurred()) {
                    LmkEvent lmkEvent = new LmkEvent(atomsProto$Atom.getLmkKillOccurred(), j);
                    if (FetchStatsTask.DEBUG) {
                        Log.d(FetchStatsTask.TAG, "Reporting LmkKillOccurred event for process: " + lmkEvent.getProcessName());
                    }
                    FetchStatsTask.this.mTelemetry.reportEvent(lmkEvent.getAnalyticsEvent("oculus_mobile_lmk_kill_events"), FetchStatsTask.DEBUG);
                    return;
                }
                if (atomsProto$Atom.hasLowStorageStateChanged()) {
                    AtomsProto$LowStorageStateChanged lowStorageStateChanged = atomsProto$Atom.getLowStorageStateChanged();
                    AnalyticsEvent analyticsEvent2 = new AnalyticsEvent("oculus_mobile_low_storage_events");
                    analyticsEvent2.setExtra("timestamp", Long.valueOf(j)).setExtra("volume", lowStorageStateChanged.getVolumeDescription());
                    if (FetchStatsTask.DEBUG) {
                        Log.d(FetchStatsTask.TAG, "Reporting LowStorageStateChanged event for volume: " + lowStorageStateChanged.getVolumeDescription());
                    }
                    FetchStatsTask.this.mTelemetry.reportEvent(analyticsEvent2, FetchStatsTask.DEBUG);
                    return;
                }
                if (atomsProto$Atom.hasThermalThrottlingSeverityStateChanged()) {
                    AtomsProto$ThermalThrottlingSeverityStateChanged thermalThrottlingSeverityStateChanged = atomsProto$Atom.getThermalThrottlingSeverityStateChanged();
                    AnalyticsEvent analyticsEvent3 = new AnalyticsEvent("oculus_mobile_thermal_throttling_events");
                    analyticsEvent3.setExtra("timestamp", Long.valueOf(j)).setExtra("sensor_name", thermalThrottlingSeverityStateChanged.getSensorName()).setExtra("severity", thermalThrottlingSeverityStateChanged.getSeverity().toString()).setExtra("temperature", Integer.valueOf(thermalThrottlingSeverityStateChanged.getTemperatureDeciCelsius()));
                    if (FetchStatsTask.DEBUG) {
                        Log.d(FetchStatsTask.TAG, "Reporting ThermalThrottlingSeverityStageChanged for sensor: " + thermalThrottlingSeverityStateChanged.getSensorName() + ": " + thermalThrottlingSeverityStateChanged.getTemperatureDeciCelsius());
                    }
                    FetchStatsTask.this.mTelemetry.reportEvent(analyticsEvent3, FetchStatsTask.DEBUG);
                    return;
                }
                if (atomsProto$Atom.hasWallClockTimeShifted()) {
                    AtomsProto$WallClockTimeShifted wallClockTimeShifted = atomsProto$Atom.getWallClockTimeShifted();
                    AnalyticsEvent analyticsEvent4 = new AnalyticsEvent("oculus_mobile_wall_clock_events");
                    analyticsEvent4.setExtra("wall_clock_timestamp", Long.valueOf(wallClockTimeShifted.getWallClockTimestampMillis()));
                    if (FetchStatsTask.DEBUG) {
                        Log.d(FetchStatsTask.TAG, "Reporting WallClockTimeShifted: " + wallClockTimeShifted.getWallClockTimestampMillis());
                    }
                    FetchStatsTask.this.mTelemetry.reportEvent(analyticsEvent4, FetchStatsTask.DEBUG);
                    return;
                }
                if (!atomsProto$Atom.hasWifiEnabledStateChanged()) {
                    FetchStatsTask.handleVendorAtom(j, atomsProto$Atom.toByteArray());
                    return;
                }
                AtomsProto$WifiEnabledStateChanged wifiEnabledStateChanged = atomsProto$Atom.getWifiEnabledStateChanged();
                AnalyticsEvent analyticsEvent5 = new AnalyticsEvent("oculus_mobile_wifi_enabled_events");
                analyticsEvent5.setExtra("timestamp", Long.valueOf(j)).setExtra("state", wifiEnabledStateChanged.getState());
                if (FetchStatsTask.DEBUG) {
                    Log.d(FetchStatsTask.TAG, "Reporting WifiEnabledStateChange: " + wifiEnabledStateChanged.getState());
                }
                FetchStatsTask.this.mTelemetry.reportEvent(analyticsEvent5, FetchStatsTask.DEBUG);
            }
        };
        this.mContext = context;
        this.mJobService = jobService;
        this.mTelemetry = UnifiedTelemetryLogger.getInstance(context);
    }

    /* JADX INFO: Access modifiers changed from: protected */
    @Override // android.os.AsyncTask
    public JobParameters doInBackground(JobParameters... jobParametersArr) {
        if (DEBUG) {
            Log.d(TAG, "Fetching reports from statsd");
        }
        StatsdManager.getReports(this.mContext, this.mEventHandler);
        if (jobParametersArr != null) {
            return jobParametersArr[0];
        }
        return null;
    }

    /* JADX INFO: Access modifiers changed from: protected */
    @Override // android.os.AsyncTask
    public void onPostExecute(JobParameters jobParameters) {
        JobService jobService = this.mJobService;
        if (jobService != null) {
            jobService.jobFinished(jobParameters, true);
        }
    }
}
