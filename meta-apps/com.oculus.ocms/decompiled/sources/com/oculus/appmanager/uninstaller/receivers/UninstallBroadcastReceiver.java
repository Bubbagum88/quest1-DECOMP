package com.oculus.appmanager.uninstaller.receivers;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.os.Bundle;
import android.os.ResultReceiver;
import android.text.TextUtils;
import com.facebook.common.stringformat.StringFormatUtil;
import com.oculus.appmanager.info.model.InstallerResult;
import com.oculus.appmanager.info.model.InstallerResultError;
import com.oculus.appmanager.uninstaller.events.UninstallCompleteEventProvider;
import com.oculus.appmanager.uninstaller.events.UninstallResponse;
import com.oculus.appmanager.uninstaller.events.UninstallerEventBus;
import com.oculus.library.model.InstallerCallbackReceiver;
import com.oculus.time.Clock;
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;
import kotlin.C04780kz;
import kotlin.C04790l0;
import kotlin.C0LP;
import kotlin.C0NL;
import kotlin.C0xV;
import kotlin.InterfaceC02590Uh;

/* loaded from: classes2.dex */
public class UninstallBroadcastReceiver extends BroadcastReceiver {
    public static final String ACTION_PROXY_UNINSTALL_CALLBACK = "com.oculus.action.PROXY_UNINSTALL_COMPLETE";
    public static final String ACTION_UNINSTALL_CALLBACK = "com.oculus.action.UNINSTALL_COMPLETE";
    public static final String EXTRA_CALLING_PACKAGE = "extra_calling_package";
    public static final String EXTRA_RESULT_RECEIVER = "result_receiver";
    public static final Class<?> TAG = UninstallBroadcastReceiver.class;
    public C0NL _UL_mInjectionContext;

    @Nullable
    public InterfaceC02590Uh<Clock> mClock;

    @Nullable
    public InterfaceC02590Uh<UninstallCompleteEventProvider> mUninstallCompleteEventProvider;

    @Override // android.content.BroadcastReceiver
    public final void onReceive(Context context, Intent intent) {
        UninstallResponse uninstallResponse;
        Class<?> cls;
        String str;
        this.mUninstallCompleteEventProvider = C04790l0.A0C(context, C0xV.A2r);
        this.mClock = C04790l0.A0C(context, C0xV.A33);
        String action = intent.getAction();
        if (TextUtils.isEmpty(action)) {
            cls = TAG;
            str = "Empty or missing action.";
        } else {
            if (!ACTION_UNINSTALL_CALLBACK.equals(action) && !ACTION_PROXY_UNINSTALL_CALLBACK.equals(action)) {
                C0LP.A07(TAG, "Unsupported action: %s", AnonymousClass000.A1M(action));
                return;
            }
            String stringExtra = intent.getStringExtra("android.content.pm.extra.PACKAGE_NAME");
            int intExtra = intent.getIntExtra("android.content.pm.extra.STATUS", 1);
            String stringExtra2 = intent.getStringExtra("android.content.pm.extra.STATUS_MESSAGE");
            if (!TextUtils.isEmpty(stringExtra)) {
                String stringExtra3 = intent.getStringExtra(EXTRA_CALLING_PACKAGE);
                ResultReceiver resultReceiver = (ResultReceiver) intent.getParcelableExtra("result_receiver");
                if (intExtra == 0) {
                    C0LP.A03(TAG, stringExtra, "Successfully uninstalled %s");
                    this.mUninstallCompleteEventProvider.get().A00(true, Integer.valueOf(intExtra), stringExtra, stringExtra3).A00();
                    uninstallResponse = new UninstallResponse(resultReceiver, null, stringExtra, null, true);
                } else {
                    Class<?> cls2 = TAG;
                    Integer numValueOf = Integer.valueOf(intExtra);
                    if (C0LP.A0X()) {
                        C0LP.A05(cls2, StringFormatUtil.formatStrLocaleSafe("Failed to uninstall %s. Status:%d. Message: %s.", stringExtra, numValueOf, stringExtra2));
                    }
                    this.mUninstallCompleteEventProvider.get().A00(false, numValueOf, stringExtra, stringExtra3).A00();
                    uninstallResponse = new UninstallResponse(resultReceiver, InstallerResultError.UNKNOWN_ERROR, stringExtra, null, false);
                }
                UninstallerEventBus.A00().A01(uninstallResponse);
                if (uninstallResponse.resultReceiver != null) {
                    boolean z = uninstallResponse.isSuccess;
                    InstallerResult installerResult = new InstallerResult(z ? null : uninstallResponse.installerResultError, stringExtra, stringExtra, C04780kz.A06(this.mClock));
                    Bundle bundleA05 = AnonymousClass000.A05();
                    bundleA05.putParcelable(InstallerCallbackReceiver.EXTRA_RESULT, installerResult);
                    uninstallResponse.resultReceiver.send(0, bundleA05);
                    return;
                }
                return;
            }
            cls = TAG;
            str = "No package name specified.";
        }
        C0LP.A06(cls, str);
    }
}
