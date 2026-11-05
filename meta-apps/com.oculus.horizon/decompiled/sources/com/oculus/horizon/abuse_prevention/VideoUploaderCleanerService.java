package com.oculus.horizon.abuse_prevention;

import android.annotation.TargetApi;
import android.app.job.JobParameters;
import android.app.job.JobService;
import android.os.AsyncTask;
import java.io.File;
import java.io.IOException;
import kotlin.AnonymousClass000;
import kotlin.C0Qr;

@TargetApi(21)
/* loaded from: classes2.dex */
public class VideoUploaderCleanerService extends JobService {
    public static final String TAG = "VideoUploaderCleanerService";
    public static final int VIDEO_UPLOADER_CLEANER_JOB_ID = 8192;
    public JobParameters mParams;
    public final CommandProcessor mCurrProcessor = new CommandProcessor();
    public VideoUploaderCleanerServiceManager mVideoUploaderCleanerServiceManager = new VideoUploaderCleanerServiceManager();

    public final class CommandProcessor extends AsyncTask<Void, Void, Void> {
        public CommandProcessor() {
        }

        @Override // android.os.AsyncTask
        public final /* bridge */ /* synthetic */ Void doInBackground(Void[] voidArr) {
            VideoUploaderCleanerService videoUploaderCleanerService = VideoUploaderCleanerService.this;
            File[] fileArr = {AnonymousClass000.A0C(videoUploaderCleanerService.getCacheDir(), AbuseReportFileUtils.RECORDING_PATH), AnonymousClass000.A0C(videoUploaderCleanerService.getCacheDir(), AbuseReportFileUtils.STAGING_PATH), AnonymousClass000.A0C(videoUploaderCleanerService.getCacheDir(), AbuseReportFileUtils.UPLOADING_PATH)};
            long jCurrentTimeMillis = System.currentTimeMillis() - VideoUploaderCleanerServiceManager.STALE_THRESHOLD_MILLIS;
            int i = 0;
            for (int i2 = 0; i2 < 3; i2++) {
                File file = fileArr[i2];
                File[] fileArrListFiles = file.listFiles();
                if (fileArrListFiles == null) {
                    C0Qr.A0Q(VideoUploaderCleanerServiceManager.TAG, "unable to listFiles for %s: not a directory", VideoUploaderCleanerServiceManager.A00(file));
                } else {
                    VideoUploaderCleanerServiceManager.A00(file);
                    for (File file2 : fileArrListFiles) {
                        if (isCancelled()) {
                            return null;
                        }
                        String strA00 = VideoUploaderCleanerServiceManager.A00(file2);
                        if (!file2.isDirectory()) {
                            C0Qr.A0R(VideoUploaderCleanerServiceManager.TAG, "found unexpected non-directory: %s", strA00);
                        } else if (file2.lastModified() <= jCurrentTimeMillis) {
                            i++;
                            try {
                                AbuseReportFileUtils.A03(file2);
                            } catch (IOException e) {
                                C0Qr.A0N(VideoUploaderCleanerServiceManager.TAG, "error deleting dir %s", e, VideoUploaderCleanerServiceManager.A00(file2));
                            }
                        }
                    }
                    C0Qr.A0C(Integer.valueOf(i), VideoUploaderCleanerServiceManager.TAG, "job completed, removed %d directory(ies)");
                }
            }
            VideoUploaderCleanerService videoUploaderCleanerService2 = VideoUploaderCleanerService.this;
            videoUploaderCleanerService2.jobFinished(videoUploaderCleanerService2.mParams, false);
            return null;
        }
    }

    @Override // android.app.job.JobService
    public final boolean onStartJob(JobParameters jobParameters) {
        this.mParams = jobParameters;
        this.mCurrProcessor.execute(new Void[0]);
        return true;
    }

    @Override // android.app.job.JobService
    public final boolean onStopJob(JobParameters jobParameters) {
        this.mCurrProcessor.cancel(true);
        return true;
    }
}
