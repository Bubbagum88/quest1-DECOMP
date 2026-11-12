package com.oculus.ocms.defaultapps;

import android.app.job.JobParameters;
import android.app.job.JobService;
import androidx.annotation.VisibleForTesting;
import com.oculus.coreapps.CoreApp;
import com.oculus.coreapps.CoreAppManager;
import com.oculus.errorreporting.interfaces.IErrorReporter;
import com.oculus.executors.OculusThreadExecutor;
import com.oculus.ocms.defaultapps.DefaultAppsInstaller.AnonymousClass1;
import com.oculus.ocms.defaultapps.net.DefaultAppsResponse;
import com.oculus.ocms.defaultapps.net.InstallTrigger;
import com.oculus.os.SettingsManager;
import com.oculus.util.constants.OculusConstants;
import java.util.ArrayList;
import java.util.Collections;
import java.util.HashSet;
import java.util.Iterator;
import java.util.Set;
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
public class DefaultAppsHighPriorityJobService extends JobService {
    public static final String ERROR_COMPLETION_SET = "standalone_setup_completion_already_set";
    public static final String ERROR_SETUP_EXCEPTION = "standalone_setup_exception";
    public static final int HIGH_PRI_APPS_MAX_RESCHEDULES = 5;
    public static final String TAG = "DefaultAppsHighPriorityJobService";
    public C0NL _UL_mInjectionContext;

    @Nullable
    public InterfaceC02590Uh<DefaultAppsInstaller> mDefaultAppsInstaller;

    @Nullable
    public InterfaceC02590Uh<IErrorReporter> mErrorReporter;

    @Nullable
    public InterfaceC02590Uh<DefaultAppsPrefs> mPrefs;

