package com.oculus.android;

import android.app.job.JobScheduler;
import android.content.Context;
import com.facebook.annotations.Generated;
import kotlin.C1zk;
import kotlin.C24n;
import kotlin.C24t;
import kotlin.C24y;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class JobSchedulerMethodAutoProvider extends C24t<JobScheduler> {
    /* renamed from: get, reason: merged with bridge method [inline-methods] */
    public JobScheduler m38get() {
        Context A00 = C24t.A00(this);
        try {
            C24n.A03(this);
            return AndroidModule.provideJobScheduler(C1zk.A02(this));
        } finally {
            C24n.A02();
            C24y.A00(A00);
        }
    }
}
