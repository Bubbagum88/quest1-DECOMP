package kotlin;

import android.annotation.TargetApi;
import android.app.job.JobScheduler;
import android.content.ComponentName;
import android.content.Context;
import com.facebook.analytics2.logger.LollipopUploadService;

@TargetApi(21)
/* renamed from: X.0jh, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C05560jh extends AbstractC02090Ma {
    public ComponentName A00;
    public final JobScheduler A01;
    public final Context A02;

    public C05560jh(Context context) {
        this.A02 = context;
        this.A01 = (JobScheduler) context.getSystemService("jobscheduler");
        this.A00 = new ComponentName(context, (Class<?>) LollipopUploadService.class);
    }
}
