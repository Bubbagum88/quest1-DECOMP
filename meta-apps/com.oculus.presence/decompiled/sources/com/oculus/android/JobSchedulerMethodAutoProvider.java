package com.oculus.android;

import X.AbstractC03981hB;
import X.AbstractC04181hW;
import X.C03971hA;
import X.C04331i6;
import android.app.job.JobScheduler;
import android.content.Context;
import com.facebook.ultralight.UL;

/* loaded from: classes2.dex */
public class JobSchedulerMethodAutoProvider extends AbstractC04181hW {
    @Override // javax.inject.Provider
    public final /* bridge */ /* synthetic */ Object get() {
        ThreadLocal threadLocal = AbstractC03981hB.A01;
        Object A00 = AbstractC04181hW.A00(this, threadLocal);
        try {
            C03971hA.A02(this);
            return (JobScheduler) ((Context) UL.factorymap.get(C04331i6.A01, this, (Object) null)).getSystemService("jobscheduler");
        } finally {
            C03971hA.A01();
            threadLocal.set(A00);
        }
    }
}