    /* renamed from: com.oculus.ocms.defaultapps.DefaultAppsHighPriorityJobService$2, reason: invalid class name */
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
        }
    }

    private boolean A00() {
        if (C04780kz.A0C(this.mPrefs).getBoolean(DefaultAppsPrefs.HIGH_PRIORITY_APPS_SETUP_COMPLETE, false)) {
            C0LP.A0I(TAG, "High pri apps installation completed.");
            return false;
        }
        int i = C04780kz.A0C(this.mPrefs).getInt(DefaultAppsPrefs.HIGH_PRIORITY_APPS_RESCHEDULE_ATTEMPT, 0);
        if (i >= 5) {
            C0LP.A0K(TAG, "Maximum reschedule attempts reached. Bailing.");
            C04790l0.A0V(this.mPrefs).A02(true);
            return false;
        }
        C04790l0.A0V(this.mPrefs).mPrefs.edit().putInt(DefaultAppsPrefs.HIGH_PRIORITY_APPS_RESCHEDULE_ATTEMPT, i + 1).apply();
        return true;
    }

    /* JADX WARN: Incorrect types in method signature: (LX/0HN<[Lcom/oculus/coreapps/CoreApp;>;Landroid/app/job/JobParameters;)V */
    @VisibleForTesting(otherwise = 2)
    public final void A01(JobParameters jobParameters, C0HN c0hn) {
        if (c0hn.A0C() != null) {
            C0LP.A0N(TAG, "Failed to run setup job", c0hn.A0C());
            C04780kz.A0Y(this.mErrorReporter).A6R("standalone_setup_exception", "Error while running High priority Apps Install", c0hn.A0C());
        } else {
            CoreApp[] coreAppArr = (CoreApp[]) c0hn.A0D();
            ArrayList arrayListA0c = AnonymousClass000.A0c();
            ArrayList arrayListA0c2 = AnonymousClass000.A0c();
            ArrayList arrayListA0c3 = AnonymousClass000.A0c();
            ArrayList arrayListA0c4 = AnonymousClass000.A0c();
            ArrayList arrayListA0c5 = AnonymousClass000.A0c();
            int length = coreAppArr.length;
            for (CoreApp coreApp : coreAppArr) {
                int[] iArr = AnonymousClass2.$SwitchMap$com$oculus$coreapps$CoreApp$Status;
                int iOrdinal = coreApp.status.ordinal();
                int i = iArr[iOrdinal];
                switch (iOrdinal) {
                    case 1:
                        arrayListA0c4.add(coreApp.entry.package_name);
                        break;
                    case 2:
                    case 3:
                    case 5:
                    default:
                        String str = coreApp.entry.package_name;
                        if (i != 4) {
                            arrayListA0c5.add(str);
                            break;
                        } else {
                            arrayListA0c2.add(str);
                            break;
                        }
                    case 4:
                        arrayListA0c3.add(coreApp.entry.package_name);
                        break;
                    case 6:
                        arrayListA0c.add(coreApp.entry.package_name);
                        break;
                }
            }
            HashSet hashSetA11 = C04780kz.A11();
            Set<String> stringSet = C04780kz.A0C(this.mPrefs).getStringSet(DefaultAppsPrefs.SETUP_COMPLETED_PACKAGES, Collections.EMPTY_SET);
            hashSetA11.addAll(stringSet);
            hashSetA11.addAll(arrayListA0c);
            hashSetA11.addAll(arrayListA0c4);
            if (hashSetA11.size() != stringSet.size()) {
                C04780kz.A0C(this.mPrefs).edit().putStringSet(DefaultAppsPrefs.SETUP_COMPLETED_PACKAGES, hashSetA11).apply();
            }
            SettingsManager settingsManager = (SettingsManager) C04780kz.A0k(this, C0xV.A20);
            if (settingsManager.getString(OculusConstants.SETTINGS_KEY_ENVIRONMENT_SELECTED, "").equals("")) {
                String string = settingsManager.getString(OculusConstants.SETTINGS_KEY_ENVIRONMENT_DEFAULT, "");
                if (!string.equals("")) {
                    Iterator it = hashSetA11.iterator();
                    while (true) {
                        if (it.hasNext()) {
                            if (string.contains(AnonymousClass000.A0T(it))) {
                                settingsManager.setString(OculusConstants.SETTINGS_KEY_ENVIRONMENT_SELECTED, string);
                            }
                        }
                    }
                }
            }
            int i2 = 0;
            while (true) {
                if (i2 >= length) {
                    C04790l0.A0V(this.mPrefs).A02(true);
                } else if (hashSetA11.contains(coreAppArr[i2].entry.package_name)) {
                    i2++;
                }
            }
            C0LP.A08(C04790l0.A0g(arrayListA0c), C04790l0.A0g(arrayListA0c4), C04790l0.A0g(arrayListA0c3), C04790l0.A0g(arrayListA0c2), TAG, "Completed setup job. Success: %d Ignored: %d Download Failed: %d Install Failed: %d");
        }
        try {
            jobFinished(jobParameters, A00());
        } catch (IllegalStateException e) {
            C04780kz.A0Y(this.mErrorReporter).A6R("standalone_setup_completion_already_set", "Exception while setting job completion", e);
        }
    }

    @Override // android.app.Service
    public final void onCreate() {
        super.onCreate();
        this.mDefaultAppsInstaller = C04790l0.A0C(this, C0xV.A3c);
        this.mPrefs = C04790l0.A0C(this, C0xV.A3b);
        this.mErrorReporter = C04790l0.A0C(this, C0xV.A1e);
    }

    @Override // android.app.job.JobService
    public final boolean onStartJob(final JobParameters jobParameters) {
        OculusThreadExecutor.A00().execute(new Runnable() { // from class: com.oculus.ocms.defaultapps.DefaultAppsHighPriorityJobService.1
            @Override // java.lang.Runnable
            public final void run() throws NoSuchMethodException, SecurityException {
                C0HN<CoreApp[]> c0hnA08;
                DefaultAppsInstaller defaultAppsInstaller = this.mDefaultAppsInstaller.get();
                C04780kz.A1D(defaultAppsInstaller.mThreadUtils);
                CoreAppManager coreAppManager = defaultAppsInstaller.mCoreAppManager.get();
                synchronized (coreAppManager) {
                    C0HO<CoreApp[]> c0ho = coreAppManager.mRunningTaskCompletionSource;
                    c0hnA08 = c0ho == null ? null : c0ho.A00;
                }
                if (!defaultAppsInstaller.mCoreAppManager.get().A09() || c0hnA08 == null) {
                    DefaultAppsResponse defaultAppsResponseA00 = defaultAppsInstaller.mDefaultAppsMethods.get().A00(InstallTrigger.NUX_BLOCKING);
                    if (defaultAppsResponseA00 == null) {
                        throw C04780kz.A0o("Default apps graphql response was null");
                    }
                    c0hnA08 = C0HN.A02(defaultAppsResponseA00).A08(defaultAppsInstaller.new AnonymousClass1());
                }
                c0hnA08.A08(new C0HF<CoreApp[], C0HN<Void>>() { // from class: com.oculus.ocms.defaultapps.DefaultAppsHighPriorityJobService.1.1
                    @Override // kotlin.C0HF
                    @Nullable
                    public final /* bridge */ /* synthetic */ C0HN<Void> then(C0HN<CoreApp[]> c0hn) throws Exception {
                        AnonymousClass1 anonymousClass1 = AnonymousClass1.this;
                        this.A01(jobParameters, c0hn);
                        return null;
                    }
                });
            }
        });
        return true;
    }

    @Override // android.app.job.JobService
    public final boolean onStopJob(JobParameters jobParameters) {
        return A00();
    }
}
