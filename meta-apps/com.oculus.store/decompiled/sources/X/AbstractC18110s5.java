package X;

import android.app.job.JobInfo;
import android.app.job.JobScheduler;
import android.content.ComponentName;
import android.content.Context;
import android.os.PersistableBundle;
import android.util.Log;
import com.oculus.store.GraphQLPrefetchJobService;
import java.util.concurrent.ThreadLocalRandom;

/* renamed from: X.0s5, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC18110s5 {
    public static void A00(Context context) {
        Context applicationContext = context.getApplicationContext();
        if (C11H.A01(applicationContext).A0E("oculus_store:enable_comet_prefetch")) {
            return;
        }
        JobInfo.Builder builder = new JobInfo.Builder(1, new ComponentName(applicationContext, (Class<?>) GraphQLPrefetchJobService.class));
        JobScheduler jobScheduler = (JobScheduler) applicationContext.getSystemService("jobscheduler");
        if (jobScheduler != null) {
            builder.setRequiredNetworkType(1);
            builder.setMinimumLatency(ThreadLocalRandom.current().nextLong(300000L) + 3600000);
            builder.setRequiresBatteryNotLow(true);
            builder.setPersisted(true);
            PersistableBundle persistableBundle = new PersistableBundle();
            persistableBundle.putBoolean("PARAMETERS_REPEATED", true);
            builder.setExtras(persistableBundle);
            if (jobScheduler.schedule(builder.build()) == 0) {
                Log.e("GraphQLPrefetchJobScheduler", "Failed to schedule prefetch job");
            }
        }
    }
}
