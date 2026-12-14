package com.oculus.android;

import android.app.job.JobScheduler;
import android.content.Context;
import com.facebook.annotations.Generated;
import kotlin.AnonymousClass97;
import kotlin.AnonymousClass98;
import kotlin.C7A;
import kotlin.PF;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes.dex */
public class JobSchedulerMethodAutoProvider extends AnonymousClass98<JobScheduler> {
    public final /* bridge */ /* synthetic */ Object get() {
        Context A00 = AnonymousClass98.A00(this);
        try {
            PF.A02(this);
            return (JobScheduler) C7A.A03(this).getSystemService("jobscheduler");
        } finally {
            PF.A01();
            AnonymousClass97.A01(A00);
        }
    }
}
