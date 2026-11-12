package com.oculus.appmanager.info;

import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.google.common.base.Absent;
import com.google.common.base.Optional;
import com.google.common.base.Predicate;
import com.google.common.base.Present;
import com.google.common.collect.ImmutableList;
import com.google.common.util.concurrent.SettableFuture;
import com.oculus.appmanager.info.model.InstallerResult;
import com.oculus.appmanager.info.model.InstallerResultError;
import com.oculus.appmanager.installer.contract.errors.ErrorCategories;
import com.oculus.common.packagescache.PackageManagerUtils;
import com.oculus.errorreporting.interfaces.IErrorReporter;
import com.oculus.extras.Extras;
import com.oculus.time.Clock;
import com.oculus.util.service.ServiceFutures;
import java.util.ArrayList;
import java.util.HashSet;
import java.util.Iterator;
import java.util.LinkedList;
import java.util.List;
import java.util.Locale;
import java.util.Random;
import java.util.Set;
import javax.annotation.Nullable;
import kotlin.AbstractC04120in;
import kotlin.AnonymousClass000;
import kotlin.C02660Uo;
import kotlin.C04780kz;
import kotlin.C04800l1;
import kotlin.C0LP;
import kotlin.C0NL;
import kotlin.C0xV;
import kotlin.InterfaceC02590Uh;
import kotlin.InterfaceC02600Ui;

@Dependencies({})
/* loaded from: classes2.dex */
public class InfoUtils {
    public static final String BINARY_TYPE_APK = "apk";
    public static final String BINARY_TYPE_APK_PATCH = "apk_patch";
    public static final String BINARY_TYPE_OBB = "obb";
    public static final String BINARY_TYPE_OBB_PATCH = "obb_patch";
    public static final String TAG = "com.oculus.appmanager.info.InfoUtils";
    public C0NL _UL_mInjectionContext;
    public final InterfaceC02590Uh<Clock> mClock;
    public final InterfaceC02590Uh<IErrorReporter> mErrorReporter;
    public final ApkUpdateStorage mApkUpdateStorage = (ApkUpdateStorage) C02660Uo.A00(C0xV.A3I);
    public final ServiceFutures mServiceFutures = (ServiceFutures) C02660Uo.A00(C0xV.A3l);
    public final InterfaceC02590Uh<PackageManagerUtils> mPackageManagerUtils = C04780kz.A0J(C0xV.A3O);

    public static class UpdateInfoCollection {
        public final ApkUpdateInfo apk;
        public final List<ApkUpdateInfo> assets;

        @Nullable
        public final ApkUpdateInfo obb;

        public UpdateInfoCollection(ApkUpdateInfo apkUpdateInfo, ApkUpdateInfo apkUpdateInfo2, List<ApkUpdateInfo> list) {
            this.apk = apkUpdateInfo;
            this.obb = apkUpdateInfo2;
            this.assets = list;
        }
    }

    @Nullable
    public final ApkUpdateInfo A07(long j, boolean z) {
        ApkUpdateInfo apkUpdateInfo = this.mApkUpdateStorage.A01().get(Long.valueOf(j));
        Optional present = (apkUpdateInfo == null || apkUpdateInfo.mDeleted.get()) ? Absent.INSTANCE : new Present(apkUpdateInfo);
        if (!present.isPresent()) {
            return null;
        }
        ApkUpdateInfo apkUpdateInfo2 = (ApkUpdateInfo) present.get();
        return (!z || apkUpdateInfo2.A00().A01(ApkUpdateInfoContract.EXTRA_RETRIED_AS_ID, -1L) == -1) ? apkUpdateInfo2 : A09(apkUpdateInfo2);
    }

    @Nullable
    public final ApkUpdateInfo A0B(Extras extras) {
        long jA01 = extras.A01("update_id", -1L);
        if (jA01 != -1) {
            return A07(jA01, true);
        }
        C0LP.A0K(TAG, "Extra is missing update id");
        if (new Random().nextInt(1000) != 0) {
            return null;
        }
        C04780kz.A0Y(this.mErrorReporter).A6Q(ErrorCategories.UTIL_EXTRA_NO_UPDATE_ID, "Extra is missing update id");
        return null;
    }

    public final List<ApkUpdateInfo> A0E(ApkUpdateInfo apkUpdateInfo) {
        ArrayList arrayListA0d = AnonymousClass000.A0d(apkUpdateInfo.dependencies.size());
        AbstractC04120in<Long> it = apkUpdateInfo.dependencies.iterator();
        while (it.hasNext()) {
            Long next = it.next();
            ApkUpdateInfo apkUpdateInfoA07 = A07(next.longValue(), true);
            if (apkUpdateInfoA07 == null) {
                C0LP.A0V(TAG, "Unable to find dependency with id %d. Ignoring...", AnonymousClass000.A1N(next, 1));
            } else {
                arrayListA0d.add(apkUpdateInfoA07);
            }
        }
        return arrayListA0d;
    }

