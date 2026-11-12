package com.oculus.ocms.defaultapps;

import android.app.job.JobInfo;
import android.app.job.JobParameters;
import android.app.job.JobService;
import android.content.ComponentName;
import android.content.Context;
import com.oculus.coreapps.CoreApp;
import com.oculus.coreapps.CoreAppManager;
import com.oculus.device.DeviceType;
import com.oculus.errorreporting.interfaces.IErrorReporter;
import com.oculus.executors.OculusThreadExecutor;
import com.oculus.horizon.api.common.Item;
import com.oculus.horizon.logging.OculusLogger;
import com.oculus.nuxpreferencesapi.OVRNuxPreferences;
import com.oculus.ocms.defaultapps.DefaultAppsSetupManager.AnonymousClass1;
import com.oculus.ocms.defaultapps.net.DefaultAppsResponse;
import com.oculus.ocms.defaultapps.net.InstallTrigger;
import com.oculus.util.constants.JobSchedulerIds;
import java.util.Collection;
import java.util.Iterator;
import java.util.Set;
import java.util.concurrent.TimeUnit;
import java.util.concurrent.atomic.AtomicBoolean;
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;
import kotlin.C04780kz;
import kotlin.C04790l0;
import kotlin.C0HF;
import kotlin.C0HN;
import kotlin.C0HO;
import kotlin.C0LP;
import kotlin.C0NL;
import kotlin.C0xV;
import kotlin.InterfaceC02590Uh;

/* loaded from: classes2.dex */
public class DefaultAppsSetupJobService extends JobService {
    public static final String ERROR_COMPLETION_SET = "standalone_setup_completion_already_set";
    public static final String ERROR_SETUP_EXCEPTION = "standalone_setup_exception";
    public static final int HIGH_PRI_APPS_MAX_RESCHEDULES = 5;
    public static final int HIGH_PRI_APPS_RESCHEDULE_MIN_LATENCY_SECONDS = 10;
    public static final int MIN_LATENCY_BETWEEN_SETUP_INSTALL_JOBS_SECONDS = 10;
    public static final int SETUP_INSTALLS_BACK_OFF_LATENCY_MINUTES = 5;
    public static final int SETUP_INSTALLS_MAX_RESCHEDULES = 3;
    public static final String TAG = "DefaultAppsSetupJobService";
    public C0NL _UL_mInjectionContext;

    @Nullable
    public InterfaceC02590Uh<DefaultAppsSetupManager> mCoreAppInstaller;

    @Nullable
    public InterfaceC02590Uh<DefaultAppsSetupManager> mDefaultAppsSetupManager;

    @Nullable
    public InterfaceC02590Uh<IErrorReporter> mErrorReporter;
    public boolean mIsHighPriAppsDownloadInProgress;

    @Nullable
    public InterfaceC02590Uh<DefaultAppsPrefs> mPrefs;
    public final InterfaceC02590Uh<OculusLogger> mOculusLogger = C04780kz.A0J(C0xV.A1b);
    public boolean mCompleted = false;
    public final AtomicBoolean mIsJobRescheduled = new AtomicBoolean(false);

