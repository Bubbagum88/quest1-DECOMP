package com.facebook.papaya.client.platform;

import X.AnonymousClass000;
import X.C0S9;
import X.C0xX;
import X.C12310xt;
import android.app.job.JobInfo;
import android.app.job.JobScheduler;
import android.content.ComponentName;
import android.os.PersistableBundle;
import com.google.common.base.Preconditions;
import java.util.HashMap;
import java.util.Map;
import java.util.concurrent.ConcurrentHashMap;

/* loaded from: classes2.dex */
public final class PlatformRichJobSchedulingGuard {
    public JobScheduler A01;
    public ComponentName A02;
    public int A00 = 0;
    public final Map A03 = new ConcurrentHashMap();

    public final synchronized void A00() {
        ComponentName componentName;
        int i = this.A00;
        Preconditions.checkState(AnonymousClass000.A0j(i));
        int i2 = i - 1;
        this.A00 = i2;
        if (i2 == 0) {
            JobScheduler jobScheduler = this.A01;
            if (jobScheduler != null) {
                HashMap A0T = AnonymousClass000.A0T();
                for (JobInfo jobInfo : jobScheduler.getAllPendingJobs()) {
                    A0T.put(Integer.valueOf(jobInfo.getId()), jobInfo);
                }
                int i3 = 771751936;
                do {
                    Map map = this.A03;
                    if (map.containsKey(Integer.valueOf(i3))) {
                        C12310xt c12310xt = (C12310xt) map.get(Integer.valueOf(i3));
                        if (this.A01 != null && (componentName = this.A02) != null) {
                            int i4 = c12310xt.A01.A00;
                            JobInfo.Builder builder = new JobInfo.Builder(i4, componentName);
                            PersistableBundle persistableBundle = new PersistableBundle();
                            long j = c12310xt.A00;
                            long max = Math.max(C0xX.A00, j);
                            boolean A1N = C0S9.A1N(2, i4 & 2);
                            builder.setRequiresCharging(A1N);
                            boolean A1N2 = C0S9.A1N(4, i4 & 4);
                            if (A1N2) {
                                builder.setRequiredNetworkType(2);
                            } else {
                                builder.setRequiredNetworkType(1);
                            }
                            boolean z = true;
                            if (1 == (i4 & 1)) {
                                builder.setRequiresDeviceIdle(true);
                            } else {
                                z = false;
                            }
                            builder.setExtras(persistableBundle);
                            builder.setMinimumLatency(max);
                            try {
                                this.A01.schedule(builder.build());
                                PlatformLog.A00(C0xX.class, String.format("Scheduled execution with job scheduler, id=0x%08X, idle=%s, WiFi=%s, external power=%s, delay=%d", Integer.valueOf(i4), z ? "y" : "n", A1N2 ? "y" : "n", A1N ? "y" : "n", Long.valueOf(j)), new Object[0]);
                            } catch (Exception e) {
                                PlatformLog.A01(e.toString(), new Object[0]);
                            }
                        }
                        i3++;
                    } else {
                        if (this.A01 != null) {
                            Integer valueOf = Integer.valueOf(i3);
                            if (A0T.containsKey(valueOf)) {
                                try {
                                    this.A01.cancel(i3);
                                    PlatformLog.A00(C0xX.class, String.format("Cancelled execution with job scheduler, id=0x%08X", valueOf), new Object[0]);
                                } catch (Exception e2) {
                                    PlatformLog.A01(e2.toString(), new Object[0]);
                                }
                            }
                        }
                        i3++;
                    }
                } while (i3 < 771752191);
            }
            this.A01 = null;
            this.A02 = null;
        }
    }
}
