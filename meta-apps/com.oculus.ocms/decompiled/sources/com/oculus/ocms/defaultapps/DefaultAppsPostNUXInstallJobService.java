package com.oculus.ocms.defaultapps;

import android.app.job.JobParameters;
import android.app.job.JobService;
import com.oculus.executors.OculusThreadExecutor;
import com.oculus.libraryapi.OVRLibrary;
import kotlin.C04780kz;
import kotlin.C04790l0;
import kotlin.C0F1;
import kotlin.C0LP;
import kotlin.C0NL;
import kotlin.C0xV;
import kotlin.InterfaceC02590Uh;

/* loaded from: classes2.dex */
public class DefaultAppsPostNUXInstallJobService extends JobService {
    public static final String TAG = "DefaultAppsPostNUXInstallJobService";
    public C0NL _UL_mInjectionContext;
    public final InterfaceC02590Uh<C0F1> mMobileConfig = C04780kz.A0J(C0xV.A1W);
    public final InterfaceC02590Uh<OVRLibrary> mOVRLibraryLazy = C04790l0.A0C(this, C0xV.A35);
    public final InterfaceC02590Uh<DefaultAppsAnalytics> mDefaultAppsAnalyticsLazy = C04790l0.A0C(this, C0xV.A2k);
    public final InterfaceC02590Uh<DefaultAppsPrefs> mPrefs = C04790l0.A0C(this, C0xV.A3b);

    public static void A00(DefaultAppsPostNUXInstallJobService defaultAppsPostNUXInstallJobService) {
        C0LP.A0I(TAG, "Completed post NUX setup");
        C04790l0.A16(((DefaultAppsPrefs) C04780kz.A0k(defaultAppsPostNUXInstallJobService, C0xV.A3b)).mPrefs.edit(), DefaultAppsPrefs.POST_NUX_SETUP_COMPLETE, true);
    }

    @Override // android.app.job.JobService
    public final boolean onStartJob(JobParameters jobParameters) {
        C0LP.A0G(TAG, "onStartJob()");
        OculusThreadExecutor.A00().execute(new Runnable() { // from class: com.oculus.ocms.defaultapps.DefaultAppsPostNUXInstallJobService.2
            /* JADX WARN: Removed duplicated region for block: B:21:0x00ba A[Catch: Exception -> 0x0126, all -> 0x013f, TryCatch #0 {Exception -> 0x0126, blocks: (B:2:0x0000, B:3:0x000e, B:5:0x0016, B:7:0x001a, B:9:0x001e, B:10:0x0022, B:12:0x0028, B:17:0x007e, B:18:0x0098, B:19:0x00b4, B:21:0x00ba, B:23:0x00c4, B:24:0x00c8, B:25:0x00f5, B:27:0x00fb, B:28:0x0110, B:13:0x0036, B:16:0x0076, B:15:0x0055), top: B:36:0x0000, outer: #2 }] */
            /* JADX WARN: Removed duplicated region for block: B:27:0x00fb A[Catch: Exception -> 0x0126, all -> 0x013f, LOOP:2: B:25:0x00f5->B:27:0x00fb, LOOP_END, TryCatch #0 {Exception -> 0x0126, blocks: (B:2:0x0000, B:3:0x000e, B:5:0x0016, B:7:0x001a, B:9:0x001e, B:10:0x0022, B:12:0x0028, B:17:0x007e, B:18:0x0098, B:19:0x00b4, B:21:0x00ba, B:23:0x00c4, B:24:0x00c8, B:25:0x00f5, B:27:0x00fb, B:28:0x0110, B:13:0x0036, B:16:0x0076, B:15:0x0055), top: B:36:0x0000, outer: #2 }] */
            @Override // java.lang.Runnable
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            public final void run() {
                /*
                    Method dump skipped, instructions count: 326
                    To view this dump add '--comments-level debug' option
                */
                throw new UnsupportedOperationException("Method not decompiled: com.oculus.ocms.defaultapps.DefaultAppsPostNUXInstallJobService.AnonymousClass2.run():void");
            }
        });
        return false;
    }

    @Override // android.app.job.JobService
    public final boolean onStopJob(JobParameters jobParameters) {
        A00(this);
        return false;
    }
}
