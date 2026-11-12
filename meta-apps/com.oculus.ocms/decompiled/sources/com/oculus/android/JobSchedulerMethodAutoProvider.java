package com.oculus.android;

import android.app.job.JobScheduler;
import android.content.Context;
import com.facebook.annotations.Generated;
import kotlin.C01750Nw;
import kotlin.C09U;
import kotlin.C0FB;
import kotlin.C0FC;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes.dex */
public class JobSchedulerMethodAutoProvider extends C0FC<JobScheduler> {
    public final /* bridge */ /* synthetic */ Object get() {
        Context contextA00 = C0FC.A00(this);
        try {
            C01750Nw.A03(this);
            return (JobScheduler) C09U.A03(this).getSystemService("jobscheduler");
        } finally {
            C01750Nw.A02();
            C0FB.A01(contextA00);
        }
    }
}