    @Inject
    public InfoUtils(InterfaceC02600Ui interfaceC02600Ui) {
        this.mErrorReporter = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A1e);
        this.mClock = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A33);
        this._UL_mInjectionContext = C04780kz.A0K(interfaceC02600Ui);
    }

    @Nullable
    public static ApkUpdateInfo A00(Predicate predicate, ApkUpdateInfo apkUpdateInfo, InfoUtils infoUtils) {
        if (predicate.apply(apkUpdateInfo)) {
            return apkUpdateInfo;
        }
        Iterator<ApkUpdateInfo> it = infoUtils.A0E(apkUpdateInfo).iterator();
        while (it.hasNext()) {
            ApkUpdateInfo apkUpdateInfoA00 = A00(predicate, C04780kz.A0T(it), infoUtils);
            if (apkUpdateInfoA00 != null) {
                return apkUpdateInfoA00;
            }
        }
        return null;
    }

    /* JADX WARN: Removed duplicated region for block: B:8:0x001a  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static com.oculus.appmanager.info.InfoUtils.UpdateInfoCollection A01(com.oculus.appmanager.info.ApkUpdateInfo r6, com.oculus.appmanager.info.InfoUtils r7, java.util.List r8) {
        /*
            com.oculus.appmanager.info.ApkUpdateInfo$ApkUpdateExtras r1 = r6.A00()
            java.lang.String r0 = "is_retry_of"
            boolean r0 = kotlin.C04780kz.A1Y(r1, r0)
            r4 = 1
            if (r0 == 0) goto L1a
            com.oculus.appmanager.info.ApkUpdateInfo r0 = r7.A09(r6)
            if (r0 == 0) goto L1a
            boolean r0 = A05(r0)
            r3 = 1
            if (r0 == 0) goto L1b
        L1a:
            r3 = 0
        L1b:
            com.oculus.appmanager.info.ApkUpdateInfoContract$UpdateType r0 = r6.updateType
            boolean r2 = r0.isApk()
            java.lang.String r1 = "root of the tree must be of type apk, not "
            java.lang.String r0 = r0.name()
            java.lang.String r0 = kotlin.AnonymousClass008.A06(r1, r0)
            com.google.common.base.Preconditions.checkArgument(r2, r0)
            boolean r0 = A05(r6)
            if (r0 == 0) goto L37
            if (r3 != 0) goto L37
            r4 = 0
        L37:
            java.lang.String r0 = "update is not the root of the tree"
            com.google.common.base.Preconditions.checkArgument(r4, r0)
            r5 = 0
            java.util.ArrayList r4 = kotlin.AnonymousClass000.A0c()
            java.util.Iterator r3 = r8.iterator()
        L45:
            boolean r0 = r3.hasNext()
            if (r0 == 0) goto L80
            com.oculus.appmanager.info.ApkUpdateInfo r1 = kotlin.C04780kz.A0T(r3)
            com.oculus.appmanager.info.ApkUpdateInfoContract$UpdateType r2 = r1.updateType
            boolean r0 = r2.isObb()
            if (r0 == 0) goto L5b
            if (r5 != 0) goto L79
            r5 = r1
            goto L45
        L5b:
            boolean r0 = r2.isAsset()
            if (r0 == 0) goto L65
            r4.add(r1)
            goto L45
        L65:
            boolean r0 = r2.isApk()
            if (r0 == 0) goto L6e
            java.lang.String r0 = "apk dependencies are not supported"
            goto L7b
        L6e:
            java.lang.String r1 = "unknown update type: "
            java.lang.String r0 = r2.name()
            java.lang.String r0 = kotlin.AnonymousClass008.A06(r1, r0)
            goto L7b
        L79:
            java.lang.String r0 = ">1 obb dependencies found for update"
        L7b:
            java.lang.IllegalStateException r0 = kotlin.AnonymousClass000.A0H(r0)
            throw r0
        L80:
            com.oculus.appmanager.info.InfoUtils$UpdateInfoCollection r0 = new com.oculus.appmanager.info.InfoUtils$UpdateInfoCollection
            r0.<init>(r6, r5, r4)
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.appmanager.info.InfoUtils.A01(com.oculus.appmanager.info.ApkUpdateInfo, com.oculus.appmanager.info.InfoUtils, java.util.List):com.oculus.appmanager.info.InfoUtils$UpdateInfoCollection");
    }

    public static final InstallerResult A02(ApkUpdateInfo apkUpdateInfo) {
        InstallerResultError installerResultErrorFromInt;
        int iA00 = apkUpdateInfo.A00().A00("failure_code", -1);
        return (iA00 == -1 || (installerResultErrorFromInt = InstallerResultError.fromInt(iA00)) == null) ? new InstallerResult(null, apkUpdateInfo.identifier, apkUpdateInfo.A02(), C04780kz.A08(apkUpdateInfo.A00(), ApkUpdateInfoContract.EXTRA_STATE_TIMESTAMP)) : new InstallerResult(installerResultErrorFromInt, apkUpdateInfo.identifier, apkUpdateInfo.A02(), C04780kz.A08(apkUpdateInfo.A00(), ApkUpdateInfoContract.EXTRA_STATE_TIMESTAMP));
    }

    public static List A03(Predicate predicate, ApkUpdateInfo apkUpdateInfo, InfoUtils infoUtils) {
        ArrayList arrayListA0c = AnonymousClass000.A0c();
        if (predicate.apply(apkUpdateInfo)) {
            arrayListA0c.add(apkUpdateInfo);
        }
        Iterator<ApkUpdateInfo> it = infoUtils.A0E(apkUpdateInfo).iterator();
        while (it.hasNext()) {
            arrayListA0c.addAll(A03(predicate, C04780kz.A0T(it), infoUtils));
        }
        return arrayListA0c;
    }

    public static Set A04(ApkUpdateInfo apkUpdateInfo, InfoUtils infoUtils) {
        List<ApkUpdateInfo> listA0E = infoUtils.A0E(apkUpdateInfo);
        HashSet hashSet = new HashSet(listA0E);
        Iterator<ApkUpdateInfo> it = listA0E.iterator();
        while (it.hasNext()) {
            hashSet.addAll(A04(C04780kz.A0T(it), infoUtils));
        }
        return hashSet;
    }

    public static final boolean A05(ApkUpdateInfo apkUpdateInfo) {
        return C04780kz.A1Y(apkUpdateInfo.A00(), ApkUpdateInfoContract.EXTRA_DEPENDENT_START_BY);
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Nullable
    public final <T> SettableFuture<T> A06(ApkUpdateInfo apkUpdateInfo) {
        if (!C04780kz.A1Y(apkUpdateInfo.A00(), "future_id") || !C04780kz.A1Y(apkUpdateInfo.A00(), ApkUpdateInfoContract.EXTRA_FUTURE_PID)) {
            return null;
        }
        long jA08 = C04780kz.A08(apkUpdateInfo.A00(), "future_id");
        return this.mServiceFutures.A00(apkUpdateInfo.A00().A00(ApkUpdateInfoContract.EXTRA_FUTURE_PID, -1), jA08);
    }

    @Nullable
    public final ApkUpdateInfo A08(ApkUpdateInfo apkUpdateInfo) {
        long jA01 = apkUpdateInfo.A00().A01(ApkUpdateInfoContract.EXTRA_DEPENDENT_START_BY, -1L);
        if (AnonymousClass000.A1A((jA01 > (-1L) ? 1 : (jA01 == (-1L) ? 0 : -1)))) {
            ApkUpdateInfo apkUpdateInfoA07 = A07(jA01, true);
            if (apkUpdateInfoA07 != null) {
                return apkUpdateInfoA07;
            }
            Locale locale = Locale.US;
            Object[] objArr = new Object[1];
            AnonymousClass000.A17(objArr, 0, jA01);
            String str = String.format(locale, "cannot find parent update with id %d", objArr);
            C0LP.A0K(TAG, str);
            C04780kz.A0Y(this.mErrorReporter).A6Q(ErrorCategories.UTIL_UPDATEINFO_NOT_FOUND_IN_STORAGE, str);
        }
        return null;
    }

    @Nullable
    public final ApkUpdateInfo A09(ApkUpdateInfo apkUpdateInfo) {
        long jA01 = apkUpdateInfo.A00().A01(ApkUpdateInfoContract.EXTRA_RETRIED_AS_ID, -1L);
        if (jA01 != -1) {
            return A07(jA01, true);
        }
        return null;
    }

    public final ApkUpdateInfo A0A(ApkUpdateInfo apkUpdateInfo) {
        ApkUpdateInfo apkUpdateInfoA08;
        do {
            apkUpdateInfoA08 = A08(apkUpdateInfo);
            if (apkUpdateInfoA08 == null) {
                break;
            }
            apkUpdateInfo = apkUpdateInfoA08;
        } while (A05(apkUpdateInfoA08));
        return apkUpdateInfo;
    }

    @Nullable
    public final InstallerResult A0C(ApkUpdateInfo apkUpdateInfo) {
        if (C04780kz.A1X(apkUpdateInfo)) {
            return A02(apkUpdateInfo);
        }
        throw AnonymousClass000.A0G("update has not completed");
    }

    /* JADX WARN: Multi-variable type inference failed */
    public final List<ApkUpdateInfo> A0D(Predicate<ApkUpdateInfo> predicate) {
        ImmutableList immutableListA00 = C04800l1.A00(this);
        LinkedList linkedList = new LinkedList();
        Iterator it = immutableListA00.iterator();
        while (it.hasNext()) {
            Object next = it.next();
            if (predicate.apply(next)) {
                linkedList.add(next);
            }
        }
        return linkedList;
    }

    public final List<ApkUpdateInfo> A0F(ApkUpdateInfo apkUpdateInfo) {
        List<ApkUpdateInfo> listA0E = A0E(apkUpdateInfo);
        ArrayList arrayListA0c = AnonymousClass000.A0c();
        Iterator<ApkUpdateInfo> it = listA0E.iterator();
        while (it.hasNext()) {
            ApkUpdateInfo apkUpdateInfoA0T = C04780kz.A0T(it);
            if (!apkUpdateInfoA0T.updateType.isDeferred()) {
                arrayListA0c.add(apkUpdateInfoA0T);
            }
        }
        return arrayListA0c;
    }
}
