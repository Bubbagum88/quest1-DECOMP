package com.oculus.systemutilities;

import android.accounts.Account;
import android.accounts.AccountManager;
import android.accounts.AccountsException;
import android.accounts.AuthenticatorException;
import android.accounts.OperationCanceledException;
import android.app.NotificationChannel;
import android.app.NotificationManager;
import android.app.PendingIntent;
import android.content.Context;
import android.content.Intent;
import android.content.SharedPreferences;
import android.database.ContentObserver;
import android.media.MediaMetadataRetriever;
import android.net.Uri;
import android.os.Build;
import android.os.Bundle;
import android.os.Handler;
import android.os.Parcel;
import android.os.Parcelable;
import android.provider.MediaStore;
import android.util.Log;
import android.util.Pair;
import androidx.core.app.NotificationCompat;
import androidx.core.app.NotificationCompatBuilder;
import androidx.work.Constraints;
import androidx.work.Data;
import androidx.work.ExistingPeriodicWorkPolicy;
import androidx.work.ExistingWorkPolicy;
import androidx.work.InputMerger;
import androidx.work.ListenableWorker;
import androidx.work.NetworkType;
import androidx.work.OneTimeWorkRequest;
import androidx.work.PeriodicWorkRequest;
import androidx.work.WorkManager;
import androidx.work.Worker;
import androidx.work.WorkerParameters;
import com.facebook.common.time.Clock;
import com.facebook.common.time.SystemClock;
import com.facebook.fbuploader.Content;
import com.facebook.fbuploader.HttpRequestExecutor;
import com.facebook.fbuploader.UploadResult;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.netlite.certificatepinning.okhttp.FbCertificatePinnerFactory;
import com.facebook.secure.trustedapp.CallerInfoHelper;
import com.facebook.secure.trustedapp.exception.CannotAttachCallerInfoException;
import com.facebook.videolite.base.Token;
import com.facebook.videolite.networking.okhttp.OkHttpRequestExecutor;
import com.facebook.videolite.uploader.AssetType;
import com.facebook.videolite.uploader.Segment;
import com.facebook.videolite.uploader.VideoUploadListener;
import com.facebook.videolite.uploader.VideoUploaderResult;
import com.google.common.hash.HashCode;
import com.google.common.hash.Hashing;
import com.google.common.io.Files;
import com.oculus.identitymanagement.common.localaccountmode.LocalAccountModeActions;
import com.oculus.localfilemanager.FileModel;
import com.oculus.localfilemanager.MediaStoreFileLoader;
import com.oculus.memorypressure.MemoryPressure;
import com.oculus.memorypressure.MemoryPressureCallback;
import com.oculus.memorypressure.MemoryPressureObserver;
import com.oculus.os.ActivityManagerUtils;
import com.oculus.os.PreferencesManager;
import com.oculus.os.VrAccountManager;
import com.oculus.systemutilities.MediaSyncLogger;
import com.oculus.systemutilities.VideoContainer;
import com.oculus.vrnotificationslib.VrNotifBuilder;
import java.io.ByteArrayInputStream;
import java.io.File;
import java.io.IOException;
import java.net.URI;
import java.nio.charset.Charset;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Collections;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.UUID;
import java.util.concurrent.TimeUnit;
import okhttp3.OkHttpClient;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class MediaUploader {
    private static final String ASSET_TYPE_KEY = "asset_type";
    static final String AUTO_SYNC_TW_NOTIF_SENT_PREF_KEY = "is_auto_sync_notif_sent";
    public static final int DEFAULT_MAX_SYNC_ATTEMPTS = 5;
    public static final int DEFAULT_MAX_SYNC_ATTEMPTS_RESUMABLE = 150;
    private static final String FILE_PATH_KEY = "file_path";
    private static final String FILE_SIZE_KEY = "file_size";
    private static final String FILE_SYNC_RESULT_KEY = "file_sync_result";
    private static final String GRAPHAPI_ACCESS_TOKEN_QUERY_PARAM = "access_token";
    private static final String IS_AUTO_SYNC_KEY = "is_auto_sync";
    private static final String IS_EXTERNAL_SYNC_REQUEST_KEY = "is_external_sync_request";
    private static final String IS_UMA_FLOW_KEY = "is_uma_flow";
    private static final String JOB_GROUP_ID_KEY = "job_group_id";
    private static final String MANUAL_UPLOAD_MEDIA_JOB_ID = "manual_upload_media";
    private static final String MANUAL_UPLOAD_MEDIA_JOB_ID_PREFIX = "manual_upload_media_";
    static final String MEDIA_AUTO_SYNC_IN_PREGRESS_JOB_ID = "media_auto_sync_in_progress_job_id";
    private static final String MEDIA_CHECKSUM_KEY = "media_checksum";
    private static final String MEDIA_ID_KEY = "media_id";
    static final String MEDIA_SYNC_AUTO_UPLOAD_JOBS_TAG = "system_utilities_media_sync_auto_upload";
    private static final String MEDIA_SYNC_ENABLED_PREF_KEY = "media_sync_enabled";
    private static final String MEDIA_SYNC_JOBS_TAG = "system_utilities_media_sync";
    private static final String MEDIA_SYNC_SHARED_PREFERENCES_KEY = "media_sync_state";
    static final String MEDIA_SYNC_UPLOAD_JOBS_TAG = "system_utilities_media_sync_upload";
    private static final String META_GRAPHAPI_ENDPOINT = "meta.graph.meta.com";
    private static final String META_GRAPHAPI_GRAPHQL_PATH = "oc_vr_to_app_share";
    private static final String META_GRAPHAPI_SCHEME = "https";
    private static final String OCMS_PACKAGE_NAME = "com.oculus.ocms";
    private static final String OCULUS_GRAPHAPI_ENDPOINT = "graph.oculus.com";
    private static final String OCULUS_GRAPHAPI_GRAPHQL_PATH = "oc_vr_to_app_share";
    private static final String OCULUS_GRAPHAPI_SCHEME = "https";
    public static final String OUTPUT_FILEPATHS_KEY = "paths";
    static final String OUTPUT_FILEPATH_KEY = "path";
    private static final String QUEUE_MEDIA_FOR_UPLOAD_JOB_ID = "queue_media_for_upload_job_id";
    private static final String SHELLENV_PACKAGE_NAME = "com.oculus.shellenv";
    private static final String SHELL_ENV_PACKAGE_NAME = "com.oculus.shellenv";
    private static final String SOURCE_APPLICATION_KEY = "source_application";
    public static final String SYNC_COMPLETE_ACTION = "sync_complete_action";
    private static final int SYNC_JOB_INTERVAL_IN_MINUTES = 15;
    private static final String SYSUTIL_PACKAGE_NAME = "com.oculus.systemutilities";
    private static final String SYSUX_PACKAGE_NAME = "com.oculus.systemux";
    private static final String TAG = "MediaUploader";
    private static final String UNKNOWN_PACKAGE_NAME = "unknown";
    private static final String UPLOAD_MEDIA_JOB_ID = "upload_media_job_id";
    private static final String VRSHELL_PACKAGE_NAME = "com.oculus.vrshell";

    public static class Job implements Parcelable {
        public static final Parcelable.Creator<Job> CREATOR = new Parcelable.Creator<Job>() { // from class: com.oculus.systemutilities.MediaUploader.Job.1
            /* JADX WARN: Can't rename method to resolve collision */
            @Override // android.os.Parcelable.Creator
            public Job createFromParcel(Parcel parcel) {
                return new Job(parcel);
            }

            /* JADX WARN: Can't rename method to resolve collision */
            @Override // android.os.Parcelable.Creator
            public Job[] newArray(int i) {
                return new Job[i];
            }
        };
        public final String filePath;
        public final JobType jobType;
        public final ManualSyncFileType manualSyncFileType;

        enum JobType {
            MANUAL_SYNC,
            AUTO_SYNC
        }

        enum ManualSyncFileType {
            IMAGE,
            VIDEO,
            NONE
        }

        @Override // android.os.Parcelable
        public int describeContents() {
            return 0;
        }

        private Job(JobType jobType, String str, ManualSyncFileType manualSyncFileType) {
            this.jobType = jobType;
            this.filePath = str;
            this.manualSyncFileType = manualSyncFileType;
        }

        public static Job createAutoSync() {
            return new Job(JobType.AUTO_SYNC, null, ManualSyncFileType.NONE);
        }

        public static Job createManualImageJob(String str) {
            return new Job(JobType.MANUAL_SYNC, str, ManualSyncFileType.IMAGE);
        }

        public static Job createManualVideoJob(String str) {
            return new Job(JobType.MANUAL_SYNC, str, ManualSyncFileType.VIDEO);
        }

        @Override // android.os.Parcelable
        public void writeToParcel(Parcel parcel, int i) {
            parcel.writeString(this.jobType.name());
            parcel.writeString(this.filePath);
            parcel.writeString(this.manualSyncFileType.name());
        }

        private Job(Parcel parcel) {
            String readString = parcel.readString();
            if (readString != null) {
                this.jobType = JobType.valueOf(readString);
            } else {
                this.jobType = JobType.AUTO_SYNC;
            }
            this.filePath = parcel.readString();
            String readString2 = parcel.readString();
            if (readString2 != null) {
                this.manualSyncFileType = ManualSyncFileType.valueOf(readString2);
            } else {
                this.manualSyncFileType = ManualSyncFileType.NONE;
            }
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static boolean isAutoSyncNotifSent(PreferencesManager preferencesManager) {
        Pair pair = preferencesManager.getBoolean(AUTO_SYNC_TW_NOTIF_SENT_PREF_KEY);
        return ((Boolean) pair.first).booleanValue() && ((Boolean) pair.second).booleanValue();
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static void setAutoSyncNotifSent(PreferencesManager preferencesManager, boolean z) {
        preferencesManager.setBooleanCurrent(AUTO_SYNC_TW_NOTIF_SENT_PREF_KEY, z);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static boolean mediaSyncIsEnabled(PreferencesManager preferencesManager) {
        Pair pair = preferencesManager.getBoolean(MEDIA_SYNC_ENABLED_PREF_KEY);
        boolean z = ((Boolean) pair.first).booleanValue() && ((Boolean) pair.second).booleanValue();
        Log.i(TAG, "media sync preference is enabled: " + z);
        return z;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static boolean isAllowedToSync(PreferencesManager preferencesManager, LocalAccountModeActions localAccountModeActions) {
        return mediaSyncIsEnabled(preferencesManager) && !localAccountModeActions.isLocalAccountModeEnabled();
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static boolean fileIsAlreadySynced(Context context, DeviceConfigClientHelper deviceConfigClientHelper, HashCode hashCode, boolean z) {
        if (!z) {
            return false;
        }
        try {
            return context.getSharedPreferences(MEDIA_SYNC_SHARED_PREFERENCES_KEY, 0).getInt(hashCode.toString(), 0) >= getMaxSyncAttempts(deviceConfigClientHelper);
        } catch (ClassCastException unused) {
            return true;
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static void writeSyncedFile(Context context, DeviceConfigClientHelper deviceConfigClientHelper, HashCode hashCode) {
        SharedPreferences.Editor edit = context.getSharedPreferences(MEDIA_SYNC_SHARED_PREFERENCES_KEY, 0).edit();
        edit.putInt(hashCode.toString(), getMaxSyncAttempts(deviceConfigClientHelper));
        edit.commit();
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static void writeSyncFileAttempt(Context context, DeviceConfigClientHelper deviceConfigClientHelper, HashCode hashCode) {
        int maxSyncAttempts;
        SharedPreferences sharedPreferences = context.getSharedPreferences(MEDIA_SYNC_SHARED_PREFERENCES_KEY, 0);
        String hashCode2 = hashCode.toString();
        try {
            maxSyncAttempts = sharedPreferences.getInt(hashCode2, 0) + 1;
            Log.d(TAG, "key: " + hashCode2 + ", number of attempts: " + maxSyncAttempts);
        } catch (ClassCastException unused) {
            maxSyncAttempts = getMaxSyncAttempts(deviceConfigClientHelper);
        }
        SharedPreferences.Editor edit = sharedPreferences.edit();
        edit.putInt(hashCode2, maxSyncAttempts);
        edit.commit();
    }

    public static HashCode getFileChecksum(File file) throws IOException {
        return Files.hash(file, Hashing.md5());
    }

    private static int getMaxSyncAttempts(DeviceConfigClientHelper deviceConfigClientHelper) {
        if (deviceConfigClientHelper.getEnableResumableUpload()) {
            return DEFAULT_MAX_SYNC_ATTEMPTS_RESUMABLE;
        }
        return 5;
    }

    /* JADX WARN: Code restructure failed: missing block: B:6:0x0021, code lost:
    
        if (r6.equals("com.oculus.shellenv") == false) goto L13;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    static java.lang.String getFileSourceApplication(android.content.Context r5, java.lang.String r6) {
        /*
            java.lang.String r0 = "unknown"
            java.lang.String r1 = "-"
            java.lang.String[] r6 = r6.split(r1)
            r1 = 0
            r6 = r6[r1]
            int r2 = r6.hashCode()
            r3 = -988940452(0xffffffffc50df75c, float:-2271.46)
            r4 = 1
            if (r2 == r3) goto L24
            r3 = 2087106389(0x7c66b755, float:4.7917868E36)
            if (r2 == r3) goto L1b
            goto L2e
        L1b:
            java.lang.String r2 = "com.oculus.shellenv"
            boolean r2 = r6.equals(r2)
            if (r2 == 0) goto L2e
            goto L2f
        L24:
            java.lang.String r1 = "com.oculus.vrshell"
            boolean r1 = r6.equals(r1)
            if (r1 == 0) goto L2e
            r1 = 1
            goto L2f
        L2e:
            r1 = -1
        L2f:
            if (r1 == 0) goto L48
            if (r1 == r4) goto L48
            android.content.pm.PackageManager r5 = r5.getPackageManager()     // Catch: java.lang.IllegalArgumentException -> L47
            if (r5 != 0) goto L3a
            return r0
        L3a:
            java.lang.String r5 = r5.getInstallerPackageName(r6)     // Catch: java.lang.IllegalArgumentException -> L47
            java.lang.String r1 = "com.oculus.ocms"
            boolean r5 = r1.equals(r5)     // Catch: java.lang.IllegalArgumentException -> L47
            if (r5 == 0) goto L47
            return r6
        L47:
            return r0
        L48:
            return r6
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.systemutilities.MediaUploader.getFileSourceApplication(android.content.Context, java.lang.String):java.lang.String");
    }

    public static void handleJob(Job job, Context context, ContentObserver contentObserver, DeviceConfigClientHelper deviceConfigClientHelper, LocalAccountModeActions localAccountModeActions, ActivityManagerUtils activityManagerUtils, Handler handler, PreferencesManager preferencesManager, WorkManager workManager, boolean z) {
        Job createAutoSync = job == null ? Job.createAutoSync() : job;
        Log.i(TAG, "Handle media sync job");
        int i = AnonymousClass4.$SwitchMap$com$oculus$systemutilities$MediaUploader$Job$JobType[createAutoSync.jobType.ordinal()];
        if (i == 1) {
            toggleMediaSync(context, contentObserver, localAccountModeActions, activityManagerUtils, handler, preferencesManager, workManager);
        } else {
            if (i != 2) {
                return;
            }
            if (createAutoSync.filePath != null) {
                scheduleManualSync(context, deviceConfigClientHelper, workManager, createAutoSync.filePath, createAutoSync.manualSyncFileType, z);
            } else {
                Log.e(TAG, "a file path is required for manual sync");
            }
        }
    }

    static ContentObserver createMediaContentObserver(Handler handler, final PreferencesManager preferencesManager, final LocalAccountModeActions localAccountModeActions, final WorkManager workManager) {
        return new ContentObserver(handler) { // from class: com.oculus.systemutilities.MediaUploader.1
            @Override // android.database.ContentObserver
            public void onChange(boolean z) {
                super.onChange(z);
                if (MediaUploader.isAllowedToSync(preferencesManager, localAccountModeActions)) {
                    MediaUploader.scheduleOneTimeSyncJob(workManager, localAccountModeActions, preferencesManager);
                }
            }
        };
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static void registerMediaObserver(Context context, ContentObserver contentObserver) {
        context.getContentResolver().registerContentObserver(MediaStore.Images.Media.EXTERNAL_CONTENT_URI, true, contentObserver);
        context.getContentResolver().registerContentObserver(MediaStore.Video.Media.EXTERNAL_CONTENT_URI, true, contentObserver);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static void unregisterMediaObserver(Context context, ContentObserver contentObserver) {
        context.getContentResolver().unregisterContentObserver(contentObserver);
    }

    static void setupForegroundAppListener(final Context context, final ContentObserver contentObserver, final LocalAccountModeActions localAccountModeActions, final ActivityManagerUtils activityManagerUtils, Handler handler, final PreferencesManager preferencesManager, final WorkManager workManager, final MediaSyncLogger mediaSyncLogger) {
        if (isAllowedToSync(preferencesManager, localAccountModeActions)) {
            activityManagerUtils.setForegroundActivityObserver(new ActivityManagerUtils.ForegroundActivityObserver() { // from class: com.oculus.systemutilities.MediaUploader.2
                public void onForegroundActivitiesChanged(int i, int i2, boolean z) {
                    if (z) {
                        if ("com.oculus.shellenv".equals(activityManagerUtils.getForegroundApp(context))) {
                            MediaUploader.registerMediaObserver(context, contentObserver);
                            MediaUploader.schedulePeriodicSyncJob(localAccountModeActions, workManager, preferencesManager);
                        } else {
                            MediaUploader.unregisterMediaObserver(context, contentObserver);
                            MediaUploader.disableAllJobs(workManager);
                            mediaSyncLogger.logDisableMediaSync(MediaSyncLogger.DisableSyncReason.BACKGROUNDED);
                        }
                    }
                }
            }, handler);
        }
    }

    static void scheduleAutoSyncInProgressToastOneTimeJob(WorkManager workManager) {
        workManager.enqueueUniqueWork$40938685(MEDIA_AUTO_SYNC_IN_PREGRESS_JOB_ID, ExistingWorkPolicy.KEEP$39420ee9, Collections.singletonList(new OneTimeWorkRequest.Builder(SendSyncInProgressVrNotificationWorker.class).setConstraints(getJobConstraints()).addTag(MEDIA_SYNC_JOBS_TAG).build()));
    }

    static void schedulePeriodicSyncJob(LocalAccountModeActions localAccountModeActions, WorkManager workManager, PreferencesManager preferencesManager) {
        if (isAllowedToSync(preferencesManager, localAccountModeActions)) {
            Log.i(TAG, "Schedule periodic sync job");
            workManager.enqueueUniquePeriodicWork$719380ab(QUEUE_MEDIA_FOR_UPLOAD_JOB_ID, ExistingPeriodicWorkPolicy.KEEP$49d07fb2, new PeriodicWorkRequest.Builder(QueueMediaUploadsWorker.class, 15L, TimeUnit.MINUTES).setConstraints(getJobConstraints()).addTag(MEDIA_SYNC_JOBS_TAG).build());
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static void scheduleOneTimeSyncJob(WorkManager workManager, LocalAccountModeActions localAccountModeActions, PreferencesManager preferencesManager) {
        if (isAllowedToSync(preferencesManager, localAccountModeActions)) {
            workManager.enqueue(new OneTimeWorkRequest.Builder(QueueMediaUploadsWorker.class).setConstraints(getJobConstraints()).addTag(MEDIA_SYNC_JOBS_TAG).build());
        }
    }

    private static void scheduleManualSync(Context context, DeviceConfigClientHelper deviceConfigClientHelper, WorkManager workManager, String str, Job.ManualSyncFileType manualSyncFileType, boolean z) {
        Log.i(TAG, "Schedule manual sync");
        int i = AnonymousClass4.$SwitchMap$com$oculus$systemutilities$MediaUploader$Job$ManualSyncFileType[manualSyncFileType.ordinal()];
        if (i == 1) {
            enqueueManualMediaUploadWorkRequest(context, deviceConfigClientHelper, str, workManager, AssetType.OCULUS_IMAGE, z);
        } else if (i == 2) {
            enqueueManualMediaUploadWorkRequest(context, deviceConfigClientHelper, str, workManager, AssetType.OCULUS_VIDEO, z);
        } else {
            if (i != 3) {
                return;
            }
            Log.d(TAG, "Unable to queue invalid file type");
        }
    }

    private static void toggleMediaSync(Context context, ContentObserver contentObserver, LocalAccountModeActions localAccountModeActions, ActivityManagerUtils activityManagerUtils, Handler handler, PreferencesManager preferencesManager, WorkManager workManager) {
        if (isAllowedToSync(preferencesManager, localAccountModeActions)) {
            Log.i(TAG, "Enabling media sync");
            schedulePeriodicSyncJob(localAccountModeActions, workManager, preferencesManager);
            setupForegroundAppListener(context, contentObserver, localAccountModeActions, activityManagerUtils, handler, preferencesManager, workManager, new MediaSyncLogger(context));
            registerMediaObserver(context, contentObserver);
            return;
        }
        Log.i(TAG, "Disabling media sync");
        toggleMediaSyncOff(context, contentObserver, workManager, activityManagerUtils);
        setAutoSyncNotifSent(preferencesManager, false);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static void toggleMediaSyncOff(Context context, ContentObserver contentObserver, WorkManager workManager, ActivityManagerUtils activityManagerUtils) {
        unregisterMediaObserver(context, contentObserver);
        disableAllJobs(workManager);
        activityManagerUtils.clearForegroundActivityObserver();
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static void disableAllJobs(WorkManager workManager) {
        workManager.cancelUniqueWork(UPLOAD_MEDIA_JOB_ID);
        workManager.cancelAllWorkByTag(MEDIA_SYNC_JOBS_TAG);
    }

    static MemoryPressureCallback getMemoryPressureCallback(final Context context, final ContentObserver contentObserver, final WorkManager workManager, final ActivityManagerUtils activityManagerUtils, final MediaSyncLogger mediaSyncLogger) {
        return new MemoryPressureCallback() { // from class: com.oculus.systemutilities.MediaUploader.3
            @Override // com.oculus.memorypressure.MemoryPressureCallback
            public void OnMemoryPressureStateUpdate(MemoryPressure memoryPressure) {
                if (MemoryPressure.Critical.equals(memoryPressure)) {
                    MediaUploader.toggleMediaSyncOff(context, contentObserver, workManager, activityManagerUtils);
                    mediaSyncLogger.logDisableMediaSync(MediaSyncLogger.DisableSyncReason.MEMORY_CONSTRAINED);
                }
            }
        };
    }

    static MemoryPressureObserver createMemoryPressureObserver(Context context, ContentObserver contentObserver, WorkManager workManager, ActivityManagerUtils activityManagerUtils) {
        return new MemoryPressureObserver(getMemoryPressureCallback(context, contentObserver, workManager, activityManagerUtils, new MediaSyncLogger(context)));
    }

    static class MediaUploadWorkRequest {
        final HashCode checkSum;
        final OneTimeWorkRequest workRequest;

        MediaUploadWorkRequest(HashCode hashCode, OneTimeWorkRequest oneTimeWorkRequest) {
            this.checkSum = hashCode;
            this.workRequest = oneTimeWorkRequest;
        }
    }

    static MediaUploadWorkRequest getMediaUploadWorkRequest(OneTimeWorkRequest.Builder builder, Context context, DeviceConfigClientHelper deviceConfigClientHelper, String str, boolean z, boolean z2, AssetType assetType, String str2) {
        boolean z3;
        File file = new File(str);
        if (!file.exists()) {
            return null;
        }
        try {
            HashCode fileChecksum = getFileChecksum(file);
            if (fileIsAlreadySynced(context, deviceConfigClientHelper, fileChecksum, z)) {
                return null;
            }
            builder.setConstraints(getJobConstraints());
            builder.addTag(MEDIA_SYNC_JOBS_TAG);
            if (z) {
                builder.addTag(MEDIA_SYNC_AUTO_UPLOAD_JOBS_TAG);
            }
            builder.addTag(MEDIA_SYNC_UPLOAD_JOBS_TAG);
            Data.Builder builder2 = new Data.Builder();
            builder2.putString("file_path", str);
            builder2.putBoolean(IS_AUTO_SYNC_KEY, z);
            builder2.putBoolean(IS_EXTERNAL_SYNC_REQUEST_KEY, z2);
            builder2.putString("asset_type", assetType.name());
            builder2.putString(JOB_GROUP_ID_KEY, str2);
            try {
                builder2.putLong(FILE_SIZE_KEY, file.length());
            } catch (SecurityException e) {
                Log.e(TAG, "error getting file size", e);
                builder2.putLong(FILE_SIZE_KEY, 0L);
            }
            builder2.putString(SOURCE_APPLICATION_KEY, getFileSourceApplication(context, file.getName()));
            long nonUMAFlowFileSizeLimit = deviceConfigClientHelper.getNonUMAFlowFileSizeLimit() * 1048576;
            if (deviceConfigClientHelper.passesCloudSyncPerformanceImprovementGK() && file.length() < nonUMAFlowFileSizeLimit) {
                z3 = false;
                builder2.putBoolean(IS_UMA_FLOW_KEY, z3);
                builder.setInputData(builder2.build());
                return new MediaUploadWorkRequest(fileChecksum, builder.build());
            }
            z3 = true;
            builder2.putBoolean(IS_UMA_FLOW_KEY, z3);
            builder.setInputData(builder2.build());
            return new MediaUploadWorkRequest(fileChecksum, builder.build());
        } catch (IOException e2) {
            Log.e(TAG, "Couldn't get checksum for file", e2);
            return null;
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static MediaUploadWorkRequest getMediaUploadWorkRequest(Context context, DeviceConfigClientHelper deviceConfigClientHelper, String str, boolean z, boolean z2, AssetType assetType, String str2) {
        return getMediaUploadWorkRequest(new OneTimeWorkRequest.Builder(UploadMediaWorker.class), context, deviceConfigClientHelper, str, z, z2, assetType, str2);
    }

    private static void enqueueManualMediaUploadWorkRequest(Context context, DeviceConfigClientHelper deviceConfigClientHelper, String str, WorkManager workManager, AssetType assetType, boolean z) {
        MediaUploadWorkRequest mediaUploadWorkRequest = getMediaUploadWorkRequest(context, deviceConfigClientHelper, str, false, z, assetType, MANUAL_UPLOAD_MEDIA_JOB_ID);
        if (mediaUploadWorkRequest != null) {
            if (z) {
                workManager.beginUniqueWork$69988cd1(MANUAL_UPLOAD_MEDIA_JOB_ID_PREFIX + mediaUploadWorkRequest.checkSum.toString(), ExistingWorkPolicy.KEEP$39420ee9, mediaUploadWorkRequest.workRequest).then(new OneTimeWorkRequest.Builder(SendSyncedFilesToClientWorker.class).setConstraints(getJobConstraints()).addTag(MEDIA_SYNC_JOBS_TAG).setInputMerger(MediaUploadResultMerger.class).build()).enqueue();
            } else {
                workManager.beginUniqueWork$69988cd1(MANUAL_UPLOAD_MEDIA_JOB_ID_PREFIX + mediaUploadWorkRequest.checkSum.toString(), ExistingWorkPolicy.KEEP$39420ee9, mediaUploadWorkRequest.workRequest).then(new OneTimeWorkRequest.Builder(SendSyncedFilesToClientWorker.class).setConstraints(getJobConstraints()).addTag(MEDIA_SYNC_JOBS_TAG).setInputMerger(MediaUploadResultMerger.class).build()).then(new OneTimeWorkRequest.Builder(SendNotificationWorker.class).setConstraints(getJobConstraints()).addTag(MEDIA_SYNC_JOBS_TAG).build()).enqueue();
            }
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static Constraints getJobConstraints() {
        Constraints.Builder builder = new Constraints.Builder();
        builder.mRequiresBatteryNotLow = true;
        builder.mRequiredNetworkType = NetworkType.UNMETERED;
        return builder.build();
    }

    public static class QueueMediaUploadsWorker extends Worker {
        private static final long VIDEO_SIZE_LIMIT = 1073741824;
        private final Context mContext;

        public QueueMediaUploadsWorker(Context context, WorkerParameters workerParameters) {
            super(context, workerParameters);
            this.mContext = context;
        }

        static ListenableWorker.Result doWork(Context context, DeviceConfigClientHelper deviceConfigClientHelper, LocalAccountModeActions localAccountModeActions, MediaStoreFileLoader mediaStoreFileLoader, WorkManager workManager, MediaMetadataRetriever mediaMetadataRetriever, PreferencesManager preferencesManager) {
            Log.i(MediaUploader.TAG, "Start queuing media for upload");
            if (!MediaUploader.isAllowedToSync(preferencesManager, localAccountModeActions)) {
                return ListenableWorker.Result.success();
            }
            MediaStoreFileLoader.MediaStoreFileLoaderResult files = mediaStoreFileLoader.getFiles(context, MediaStoreFileLoader.MediaStoreFileLoaderRequest.create(Integer.MAX_VALUE, MediaStoreFileLoader.FileOrderingFilter.OLDEST, MediaStoreFileLoader.FileCategoryFilter.MEDIA), mediaMetadataRetriever);
            ArrayList arrayList = new ArrayList();
            String str = "upload_media_job_id_" + UUID.randomUUID().toString();
            for (int i = 0; i < files.files.size(); i++) {
                FileModel.FileData fileData = files.files.get(i);
                FileModel.FileMetadata fileMetadata = fileData.fileMetadata;
                if (fileMetadata != null) {
                    MediaUploadWorkRequest mediaUploadWorkRequest = null;
                    int i2 = AnonymousClass4.$SwitchMap$com$oculus$localfilemanager$FileModel$FileType[fileMetadata.type.ordinal()];
                    if (i2 == 1) {
                        mediaUploadWorkRequest = MediaUploader.getMediaUploadWorkRequest(context, deviceConfigClientHelper, fileData.path, true, false, AssetType.OCULUS_IMAGE, str);
                    } else if (i2 != 2) {
                        Log.d(MediaUploader.TAG, "Unsupported file type " + fileMetadata.type);
                    } else if (fileMetadata.size < (deviceConfigClientHelper.passesCloudSyncPerformanceImprovementGK() ? deviceConfigClientHelper.getAutoSyncFileSizeLimit() * 1048576 : VIDEO_SIZE_LIMIT)) {
                        mediaUploadWorkRequest = MediaUploader.getMediaUploadWorkRequest(context, deviceConfigClientHelper, fileData.path, true, false, AssetType.OCULUS_VIDEO, str);
                    } else {
                        Log.i(MediaUploader.TAG, "Video is too large: " + fileMetadata.size);
                    }
                    if (mediaUploadWorkRequest != null) {
                        arrayList.add(mediaUploadWorkRequest.workRequest);
                    }
                }
            }
            if (!arrayList.isEmpty()) {
                workManager.beginUniqueWork$18c86254(MediaUploader.UPLOAD_MEDIA_JOB_ID, ExistingWorkPolicy.KEEP$39420ee9, arrayList).then(new OneTimeWorkRequest.Builder(SendSyncedFilesToClientWorker.class).setConstraints(MediaUploader.getJobConstraints()).addTag(MediaUploader.MEDIA_SYNC_JOBS_TAG).setInputMerger(MediaUploadResultMerger.class).build()).then(new OneTimeWorkRequest.Builder(SendNotificationWorker.class).setConstraints(MediaUploader.getJobConstraints()).addTag(MediaUploader.MEDIA_SYNC_JOBS_TAG).setInputData(new Data.Builder().putBoolean(MediaUploader.IS_AUTO_SYNC_KEY, true).build()).build()).enqueue();
            }
            Log.i(MediaUploader.TAG, "Finish queing media for upload");
            return ListenableWorker.Result.success();
        }

        @Override // androidx.work.Worker
        public ListenableWorker.Result doWork() {
            Context context = this.mContext;
            return doWork(context, DeviceConfigClientHelper.getDeviceConfigHelper(context), new LocalAccountModeActions(), new MediaStoreFileLoader(), WorkManager.getInstance(this.mContext), new MediaMetadataRetriever(), new PreferencesManager());
        }
    }

    /* renamed from: com.oculus.systemutilities.MediaUploader$4, reason: invalid class name */
    static /* synthetic */ class AnonymousClass4 {
        static final /* synthetic */ int[] $SwitchMap$com$oculus$localfilemanager$FileModel$FileType = new int[FileModel.FileType.values().length];
        static final /* synthetic */ int[] $SwitchMap$com$oculus$systemutilities$MediaUploader$Job$JobType;
        static final /* synthetic */ int[] $SwitchMap$com$oculus$systemutilities$MediaUploader$Job$ManualSyncFileType;

        static {
            try {
                $SwitchMap$com$oculus$localfilemanager$FileModel$FileType[FileModel.FileType.IMAGE.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$com$oculus$localfilemanager$FileModel$FileType[FileModel.FileType.VIDEO.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            $SwitchMap$com$oculus$systemutilities$MediaUploader$Job$ManualSyncFileType = new int[Job.ManualSyncFileType.values().length];
            try {
                $SwitchMap$com$oculus$systemutilities$MediaUploader$Job$ManualSyncFileType[Job.ManualSyncFileType.IMAGE.ordinal()] = 1;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                $SwitchMap$com$oculus$systemutilities$MediaUploader$Job$ManualSyncFileType[Job.ManualSyncFileType.VIDEO.ordinal()] = 2;
            } catch (NoSuchFieldError unused4) {
            }
            try {
                $SwitchMap$com$oculus$systemutilities$MediaUploader$Job$ManualSyncFileType[Job.ManualSyncFileType.NONE.ordinal()] = 3;
            } catch (NoSuchFieldError unused5) {
            }
            $SwitchMap$com$oculus$systemutilities$MediaUploader$Job$JobType = new int[Job.JobType.values().length];
            try {
                $SwitchMap$com$oculus$systemutilities$MediaUploader$Job$JobType[Job.JobType.AUTO_SYNC.ordinal()] = 1;
            } catch (NoSuchFieldError unused6) {
            }
            try {
                $SwitchMap$com$oculus$systemutilities$MediaUploader$Job$JobType[Job.JobType.MANUAL_SYNC.ordinal()] = 2;
            } catch (NoSuchFieldError unused7) {
            }
        }
    }

    public static class UploadMediaWorker extends Worker {
        private static long mCurTime;
        private String mAccountAuthToken;
        private final Clock mClock;
        private final Context mContext;
        private boolean mSendNotification;
        private Token mUploadServiceToken;

        public UploadMediaWorker(Context context, WorkerParameters workerParameters) {
            super(context, workerParameters);
            this.mUploadServiceToken = null;
            this.mSendNotification = true;
            this.mAccountAuthToken = null;
            this.mClock = SystemClock.get();
            this.mContext = context;
            mCurTime = this.mClock.now();
        }

        public void disableTwilightNotification() {
            this.mSendNotification = false;
        }

        public void setAccountAuthToken(String str) {
            this.mAccountAuthToken = str;
        }

        private synchronized Token getUploadServiceToken() {
            return this.mUploadServiceToken;
        }

        private synchronized void setUploadServiceToken(Token token) {
            this.mUploadServiceToken = token;
        }

        /* JADX INFO: Access modifiers changed from: private */
        public String fetchAccessToken(Context context) throws AccountsException, AuthenticatorException, IOException, OperationCanceledException {
            String str = this.mAccountAuthToken;
            if (str != null) {
                return str;
            }
            VrAccountManager vrAccountManager = new VrAccountManager(context);
            Account defaultAccount = vrAccountManager.getDefaultAccount("com.meta");
            if (defaultAccount == null) {
                defaultAccount = vrAccountManager.getDefaultAccount("com.oculus");
            }
            String blockingGetAuthToken = AccountManager.get(context).blockingGetAuthToken(defaultAccount, "", false);
            if (blockingGetAuthToken != null) {
                return blockingGetAuthToken;
            }
            throw new AccountsException("Account did not have an associated authentication token.");
        }

        private static boolean isMetaLoggedIn(Context context) throws AccountsException, AuthenticatorException, IOException, OperationCanceledException {
            return new VrAccountManager(context).getDefaultAccount("com.meta") != null;
        }

        @Override // androidx.work.ListenableWorker
        public void onStopped() {
            super.onStopped();
            Log.i(MediaUploader.TAG, "Stop uploading media");
            Token uploadServiceToken = getUploadServiceToken();
            if (uploadServiceToken != null) {
                Log.i(MediaUploader.TAG, "Cancel media upload");
                uploadServiceToken.cancel();
            }
        }

        /* JADX INFO: Access modifiers changed from: private */
        public void sendMediaSyncNotificationToCameraPanel(Context context, boolean z) {
            Intent intent = new Intent("android.intent.action.SEND");
            intent.setAction("com.oculus.panelapp.anytimeui.tablet.sharing.file_sync_completed");
            intent.putExtra(MediaUploader.FILE_SYNC_RESULT_KEY, z);
            context.sendBroadcast(intent);
        }

        /* JADX INFO: Access modifiers changed from: private */
        public void sendMediaSyncProgressNotificationToCameraPanel(Context context) {
            synchronized (MediaUploader.class) {
                if (this.mClock.now() < mCurTime) {
                    return;
                }
                mCurTime = this.mClock.now() + 3000;
                Intent intent = new Intent("android.intent.action.SEND");
                intent.setAction("com.oculus.panelapp.anytimeui.tablet.sharing.file_sync_progress");
                context.sendBroadcast(intent);
            }
        }

        /* JADX INFO: Access modifiers changed from: private */
        public void sendTwilightNotification(Context context, String str, VideoUploaderResult videoUploaderResult, String str2, HashCode hashCode) {
            if (this.mSendNotification) {
                if (str2 == null && hashCode == null) {
                    Log.d(MediaUploader.TAG, "No media identifier is provided. No way to send notification to App");
                    return;
                }
                try {
                    boolean isMetaLoggedIn = isMetaLoggedIn(context);
                    URI create = URI.create(new Uri.Builder().scheme(com.facebook.common.build.config.BuildConfig.HTTPS_SCHEME).authority(MediaUploader.OCULUS_GRAPHAPI_ENDPOINT).appendPath("oc_vr_to_app_share").build().toString());
                    if (isMetaLoggedIn) {
                        create = URI.create(new Uri.Builder().scheme(com.facebook.common.build.config.BuildConfig.HTTPS_SCHEME).authority(MediaUploader.META_GRAPHAPI_ENDPOINT).appendPath("oc_vr_to_app_share").build().toString());
                    }
                    URI uri = create;
                    JSONObject jSONObject = new JSONObject();
                    jSONObject.put("access_token", str);
                    HttpRequestExecutor.RequestBody requestBody = new HttpRequestExecutor.RequestBody(new Content(new ByteArrayInputStream(jSONObject.toString().getBytes(Charset.forName("UTF-8"))), "application/json", ""), 0L);
                    OkHttpRequestExecutor okHttpRequestExecutor = new OkHttpRequestExecutor();
                    HashMap hashMap = new HashMap();
                    if (str2 != null) {
                        hashMap.put(MediaUploader.MEDIA_ID_KEY, str2);
                    } else if (hashCode != null) {
                        hashMap.put(MediaUploader.MEDIA_CHECKSUM_KEY, hashCode.toString());
                    }
                    okHttpRequestExecutor.sendRequest(HttpRequestExecutor.Method.POST, hashMap, uri, requestBody, new HttpRequestExecutor.HttpRequestResponseHandler() { // from class: com.oculus.systemutilities.MediaUploader.UploadMediaWorker.1
                        @Override // com.facebook.fbuploader.HttpRequestExecutor.HttpRequestResponseHandler
                        public void onCompletion(String str3, int i, Map<String, String> map) {
                            Log.i(MediaUploader.TAG, "Successfully sent TW notification");
                        }

                        @Override // com.facebook.fbuploader.HttpRequestExecutor.HttpRequestResponseHandler
                        public void onFailure(Exception exc, boolean z, int i, Map<String, String> map) {
                            Log.e(MediaUploader.TAG, "Failed to send TW notification", exc);
                        }

                        @Override // com.facebook.fbuploader.HttpRequestExecutor.HttpRequestResponseHandler
                        public void onCancellation() {
                            Log.i(MediaUploader.TAG, "Cancelled send TW notification");
                        }
                    });
                } catch (AccountsException e) {
                    e = e;
                    Log.e(MediaUploader.TAG, e.toString(), e);
                } catch (IOException e2) {
                    e = e2;
                    Log.e(MediaUploader.TAG, e.toString(), e);
                } catch (JSONException e3) {
                    Log.e(MediaUploader.TAG, e3.toString(), e3);
                }
            }
        }

        /* JADX INFO: Access modifiers changed from: private */
        public void sendMediaSyncNotificationToTwilightAndCameraPanel(Context context, VideoUploaderResult videoUploaderResult, HashCode hashCode) {
            if (this.mSendNotification) {
                try {
                    String fetchAccessToken = fetchAccessToken(context);
                    Map<Segment, UploadResult> map = videoUploaderResult.mUploadProtocolResponses.mTransferResults;
                    Iterator<Segment> it = map.keySet().iterator();
                    while (it.hasNext()) {
                        UploadResult uploadResult = map.get(it.next());
                        if (uploadResult != null) {
                            JSONObject jSONObject = new JSONObject(uploadResult.mResponse);
                            if (jSONObject.has(MediaUploader.MEDIA_ID_KEY)) {
                                Log.d(MediaUploader.TAG, "Send TW notification for image");
                                String string = jSONObject.getString(MediaUploader.MEDIA_ID_KEY);
                                sendMediaSyncNotificationToCameraPanel(context, true);
                                sendTwilightNotification(context, fetchAccessToken, videoUploaderResult, string, null);
                            } else {
                                Log.d(MediaUploader.TAG, "Send TW notification for video");
                                Thread.sleep(5000L);
                                sendMediaSyncNotificationToCameraPanel(context, true);
                                sendTwilightNotification(context, fetchAccessToken, videoUploaderResult, null, hashCode);
                            }
                        }
                    }
                } catch (AccountsException e) {
                    e = e;
                    Log.e(MediaUploader.TAG, e.toString(), e);
                } catch (IOException e2) {
                    e = e2;
                    Log.e(MediaUploader.TAG, e.toString(), e);
                } catch (InterruptedException e3) {
                    Log.e(MediaUploader.TAG, e3.toString(), e3);
                    Thread.currentThread().interrupt();
                } catch (JSONException e4) {
                    Log.e(MediaUploader.TAG, e4.toString(), e4);
                }
            }
        }

        ListenableWorker.Result doWork(final Context context, final DeviceConfigClientHelper deviceConfigClientHelper, LocalAccountModeActions localAccountModeActions, Data data, UploadServiceHandler uploadServiceHandler, OkHttpRequestExecutor okHttpRequestExecutor, final PreferencesManager preferencesManager, final UploadListenerToken uploadListenerToken, MediaSyncLogger mediaSyncLogger) {
            Token uploadMedia;
            Log.i(MediaUploader.TAG, "Start uploading media");
            if (localAccountModeActions.isLocalAccountModeEnabled()) {
                return ListenableWorker.Result.success();
            }
            final boolean z = data.getBoolean(MediaUploader.IS_AUTO_SYNC_KEY, true);
            if (z && !MediaUploader.mediaSyncIsEnabled(preferencesManager)) {
                return ListenableWorker.Result.success();
            }
            final boolean z2 = data.getBoolean(MediaUploader.IS_EXTERNAL_SYNC_REQUEST_KEY, false);
            String string = data.getString("file_path");
            if (string == null) {
                Log.e(MediaUploader.TAG, "Field file_path is required");
                return ListenableWorker.Result.failure();
            }
            File file = new File(string);
            if (!file.exists()) {
                return ListenableWorker.Result.success();
            }
            try {
                final HashCode fileChecksum = MediaUploader.getFileChecksum(file);
                if (MediaUploader.fileIsAlreadySynced(context, deviceConfigClientHelper, fileChecksum, z)) {
                    return ListenableWorker.Result.success();
                }
                if (deviceConfigClientHelper.getEnableCameraPanelStatusUpdate() && MediaUploaderHelper.getMediaUploadStatusByFile(fileChecksum.toString()) == null) {
                    MediaUploaderHelper.setMediaUploadStatusByFile(fileChecksum.toString(), 0.0f);
                }
                VideoUploadListener<VideoUploaderResult, Exception> videoUploadListener = new VideoUploadListener<VideoUploaderResult, Exception>() { // from class: com.oculus.systemutilities.MediaUploader.UploadMediaWorker.2
                    @Override // com.facebook.videolite.uploader.VideoUploadListener
                    public void onStart() {
                    }

                    @Override // com.facebook.videolite.uploader.VideoUploadListener
                    public void onProgress(float f) {
                        Log.i(MediaUploader.TAG, "Upload progress: " + f);
                        if (deviceConfigClientHelper.getEnableCameraPanelStatusUpdate()) {
                            MediaUploaderHelper.setMediaUploadStatusByFile(fileChecksum.toString(), f);
                            UploadMediaWorker.this.sendMediaSyncProgressNotificationToCameraPanel(context);
                        }
                    }

                    @Override // com.facebook.videolite.uploader.VideoUploadListener
                    public void onFailure(Exception exc) {
                        Log.e(MediaUploader.TAG, "Upload failure: ", exc);
                        if (!deviceConfigClientHelper.getEnableResumableUpload()) {
                            MediaUploader.writeSyncFileAttempt(context, deviceConfigClientHelper, fileChecksum);
                        }
                        uploadListenerToken.notifyError(exc);
                        if (z || !z2) {
                            return;
                        }
                        UploadMediaWorker.this.sendMediaSyncNotificationToCameraPanel(context, false);
                    }

                    @Override // com.facebook.videolite.uploader.VideoUploadListener
                    public void onCancelled(Exception exc) {
                        Log.e(MediaUploader.TAG, "Upload canceled: ", exc);
                        if (!deviceConfigClientHelper.getEnableResumableUpload()) {
                            MediaUploader.writeSyncFileAttempt(context, deviceConfigClientHelper, fileChecksum);
                        }
                        uploadListenerToken.notifyError(exc);
                        if (z || !z2) {
                            return;
                        }
                        UploadMediaWorker.this.sendMediaSyncNotificationToCameraPanel(context, false);
                    }

                    @Override // com.facebook.videolite.uploader.VideoUploadListener
                    public void onSuccess(VideoUploaderResult videoUploaderResult) {
                        Log.i(MediaUploader.TAG, "Upload success");
                        if (deviceConfigClientHelper.getEnableCameraPanelStatusUpdate()) {
                            MediaUploaderHelper.setMediaUploadStatusByFile(fileChecksum.toString(), 1.0f);
                        }
                        MediaUploader.writeSyncedFile(context, deviceConfigClientHelper, fileChecksum);
                        uploadListenerToken.notifyUploaded();
                        if (!z && z2) {
                            UploadMediaWorker.this.sendMediaSyncNotificationToTwilightAndCameraPanel(context, videoUploaderResult, fileChecksum);
                            return;
                        }
                        if (!z || MediaUploader.isAutoSyncNotifSent(preferencesManager)) {
                            return;
                        }
                        synchronized (MediaUploader.class) {
                            if (MediaUploader.isAutoSyncNotifSent(preferencesManager)) {
                                return;
                            }
                            Log.d(MediaUploader.TAG, "Send Max 1 push notification to TW after user enables auto sync.");
                            try {
                                UploadMediaWorker.this.sendTwilightNotification(context, UploadMediaWorker.this.fetchAccessToken(context), videoUploaderResult, "", null);
                                MediaUploader.setAutoSyncNotifSent(preferencesManager, true);
                            } catch (AccountsException | IOException e) {
                                Log.e(MediaUploader.TAG, e.toString(), e);
                            }
                        }
                    }
                };
                String string2 = data.getString("asset_type");
                if (string2 == null) {
                    Log.e(MediaUploader.TAG, "Field asset_type is required");
                    return ListenableWorker.Result.failure();
                }
                AssetType valueOf = AssetType.valueOf(string2);
                boolean z3 = data.getBoolean(MediaUploader.IS_UMA_FLOW_KEY, false);
                String string3 = data.getString(MediaUploader.JOB_GROUP_ID_KEY);
                String string4 = data.getString(MediaUploader.SOURCE_APPLICATION_KEY);
                Object obj = data.mValues.get(MediaUploader.FILE_SIZE_KEY);
                long longValue = obj instanceof Long ? ((Long) obj).longValue() : 0L;
                try {
                    uploadMedia = uploadServiceHandler.uploadMedia(context, deviceConfigClientHelper, fileChecksum, okHttpRequestExecutor, file, valueOf, z3, videoUploadListener, mediaSyncLogger);
                } catch (VideoContainer.IsAlreadyUploadedException e) {
                    e = e;
                } catch (Exception e2) {
                    e = e2;
                }
                try {
                    setUploadServiceToken(uploadMedia);
                    uploadMedia.waitUntilResult();
                    uploadListenerToken.waitUntilResult();
                    mediaSyncLogger.logSyncSuccess(valueOf, string3, fileChecksum, string4, longValue, z3);
                    Log.i(MediaUploader.TAG, "Finish uploading media");
                    return ListenableWorker.Result.success(new Data.Builder().putString(MediaUploader.OUTPUT_FILEPATH_KEY, string).build());
                } catch (VideoContainer.IsAlreadyUploadedException e3) {
                    e = e3;
                    Log.e(MediaUploader.TAG, "Video is already uploaded, not uploading again.", e);
                    MediaUploader.writeSyncedFile(context, deviceConfigClientHelper, fileChecksum);
                    return ListenableWorker.Result.success();
                } catch (Exception e4) {
                    e = e4;
                    mediaSyncLogger.logSyncError(valueOf, string3, fileChecksum, string4, longValue, z3, e);
                    MediaUploader.writeSyncFileAttempt(context, deviceConfigClientHelper, fileChecksum);
                    Log.e(MediaUploader.TAG, "Upload failed", e);
                    return ListenableWorker.Result.failure();
                }
            } catch (IOException unused) {
                return ListenableWorker.Result.failure();
            }
        }

        private OkHttpRequestExecutor createHttpRequestExecutor(DeviceConfigClientHelper deviceConfigClientHelper) {
            OkHttpClient.Builder builder = new OkHttpClient.Builder();
            if (deviceConfigClientHelper.getFBUploaderSocketTimeoutInSec() != -1) {
                builder.connectTimeout(deviceConfigClientHelper.getFBUploaderSocketTimeoutInSec(), TimeUnit.SECONDS);
            }
            if (deviceConfigClientHelper.getFBUploaderReadTimeoutInSec() != -1) {
                builder.readTimeout(deviceConfigClientHelper.getFBUploaderReadTimeoutInSec(), TimeUnit.SECONDS);
            }
            if (deviceConfigClientHelper.getFBUploaderWriteTimeoutInSec() != -1) {
                builder.writeTimeout(deviceConfigClientHelper.getFBUploaderWriteTimeoutInSec(), TimeUnit.SECONDS);
            }
            return new OkHttpRequestExecutor(builder.certificatePinner(FbCertificatePinnerFactory.create(Build.TIME)).build());
        }

        @Override // androidx.work.Worker
        public ListenableWorker.Result doWork() {
            DeviceConfigClientHelper deviceConfigHelper = DeviceConfigClientHelper.getDeviceConfigHelper(this.mContext);
            return doWork(this.mContext, deviceConfigHelper, new LocalAccountModeActions(), getInputData(), new UploadServiceHandler(), createHttpRequestExecutor(deviceConfigHelper), new PreferencesManager(), new UploadListenerToken(), new MediaSyncLogger(this.mContext));
        }
    }

    public static class SendSyncInProgressVrNotificationWorker extends Worker {
        private final Context mContext;

        public SendSyncInProgressVrNotificationWorker(Context context, WorkerParameters workerParameters) {
            super(context, workerParameters);
            this.mContext = context;
        }

        static ListenableWorker.Result doWork(Context context, PreferencesManager preferencesManager, LocalAccountModeActions localAccountModeActions, VrNotifBuilder vrNotifBuilder) {
            Log.i(MediaUploader.TAG, "Start sending sync in progress vr notification");
            if (!MediaUploader.isAllowedToSync(preferencesManager, localAccountModeActions)) {
                return ListenableWorker.Result.success();
            }
            String string = context.getResources().getString(R.string.sync_in_progress_notification_title);
            vrNotifBuilder.withTitle(string).withMessage(context.getResources().getString(R.string.sync_in_progress_notification_message)).withSystemIconResourceId(R.drawable.oc_icon_cloud_syncing_filled_24).withToast().withSound().show();
            return ListenableWorker.Result.success();
        }

        @Override // androidx.work.Worker
        public ListenableWorker.Result doWork() {
            return doWork(this.mContext, new PreferencesManager(), new LocalAccountModeActions(), new VrNotifBuilder(this.mContext));
        }
    }

    public static class SendNotificationWorker extends Worker {
        private static final String AUTO_SYNC_COMPLETE_ACTION = "com.oculus.systemutilities.intent.action.AUTO_SYNC_COMPLETE";
        private static final String CALLER_INFO_NAME = "SendNotificationWorker::notifySyncSuccess()";
        private static final String CHANNEL_DESCRIPTION = "This is for notification sent by the Media Sync background service";
        private static final String CHANNEL_ID = "media_sync_notif_channel_id";
        private static final String CHANNEL_NAME = "media_sync_notif_channel_name";
        private static final String EXTRA_INTENT_DATA = "intent_data";
        private static final String EXTRA_PERSIST_FLAG = "vrshell_aui_persist";
        private static final String FILE_MANAGER_SYSTEMUX_ROUTE = "systemux://file-manager";
        private static final String PACKAGE_NAME_SHELL = "com.oculus.vrshell";
        private static final int PENDING_INTENT_ACTION_ID = 2;
        private static final String SEE_MORE_CTA = "see more";
        private static final int UPLOAD_SUCCESS_NOTIFICATION_ID = 1;
        private static final String VRSHELL_LAUNCH_ACTION = "com.oculus.vrshell.intent.action.LAUNCH";
        private final Context mContext;

        public SendNotificationWorker(Context context, WorkerParameters workerParameters) {
            super(context, workerParameters);
            this.mContext = context;
        }

        private static boolean attachCallerInfo(Intent intent, Context context) {
            try {
                CallerInfoHelper.attachCallerInfo(intent, context, CALLER_INFO_NAME);
                return true;
            } catch (CannotAttachCallerInfoException e) {
                Log.e(MediaUploader.TAG, "Error sending open file manager intent.", e);
                return false;
            }
        }

        private static boolean addLaunchFileManagerAction(NotificationCompat.Builder builder, Context context) {
            PendingIntent broadcast;
            Intent intent = new Intent("com.oculus.vrshell.intent.action.LAUNCH");
            intent.setPackage("com.oculus.vrshell");
            intent.putExtra("intent_data", FILE_MANAGER_SYSTEMUX_ROUTE);
            if (!attachCallerInfo(intent, context) || (broadcast = PendingIntent.getBroadcast(context, 2, intent, 0)) == null) {
                return false;
            }
            builder.mActions.add(new NotificationCompat.Action(0, SEE_MORE_CTA, broadcast));
            return true;
        }

        static ListenableWorker.Result doWork(Context context, PreferencesManager preferencesManager, LocalAccountModeActions localAccountModeActions, Data data) {
            Log.i(MediaUploader.TAG, "Start sending notification");
            if (!MediaUploader.isAllowedToSync(preferencesManager, localAccountModeActions)) {
                return ListenableWorker.Result.success();
            }
            NotificationChannel notificationChannel = new NotificationChannel(CHANNEL_ID, CHANNEL_NAME, 3);
            notificationChannel.setDescription(CHANNEL_DESCRIPTION);
            NotificationManager notificationManager = (NotificationManager) context.getSystemService(NotificationManager.class);
            if (notificationManager == null) {
                Log.e(MediaUploader.TAG, "Notification manager is null");
                return ListenableWorker.Result.failure();
            }
            notificationManager.createNotificationChannel(notificationChannel);
            Bundle bundle = new Bundle();
            bundle.putBoolean("vrshell_aui_persist", true);
            NotificationCompat.Builder builder = new NotificationCompat.Builder(context, CHANNEL_ID);
            builder.mNotification.icon = R.drawable.notification_icon;
            NotificationCompat.Builder contentText = builder.setContentTitle(context.getResources().getString(R.string.upload_success_notification_title)).setContentText(context.getResources().getString(R.string.upload_success_notification_description));
            contentText.mPriority = 1;
            contentText.mNotification.flags |= 16;
            if (contentText.mExtras == null) {
                contentText.mExtras = new Bundle(bundle);
            } else {
                contentText.mExtras.putAll(bundle);
            }
            if (!addLaunchFileManagerAction(contentText, context)) {
                Log.e(MediaUploader.TAG, "FileManager launch action could not be added");
            }
            notificationManager.notify(1, new NotificationCompatBuilder(contentText).build());
            Log.i(MediaUploader.TAG, "Finish sending notification");
            if (data.getBoolean(MediaUploader.IS_AUTO_SYNC_KEY, false)) {
                Log.d(MediaUploader.TAG, "Auto sync job completes. Start update timestamp to backend.");
                Intent intent = new Intent(AUTO_SYNC_COMPLETE_ACTION);
                intent.setPackage("com.oculus.systemux");
                context.sendBroadcast(intent);
            }
            return ListenableWorker.Result.success();
        }

        @Override // androidx.work.Worker
        public ListenableWorker.Result doWork() {
            return doWork(this.mContext, new PreferencesManager(), new LocalAccountModeActions(), getInputData());
        }
    }

    public static class SendSyncedFilesToClientWorker extends Worker {
        private final Context mContext;

        public SendSyncedFilesToClientWorker(Context context, WorkerParameters workerParameters) {
            super(context, workerParameters);
            this.mContext = context;
        }

        static ListenableWorker.Result doWork(Context context, Data data) {
            Intent intent = new Intent(MediaUploader.SYNC_COMPLETE_ACTION);
            intent.setPackage("com.oculus.systemutilities");
            Object obj = data.mValues.get(MediaUploader.OUTPUT_FILEPATHS_KEY);
            String[] strArr = obj instanceof String[] ? (String[]) obj : null;
            ArrayList<String> arrayList = new ArrayList<>();
            if (strArr != null) {
                arrayList = new ArrayList<>(Arrays.asList(strArr));
            }
            intent.putStringArrayListExtra(MediaUploader.OUTPUT_FILEPATHS_KEY, arrayList);
            context.sendBroadcast(intent);
            Intent intent2 = new Intent(MediaUploader.SYNC_COMPLETE_ACTION);
            intent2.setPackage("com.oculus.systemux");
            intent2.putStringArrayListExtra(MediaUploader.OUTPUT_FILEPATHS_KEY, arrayList);
            context.sendBroadcast(intent2);
            return ListenableWorker.Result.success();
        }

        @Override // androidx.work.Worker
        public ListenableWorker.Result doWork() {
            return doWork(this.mContext, getInputData());
        }
    }

    public static class MediaUploadResultMerger extends InputMerger {
        @Override // androidx.work.InputMerger
        public Data merge(List<Data> list) {
            ArrayList arrayList = new ArrayList();
            Iterator<Data> it = list.iterator();
            while (it.hasNext()) {
                String string = it.next().getString(MediaUploader.OUTPUT_FILEPATH_KEY);
                if (string != null) {
                    arrayList.add(string);
                }
            }
            try {
                Data.Builder builder = new Data.Builder();
                builder.mValues.put(MediaUploader.OUTPUT_FILEPATHS_KEY, (String[]) arrayList.toArray(new String[arrayList.size()]));
                return builder.build();
            } catch (IllegalStateException e) {
                Log.e(MediaUploader.TAG, "Serializing too much data", e);
                return new Data.Builder().build();
            }
        }
    }
}
