package com.oculus.appmanager.installer.service;

import android.app.job.JobInfo;
import android.app.job.JobScheduler;
import android.content.ComponentName;
import android.content.Intent;
import android.os.PersistableBundle;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.appmanager.info.ApkUpdateInfo;
import com.oculus.appmanager.info.ApkUpdateInfoContract;
import com.oculus.appmanager.info.ApkUpdateInfoListener;
import com.oculus.appmanager.installer.contract.InstallerServiceContract;
import com.oculus.appmanager.installer.service.MC;
import com.oculus.util.constants.JobSchedulerIds;
import java.util.Iterator;
import java.util.Set;
import kotlin.C01750Nw;
import kotlin.C04780kz;
import kotlin.C04790l0;
import kotlin.C0LP;
import kotlin.C0NL;
import kotlin.C0xV;
import kotlin.InterfaceC02600Ui;

@Dependencies({})
/* loaded from: classes2.dex */
public class UpdateStateListener implements ApkUpdateInfoListener {
    public C0NL _UL_mInjectionContext;
    public final InstallerConsistencyHelper mInstallerConsistencyHelper;
    public final InstallerServiceContract mInstallerServiceContract;

    @Override // com.oculus.appmanager.info.ApkUpdateInfoListener
    public final void A4X(ApkUpdateInfo apkUpdateInfo, ApkUpdateInfoListener.CreationType creationType) {
    }

