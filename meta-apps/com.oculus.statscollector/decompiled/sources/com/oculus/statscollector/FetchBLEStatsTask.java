package com.oculus.statscollector;

import android.app.job.JobParameters;
import android.app.job.JobService;
import android.content.Context;
import android.os.AsyncTask;
import android.os.IBinder;
import android.os.ServiceManager;
import android.util.Log;
import android.util.Pair;
import com.android.internal.os.TransferPipe;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.UnifiedTelemetryLogger;
import java.io.BufferedReader;
import java.io.ByteArrayInputStream;
import java.io.InputStreamReader;
import java.text.SimpleDateFormat;
import java.util.Date;
import java.util.HashMap;
import java.util.Iterator;
import java.util.regex.Matcher;
import java.util.regex.Pattern;

/* loaded from: classes.dex */
public class FetchBLEStatsTask extends AsyncTask<JobParameters, Void, JobParameters> {
    private static final boolean DEBUG = false;
    private static final String TAG = "FetchBLEStatsTask";
    private Context mContext;
    private final JobService mJobService;

    private enum ReaderState {
        UNKNOWN,
        BONDED_DEVICES,
        CONNECTION_EVENTS,
        PROFILE
    }

    public FetchBLEStatsTask(JobService jobService) {
        this.mJobService = jobService;
        this.mContext = jobService;
    }

    public FetchBLEStatsTask(Context context) {
        this.mJobService = null;
        this.mContext = context;
    }

    /* JADX INFO: Access modifiers changed from: protected */
    @Override // android.os.AsyncTask
    public JobParameters doInBackground(JobParameters... jobParametersArr) {
        HashMap hashMap;
        HashMap hashMap2;
        HashMap hashMap3;
        IBinder checkService;
        try {
            hashMap = new HashMap();
            hashMap2 = new HashMap();
            hashMap3 = new HashMap();
            checkService = ServiceManager.checkService("bluetooth_manager");
        } catch (Exception e) {
            Log.e(TAG, "FetchBLEStatsTask did not succeed because of exception: " + e);
        }
        if (checkService == null) {
            Log.e(TAG, "Cannot connect to bluetooth_manager");
            return null;
        }
        BufferedReader bufferedReader = new BufferedReader(new InputStreamReader(new ByteArrayInputStream(TransferPipe.dumpAsync(checkService, new String[0]))));
        ReaderState readerState = ReaderState.UNKNOWN;
        Pattern compile = Pattern.compile("^ *(..:..:..:..:..:..) *(.*)");
        Pattern compile2 = Pattern.compile("^ +([0-9][0-9]-[0-9][0-9] [0-9][0-9]:[0-9][0-9]:[0-9][0-9].[0-9][0-9][0-9]) +DISCONNECTED +(..:..:..:..:..:..) reason=(.*)");
        Pattern compile3 = Pattern.compile("^ +([0-9][0-9]-[0-9][0-9] [0-9][0-9]:[0-9][0-9]:[0-9][0-9].[0-9][0-9][0-9]) +CONNECTED +(..:..:..:..:..:..)");
        SimpleDateFormat simpleDateFormat = new SimpleDateFormat("MM-dd HH:mm:ss");
        while (true) {
            String readLine = bufferedReader.readLine();
            if (readLine == null) {
                break;
            }
            if (readLine.contains("Bonded devices:")) {
                readerState = ReaderState.BONDED_DEVICES;
            } else if (readLine.contains("Connection Events:")) {
                readerState = ReaderState.CONNECTION_EVENTS;
            } else if (readLine.contains("Profile:")) {
                readerState = ReaderState.PROFILE;
            } else if (readerState == ReaderState.BONDED_DEVICES) {
                Matcher matcher = compile.matcher(readLine);
                if (matcher.matches() && !hashMap.containsKey(matcher.group(1).toLowerCase())) {
                    hashMap.put(matcher.group(1).toLowerCase(), matcher.group(2));
                }
            } else if (readerState == ReaderState.CONNECTION_EVENTS) {
                Matcher matcher2 = compile2.matcher(readLine);
                if (matcher2.matches()) {
                    hashMap3.put((String) hashMap.getOrDefault(matcher2.group(2).toLowerCase(), "non-bonded-device"), new Pair(simpleDateFormat.parse(matcher2.group(1)), matcher2.group(3)));
                } else {
                    Matcher matcher3 = compile3.matcher(readLine);
                    if (matcher3.matches()) {
                        hashMap2.put((String) hashMap.getOrDefault(matcher3.group(2).toLowerCase(), "non-bonded-device"), simpleDateFormat.parse(matcher3.group(1)));
                    }
                }
            }
        }
        UnifiedTelemetryLogger unifiedTelemetryLogger = UnifiedTelemetryLogger.getInstance(this.mContext);
        Iterator it = hashMap.keySet().iterator();
        while (it.hasNext()) {
            String str = (String) hashMap.get((String) it.next());
            Date date = (Date) hashMap2.get(str);
            Pair pair = (Pair) hashMap3.get(str);
            Date date2 = pair != null ? (Date) pair.first : null;
            String str2 = pair != null ? (String) pair.second : null;
            AnalyticsEvent analyticsEvent = new AnalyticsEvent("oculus_mobile_ble_telemetry_events");
            analyticsEvent.setExtra("ble_device_name", str).setExtra("has_connected", Boolean.valueOf(date != null)).setExtra("has_disconnected", Boolean.valueOf(date2 != null));
            if (date != null && date2 != null && date2.after(date)) {
                analyticsEvent.setExtra("connection_duration_ms", Long.valueOf(date2.getTime() - date.getTime()));
            }
            if (str2 != null) {
                analyticsEvent.setExtra("disconnect_reason", str2);
            }
            unifiedTelemetryLogger.reportEvent(analyticsEvent, DEBUG);
        }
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
