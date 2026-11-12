package com.oculus.library.job;

import android.app.job.JobInfo;
import android.app.job.JobScheduler;
import android.content.ComponentName;
import androidx.annotation.RequiresApi;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.common.init.INeedInit;
import com.oculus.errorreporting.interfaces.IErrorReporter;
import com.oculus.library.job.MC;
import com.oculus.util.constants.JobSchedulerIds;
import java.util.Iterator;
import java.util.Locale;
import kotlin.AnonymousClass000;
import kotlin.C02660Uo;
import kotlin.C04780kz;
import kotlin.C0LP;
import kotlin.C0NL;
import kotlin.C0xV;
import kotlin.InterfaceC02600Ui;

@Dependencies({})
@RequiresApi(api = 21)
/* loaded from: classes2.dex */
public class LibraryJobInit implements INeedInit {
    public static final String TAG = "LibraryJobInit";
    public C0NL _UL_mInjectionContext;

    @Override // com.oculus.common.init.INeedInit
    public final void A3p() {
        boolean z;
        LibraryJobScheduler libraryJobScheduler = (LibraryJobScheduler) C02660Uo.A00(C0xV.A2K);
        Iterator<JobInfo> it = ((JobScheduler) C04780kz.A0B(libraryJobScheduler.mContext).getSystemService("jobscheduler")).getAllPendingJobs().iterator();
        while (true) {
            if (it.hasNext()) {
                JobInfo next = it.next();
                if (next.getId() == 1828726832 && next.getService().getClassName().equals(LibraryJobService.class.getName())) {
                    z = false;
                    break;
                }
            } else {
                int iSchedule = ((JobScheduler) C04780kz.A0B(libraryJobScheduler.mContext).getSystemService("jobscheduler")).schedule(new JobInfo.Builder(JobSchedulerIds.LIBRARY_UPDATE, new ComponentName(C04780kz.A0B(libraryJobScheduler.mContext), (Class<?>) LibraryJobService.class)).setPeriodic(C04780kz.A0N(libraryJobScheduler.mMobileConfig).A34(MC.oculus_library.library_update_period_ms)).setRequiredNetworkType(1).setPersisted(true).build());
                if (iSchedule == 1) {
                    C0LP.A0D(C04780kz.A0B(libraryJobScheduler.mContext).getPackageName(), LibraryJobScheduler.TAG, "job schedule succeeded for %s");
                } else {
                    IErrorReporter iErrorReporterA0Y = C04780kz.A0Y(libraryJobScheduler.mErrorReporter);
                    String str = LibraryJobScheduler.TAG;
                    Locale locale = Locale.US;
                    Object[] objArr = new Object[1];
                    AnonymousClass000.A16(objArr, iSchedule, 0);
                    iErrorReporterA0Y.A6Q(str, String.format(locale, "Library update job schedule failed (error code: %d)", objArr));
                }
                z = true;
            }
        }
        C0LP.A0I(TAG, z ? "Job successfully scheduled" : "Job already scheduled");
    }

    @Inject
    public LibraryJobInit(InterfaceC02600Ui interfaceC02600Ui) {
        this._UL_mInjectionContext = C04780kz.A0K(interfaceC02600Ui);
    }
}
