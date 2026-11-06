package com.oculus.appmanager.installer.service;

import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.google.common.collect.ImmutableList;
import com.google.common.collect.ImmutableMap;
import com.oculus.appmanager.info.ApkUpdateInfo;
import com.oculus.appmanager.info.ApkUpdateInfoContract;
import com.oculus.appmanager.info.InfoUtils;
import com.oculus.appmanager.info.model.RequestOrigin;
import com.oculus.extras.Extras;
import com.oculus.time.Clock;
import java.util.Iterator;
import javax.annotation.Nullable;
import kotlin.C04780kz;
import kotlin.C04790l0;
import kotlin.C0LP;
import kotlin.C0NL;
import kotlin.C0xV;
import kotlin.InterfaceC02590Uh;
import kotlin.InterfaceC02600Ui;

@Dependencies({})
/* loaded from: classes2.dex */
public class InstallerRetryHelper {
    public static final String TAG = "InstallerRetryHelper";
    public C0NL _UL_mInjectionContext;
    public final InterfaceC02590Uh<InstallerCleanUpHelper> mCleanUpHelper;
    public final InterfaceC02590Uh<Clock> mClock;
    public final InterfaceC02590Uh<InstallerServiceDownloadHelper> mDownloadHelper = C04780kz.A0J(C0xV.A2O);
    public final InterfaceC02590Uh<InfoUtils> mInfoUtils;

    public final long A01(ApkUpdateInfo apkUpdateInfo) {
        if (apkUpdateInfo.isUpdate && apkUpdateInfo.updateType.isPatchUpdate()) {
            String strA02 = apkUpdateInfo.A00().A02(ApkUpdateInfoContract.EXTRA_PATCH_FAILURE_FALLBACK_URI, null);
            long jA01 = apkUpdateInfo.A00().A01(ApkUpdateInfoContract.EXTRA_PATCH_FAILURE_FALLBACK_SIZE, 0L);
            String strA022 = apkUpdateInfo.A00().A02(ApkUpdateInfoContract.EXTRA_PATCH_FAILURE_FALLBACK_CHECKSUM, null);
            if (strA02 != null && jA01 != 0) {
                ApkUpdateInfo.ApkUpdateExtrasBuilder apkUpdateExtrasBuilderA00 = A00(apkUpdateInfo);
                apkUpdateExtrasBuilderA00.A00(ApkUpdateInfoContract.EXTRA_IS_RETRY_OF, apkUpdateInfo.id);
                ImmutableList.Builder builder = new ImmutableList.Builder();
                Iterator<ApkUpdateInfo> it = C04780kz.A0U(this.mInfoUtils).A0E(apkUpdateInfo).iterator();
                while (it.hasNext()) {
                    builder.add((ImmutableList.Builder) Long.valueOf(C04780kz.A0T(it).id));
                }
                ApkUpdateInfoContract.UpdateType fullUpdate = apkUpdateInfo.updateType.toFullUpdate();
                ImmutableList immutableListBuild = builder.build();
                InfoUtils infoUtils = this.mInfoUtils.get();
                String str = apkUpdateInfo.identifier;
                long j = apkUpdateInfo.baseVersion;
                long j2 = apkUpdateInfo.targetVersion;
                boolean z = apkUpdateInfo.isDeferredInstall;
                boolean z2 = apkUpdateInfo.isIncompleteRequiredUpdate;
                RequestOrigin requestOrigin = apkUpdateInfo.requestOrigin;
                String str2 = apkUpdateInfo.accessToken;
                String str3 = apkUpdateInfo.storeItemId;
                String str4 = apkUpdateInfo.checksumHashAlg;
                String str5 = apkUpdateInfo.displayTitle;
                String str6 = apkUpdateInfo.requestingPackage;
                String str7 = apkUpdateInfo.expectedSignature;
                String str8 = apkUpdateInfo.externalSignatures;
                Extras extras = new Extras(apkUpdateExtrasBuilderA00.mData);
                ApkUpdateInfo apkUpdateInfoA00 = infoUtils.mApkUpdateStorage.A00(immutableListBuild, ImmutableMap.A05(apkUpdateInfo.requestHeaders), fullUpdate, requestOrigin, extras, str, strA02, str2, str3, strA022, str4, str5, str6, str7, str8, j, j2, jA01, true, z, z2);
                ApkUpdateInfo.UpdateExtrasEditor updateExtrasEditorA0H = C04790l0.A0H(apkUpdateInfo);
                updateExtrasEditorA0H.A02(ApkUpdateInfoContract.UpdateState.RETRIED, C04780kz.A06(this.mClock));
                updateExtrasEditorA0H.A00(ApkUpdateInfoContract.EXTRA_RETRIED_AS_ID, apkUpdateInfoA00.id);
                updateExtrasEditorA0H.A03();
                return apkUpdateInfoA00.id;
            }
            C0LP.A0G(TAG, "Failed patch update doesn't contain full download fallback info. Cannot retry");
        }
        return -1L;
    }

