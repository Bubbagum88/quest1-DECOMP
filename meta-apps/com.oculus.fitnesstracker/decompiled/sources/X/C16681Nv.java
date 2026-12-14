package X;

import android.app.job.JobInfo;
import android.content.ComponentName;
import android.content.Context;
import android.net.NetworkRequest;
import android.os.Build;
import android.os.PersistableBundle;
import androidx.work.impl.background.systemjob.SystemJobService;

/* renamed from: X.1Nv, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C16681Nv {
    public final ComponentName A00;

    static {
        C16v.A01("SystemJobInfoConverter");
    }

    public final JobInfo A00(C16691Ny c16691Ny, int i) {
        int i2;
        C1OV c1ov = c16691Ny.A08;
        PersistableBundle persistableBundle = new PersistableBundle();
        persistableBundle.putString("EXTRA_WORK_SPEC_ID", c16691Ny.A0E);
        persistableBundle.putBoolean("EXTRA_IS_PERIODIC", AnonymousClass000.A1P((c16691Ny.A04 > 0L ? 1 : (c16691Ny.A04 == 0L ? 0 : -1))));
        JobInfo.Builder extras = new JobInfo.Builder(i, this.A00).setRequiresCharging(c1ov.A05).setRequiresDeviceIdle(c1ov.A06).setExtras(persistableBundle);
        EnumC16721Pb enumC16721Pb = c1ov.A03;
        int i3 = Build.VERSION.SDK_INT;
        if (i3 < 30 || enumC16721Pb != EnumC16721Pb.TEMPORARILY_UNMETERED) {
            int i4 = C1RP.A00[enumC16721Pb.ordinal()];
            if (i4 != 1) {
                i2 = 2;
                if (i4 != 2) {
                    if (i4 != 3) {
                        i2 = 4;
                        if (i4 == 4) {
                            i2 = 3;
                        } else if (i4 != 5) {
                            C16v.A00();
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
        if (!c1ov.A06) {
            extras.setBackoffCriteria(c16691Ny.A01, c16691Ny.A0C == AnonymousClass003.A01 ? 0 : 1);
        }
        long max = Math.max(c16691Ny.A04() - System.currentTimeMillis(), 0L);
        if (i3 <= 28 || max > 0) {
            extras.setMinimumLatency(max);
        } else if (!c16691Ny.A0H) {
            extras.setImportantWhileForeground(true);
        }
        if (c1ov.A02.A00.size() > 0) {
            for (C1RZ c1rz : c1ov.A02.A00) {
                extras.addTriggerContentUri(new JobInfo.TriggerContentUri(c1rz.A00, c1rz.A01 ? 1 : 0));
            }
            extras.setTriggerContentUpdateDelay(c1ov.A00);
            extras.setTriggerContentMaxDelay(c1ov.A01);
        }
        extras.setPersisted(false);
        extras.setRequiresBatteryNotLow(c1ov.A04);
        extras.setRequiresStorageNotLow(c1ov.A07);
        boolean A1R = AnonymousClass000.A1R(c16691Ny.A00);
        boolean z = max > 0;
        if (AnonymousClass064.A00() && c16691Ny.A0H && !A1R && !z) {
            extras.setExpedited(true);
        }
        return extras.build();
    }

    public C16681Nv(Context context) {
        this.A00 = new ComponentName(context.getApplicationContext(), (Class<?>) SystemJobService.class);
    }
}