    /* renamed from: com.oculus.ocms.defaultapps.DefaultAppsSetupJobService$2, reason: invalid class name */
    public static /* synthetic */ class AnonymousClass2 {
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$coreapps$CoreApp$Status;

        static {
            int[] iArr = new int[CoreApp.Status.values().length];
            $SwitchMap$com$oculus$coreapps$CoreApp$Status = iArr;
            try {
                iArr[CoreApp.Status.INSTALL_SUCCESS.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[CoreApp.Status.UP_TO_DATE.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                iArr[CoreApp.Status.DOWNLOAD_FAILED.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                iArr[CoreApp.Status.INSTALL_FAILED.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
            try {
                iArr[CoreApp.Status.INSTALL_CANCELLED.ordinal()] = 5;
            } catch (NoSuchFieldError unused5) {
            }
        }
    }

    public static JobInfo.Builder A00(Context context) {
        return new JobInfo.Builder(JobSchedulerIds.STANDALONE_SETUP, new ComponentName(context, DefaultAppsSetupJobService.class.getName())).setRequiredNetworkType(1).setPersisted(false);
    }

    public static void A02(JobParameters jobParameters, DefaultAppsSetupJobService defaultAppsSetupJobService) {
        defaultAppsSetupJobService.mIsJobRescheduled.set(true);
        int i = C04780kz.A0C(defaultAppsSetupJobService.mPrefs).getInt(DefaultAppsPrefs.RESCHEDULE_ATTEMPT, 0);
        if (i >= (defaultAppsSetupJobService.mIsHighPriAppsDownloadInProgress ? 5 : 3)) {
            C0LP.A0K(TAG, "Maximum reschedule attempts reached. Bailing.");
            if (defaultAppsSetupJobService.mIsHighPriAppsDownloadInProgress) {
                defaultAppsSetupJobService.A06(OVRNuxPreferences.Status.FAILED);
                C04790l0.A0V(defaultAppsSetupJobService.mPrefs).A02(true);
                A05(defaultAppsSetupJobService, defaultAppsSetupJobService);
            }
        } else {
            C04790l0.A0V(defaultAppsSetupJobService.mPrefs).A00(i + 1);
            if (!defaultAppsSetupJobService.mIsHighPriAppsDownloadInProgress) {
                A03(jobParameters, defaultAppsSetupJobService, true);
                return;
            }
            C04780kz.A14(A00(defaultAppsSetupJobService), defaultAppsSetupJobService);
        }
        A03(jobParameters, defaultAppsSetupJobService, false);
    }

    public static void A05(Context context, DefaultAppsSetupJobService defaultAppsSetupJobService) {
        C04790l0.A0V(defaultAppsSetupJobService.mPrefs).A00(0);
        C04780kz.A14(A00(context).setBackoffCriteria(TimeUnit.MINUTES.toMillis(5L), 1), context);
    }

    private void A06(OVRNuxPreferences.Status status) {
        String str;
        String str2;
        if (C04780kz.A0C(this.mPrefs).getBoolean(DefaultAppsPrefs.HIGH_PRIORITY_APPS_SETUP_COMPLETE, false)) {
            str = TAG;
            str2 = "High Priority Apps Download is already complete";
        } else {
            if (status != OVRNuxPreferences.Status.UNSET) {
                if (status == OVRNuxPreferences.Status.FAILED) {
                    if (OVRNuxPreferences.Status.values()[C04790l0.A0V(this.mDefaultAppsSetupManager.get().mPrefs).mPrefs.getInt(DefaultAppsPrefs.HIGH_PRIORITY_APPS_DOWNLOAD_STATUS, 0)] == OVRNuxPreferences.Status.COMPLETED) {
                        return;
                    }
                }
                this.mDefaultAppsSetupManager.get().A04(status);
                return;
            }
            str = TAG;
            str2 = "Trying to set the High Priority Apps Download Status to UNSET";
        }
        C0LP.A0K(str, str2);
    }

    public static void A07(StringBuilder sb, Object... objArr) {
        Object[] array;
        boolean z = true;
        for (Object obj : objArr) {
            if (z) {
                z = false;
            } else {
                sb.append(",");
            }
            if (obj instanceof Collection) {
                array = ((Collection) obj).toArray();
            } else if (obj instanceof Object[]) {
                array = (Object[]) obj;
            } else {
                sb.append(obj.toString());
            }
            A07(sb, array);
        }
    }

    @Override // android.app.job.JobService
    public final boolean onStartJob(final JobParameters jobParameters) {
        this.mIsJobRescheduled.set(false);
        this.mIsHighPriAppsDownloadInProgress = !C04780kz.A0C(this.mPrefs).getBoolean(DefaultAppsPrefs.HIGH_PRIORITY_APPS_SETUP_COMPLETE, false);
        OculusThreadExecutor.A00().execute(new Runnable() { // from class: com.oculus.ocms.defaultapps.DefaultAppsSetupJobService.1
            @Override // java.lang.Runnable
            public final void run() throws NoSuchMethodException, SecurityException {
                C0HN<CoreApp[]> c0hnA08;
                Set<String> stringSet;
                DefaultAppsSetupManager defaultAppsSetupManager = this.mCoreAppInstaller.get();
                boolean z = this.mIsHighPriAppsDownloadInProgress;
                C04780kz.A1D(defaultAppsSetupManager.mThreadUtils);
                CoreAppManager coreAppManager = defaultAppsSetupManager.mCoreAppManager.get();
                synchronized (coreAppManager) {
                    C0HO<CoreApp[]> c0ho = coreAppManager.mRunningTaskCompletionSource;
                    c0hnA08 = c0ho == null ? null : c0ho.A00;
                }
                if (!defaultAppsSetupManager.mCoreAppManager.get().A09() || c0hnA08 == null) {
                    DefaultAppsResponse defaultAppsResponseA00 = defaultAppsSetupManager.mDefaultAppsMethods.get().A00(z ? InstallTrigger.NUX_BLOCKING : InstallTrigger.NUX_NON_BLOCKING);
                    if (defaultAppsResponseA00 == null) {
                        throw C04780kz.A0o("Default apps graphql response was null");
                    }
                    if (z && DeviceType.is6DOF() && (stringSet = C04780kz.A0C(defaultAppsSetupManager.mPrefs).getStringSet(DefaultAppsPrefs.MODIFIABLE_HIGH_PRI_APP_LIST, null)) != null) {
                        Iterator<Item> it = defaultAppsResponseA00.node.default_applications.iterator();
                        while (it.hasNext()) {
                            Item next = it.next();
                            if (DefaultAppsSetupManager.PRELOAD_REQUIRED_HIGH_PRI_APP_PACKAGE_NAMES.contains(next.getPackageName()) && !stringSet.contains(next.getPackageName())) {
                                C0LP.A0E(next.getPackageName(), DefaultAppsSetupManager.TAG, "Removing %s from refetched high-pri install list due to preload installer failure");
                                it.remove();
                            }
                        }
                    }
                    Set<String> stringSet2 = C04780kz.A0C(defaultAppsSetupManager.mPrefs).getStringSet(DefaultAppsPrefs.DEFAULT_APPS_PACKAGES, null);
                    if (stringSet2 == null) {
                        stringSet2 = C04780kz.A11();
                    }
                    for (Item item : defaultAppsResponseA00.node.default_applications) {
                        C0LP.A0D(item.getPackageName(), DefaultAppsSetupManager.TAG, "adding %s to default apps list");
                        stringSet2.add(item.getPackageName());
                    }
                    C04780kz.A0C(defaultAppsSetupManager.mPrefs).edit().putStringSet(DefaultAppsPrefs.DEFAULT_APPS_PACKAGES, stringSet2).apply();
                    c0hnA08 = C0HN.A02(defaultAppsResponseA00).A08(defaultAppsSetupManager.new AnonymousClass1(z));
                }
                c0hnA08.A08(new C0HF<CoreApp[], C0HN<Void>>() { // from class: com.oculus.ocms.defaultapps.DefaultAppsSetupJobService.1.1
                    @Override // kotlin.C0HF
                    public final /* bridge */ /* synthetic */ C0HN<Void> then(C0HN<CoreApp[]> c0hn) throws Exception {
                        synchronized (this) {
                            DefaultAppsSetupJobService defaultAppsSetupJobService = this;
                            if (defaultAppsSetupJobService.mCompleted) {
                                C0LP.A0K(DefaultAppsSetupJobService.TAG, "Second completion event received for installs. Ignoring.");
                                return null;
                            }
                            defaultAppsSetupJobService.mCompleted = true;
                            if (c0hn.A0C() != null) {
                                C0LP.A0N(DefaultAppsSetupJobService.TAG, "Failed to run setup job", c0hn.A0C());
                                DefaultAppsSetupJobService defaultAppsSetupJobService2 = this;
                                C04780kz.A0Y(defaultAppsSetupJobService2.mErrorReporter).A6R("standalone_setup_exception", defaultAppsSetupJobService2.mIsHighPriAppsDownloadInProgress ? "Error while running High priority Apps Install" : "Error while running setup-installs", c0hn.A0C());
                                AnonymousClass1 anonymousClass1 = AnonymousClass1.this;
                                DefaultAppsSetupJobService.A02(jobParameters, this);
                                return null;
                            }
                            DefaultAppsSetupJobService.A04(jobParameters, this, c0hn.A0D());
                            DefaultAppsSetupJobService defaultAppsSetupJobService3 = this;
                            if (defaultAppsSetupJobService3.mIsHighPriAppsDownloadInProgress && C04780kz.A0C(defaultAppsSetupJobService3.mPrefs).getBoolean(DefaultAppsPrefs.HIGH_PRIORITY_APPS_SETUP_COMPLETE, false)) {
                                this.mIsJobRescheduled.set(true);
                                DefaultAppsSetupJobService defaultAppsSetupJobService4 = this;
                                DefaultAppsSetupJobService.A05(defaultAppsSetupJobService4, defaultAppsSetupJobService4);
                            }
                            AnonymousClass1 anonymousClass12 = AnonymousClass1.this;
                            DefaultAppsSetupJobService.A03(jobParameters, this, false);
                            return null;
                        }
                    }
                });
            }
        });
        return true;
    }

    @Override // android.app.job.JobService
    public final boolean onStopJob(JobParameters jobParameters) {
        if (!this.mIsJobRescheduled.get() && !this.mCompleted) {
            int i = C04780kz.A0C(this.mPrefs).getInt(DefaultAppsPrefs.RESCHEDULE_ATTEMPT, 0);
            boolean z = this.mIsHighPriAppsDownloadInProgress;
            if (!(i >= (z ? 5 : 3))) {
                C04790l0.A0V(this.mPrefs).A00(i);
                if (!this.mIsHighPriAppsDownloadInProgress) {
                    return true;
                }
                C04780kz.A14(A00(this), this);
                return false;
            }
            if (z) {
                A06(OVRNuxPreferences.Status.FAILED);
                C04790l0.A0V(this.mPrefs).A02(true);
                A05(this, this);
            }
        }
        return false;
    }

    public static void A01(JobInfo jobInfo, Context context) {
        int iSchedule = C04790l0.A06(context).schedule(jobInfo);
        if (iSchedule == 1) {
            C0LP.A0G(TAG, "Standalone setup job scheduled successfully");
            return;
        }
        String str = TAG;
        Object[] objArr = new Object[1];
        AnonymousClass000.A16(objArr, iSchedule, 0);
        C0LP.A0T(str, "Failed to schedule standalone setup job. Return: %d", objArr);
    }

    public static void A03(JobParameters jobParameters, DefaultAppsSetupJobService defaultAppsSetupJobService, boolean z) {
        try {
            defaultAppsSetupJobService.jobFinished(jobParameters, z);
        } catch (IllegalStateException e) {
            C04780kz.A0Y(defaultAppsSetupJobService.mErrorReporter).A6R("standalone_setup_completion_already_set", "Exception while setting job completion", e);
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:47:0x0216  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static void A04(android.app.job.JobParameters r19, com.oculus.ocms.defaultapps.DefaultAppsSetupJobService r20, com.oculus.coreapps.CoreApp[] r21) {
        /*
            Method dump skipped, instructions count: 564
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.ocms.defaultapps.DefaultAppsSetupJobService.A04(android.app.job.JobParameters, com.oculus.ocms.defaultapps.DefaultAppsSetupJobService, com.oculus.coreapps.CoreApp[]):void");
    }

    @Override // android.app.Service
    public final void onCreate() {
        super.onCreate();
        int i = C0xV.A1c;
        this.mCoreAppInstaller = C04790l0.A0C(this, i);
        this.mErrorReporter = C04790l0.A0C(this, C0xV.A1e);
        this.mPrefs = C04790l0.A0C(this, C0xV.A3b);
        this.mDefaultAppsSetupManager = C04790l0.A0C(this, i);
    }
}
