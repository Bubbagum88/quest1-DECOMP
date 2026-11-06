package kotlin;

import android.app.IntentService;
import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.os.Bundle;
import android.os.IBinder;
import android.os.ResultReceiver;
import android.text.TextUtils;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.appmanager.info.model.InstallerResult;
import com.oculus.appmanager.info.model.InstallerResultError;
import com.oculus.appmanager.info.model.RequestOrigin;
import com.oculus.common.build.BuildConstants;
import com.oculus.common.vrshell.SystemUXRoute;
import com.oculus.library.model.InstallerCallback;
import com.oculus.logging.utils.Event;
import com.oculus.ocms.library.provider.contract.TrustedBinaryContract;
import com.oculus.ocms.library.service.BinaryRemovalIntentService;
import com.oculus.ocms.library.service.ThirdPartyPackageWarnOrBlockIntentService;
import com.oculus.security.basecomponent.OculusPublicIntentService;
import java.util.Locale;
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;
import kotlin.C0LP;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0tO, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractIntentServiceC04930tO extends IntentService {
    public static final String SUB_ENDPOINT_ON_BIND = "onBind";
    public static final String SUB_ENDPOINT_ON_HANDLE_INTENT = "onHandleIntent";
    public String mEndpointName;
    public C0N9 mPermissionChecker;
    public final String name;

    public void A02(@Nullable Intent intent) {
        String str;
        String str2;
        if (this instanceof ThirdPartyPackageWarnOrBlockIntentService) {
            ThirdPartyPackageWarnOrBlockIntentService thirdPartyPackageWarnOrBlockIntentService = (ThirdPartyPackageWarnOrBlockIntentService) this;
            if (intent == null || !C1Sz.A01().A01(thirdPartyPackageWarnOrBlockIntentService, intent, thirdPartyPackageWarnOrBlockIntentService)) {
                return;
            }
            String stringExtra = intent.getStringExtra("package_name");
            if (TextUtils.isEmpty(stringExtra)) {
                return;
            }
            A01(thirdPartyPackageWarnOrBlockIntentService, new Intent("com.oculus.vrshell.intent.action.LAUNCH"), AnonymousClass008.A0F(SystemUXRoute.UNOFFICIAL_APP_LAUNCHED_DIALOG.path(), "?package_name=", stringExtra, "&action=", TrustedBinaryContract.ACTION_WARN));
            Event eventA1r = C04780kz.A0e(thirdPartyPackageWarnOrBlockIntentService.mEventManager).A1r("oculus_mobile_third_party_package_started");
            eventA1r.A1A("package_name", stringExtra);
            eventA1r.A1A("event_subtype", "gk_pass_warn");
            eventA1r.A4F();
            return;
        }
        final BinaryRemovalIntentService binaryRemovalIntentService = (BinaryRemovalIntentService) this;
        if (intent == null || !BinaryRemovalIntentService.ACTION.equals(intent.getAction())) {
            str = BinaryRemovalIntentService.TAG;
            str2 = String.format(Locale.US, "Unsupported intent: %s", intent);
        } else {
            Bundle extras = intent.getExtras();
            if (extras != null) {
                final ResultReceiver resultReceiver = (ResultReceiver) intent.getParcelableExtra(BinaryRemovalIntentService.CALLBACK_RECEIVER);
                final String string = extras.getString("package_name");
                final String string2 = extras.getString(BinaryRemovalIntentService.REMOVAL_ID);
                if (TextUtils.isEmpty(string) || TextUtils.isEmpty(string2)) {
                    String str3 = String.format(Locale.US, "Package name '%s' or removal id '%s' was not provided", AnonymousClass000.A1P(string, string2, 2));
                    C0LP.A0K(BinaryRemovalIntentService.TAG, str3);
                    BinaryRemovalIntentService.A00(resultReceiver, string2, str3, -1);
                    return;
                }
                boolean z = extras.getBoolean(BinaryRemovalIntentService.WHAT_IF_MODE, true);
                if (!extras.containsKey(BinaryRemovalIntentService.WHAT_IF_MODE)) {
                    String str4 = BinaryRemovalIntentService.TAG;
                    Locale locale = Locale.US;
                    Object[] objArr = new Object[1];
                    C04790l0.A1L(objArr, 0, z);
                    C0LP.A0I(str4, String.format(locale, "WhatIf mode was not provided, default to %b", objArr));
                }
                String str5 = BinaryRemovalIntentService.TAG;
                Locale locale2 = Locale.US;
                Object[] objArrA1P = AnonymousClass000.A1P(string, string2, 2);
                if (z) {
                    C0LP.A0G(str5, String.format(locale2, "WhatIf mode is enabled for removing package %s (id=%s)", objArrA1P));
                    BinaryRemovalIntentService.A00(resultReceiver, string2, null, 1);
                    return;
                } else {
                    C0LP.A0G(str5, String.format(locale2, "Performing removal for package %s (id=%s)", objArrA1P));
                    C04790l0.A0U(binaryRemovalIntentService.mOVRLibrary).A0F(RequestOrigin.REMOTE_REMOVAL, new InstallerCallback() { // from class: com.oculus.ocms.library.service.BinaryRemovalIntentService.1
                        @Override // com.oculus.library.model.InstallerCallback
                        public final void A4e(InstallerResult installerResult) {
                            InstallerResultError installerResultError = installerResult.error;
                            if (AnonymousClass000.A1J(installerResultError)) {
                                C0LP.A0I(BinaryRemovalIntentService.TAG, String.format(Locale.US, "Uninstall succeeded for %s (id=%s)", string, string2));
                                BinaryRemovalIntentService.A00(resultReceiver, string2, null, 0);
                            } else {
                                String str6 = BinaryRemovalIntentService.TAG;
                                Locale locale3 = Locale.US;
                                C0LP.A0K(str6, String.format(locale3, "Uninstall failed for %s with InstallerResultError %d (id=%s)", string, installerResultError, string2));
                                BinaryRemovalIntentService.A00(resultReceiver, string2, String.format(locale3, "InstallerResultError(%d)", installerResult.error), -1);
                            }
                        }
                    }, string);
                    return;
                }
            }
            str = BinaryRemovalIntentService.TAG;
            str2 = "Got unexpected null extras";
        }
        C0LP.A0K(str, str2);
    }

    /* JADX WARN: Code restructure failed: missing block: B:10:0x001a, code lost:
    
        if (r0 == false) goto L15;
     */
    @Override // android.app.IntentService
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void onHandleIntent(@javax.annotation.Nullable android.content.Intent r6) {
        /*
            r5 = this;
            java.lang.String r4 = "deny"
            java.lang.String r3 = "onHandleIntent"
            if (r6 == 0) goto L2b
            X.1Sy r0 = kotlin.C1Sz.A01()
            boolean r0 = r0.A01(r5, r6, r5)
            if (r0 == 0) goto L20
            r2 = r5
            monitor-enter(r2)
            X.0N9 r1 = r5.mPermissionChecker     // Catch: java.lang.Throwable -> L1d
            r0 = 0
            boolean r0 = r1.A6L(r5, r6, r0, r5)     // Catch: java.lang.Throwable -> L1d
            monitor-exit(r2)
            if (r0 != 0) goto L2b
            goto L20
        L1d:
            r0 = move-exception
            monitor-exit(r2)
            throw r0
        L20:
            r0 = r5
            com.oculus.security.basecomponent.OculusPublicIntentService r0 = (com.oculus.security.basecomponent.OculusPublicIntentService) r0
            com.oculus.security.basecomponent.OculusIntentLogger r1 = r0.mOculusIntentLogger
            java.lang.String r0 = r5.mEndpointName
            r1.A00(r6, r0, r3, r4)
            return
        L2b:
            r0 = r5
            com.oculus.security.basecomponent.OculusPublicIntentService r0 = (com.oculus.security.basecomponent.OculusPublicIntentService) r0
            com.oculus.security.basecomponent.OculusIntentLogger r2 = r0.mOculusIntentLogger
            java.lang.String r1 = r5.mEndpointName
            java.lang.String r0 = "allow"
            r2.A00(r6, r1, r3, r0)
            r5.A02(r6)
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.AbstractIntentServiceC04930tO.onHandleIntent(android.content.Intent):void");
    }

    public AbstractIntentServiceC04930tO(String str) {
        super(str);
        this.mPermissionChecker = C0Ez.A00;
        this.name = str;
    }

    public static void A01(Context context, Intent intent, String str) {
        intent.setData(C01180Gw.A00(str)).setComponent(new ComponentName("com.oculus.vrshell", BuildConstants.ACTIVITY_NAME_SHELL)).setFlags(268435456);
        C1T7.A00().A03(context, intent);
    }

    @Override // android.app.IntentService, android.app.Service
    @Nullable
    public final IBinder onBind(Intent intent) {
        boolean zA6L;
        if (C1Sz.A01().A01(this, intent, this)) {
            synchronized (this) {
                zA6L = this.mPermissionChecker.A6L(this, intent, null, this);
            }
            if (zA6L) {
                ((OculusPublicIntentService) this).mOculusIntentLogger.A00(intent, this.mEndpointName, "onBind", "allow");
                return null;
            }
        }
        ((OculusPublicIntentService) this).mOculusIntentLogger.A00(intent, this.mEndpointName, "onBind", "deny");
        return null;
    }

    @Override // android.app.IntentService, android.app.Service
    public void onCreate() {
        super.onCreate();
        Object[] objArrA1S = C04790l0.A1S();
        objArrA1S[0] = getPackageName();
        objArrA1S[1] = AnonymousClass000.A0M(this);
        this.mEndpointName = String.format("%s/%s", objArrA1S);
    }
}
