package com.oculus.systemutilities;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.database.ContentObserver;
import android.os.Bundle;
import android.os.Handler;
import android.os.Looper;
import android.util.Log;
import androidx.work.WorkManager;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.util.concurrent.ListeningExecutorService;
import com.google.common.util.concurrent.MoreExecutors;
import com.oculus.device.DeviceType;
import com.oculus.identitymanagement.common.localaccountmode.LocalAccountModeActions;
import com.oculus.memorypressure.MemoryPressureObserver;
import com.oculus.os.ActivityManagerUtils;
import com.oculus.os.PreferencesManager;
import com.oculus.systemutilities.MediaUploader;
import java.util.concurrent.Executors;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class MediaSyncJobReceiver extends BroadcastReceiver {
    private static final String BOOT_COMPLETE_ACTION = "android.intent.action.BOOT_COMPLETED";
    public static final String FILE_PATH_KEY = "file_path";
    public static final String FILE_TYPE_KEY = "file_type";
    public static final String JOB_KEY = "job_key";
    private static final String TAG = "MediaSyncJobReceiver";
    private static final int THREAD_POOL_SIZE = 1;
    private ContentObserver mMediaContentObserver;
    private MemoryPressureObserver mMemoryPressureObserver;
    private final ActivityManagerUtils mActivityManagerUtils = new ActivityManagerUtils();
    private final Handler mHandler = new Handler(Looper.getMainLooper());
    private final PreferencesManager mPreferencesManager = new PreferencesManager();
    private final LocalAccountModeActions mLocalAccountModeActions = new LocalAccountModeActions();
    private final ListeningExecutorService mExecutorService = MoreExecutors.listeningDecorator(Executors.newFixedThreadPool(1));

    @Override // android.content.BroadcastReceiver
    public void onReceive(Context context, Intent intent) {
        boolean z;
        boolean z2;
        MediaUploader.Job job;
        MediaUploader.Job createManualImageJob;
        WorkManager workManager = WorkManager.getInstance(context);
        String action = intent.getAction();
        Log.i(TAG, "Received a media sync job with intent action: " + action);
        DeviceConfigClientHelper deviceConfigHelper = DeviceConfigClientHelper.getDeviceConfigHelper(context);
        if (MediaUploader.SYNC_COMPLETE_ACTION.equals(action)) {
            return;
        }
        if (MediaUploaderJobInfo.GET_CURRENT_JOB_INFO_ACTION.equals(action)) {
            MediaUploaderJobInfo.getAndSendCurrentJobsInfo(workManager, this.mExecutorService, intent);
            return;
        }
        if ("com.oculus.systemux.auto_sync".equals(action)) {
            MediaUploader.Job.createAutoSync();
            z = true;
        } else {
            if ("com.oculus.systemux.default_enable".equals(action)) {
                if (DeviceType.current() == DeviceType.Seacliff) {
                    Log.d(TAG, "Unsupported device type to enable auto sync by default.");
                } else {
                    AutoSyncNuxHelper.getInstance().maybeShowOptOutAutoSyncVrNotification(context, this.mPreferencesManager, deviceConfigHelper);
                }
            }
            z = false;
        }
        Bundle extras = intent.getExtras();
        if (extras == null) {
            Log.e(TAG, "Missing job or filePath extras");
            return;
        }
        MediaUploader.Job job2 = (MediaUploader.Job) extras.getParcelable(JOB_KEY);
        String string = extras.getString(FILE_PATH_KEY);
        String string2 = extras.getString(FILE_TYPE_KEY);
        if (job2 != null || string == null || string2 == null) {
            z2 = z;
            job = job2;
        } else {
            if (string2.equals("VIDEO")) {
                createManualImageJob = MediaUploader.Job.createManualVideoJob(string);
            } else if (string2.equals("IMAGE")) {
                createManualImageJob = MediaUploader.Job.createManualImageJob(string);
            } else {
                Log.e(TAG, "Media type is not supported by Job");
                return;
            }
            job = createManualImageJob;
            z2 = true;
        }
        if (this.mMediaContentObserver == null) {
            this.mMediaContentObserver = MediaUploader.createMediaContentObserver(this.mHandler, this.mPreferencesManager, this.mLocalAccountModeActions, workManager);
        }
        if (this.mMemoryPressureObserver == null) {
            this.mMemoryPressureObserver = MediaUploader.createMemoryPressureObserver(context, this.mMediaContentObserver, workManager, this.mActivityManagerUtils);
        }
        MediaUploader.handleJob(job, context, this.mMediaContentObserver, deviceConfigHelper, this.mLocalAccountModeActions, this.mActivityManagerUtils, this.mHandler, this.mPreferencesManager, workManager, z2);
    }
}
