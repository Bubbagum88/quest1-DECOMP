package X;

import android.app.job.JobInfo;
import android.app.job.JobScheduler;
import android.content.BroadcastReceiver;
import android.content.Context;
import androidx.work.impl.WorkDatabase;
import androidx.work.multiprocess.RemoteWorkManagerClient;
import java.util.Collections;
import java.util.Iterator;
import java.util.List;

/* renamed from: X.1N6, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1N6 {
    public static C1N6 A0A;
    public static C1N6 A0B;
    public static final Object A0C;
    public BroadcastReceiver.PendingResult A00;
    public Context A01;
    public C16q A02;
    public C16661Nt A03;
    public WorkDatabase A04;
    public C1ND A05;
    public C0yM A06;
    public List A07;
    public boolean A08;
    public volatile RemoteWorkManagerClient A09;

    static {
        C16v.A01("WorkManagerImpl");
        A0C = AnonymousClass001.A0F();
    }

    /* JADX WARN: Code restructure failed: missing block: B:47:0x01d7, code lost:
    
        r8.set(r2);
        r6.A07.put(r9, r10.get(r2));
     */
    /* JADX WARN: Code restructure failed: missing block: B:50:0x02c4, code lost:
    
        r0 = X.AnonymousClass000.A0P(r0, r1);
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public C1N6(android.content.Context r32, X.C16q r33, X.C0yM r34) {
        /*
            Method dump skipped, instructions count: 717
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C1N6.<init>(android.content.Context, X.16q, X.0yM):void");
    }

    public static C1N6 A00(Context context) {
        C1N6 c1n6;
        synchronized (A0C) {
            try {
                c1n6 = A0B;
                if (c1n6 == null) {
                    c1n6 = A0A;
                }
                if (c1n6 == null) {
                    Context applicationContext = context.getApplicationContext();
                    if (!(applicationContext instanceof C0Eg)) {
                        throw AnonymousClass000.A0G("WorkManager is not initialized properly.  You have explicitly disabled WorkManagerInitializer in your manifest, have not manually called WorkManager#initialize at this point, and your Application does not implement Configuration.Provider.");
                    }
                    C16q c16q = new C16q();
                    if (A0B == null) {
                        Context applicationContext2 = applicationContext.getApplicationContext();
                        C1N6 c1n62 = A0A;
                        if (c1n62 == null) {
                            c1n62 = new C1N6(applicationContext2, c16q, new C18v(c16q.A06));
                            A0A = c1n62;
                        }
                        A0B = c1n62;
                    } else if (A0A != null) {
                        throw AnonymousClass000.A0G("WorkManager is already initialized.  Did you try to initialize it manually without disabling WorkManagerInitializer? See WorkManager#initialize(Context, Configuration) or the class level Javadoc for more information.");
                    }
                    c1n6 = A00(applicationContext);
                }
            } catch (Throwable th) {
                throw th;
            }
        }
        return c1n6;
    }

    public final void A02() {
        synchronized (A0C) {
            this.A08 = true;
            BroadcastReceiver.PendingResult pendingResult = this.A00;
            if (pendingResult != null) {
                pendingResult.finish();
                this.A00 = null;
            }
        }
    }

    public final void A03() {
        List A00;
        Context context = this.A01;
        JobScheduler jobScheduler = (JobScheduler) context.getSystemService("jobscheduler");
        if (jobScheduler != null && (A00 = C1NF.A00(jobScheduler, context)) != null && !A00.isEmpty()) {
            Iterator it = A00.iterator();
            while (it.hasNext()) {
                C1NF.A01(jobScheduler, ((JobInfo) it.next()).getId());
            }
        }
        WorkDatabase workDatabase = this.A04;
        C16601Nm c16601Nm = (C16601Nm) workDatabase.A0A();
        C1Me c1Me = c16601Nm.A01;
        c1Me.A01();
        C1N9 c1n9 = c16601Nm.A04;
        C1NU A002 = c1n9.A00();
        c1Me.A02();
        try {
            C1MX.A00(c1Me, A002);
            c1Me.A03();
            c1n9.A02(A002);
            C16621Np.A00(this.A02, workDatabase, this.A07);
        } catch (Throwable th) {
            c1Me.A03();
            c1n9.A02(A002);
            throw th;
        }
    }

    public final void A05(String workSpecId) {
        C18t.A00(new C1O5(this, workSpecId, false), this.A06);
    }

    public static void A01(C1N5 c1n5, C1Mo c1Mo) {
        c1n5.A00(c1Mo);
    }

    public final void A04(C1RO uniqueWorkName, Integer existingWorkPolicy, String work) {
        new C16581Nk(this, existingWorkPolicy, work, Collections.singletonList(uniqueWorkName), null).A02();
    }

    public C1N6() {
    }
}
