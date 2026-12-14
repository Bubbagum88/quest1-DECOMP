package com.oculus.systemutilities;

import android.content.Intent;
import android.os.Bundle;
import android.os.ResultReceiver;
import android.util.Log;
import androidx.work.WorkInfo;
import androidx.work.WorkManager;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Function;
import com.google.common.util.concurrent.AbstractTransformFuture;
import com.google.common.util.concurrent.FutureCallback;
import com.google.common.util.concurrent.Futures;
import com.google.common.util.concurrent.ListenableFuture;
import java.util.Iterator;
import java.util.List;
import java.util.concurrent.Executor;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class MediaUploaderJobInfo {
    public static final int ERROR_CODE = 1;
    public static final String GET_CURRENT_JOB_INFO_ACTION = "get_current_job_info";
    public static final String RESULT_RECEIVER_KEY = "result_receiver";
    public static final String SUCCEEDED_KEY = "succeeded";
    public static final int SUCCESS_CODE = 0;
    private static final String TAG = "MediaUploaderJobInfo";
    public static final String TOTAL_KEY = "total";

    public static class CurrentJobsInfo {
        public final int succeeded;
        public final int total;

        private CurrentJobsInfo(int i, int i2) {
            this.total = i;
            this.succeeded = i2;
        }
    }

    private MediaUploaderJobInfo() {
    }

    /* renamed from: com.oculus.systemutilities.MediaUploaderJobInfo$3, reason: invalid class name */
    static /* synthetic */ class AnonymousClass3 {
        static final /* synthetic */ int[] $SwitchMap$androidx$work$WorkInfo$State = new int[WorkInfo.State.values().length];

        static {
            try {
                $SwitchMap$androidx$work$WorkInfo$State[WorkInfo.State.SUCCEEDED.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$androidx$work$WorkInfo$State[WorkInfo.State.RUNNING.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                $SwitchMap$androidx$work$WorkInfo$State[WorkInfo.State.ENQUEUED.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                $SwitchMap$androidx$work$WorkInfo$State[WorkInfo.State.BLOCKED.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
            try {
                $SwitchMap$androidx$work$WorkInfo$State[WorkInfo.State.FAILED.ordinal()] = 5;
            } catch (NoSuchFieldError unused5) {
            }
            try {
                $SwitchMap$androidx$work$WorkInfo$State[WorkInfo.State.CANCELLED.ordinal()] = 6;
            } catch (NoSuchFieldError unused6) {
            }
        }
    }

    static CurrentJobsInfo getCurrentJobsInfo(List<WorkInfo> list) {
        Iterator<WorkInfo> it = list.iterator();
        int i = 0;
        int i2 = 0;
        while (it.hasNext()) {
            int i3 = AnonymousClass3.$SwitchMap$androidx$work$WorkInfo$State[it.next().mState.ordinal()];
            if (i3 == 1) {
                i2++;
            } else if (i3 != 2 && i3 != 3 && i3 != 4) {
            }
            i++;
        }
        return new CurrentJobsInfo(i, i2);
    }

    static ListenableFuture<CurrentJobsInfo> getCurrentJobsInfo(WorkManager workManager, Executor executor) {
        return AbstractTransformFuture.create(workManager.getWorkInfosByTag("system_utilities_media_sync_auto_upload"), new Function<List<WorkInfo>, CurrentJobsInfo>() { // from class: com.oculus.systemutilities.MediaUploaderJobInfo.1
            @Override // com.google.common.base.Function
            public CurrentJobsInfo apply(List<WorkInfo> list) {
                return MediaUploaderJobInfo.getCurrentJobsInfo(list);
            }
        }, executor);
    }

    public static boolean getAndSendCurrentJobsInfo(WorkManager workManager, Executor executor, Intent intent) {
        Bundle extras = intent.getExtras();
        if (extras == null) {
            Log.e(TAG, "intent is missing extras");
            return false;
        }
        final ResultReceiver resultReceiver = (ResultReceiver) extras.getParcelable("result_receiver");
        if (resultReceiver == null) {
            Log.e(TAG, "intent is missing a result receiver");
            return false;
        }
        Futures.addCallback(getCurrentJobsInfo(workManager, executor), new FutureCallback<CurrentJobsInfo>() { // from class: com.oculus.systemutilities.MediaUploaderJobInfo.2
            @Override // com.google.common.util.concurrent.FutureCallback
            public void onSuccess(CurrentJobsInfo currentJobsInfo) {
                Bundle bundle = new Bundle();
                bundle.putInt(MediaUploaderJobInfo.TOTAL_KEY, currentJobsInfo.total);
                bundle.putInt(MediaUploaderJobInfo.SUCCEEDED_KEY, currentJobsInfo.succeeded);
                resultReceiver.send(0, bundle);
            }

            @Override // com.google.common.util.concurrent.FutureCallback
            public void onFailure(Throwable th) {
                resultReceiver.send(1, new Bundle());
            }
        }, executor);
        return true;
    }
}
