package com.oculus.appmanager.installer.service;

import android.text.TextUtils;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.google.common.base.Predicate;
import com.oculus.appmanager.info.ApkUpdateInfo;
import com.oculus.appmanager.info.ApkUpdateInfoContract;
import com.oculus.appmanager.info.InfoUtils;
import com.oculus.appmanager.installer.service.MC;
import com.oculus.time.Clock;
import java.util.Iterator;
import java.util.List;
import java.util.Set;
import kotlin.C04780kz;
import kotlin.C0F1;
import kotlin.C0LP;
import kotlin.C0NL;
import kotlin.C0xV;
import kotlin.InterfaceC02590Uh;
import kotlin.InterfaceC02600Ui;

@Dependencies({})
/* loaded from: classes2.dex */
public class InstallQueue {
    public static final String TAG = "InstallQueue";
    public C0NL _UL_mInjectionContext;
    public final InterfaceC02590Uh<Clock> mClock;
    public final InterfaceC02590Uh<InstallerEventEmitter> mEventEmitter;
    public final InterfaceC02590Uh<InfoUtils> mInfoUtils;
    public final InterfaceC02590Uh<C0F1> mMobileConfig = C04780kz.A0J(C0xV.A1W);

    public static ApkUpdateInfo A00(Predicate predicate, InstallQueue installQueue) {
        List<ApkUpdateInfo> listA0D = C04780kz.A0U(installQueue.mInfoUtils).A0D(predicate);
        if (listA0D.isEmpty()) {
            return null;
        }
        ApkUpdateInfo apkUpdateInfo = listA0D.get(0);
        Iterator<ApkUpdateInfo> it = listA0D.iterator();
        while (it.hasNext()) {
            ApkUpdateInfo apkUpdateInfoA0T = C04780kz.A0T(it);
            if (((int) apkUpdateInfoA0T.A00().A01(ApkUpdateInfoContract.EXTRA_STATE_TIMESTAMP, -1L)) < ((int) C04780kz.A07(apkUpdateInfo, ApkUpdateInfoContract.EXTRA_STATE_TIMESTAMP, -1L))) {
                apkUpdateInfo = apkUpdateInfoA0T;
            }
        }
        return apkUpdateInfo;
    }

    public final boolean A01(ApkUpdateInfo apkUpdateInfo) {
        InfoUtils infoUtilsA0U = C04780kz.A0U(this.mInfoUtils);
        ApkUpdateInfo apkUpdateInfoA0A = infoUtilsA0U.A0A(apkUpdateInfo);
        final Set setA04 = InfoUtils.A04(apkUpdateInfoA0A, infoUtilsA0U);
        setA04.add(apkUpdateInfoA0A);
        List<ApkUpdateInfo> listA0D = C04780kz.A0U(this.mInfoUtils).A0D(new Predicate<ApkUpdateInfo>() { // from class: com.oculus.appmanager.installer.service.InstallQueue.1
            /* JADX WARN: Removed duplicated region for block: B:15:0x0032  */
            /* JADX WARN: Removed duplicated region for block: B:8:0x0018  */
            @Override // com.google.common.base.Predicate
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            public final /* bridge */ /* synthetic */ boolean apply(@javax.annotation.Nullable com.oculus.appmanager.info.ApkUpdateInfo r5) {
                /*
                    r4 = this;
                    com.oculus.appmanager.info.ApkUpdateInfo r5 = (com.oculus.appmanager.info.ApkUpdateInfo) r5
                    r3 = 0
                    if (r5 == 0) goto L38
                    com.oculus.appmanager.info.ApkUpdateInfoContract$UpdateState r0 = r5.A01()
                    boolean r0 = r0.isTransient()
                    if (r0 == 0) goto L18
                    com.oculus.appmanager.info.ApkUpdateInfoContract$UpdateState r1 = r5.A01()
                    com.oculus.appmanager.info.ApkUpdateInfoContract$UpdateState r0 = com.oculus.appmanager.info.ApkUpdateInfoContract.UpdateState.QUEUED
                    r2 = 1
                    if (r1 != r0) goto L19
                L18:
                    r2 = 0
                L19:
                    com.oculus.appmanager.info.ApkUpdateInfoContract$UpdateType r0 = r5.updateType
                    boolean r0 = r0.isInPlace()
                    if (r0 != 0) goto L32
                    com.oculus.appmanager.info.ApkUpdateInfoContract$UpdateState r1 = r5.A01()
                    com.oculus.appmanager.info.ApkUpdateInfoContract$UpdateState r0 = com.oculus.appmanager.info.ApkUpdateInfoContract.UpdateState.VERIFIED
                    if (r1 != r0) goto L32
                    java.util.Set r0 = r2
                    boolean r1 = r0.contains(r5)
                    r0 = 1
                    if (r1 != 0) goto L33
                L32:
                    r0 = 0
                L33:
                    if (r2 == 0) goto L38
                    if (r0 != 0) goto L38
                    r3 = 1
                L38:
                    return r3
                */
                throw new UnsupportedOperationException("Method not decompiled: com.oculus.appmanager.installer.service.InstallQueue.AnonymousClass1.apply(java.lang.Object):boolean");
            }
        });
        C0LP.A0D(TextUtils.join(", ", setA04), TAG, "found in queue: %s");
        return ((long) listA0D.size()) >= C04780kz.A0N(this.mMobileConfig).A34(MC.oculus_library.concurrent_download_max);
    }

    @Inject
    public InstallQueue(InterfaceC02600Ui interfaceC02600Ui) {
        this.mInfoUtils = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A2e);
        this.mClock = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A33);
        this.mEventEmitter = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A4Z);
        this._UL_mInjectionContext = C04780kz.A0K(interfaceC02600Ui);
    }
}
