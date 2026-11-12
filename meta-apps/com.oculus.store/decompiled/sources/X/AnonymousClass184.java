package X;

import android.app.job.JobInfo;
import android.app.job.JobScheduler;
import android.content.ComponentName;
import android.content.Context;
import android.content.pm.PackageManager;
import android.os.ConditionVariable;
import android.os.PersistableBundle;
import com.facebook.analytics2.logger.legacy.uploader.LollipopUploadService;

/* renamed from: X.184, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass184 {
    public static AnonymousClass184 A03;
    public ComponentName A00;
    public final JobScheduler A01;
    public final Context A02;

    public AnonymousClass184(Context context) {
        this.A02 = context;
        this.A01 = (JobScheduler) context.getSystemService("jobscheduler");
        ConditionVariable conditionVariable = AbstractC21160yD.A00;
        this.A00 = new ComponentName(context, (Class<?>) LollipopUploadService.class);
    }

    public static synchronized AnonymousClass184 A00(Context context) {
        AnonymousClass184 anonymousClass184;
        anonymousClass184 = A03;
        if (anonymousClass184 == null) {
            anonymousClass184 = new AnonymousClass184(context);
            A03 = anonymousClass184;
        }
        return anonymousClass184;
    }

    public final void A01(AnonymousClass189 anonymousClass189, String str, int i, long j, long j2) {
        ComponentName componentName;
        String str2;
        int componentEnabledSetting;
        JobScheduler jobScheduler = this.A01;
        if (jobScheduler == null || (componentName = this.A00) == null) {
            return;
        }
        PersistableBundle persistableBundle = new PersistableBundle();
        persistableBundle.putString("action", str);
        persistableBundle.putInt("__VERSION_CODE", AbstractC18500tC.A01());
        JobInfo.Builder overrideDeadline = new JobInfo.Builder(i, componentName).setMinimumLatency(j).setOverrideDeadline(j2);
        persistableBundle.putString("uploader_class", anonymousClass189.A0C);
        persistableBundle.putString("flexible_sampling_updater", anonymousClass189.A09);
        persistableBundle.putString("privacy_policy", anonymousClass189.A08);
        persistableBundle.putString("thread_handler_factory", anonymousClass189.A0A);
        persistableBundle.putString("upload_job_instrumentation", anonymousClass189.A0B);
        persistableBundle.putString("priority_dir", anonymousClass189.A03.getAbsolutePath());
        persistableBundle.putInt("network_priority", anonymousClass189.A04.intValue());
        persistableBundle.putString("marauder_tier", anonymousClass189.A07);
        persistableBundle.putInt("multi_batch_payload_size", anonymousClass189.A01);
        persistableBundle.putInt("non_sticky_handling", anonymousClass189.A0D ? 1 : 0);
        persistableBundle.putInt("use_fifo_uploads", anonymousClass189.A0E ? 1 : 0);
        persistableBundle.putString("batch_payload_iterator_factory", anonymousClass189.A05);
        persistableBundle.putString("acs_provider", anonymousClass189.A00);
        persistableBundle.putString("ffdb_provider", anonymousClass189.A06);
        C18f c18f = anonymousClass189.A02;
        persistableBundle.putString("upload_extra_params_user_id", c18f != null ? c18f.A00 : null);
        JobInfo jobInfoBuild = overrideDeadline.setExtras(persistableBundle).setRequiredNetworkType(1).setPersisted(false).build();
        if (jobInfoBuild != null) {
            try {
                jobScheduler.schedule(jobInfoBuild);
            } catch (IllegalArgumentException e) {
                PackageManager packageManager = this.A02.getPackageManager();
                if (packageManager != null && (componentEnabledSetting = packageManager.getComponentEnabledSetting(componentName)) != 1 && componentEnabledSetting != 2 && componentEnabledSetting != 3 && componentEnabledSetting != 4) {
                    try {
                        packageManager.getServiceInfo(componentName, 512).isEnabled();
                    } catch (Throwable th) {
                        C18D.A03("LollipopUploadScheduler", "Error getting serviceInfo from PackageManager", th);
                    }
                }
                C18D.A0A("LollipopUploadScheduler", "The Service is disabled, cannot schedule job for %s", e, componentName);
            } catch (IllegalStateException e2) {
                e = e2;
                str2 = "JobScheduler threw IllegalStateException, skipping schedule";
                C18D.A06("LollipopUploadScheduler", str2, e);
            } catch (NullPointerException e3) {
                e = e3;
                str2 = "Nullpointer exception encountered while scheduling job";
                C18D.A06("LollipopUploadScheduler", str2, e);
            }
        }
    }

    public AnonymousClass184() {
    }
}
