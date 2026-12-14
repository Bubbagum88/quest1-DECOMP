package X;

import android.app.job.JobScheduler;
import android.content.ComponentName;
import android.content.Context;
import com.facebook.analytics2.logger.LollipopUploadService;

/* renamed from: X.0PE, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0PE extends C0G5 {
    public ComponentName A00;
    public final JobScheduler A01;
    public final Context A02;

    public C0PE(Context context) {
        this.A02 = context;
        this.A01 = (JobScheduler) context.getSystemService("jobscheduler");
        this.A00 = new ComponentName(context, (Class<?>) LollipopUploadService.class);
    }
}
