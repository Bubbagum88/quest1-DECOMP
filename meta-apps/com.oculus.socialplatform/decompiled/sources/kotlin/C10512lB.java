package kotlin;

import android.app.job.JobInfo;
import android.content.ComponentName;
import android.content.Context;
import android.net.NetworkRequest;
import android.os.Build;
import android.os.PersistableBundle;
import androidx.annotation.NonNull;
import androidx.annotation.RequiresApi;
import androidx.annotation.RestrictTo;
import androidx.annotation.VisibleForTesting;
import androidx.work.impl.background.systemjob.SystemJobService;

@RequiresApi(api = 23)
@RestrictTo({C02r.LIBRARY_GROUP})
/* renamed from: X.2lB, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C10512lB {
    public final ComponentName A00;

    static {
        AbstractC11092nF.A01("SystemJobInfoConverter");
    }

    public final JobInfo A00(C10612lN c10612lN, int i) {
        int i2;
        C10622lO c10622lO = c10612lN.A08;
        PersistableBundle persistableBundle = new PersistableBundle();
        persistableBundle.putString("EXTRA_WORK_SPEC_ID", c10612lN.A0E);
        persistableBundle.putBoolean("EXTRA_IS_PERIODIC", AnonymousClass001.A1O((c10612lN.A04 > 0L ? 1 : (c10612lN.A04 == 0L ? 0 : -1))));
        JobInfo.Builder extras = new JobInfo.Builder(i, this.A00).setRequiresCharging(c10622lO.A05).setRequiresDeviceIdle(c10622lO.A06).setExtras(persistableBundle);
        EnumC10552lH enumC10552lH = c10622lO.A03;
        int i3 = Build.VERSION.SDK_INT;
        if (i3 < 30 || enumC10552lH != EnumC10552lH.TEMPORARILY_UNMETERED) {
            int i4 = C10572lJ.A00[enumC10552lH.ordinal()];
            if (i4 != 1) {
                i2 = 2;
                if (i4 != 2) {
                    if (i4 != 3) {
                        i2 = 4;
                        if (i4 == 4) {
                            i2 = 3;
                        } else if (i4 != 5) {
                            AbstractC11092nF.A00();
                        }
                    }
                }
                i2 = 1;
            } else {
                i2 = 0;
            }
            extras.setRequiredNetworkType(i2);
        } else {
            extras.setRequiredNetwork(new NetworkRequest.Builder().addCapability(25).build());
        }
        if (!c10622lO.A06) {
            extras.setBackoffCriteria(c10612lN.A01, c10612lN.A0C == AnonymousClass004.A01 ? 0 : 1);
        }
        long max = Math.max(c10612lN.A04() - System.currentTimeMillis(), 0L);
        if (i3 <= 28 || max > 0) {
            extras.setMinimumLatency(max);
        } else if (!c10612lN.A0H) {
            extras.setImportantWhileForeground(true);
        }
        if (c10622lO.A02.A00.size() > 0) {
            for (C10522lC c10522lC : c10622lO.A02.A00) {
                extras.addTriggerContentUri(new JobInfo.TriggerContentUri(c10522lC.A00, c10522lC.A01 ? 1 : 0));
            }
            extras.setTriggerContentUpdateDelay(c10622lO.A00);
            extras.setTriggerContentMaxDelay(c10622lO.A01);
        }
        extras.setPersisted(false);
        extras.setRequiresBatteryNotLow(c10622lO.A04);
        extras.setRequiresStorageNotLow(c10622lO.A07);
        boolean A1R = AnonymousClass001.A1R(c10612lN.A00);
        boolean z = max > 0;
        if (C07t.A00() && c10612lN.A0H && !A1R && !z) {
            extras.setExpedited(true);
        }
        return extras.build();
    }

    @VisibleForTesting(otherwise = 3)
    public C10512lB(@NonNull Context context) {
        this.A00 = new ComponentName(context.getApplicationContext(), (Class<?>) SystemJobService.class);
    }
}
