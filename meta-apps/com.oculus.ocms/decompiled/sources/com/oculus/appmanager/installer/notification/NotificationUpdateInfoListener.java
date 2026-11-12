package com.oculus.appmanager.installer.notification;

import com.facebook.ultralight.Dependencies;
import com.oculus.appmanager.info.ApkUpdateInfo;
import com.oculus.appmanager.info.ApkUpdateInfoContract;
import com.oculus.appmanager.info.ApkUpdateInfoListener;
import com.oculus.appmanager.info.model.RequestOrigin;
import com.oculus.appmanager.installer.notification.contract.InstallerNotificationsContract;
import java.util.Iterator;
import java.util.Set;
import javax.inject.Inject;
import kotlin.C01750Nw;
import kotlin.C04780kz;
import kotlin.C0NL;
import kotlin.C0xV;
import kotlin.InterfaceC02600Ui;

@Dependencies({})
/* loaded from: classes2.dex */
public class NotificationUpdateInfoListener implements ApkUpdateInfoListener {
    public C0NL _UL_mInjectionContext;
    public final InstallerNotificationsContract mInstallerNotificationsContract;
    public final NotificationEligibility mNotificationEligibility;

    @Override // com.oculus.appmanager.info.ApkUpdateInfoListener
    public final void A4X(ApkUpdateInfo apkUpdateInfo, ApkUpdateInfoListener.CreationType creationType) {
    }

    /* renamed from: com.oculus.appmanager.installer.notification.NotificationUpdateInfoListener$1, reason: invalid class name */
    public static /* synthetic */ class AnonymousClass1 {
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$appmanager$info$ApkUpdateInfoContract$UpdateState;

        static {
            int[] iArr = new int[ApkUpdateInfoContract.UpdateState.values().length];
            $SwitchMap$com$oculus$appmanager$info$ApkUpdateInfoContract$UpdateState = iArr;
            try {
                iArr[ApkUpdateInfoContract.UpdateState.DOWNLOADING.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[ApkUpdateInfoContract.UpdateState.CANCELED.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
        }
    }

    /* JADX WARN: Incorrect types in method signature: (Lcom/oculus/appmanager/info/ApkUpdateInfo;Ljava/util/Set<Ljava/lang/String;>;Lcom/oculus/appmanager/info/ApkUpdateInfo$ApkUpdateExtras;)V */
    @Override // com.oculus.appmanager.info.ApkUpdateInfoListener
    public final void A4T(ApkUpdateInfo.ApkUpdateExtras apkUpdateExtras, ApkUpdateInfo apkUpdateInfo, Set set) {
        InstallerNotificationsContract installerNotificationsContract;
        String str;
        boolean z;
        String str2;
        if (this.mNotificationEligibility.mInfoUtils.A0A(apkUpdateInfo).updateType.isAsset() || apkUpdateInfo.requestOrigin == RequestOrigin.PACIFIC_SETUP || !apkUpdateInfo.updateType.isFromStore()) {
            return;
        }
        Iterator it = set.iterator();
        while (it.hasNext()) {
            if ("state".equals(it.next())) {
                switch (apkUpdateInfo.A01().ordinal()) {
                    case 2:
                        installerNotificationsContract = this.mInstallerNotificationsContract;
                        str = apkUpdateInfo.identifier;
                        z = apkUpdateInfo.isUpdate;
                        str2 = "downloading";
                        InstallerNotificationsContract.A01(installerNotificationsContract, str2, str, z);
                        break;
                    case 10:
                        installerNotificationsContract = this.mInstallerNotificationsContract;
                        str = apkUpdateInfo.identifier;
                        z = apkUpdateInfo.isUpdate;
                        str2 = "canceled";
                        InstallerNotificationsContract.A01(installerNotificationsContract, str2, str, z);
                        break;
                }
            }
        }
    }

    @Inject
    public NotificationUpdateInfoListener(InterfaceC02600Ui interfaceC02600Ui) {
        this.mInstallerNotificationsContract = (InstallerNotificationsContract) C01750Nw.A01(null, this._UL_mInjectionContext, C0xV.A28);
        this.mNotificationEligibility = (NotificationEligibility) C01750Nw.A01(null, this._UL_mInjectionContext, C0xV.A3P);
        this._UL_mInjectionContext = C04780kz.A0K(interfaceC02600Ui);
    }
}
