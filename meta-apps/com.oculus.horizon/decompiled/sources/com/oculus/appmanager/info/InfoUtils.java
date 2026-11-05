package com.oculus.appmanager.info;

import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.google.common.base.Absent;
import com.google.common.base.Optional;
import com.google.common.base.Present;
import com.oculus.appmanager.installer.contract.errors.ErrorCategories;
import com.oculus.common.packagescache.PackageManagerUtils;
import com.oculus.errorreporting.interfaces.IErrorReporter;
import com.oculus.time.Clock;
import com.oculus.util.service.ServiceFutures;
import java.util.List;
import java.util.Locale;
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass123;
import kotlin.C04570f1;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C0Qr;
import kotlin.C0Tp;
import kotlin.InterfaceC04230eN;
import kotlin.InterfaceC04240eO;

@Dependencies({})
/* loaded from: classes2.dex */
public class InfoUtils {
    public static final String BINARY_TYPE_APK = "apk";
    public static final String BINARY_TYPE_APK_PATCH = "apk_patch";
    public static final String BINARY_TYPE_OBB = "obb";
    public static final String BINARY_TYPE_OBB_PATCH = "obb_patch";
    public static final String TAG = "com.oculus.appmanager.info.InfoUtils";
    public C0Tp _UL_mInjectionContext;
    public final InterfaceC04230eN<Clock> mClock;
    public final InterfaceC04230eN<IErrorReporter> mErrorReporter;
    public final ApkUpdateStorage mApkUpdateStorage = (ApkUpdateStorage) C04570f1.A00(AnonymousClass123.A5k);
    public final ServiceFutures mServiceFutures = (ServiceFutures) C04570f1.A00(AnonymousClass123.A62);
    public final InterfaceC04230eN<PackageManagerUtils> mPackageManagerUtils = C08530qc.A0G(AnonymousClass123.A5n);

    public static class UpdateInfoCollection {
        public final ApkUpdateInfo apk;
        public final List<ApkUpdateInfo> assets;

        @Nullable
        public final ApkUpdateInfo obb;
    }

    @Nullable
    public final ApkUpdateInfo A00(long j) {
        ApkUpdateInfo apkUpdateInfo = this.mApkUpdateStorage.A00().get(Long.valueOf(j));
        Optional present = (apkUpdateInfo == null || apkUpdateInfo.mDeleted.get()) ? Absent.INSTANCE : new Present(apkUpdateInfo);
        if (!present.isPresent()) {
            return null;
        }
        ApkUpdateInfo apkUpdateInfo2 = (ApkUpdateInfo) present.get();
        if (apkUpdateInfo2.A00().A00(ApkUpdateInfoContract.EXTRA_RETRIED_AS_ID, -1L) == -1) {
            return apkUpdateInfo2;
        }
        long jA00 = apkUpdateInfo2.A00().A00(ApkUpdateInfoContract.EXTRA_RETRIED_AS_ID, -1L);
        if (jA00 != -1) {
            return A00(jA00);
        }
        return null;
    }

    @Inject
    public InfoUtils(InterfaceC04240eO interfaceC04240eO) {
        this.mErrorReporter = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A4g);
        this.mClock = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A2A);
        this._UL_mInjectionContext = C08520qb.A0N(interfaceC04240eO);
    }

    public final ApkUpdateInfo A01(ApkUpdateInfo apkUpdateInfo) {
        ApkUpdateInfo apkUpdateInfoA00;
        do {
            long jA00 = apkUpdateInfo.A00().A00(ApkUpdateInfoContract.EXTRA_DEPENDENT_START_BY, -1L);
            if (jA00 != -1) {
                apkUpdateInfoA00 = A00(jA00);
                if (apkUpdateInfoA00 == null) {
                    Locale locale = Locale.US;
                    Object[] objArr = new Object[1];
                    AnonymousClass000.A1H(objArr, 0, jA00);
                    String str = String.format(locale, "cannot find parent update with id %d", objArr);
                    C0Qr.A0F(TAG, str);
                    C08530qc.A0R(this.mErrorReporter).A81(ErrorCategories.UTIL_UPDATEINFO_NOT_FOUND_IN_STORAGE, str);
                } else {
                    apkUpdateInfo = apkUpdateInfoA00;
                }
            }
            return apkUpdateInfo;
        } while (apkUpdateInfoA00.A00().mData.containsKey(ApkUpdateInfoContract.EXTRA_DEPENDENT_START_BY));
        return apkUpdateInfo;
    }
}
