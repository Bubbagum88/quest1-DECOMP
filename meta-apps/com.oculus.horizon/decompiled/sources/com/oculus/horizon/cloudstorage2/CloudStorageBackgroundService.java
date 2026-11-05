package com.oculus.horizon.cloudstorage2;

import android.app.job.JobInfo;
import android.app.job.JobParameters;
import android.app.job.JobService;
import android.content.ComponentName;
import android.content.Context;
import android.os.PersistableBundle;
import com.oculus.cloudstoragehelper.CloudStorageHelper;
import com.oculus.horizon.cloudstorage2.task.UploadSyncTask;
import com.oculus.horizon.cloudstorage2.task.UploadSyncTaskProvider;
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass123;
import kotlin.C08530qc;
import kotlin.C0Qr;
import kotlin.C0Tp;
import kotlin.C1Ik;
import kotlin.C1Iu;
import kotlin.InterfaceC04230eN;

/* loaded from: classes2.dex */
public class CloudStorageBackgroundService extends JobService {
    public static final int JOB_ID = CloudStorageBackgroundService.class.hashCode();
    public static final Class<?> TAG = CloudStorageBackgroundService.class;
    public C0Tp _UL_mInjectionContext;

    @Nullable
    public InterfaceC04230eN<CloudStorageLogger> mCloudStorageLogger;

    @Nullable
    public InterfaceC04230eN<UploadSyncTaskProvider> mUploadSyncTaskProvider;

    /* renamed from: com.oculus.horizon.cloudstorage2.CloudStorageBackgroundService$2, reason: invalid class name */
    public static /* synthetic */ class AnonymousClass2 {
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$cloudstoragehelper$CloudStorageHelper$JobType;

        static {
            int[] iArr = new int[CloudStorageHelper.JobType.values().length];
            $SwitchMap$com$oculus$cloudstoragehelper$CloudStorageHelper$JobType = iArr;
            try {
                iArr[CloudStorageHelper.JobType.UPLOAD.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[CloudStorageHelper.JobType.DOWNLOAD.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
        }
    }

    public static void A00(Context context, String str) {
        PersistableBundle persistableBundle = new PersistableBundle();
        persistableBundle.putString(CloudStorageHelper.EXTRA_KEY_WORK_TYPE, CloudStorageHelper.JobType.UPLOAD.name());
        persistableBundle.putString("app_id", str);
        C08530qc.A04(context).schedule(new JobInfo.Builder(JOB_ID, new ComponentName(context, (Class<?>) CloudStorageBackgroundService.class)).setRequiredNetworkType(1).setExtras(persistableBundle).build());
    }

    @Override // android.app.Service
    public final void onCreate() {
        super.onCreate();
        this.mUploadSyncTaskProvider = C08530qc.A0H(this, AnonymousClass123.A0H);
        this.mCloudStorageLogger = C08530qc.A0H(this, AnonymousClass123.A0y);
    }

    @Override // android.app.job.JobService
    public final boolean onStartJob(final JobParameters jobParameters) {
        String str;
        PersistableBundle extras = jobParameters.getExtras();
        if (!extras.containsKey("app_id")) {
            str = "Application ID was not provided!";
        } else {
            if (extras.containsKey(CloudStorageHelper.EXTRA_KEY_WORK_TYPE)) {
                String string = extras.getString("app_id");
                switch (CloudStorageHelper.JobType.valueOf(extras.getString(CloudStorageHelper.EXTRA_KEY_WORK_TYPE))) {
                    case UPLOAD:
                        this.mCloudStorageLogger.get().A00(string, CloudStorageLogger.SERVICE_OPERATION_BACKGROUND_UPLOAD);
                        final UploadSyncTask uploadSyncTaskA00 = this.mUploadSyncTaskProvider.get().A00(string);
                        C1Ik.A00(new C1Iu<Void, Void>() { // from class: com.oculus.horizon.cloudstorage2.CloudStorageBackgroundService.1
                            @Override // kotlin.C1Iu
                            public final /* bridge */ /* synthetic */ Void then(C1Ik<Void> c1Ik) throws Exception {
                                boolean z;
                                if (c1Ik.A0C()) {
                                    C0Qr.A05(CloudStorageBackgroundService.TAG, "Upload failed D:", c1Ik.A07());
                                    z = uploadSyncTaskA00.mShouldRetryOnFailure;
                                } else {
                                    z = false;
                                }
                                this.jobFinished(jobParameters, z);
                                return null;
                            }
                        }, uploadSyncTaskA00.A02(), C1Ik.A0A);
                        return false;
                    case DOWNLOAD:
                        throw AnonymousClass001.A01("Download sync for background service is not implemented!");
                    default:
                        return false;
                }
            }
            str = "Work type was not provided!";
        }
        throw AnonymousClass000.A0H(str);
    }

    @Override // android.app.job.JobService
    public final boolean onStopJob(JobParameters jobParameters) {
        PersistableBundle extras = jobParameters.getExtras();
        CloudStorageHelper.JobType jobType = CloudStorageHelper.JobType.values()[extras.getInt(CloudStorageHelper.EXTRA_KEY_WORK_TYPE, -1)];
        String string = extras.getString("app_id");
        switch (jobType) {
            case UPLOAD:
                C0Qr.A09(TAG, "Upload sync for app %s was interrupted.", C08530qc.A1a(string, 1));
                UploadSyncTask.A00(this.mUploadSyncTaskProvider.get().A00(string), true);
                return true;
            case DOWNLOAD:
                throw AnonymousClass001.A01("Download sync for background service is not implemented!");
            default:
                return true;
        }
    }
}
