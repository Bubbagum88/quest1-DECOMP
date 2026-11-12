package com.oculus.appmanager.installer.service;

import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.appmanager.info.ApkUpdateInfo;
import com.oculus.appmanager.info.ApkUpdateInfoContract;
import com.oculus.appmanager.info.ApkUpdateInfoListener;
import com.oculus.appmanager.info.InfoUtils;
import com.oculus.appmanager.installer.analytics.InstallerAnalytics;
import kotlin.C02660Uo;
import kotlin.C04780kz;
import kotlin.C0NL;
import kotlin.C0xV;
import kotlin.InterfaceC02600Ui;

@Dependencies({})
/* loaded from: classes2.dex */
public class AnalyticsUpdateStateListener implements ApkUpdateInfoListener {
    public static final String TAG = "AnalyticsUpdateStateListener";
    public C0NL _UL_mInjectionContext;
    public final InfoUtils mInfoUtils;
    public final InstallerAnalytics mInstallerAnalytics = (InstallerAnalytics) C02660Uo.A00(C0xV.A3n);

    @Override // com.oculus.appmanager.info.ApkUpdateInfoListener
    public final void A4X(ApkUpdateInfo apkUpdateInfo, ApkUpdateInfoListener.CreationType creationType) {
    }

    /* renamed from: com.oculus.appmanager.installer.service.AnalyticsUpdateStateListener$1, reason: invalid class name */
    public static /* synthetic */ class AnonymousClass1 {
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$appmanager$info$ApkUpdateInfoContract$UpdateState;

        static {
            int[] iArr = new int[ApkUpdateInfoContract.UpdateState.values().length];
            $SwitchMap$com$oculus$appmanager$info$ApkUpdateInfoContract$UpdateState = iArr;
            try {
                iArr[ApkUpdateInfoContract.UpdateState.NEW.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[ApkUpdateInfoContract.UpdateState.QUEUED.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                iArr[ApkUpdateInfoContract.UpdateState.DOWNLOADING.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                iArr[ApkUpdateInfoContract.UpdateState.DOWNLOADED.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
            try {
                iArr[ApkUpdateInfoContract.UpdateState.VERIFYING.ordinal()] = 5;
            } catch (NoSuchFieldError unused5) {
            }
            try {
                iArr[ApkUpdateInfoContract.UpdateState.VERIFIED.ordinal()] = 6;
            } catch (NoSuchFieldError unused6) {
            }
            try {
                iArr[ApkUpdateInfoContract.UpdateState.INSTALLING.ordinal()] = 7;
            } catch (NoSuchFieldError unused7) {
            }
            try {
                iArr[ApkUpdateInfoContract.UpdateState.UNINSTALLING.ordinal()] = 8;
            } catch (NoSuchFieldError unused8) {
            }
            try {
                iArr[ApkUpdateInfoContract.UpdateState.SUCCESS.ordinal()] = 9;
            } catch (NoSuchFieldError unused9) {
            }
            try {
                iArr[ApkUpdateInfoContract.UpdateState.DELETING.ordinal()] = 10;
            } catch (NoSuchFieldError unused10) {
            }
            try {
                iArr[ApkUpdateInfoContract.UpdateState.FAILED.ordinal()] = 11;
            } catch (NoSuchFieldError unused11) {
            }
            try {
                iArr[ApkUpdateInfoContract.UpdateState.CANCELED.ordinal()] = 12;
            } catch (NoSuchFieldError unused12) {
            }
            try {
                iArr[ApkUpdateInfoContract.UpdateState.RETRIED.ordinal()] = 13;
            } catch (NoSuchFieldError unused13) {
            }
        }
    }

    @Inject
    public AnalyticsUpdateStateListener(InterfaceC02600Ui interfaceC02600Ui) {
        this.mInfoUtils = (InfoUtils) C04780kz.A0m(this._UL_mInjectionContext, C0xV.A2e);
        this._UL_mInjectionContext = C04780kz.A0K(interfaceC02600Ui);
    }

    /* JADX WARN: Incorrect types in method signature: (Lcom/oculus/appmanager/info/ApkUpdateInfo;Ljava/util/Set<Ljava/lang/String;>;Lcom/oculus/appmanager/info/ApkUpdateInfo$ApkUpdateExtras;)V */
    /* JADX WARN: Removed duplicated region for block: B:33:0x017f  */
    /* JADX WARN: Removed duplicated region for block: B:38:0x01bf  */
    @Override // com.oculus.appmanager.info.ApkUpdateInfoListener
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A4T(com.oculus.appmanager.info.ApkUpdateInfo.ApkUpdateExtras r9, com.oculus.appmanager.info.ApkUpdateInfo r10, java.util.Set r11) {
        /*
            Method dump skipped, instructions count: 610
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.appmanager.installer.service.AnalyticsUpdateStateListener.A4T(com.oculus.appmanager.info.ApkUpdateInfo$ApkUpdateExtras, com.oculus.appmanager.info.ApkUpdateInfo, java.util.Set):void");
    }
}