    /* JADX WARN: Removed duplicated region for block: B:6:0x000f  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A02(com.oculus.appmanager.info.ApkUpdateInfo r7) {
        /*
            r6 = this;
            com.oculus.appmanager.info.ApkUpdateInfoContract$UpdateType r1 = r7.updateType
            boolean r0 = r1.isInPlace()
            if (r0 != 0) goto Lf
            boolean r1 = r1.isDeferred()
            r0 = 0
            if (r1 == 0) goto L10
        Lf:
            r0 = 1
        L10:
            com.google.common.base.Preconditions.checkArgument(r0)
            java.lang.String r1 = com.oculus.appmanager.installer.service.InstallerRetryHelper.TAG
            java.lang.String r0 = "Retrying update due to failure %s"
            kotlin.C0LP.A0E(r7, r1, r0)
            X.0Uh<com.oculus.appmanager.installer.service.InstallerCleanUpHelper> r0 = r6.mCleanUpHelper
            kotlin.C04790l0.A1A(r0, r7)
            com.oculus.appmanager.info.ApkUpdateInfo$ApkUpdateExtras r1 = r7.A00()
            java.lang.String r5 = "recovery_tries"
            r0 = 0
            int r4 = r1.A00(r5, r0)
            com.oculus.appmanager.info.ApkUpdateInfo$ApkUpdateExtrasBuilder r3 = A00(r7)
            com.oculus.appmanager.info.ApkUpdateInfoContract$UpdateState r2 = com.oculus.appmanager.info.ApkUpdateInfoContract.UpdateState.QUEUED
            X.0Uh<com.oculus.time.Clock> r0 = r6.mClock
            long r0 = kotlin.C04780kz.A06(r0)
            r3.A02(r2, r0)
            int r0 = r4 + 1
            kotlin.C04790l0.A1B(r3, r5, r0)
            r3.A03()
            X.0Uh<com.oculus.appmanager.installer.service.InstallerServiceDownloadHelper> r0 = r6.mDownloadHelper
            java.lang.Object r0 = r0.get()
            com.oculus.appmanager.installer.service.InstallerServiceDownloadHelper r0 = (com.oculus.appmanager.installer.service.InstallerServiceDownloadHelper) r0
            r0.A01(r7)
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.appmanager.installer.service.InstallerRetryHelper.A02(com.oculus.appmanager.info.ApkUpdateInfo):void");
    }

    @Inject
    public InstallerRetryHelper(InterfaceC02600Ui interfaceC02600Ui) {
        this.mClock = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A33);
        this.mCleanUpHelper = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A08);
        this.mInfoUtils = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A2e);
        this._UL_mInjectionContext = C04780kz.A0K(interfaceC02600Ui);
    }

    public static ApkUpdateInfo.ApkUpdateExtrasBuilder A00(@Nullable ApkUpdateInfo apkUpdateInfo) {
        ApkUpdateInfo.UpdateExtrasEditor updateExtrasEditorA0H = C04790l0.A0H(apkUpdateInfo);
        ApkUpdateInfo.ApkUpdateExtras apkUpdateExtrasA00 = apkUpdateInfo.A00();
        updateExtrasEditorA0H.mData.clear();
        if (C04780kz.A1Y(apkUpdateExtrasA00, ApkUpdateInfoContract.EXTRA_ASSET_REQUIRED_FILENAME)) {
            updateExtrasEditorA0H.A01(ApkUpdateInfoContract.EXTRA_ASSET_REQUIRED_FILENAME, C04790l0.A0o(apkUpdateExtrasA00, ApkUpdateInfoContract.EXTRA_ASSET_REQUIRED_FILENAME));
        }
        if (C04780kz.A1Y(apkUpdateExtrasA00, ApkUpdateInfoContract.EXTRA_DEPENDENT_START_BY)) {
            updateExtrasEditorA0H.A00(ApkUpdateInfoContract.EXTRA_DEPENDENT_START_BY, C04780kz.A08(apkUpdateExtrasA00, ApkUpdateInfoContract.EXTRA_DEPENDENT_START_BY));
        }
        if (C04780kz.A1Y(apkUpdateExtrasA00, ApkUpdateInfoContract.EXTRA_IS_REQUIRED_ASSET)) {
            updateExtrasEditorA0H.A01(ApkUpdateInfoContract.EXTRA_IS_REQUIRED_ASSET, Boolean.toString(apkUpdateExtrasA00.A03(ApkUpdateInfoContract.EXTRA_IS_REQUIRED_ASSET)));
        }
        if (C04780kz.A1Y(apkUpdateExtrasA00, "package_name")) {
            updateExtrasEditorA0H.A01("package_name", apkUpdateInfo.A02());
        }
        if (C04780kz.A1Y(apkUpdateExtrasA00, ApkUpdateInfoContract.EXTRA_RECOVERY_TRIES)) {
            C04790l0.A1B(updateExtrasEditorA0H, ApkUpdateInfoContract.EXTRA_RECOVERY_TRIES, apkUpdateExtrasA00.A00(ApkUpdateInfoContract.EXTRA_RECOVERY_TRIES, 0));
        }
        return updateExtrasEditorA0H;
    }
}