    /* renamed from: com.oculus.appmanager.installer.service.UpdateStateListener$1, reason: invalid class name */
    public static /* synthetic */ class AnonymousClass1 {
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$appmanager$info$ApkUpdateInfoContract$UpdateState;

        static {
            int[] iArr = new int[ApkUpdateInfoContract.UpdateState.values().length];
            $SwitchMap$com$oculus$appmanager$info$ApkUpdateInfoContract$UpdateState = iArr;
            try {
                iArr[ApkUpdateInfoContract.UpdateState.DOWNLOADED.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[ApkUpdateInfoContract.UpdateState.VERIFIED.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                iArr[ApkUpdateInfoContract.UpdateState.SUCCESS.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                iArr[ApkUpdateInfoContract.UpdateState.FAILED.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
            try {
                iArr[ApkUpdateInfoContract.UpdateState.CANCELED.ordinal()] = 5;
            } catch (NoSuchFieldError unused5) {
            }
            try {
                iArr[ApkUpdateInfoContract.UpdateState.RETRIED.ordinal()] = 6;
            } catch (NoSuchFieldError unused6) {
            }
        }
    }

    @Inject
    public UpdateStateListener(InterfaceC02600Ui interfaceC02600Ui) {
        this.mInstallerServiceContract = (InstallerServiceContract) C01750Nw.A01(null, this._UL_mInjectionContext, C0xV.A2H);
        this.mInstallerConsistencyHelper = (InstallerConsistencyHelper) C01750Nw.A01(null, this._UL_mInjectionContext, C0xV.A2V);
        this._UL_mInjectionContext = C04780kz.A0K(interfaceC02600Ui);
    }

    /* JADX WARN: Incorrect types in method signature: (Lcom/oculus/appmanager/info/ApkUpdateInfo;Ljava/util/Set<Ljava/lang/String;>;Lcom/oculus/appmanager/info/ApkUpdateInfo$ApkUpdateExtras;)V */
    @Override // com.oculus.appmanager.info.ApkUpdateInfoListener
    public final void A4T(ApkUpdateInfo.ApkUpdateExtras apkUpdateExtras, ApkUpdateInfo apkUpdateInfo, Set set) {
        InstallerServiceContract installerServiceContract;
        String str;
        Intent intentA00;
        Iterator it = set.iterator();
        while (it.hasNext()) {
            if ("state".equals(it.next())) {
                InstallerConsistencyHelper installerConsistencyHelper = this.mInstallerConsistencyHelper;
                if (C04780kz.A0N(installerConsistencyHelper.mMobileConfig).A2e(MC.oculus_library.enable_consistency_checker)) {
                    ApkUpdateInfoContract.UpdateState updateStateA01 = apkUpdateInfo.A01();
                    if (!updateStateA01.isInitial() && updateStateA01 != ApkUpdateInfoContract.UpdateState.QUEUED) {
                        JobScheduler jobScheduler = (JobScheduler) C04780kz.A0B(installerConsistencyHelper.mContext).getSystemService("jobscheduler");
                        if (jobScheduler != null) {
                            jobScheduler.cancel(JobSchedulerIds.INSTALLER_CONSISTENCY_CHECKER);
                        }
                        if (!updateStateA01.isFinal()) {
                            Long lA00 = InstallerConsistencyHelper.A00(updateStateA01, installerConsistencyHelper);
                            if (lA00 == null) {
                                String str2 = InstallerConsistencyHelper.TAG;
                                Object[] objArrA1R = C04790l0.A1R();
                                objArrA1R[0] = updateStateA01.name();
                                C0LP.A0T(str2, "unhandled timeout value for state: %s", objArrA1R);
                            } else {
                                long jLongValue = lA00.longValue();
                                JobScheduler jobScheduler2 = (JobScheduler) C04780kz.A0B(installerConsistencyHelper.mContext).getSystemService("jobscheduler");
                                if (jobScheduler2 == null) {
                                    C04780kz.A0Y(installerConsistencyHelper.mErrorReporter).A6Q(InstallerConsistencyHelper.TAG, "job scheduler not available");
                                } else {
                                    PersistableBundle persistableBundle = new PersistableBundle();
                                    persistableBundle.putLong("update_id", apkUpdateInfo.id);
                                    C0LP.A0E(lA00, InstallerConsistencyHelper.TAG, "schedule with timeout %d");
                                    JobInfo.Builder builder = new JobInfo.Builder(JobSchedulerIds.INSTALLER_CONSISTENCY_CHECKER, new ComponentName(C04780kz.A0B(installerConsistencyHelper.mContext), ConsistencyJobService.class.getCanonicalName()));
                                    builder.setMinimumLatency(jLongValue).setExtras(persistableBundle);
                                    jobScheduler2.schedule(builder.build());
                                }
                            }
                        }
                    }
                } else {
                    C0LP.A0I(InstallerConsistencyHelper.TAG, "Consistency checker disabled");
                }
                switch (apkUpdateInfo.A01().ordinal()) {
                    case 3:
                        installerServiceContract = this.mInstallerServiceContract;
                        intentA00 = InstallerServiceContract.A00(installerServiceContract, InstallerServiceContract.Download.ACTION_DOWNLOAD_COMPLETE);
                        intentA00.putExtra("update_id", apkUpdateInfo.id);
                        intentA00.putExtra(InstallerServiceContract.RETRY_VERIFYING_ATTEMPT, false);
                        installerServiceContract.mContext.startService(intentA00);
                        break;
                    case 5:
                        installerServiceContract = this.mInstallerServiceContract;
                        str = InstallerServiceContract.Verify.ACTION_VERIFICATION_COMPLETE;
                        intentA00 = InstallerServiceContract.A00(installerServiceContract, str);
                        intentA00.putExtra("update_id", apkUpdateInfo.id);
                        installerServiceContract.mContext.startService(intentA00);
                        break;
                    case 8:
                        installerServiceContract = this.mInstallerServiceContract;
                        str = InstallerServiceContract.Install.ACTION_INSTALL_SUCCESSFUL;
                        intentA00 = InstallerServiceContract.A00(installerServiceContract, str);
                        intentA00.putExtra("update_id", apkUpdateInfo.id);
                        installerServiceContract.mContext.startService(intentA00);
                        break;
                    case 9:
                        installerServiceContract = this.mInstallerServiceContract;
                        str = InstallerServiceContract.Failure.ACTION_FAILED;
                        intentA00 = InstallerServiceContract.A00(installerServiceContract, str);
                        intentA00.putExtra("update_id", apkUpdateInfo.id);
                        installerServiceContract.mContext.startService(intentA00);
                        break;
                    case 10:
                        installerServiceContract = this.mInstallerServiceContract;
                        str = InstallerServiceContract.Cancel.ACTION_CANCELED;
                        intentA00 = InstallerServiceContract.A00(installerServiceContract, str);
                        intentA00.putExtra("update_id", apkUpdateInfo.id);
                        installerServiceContract.mContext.startService(intentA00);
                        break;
                    case 11:
                        installerServiceContract = this.mInstallerServiceContract;
                        str = InstallerServiceContract.Retry.ACTION_RETRY;
                        intentA00 = InstallerServiceContract.A00(installerServiceContract, str);
                        intentA00.putExtra("update_id", apkUpdateInfo.id);
                        installerServiceContract.mContext.startService(intentA00);
                        break;
                }
            }
        }
    }
}
