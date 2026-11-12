package com.oculus.appmanager.installer.service;

import android.annotation.TargetApi;
import android.content.Context;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.appmanager.info.ApkUpdateInfoContract;
import com.oculus.appmanager.info.InfoUtils;
import com.oculus.appmanager.installer.analytics.InstallerAnalytics;
import com.oculus.appmanager.installer.contract.InstallerServiceContract;
import com.oculus.appmanager.installer.service.MC;
import com.oculus.errorreporting.interfaces.IErrorReporter;
import com.oculus.time.Clock;
import com.oculus.userserver.managerservice.IOculusUserManager;
import java.util.concurrent.TimeUnit;
import javax.annotation.Nullable;
import kotlin.C04780kz;
import kotlin.C0F1;
import kotlin.C0NL;
import kotlin.C0UT;
import kotlin.C0xV;
import kotlin.InterfaceC02590Uh;
import kotlin.InterfaceC02600Ui;

@Dependencies({})
@TargetApi(21)
/* loaded from: classes2.dex */
public class InstallerConsistencyHelper {
    public static final String TAG = "InstallerConsistencyHelper";
    public C0NL _UL_mInjectionContext;
    public final InterfaceC02590Uh<Clock> mClock;
    public final InterfaceC02590Uh<Context> mContext;
    public final InterfaceC02590Uh<IErrorReporter> mErrorReporter;
    public final InterfaceC02590Uh<InfoUtils> mInfoUtils;
    public final InterfaceC02590Uh<InstallerFailureManager> mInstallerFailureManager;
    public final InterfaceC02590Uh<InstallerServiceContract> mInstallerServiceContract;
    public final InterfaceC02590Uh<InstallerAnalytics> mInstallerAnalytics = C04780kz.A0J(C0xV.A3n);
    public final InterfaceC02590Uh<C0F1> mMobileConfig = C04780kz.A0J(C0xV.A1W);

    /* renamed from: com.oculus.appmanager.installer.service.InstallerConsistencyHelper$3, reason: invalid class name */
    public static /* synthetic */ class AnonymousClass3 {
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$appmanager$info$ApkUpdateInfoContract$UpdateState;

        static {
            int[] iArr = new int[ApkUpdateInfoContract.UpdateState.values().length];
            $SwitchMap$com$oculus$appmanager$info$ApkUpdateInfoContract$UpdateState = iArr;
            try {
                iArr[ApkUpdateInfoContract.UpdateState.DOWNLOADED.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[ApkUpdateInfoContract.UpdateState.VERIFYING.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                iArr[ApkUpdateInfoContract.UpdateState.VERIFIED.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                iArr[ApkUpdateInfoContract.UpdateState.INSTALLING.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
            try {
                iArr[ApkUpdateInfoContract.UpdateState.DELETING.ordinal()] = 5;
            } catch (NoSuchFieldError unused5) {
            }
            try {
                iArr[ApkUpdateInfoContract.UpdateState.UNINSTALLING.ordinal()] = 6;
            } catch (NoSuchFieldError unused6) {
            }
        }
    }

    @Inject
    public InstallerConsistencyHelper(InterfaceC02600Ui interfaceC02600Ui) {
        this.mInfoUtils = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A2e);
        this.mClock = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A33);
        this.mInstallerServiceContract = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A2H);
        this.mErrorReporter = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A1e);
        this.mContext = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A0M);
        this.mInstallerFailureManager = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A3m);
        this._UL_mInjectionContext = C04780kz.A0K(interfaceC02600Ui);
    }

    @Nullable
    public static Long A00(ApkUpdateInfoContract.UpdateState updateState, InstallerConsistencyHelper installerConsistencyHelper) {
        C0UT c0utA0N;
        long j;
        switch (updateState.ordinal()) {
            case 3:
                c0utA0N = C04780kz.A0N(installerConsistencyHelper.mMobileConfig);
                j = MC.oculus_library.consistency_downloaded_state_timeout_mins;
                break;
            case 4:
                c0utA0N = C04780kz.A0N(installerConsistencyHelper.mMobileConfig);
                j = MC.oculus_library.consistency_verifying_state_timeout_mins;
                break;
            case 5:
                c0utA0N = C04780kz.A0N(installerConsistencyHelper.mMobileConfig);
                j = MC.oculus_library.consistency_verified_state_timeout_mins;
                break;
            case 6:
                c0utA0N = C04780kz.A0N(installerConsistencyHelper.mMobileConfig);
                j = MC.oculus_library.consistency_installing_state_timeout_mins;
                break;
            case 7:
                c0utA0N = C04780kz.A0N(installerConsistencyHelper.mMobileConfig);
                j = MC.oculus_library.consistency_deleting_state_timeout_mins;
                break;
            case 8:
            case 9:
            case 10:
            case 11:
            default:
                return null;
            case IOculusUserManager.Stub.TRANSACTION_getSelf /* 12 */:
                c0utA0N = C04780kz.A0N(installerConsistencyHelper.mMobileConfig);
                j = MC.oculus_library.consistency_uninstalling_state_timeout_mins;
                break;
        }
        long jA34 = c0utA0N.A34(j);
        if (Long.valueOf(jA34) != null) {
            return Long.valueOf(TimeUnit.MINUTES.toMillis(jA34));
        }
        return null;
    }
}
