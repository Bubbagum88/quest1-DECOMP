package X;

import android.app.job.JobInfo;
import android.app.job.JobScheduler;
import android.content.Context;
import android.os.Build;
import android.util.Log;
import androidx.room.util.DBUtil__DBUtil_androidKt;
import androidx.work.impl.WorkDatabase;
import androidx.work.impl.WorkDatabase_Impl;
import java.util.ArrayList;
import java.util.List;

/* renamed from: X.1hV, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC32801hV {
    public static final String A00;

    static {
        String strA00 = C31661fW.A00("SystemJobScheduler");
        C12060fs.A0L(strA00);
        A00 = strA00;
    }

    public static final JobScheduler A00(Context context) {
        C12060fs.A0P(context, 0);
        Object systemService = context.getSystemService("jobscheduler");
        C12060fs.A0Y(systemService, "null cannot be cast to non-null type android.app.job.JobScheduler");
        JobScheduler jobScheduler = (JobScheduler) systemService;
        return Build.VERSION.SDK_INT >= 34 ? AbstractC34861lL.A00(jobScheduler) : jobScheduler;
    }

    public static final String A01(Context context, WorkDatabase workDatabase) {
        List<JobInfo> allPendingJobs;
        int size;
        int i = Build.VERSION.SDK_INT;
        int i2 = i >= 31 ? 150 : 100;
        int size2 = ((List) DBUtil__DBUtil_androidKt.A01(((C33751jE) ((WorkDatabase_Impl) workDatabase).A05.getValue()).A01, new C0AP(6), true, false)).size();
        String strA0D = "<faulty JobScheduler failed to getPendingJobs>";
        JobScheduler jobSchedulerA00 = A00(context);
        if (i >= 34) {
            C12060fs.A0P(jobSchedulerA00, 0);
            try {
                allPendingJobs = jobSchedulerA00.getAllPendingJobs();
                C12060fs.A0L(allPendingJobs);
            } catch (Throwable th) {
                String str = A00;
                C31661fW.A01();
                Log.e(str, "getAllPendingJobs() is not reliable on this device.", th);
                allPendingJobs = null;
            }
            if (allPendingJobs != null) {
                ArrayList arrayListA00 = C32781hR.A00(jobSchedulerA00, context);
                int size3 = arrayListA00 != null ? allPendingJobs.size() - arrayListA00.size() : 0;
                String strA0D2 = null;
                String strA0D3 = size3 == 0 ? null : AbstractC10410d4.A0D(" of which are not owned by WorkManager", size3);
                Object systemService = context.getSystemService("jobscheduler");
                C12060fs.A0Y(systemService, "null cannot be cast to non-null type android.app.job.JobScheduler");
                ArrayList arrayListA002 = C32781hR.A00((JobScheduler) systemService, context);
                if (arrayListA002 != null && (size = arrayListA002.size()) != 0) {
                    strA0D2 = AbstractC10410d4.A0D(" from WorkManager in the default namespace", size);
                }
                strA0D = AbstractC11420ej.A0A(",\n", "", "", AbstractC11460en.A01(new String[]{AbstractC10410d4.A0D(" jobs in \"androidx.work.systemjobscheduler\" namespace", allPendingJobs.size()), strA0D3, strA0D2}), null);
            }
        } else {
            ArrayList arrayListA003 = C32781hR.A00(jobSchedulerA00, context);
            if (arrayListA003 != null) {
                strA0D = AbstractC10410d4.A0D(" jobs from WorkManager", arrayListA003.size());
            }
        }
        StringBuilder sbA0p = AnonymousClass001.A0p("JobScheduler ", i2);
        sbA0p.append(" job limit exceeded.\nIn JobScheduler there are ");
        sbA0p.append(strA0D);
        sbA0p.append(".\nThere are ");
        sbA0p.append(size2);
        sbA0p.append(" jobs tracked by WorkManager's database;\nthe Configuration limit is ");
        sbA0p.append(20);
        return AnonymousClass000.A0i(".", sbA0p);
    }
}
