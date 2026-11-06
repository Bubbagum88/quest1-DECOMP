package com.oculus.security.basecomponent;

import android.app.NotificationManager;
import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import android.content.SharedPreferences;
import android.net.Uri;
import android.os.AsyncTask;
import android.os.Bundle;
import android.os.ResultReceiver;
import android.text.TextUtils;
import com.oculus.appmanager.installer.notification.InstallerNotificationManager;
import com.oculus.errorreporting.interfaces.IErrorReporter;
import com.oculus.library.model.App;
import com.oculus.library.q4b.constants.Constants;
import com.oculus.library.q4b.prefs.Q4BRemoteConfigPrefs;
import com.oculus.library.receivers.Q4BActionReceiver;
import com.oculus.logging.utils.Event;
import com.oculus.ocms.configuration.AppConfig;
import com.oculus.ocms.configuration.AppConfig$newInstallerEnabled$1;
import com.oculus.ocms.entitlements.init.ChannelManager;
import com.oculus.ocms.entitlements.init.DeviceEventReceiver;
import com.oculus.ocms.eventhub.EventHub;
import com.oculus.ocms.eventhub.db_schema.EventType;
import com.oculus.ocms.eventhub.db_schema.TelemetryEventType;
import com.oculus.ocms.eventhub.events.InstallerEvent;
import com.oculus.ocms.installer2.AbstractInstallTask;
import com.oculus.ocms.installer2.ApkInstallTask;
import com.oculus.ocms.installer2.InstallJobControl;
import com.oculus.ocms.installer2.Installer;
import com.oculus.ocms.installer2.InstallerUtil;
import com.oculus.ocms.installer2.UninstallTask;
import com.oculus.ocms.installer2.common.InstallStatusReceiverAction;
import com.oculus.ocms.installer2.common.InstallTaskStatusCode;
import com.oculus.ocms.installer2.service.Installer2StatusReceiver;
import com.oculus.ocms.installer2.utils.InstallerAppStatusUpdater;
import com.oculus.ocms.library.provider.contract.TrustedBinaryContract;
import com.oculus.ocms.library.receiver.PackageRemovedReceiver;
import com.oculus.ocms.library.receiver.ThirdPartyPackageStartedReceiver;
import com.oculus.ocms.library.service.ThirdPartyPackageWarnOrBlockIntentService;
import com.oculus.ocms.updates.UpdateManager;
import com.oculus.ocms.updates.UpdateUtils;
import java.util.Collection;
import java.util.concurrent.Callable;
import java.util.concurrent.ConcurrentHashMap;
import javax.annotation.Nullable;
import kotlin.AbstractC04940tP;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass008;
import kotlin.C01190He;
import kotlin.C01780Ob;
import kotlin.C04780kz;
import kotlin.C04790l0;
import kotlin.C0HN;
import kotlin.C0LP;
import kotlin.C0LQ;
import kotlin.C0NL;
import kotlin.C0VK;
import kotlin.C0Z0;
import kotlin.C0xV;
import kotlin.C1T5;
import kotlin.C1T7;
import kotlin.C1b7;
import kotlin.C1cc;
import kotlin.InterfaceC02590Uh;
import kotlin.InterfaceC03180aC;
import kotlin.InterfaceC04870pf;
import kotlin.InterfaceC04880pk;
import kotlin.InterfaceC05161Rh;
import kotlin.Pair;

/* loaded from: classes2.dex */
public abstract class OculusSecureBroadcastReceiverBase extends AbstractC04940tP {
    public C0NL _UL_mInjectionContext;

    @Nullable
    public InterfaceC02590Uh<IErrorReporter> mErrorReporter;

    @Nullable
    public IntentFilter mIntentFilter;

    @Nullable
    public OculusIntentLogger mOculusIntentLogger;
    public InterfaceC04880pk mActionReceiver = new InterfaceC04880pk() { // from class: com.oculus.security.basecomponent.OculusSecureBroadcastReceiverBase.1
        /* JADX WARN: Multi-variable type inference failed */
        @Override // kotlin.InterfaceC04880pk
        public final void onReceive(final Context context, Intent intent, InterfaceC04870pf interfaceC04870pf) {
            String action;
            UninstallTask uninstallTask;
            InterfaceC03180aC<? super Boolean> interfaceC03180aC;
            String str;
            UninstallTask uninstallTask2;
            InstallJobControl installJobControl;
            ConcurrentHashMap<String, AbstractInstallTask> concurrentHashMap;
            Collection<AbstractInstallTask> collectionValues;
            Uri data;
            Uri data2;
            String schemeSpecificPart;
            ResultReceiver resultReceiver;
            boolean z;
            OculusSecureBroadcastReceiverBase oculusSecureBroadcastReceiverBase = OculusSecureBroadcastReceiverBase.this;
            if (oculusSecureBroadcastReceiverBase instanceof UpdateManager.ShouldUpdateBeforeShutdownReceiver) {
                if (context == null || intent == null || (resultReceiver = (ResultReceiver) intent.getParcelableExtra("android.intent.extra.RESULT_RECEIVER")) == null) {
                    return;
                }
                try {
                    Bundle bundleA05 = AnonymousClass000.A05();
                    if (AppConfig.A02(AppConfig.CONFIG_USE_NEW_INSTALLER, new AppConfig$newInstallerEnabled$1(context))) {
                        Pair<Boolean, InstallTaskStatusCode> pairA01 = InstallerUtil.A01(context);
                        boolean zA1Z = C04780kz.A1Z(pairA01.first);
                        InstallTaskStatusCode installTaskStatusCode = pairA01.second;
                        if (zA1Z) {
                            Installer installerA0X = C04790l0.A0X(context);
                            z = (installerA0X.activeUninstallTasks.isEmpty() ^ true) || (installerA0X.activeJobMap.isEmpty() ^ true) || (installerA0X.waitingJobList.isEmpty() ^ true) || (UpdateUtils.INSTANCE.A01(context).isEmpty() ^ true);
                        } else {
                            StringBuilder sbA0Y = AnonymousClass000.A0Y("Failed precondition check for ");
                            sbA0Y.append("areInstallerPreconditionsMet()");
                            sbA0Y.append(" with status code: [");
                            sbA0Y.append(installTaskStatusCode);
                            C0LP.A0K(UpdateUtils.TAG, AnonymousClass000.A0Q("].", sbA0Y));
                        }
                    }
                    bundleA05.putBoolean(UpdateManager.EXTRA_HAS_PENDING_OCMS_UPDATES, z);
                    resultReceiver.send(-1, bundleA05);
                    return;
                } catch (Exception e) {
                    C0LP.A0M(UpdateManager.TAG, "Caught exception checking for available updates.", e);
                    resultReceiver.send(0, null);
                    return;
                }
            }
            if (oculusSecureBroadcastReceiverBase instanceof ThirdPartyPackageStartedReceiver) {
                ThirdPartyPackageStartedReceiver thirdPartyPackageStartedReceiver = (ThirdPartyPackageStartedReceiver) oculusSecureBroadcastReceiverBase;
                thirdPartyPackageStartedReceiver.mEventManager = C04790l0.A0C(context, C0xV.A2s);
                if (intent == null || !TextUtils.equals(intent.getAction(), "com.oculus.action.THIRD_PARTY_PACKAGE_STARTED") || (data2 = intent.getData()) == null || (schemeSpecificPart = data2.getSchemeSpecificPart()) == null || schemeSpecificPart.isEmpty()) {
                    return;
                }
                Event eventA1r = C04780kz.A0e(thirdPartyPackageStartedReceiver.mEventManager).A1r("oculus_mobile_third_party_package_started");
                eventA1r.A1A("package_name", schemeSpecificPart);
                eventA1r.A1A("event_subtype", InstallerNotificationManager.LAUNCH_CTA);
                eventA1r.A4F();
                App appA09 = thirdPartyPackageStartedReceiver.mLibraryStorage.get().A09(schemeSpecificPart);
                if (appA09 == null || !TextUtils.equals(appA09.trustedBinaryStatus, TrustedBinaryContract.STATUS_UNTRUSTED)) {
                    return;
                }
                Intent intent2 = new Intent(context, (Class<?>) ThirdPartyPackageWarnOrBlockIntentService.class);
                intent2.putExtra("package_name", schemeSpecificPart);
                C1T7.A00().A01(context, intent2);
                return;
            }
            if (oculusSecureBroadcastReceiverBase instanceof PackageRemovedReceiver) {
                PackageRemovedReceiver packageRemovedReceiver = (PackageRemovedReceiver) oculusSecureBroadcastReceiverBase;
                packageRemovedReceiver.mOVRLibrary = C04790l0.A0C(context, C0xV.A35);
                if (intent == null || !TextUtils.equals(intent.getAction(), "android.intent.action.PACKAGE_REMOVED") || intent.getBooleanExtra("android.intent.extra.REPLACING", false) || (data = intent.getData()) == null) {
                    return;
                }
                String schemeSpecificPart2 = data.getSchemeSpecificPart();
                if (C04780kz.A0a(packageRemovedReceiver.mOVRLibrary, schemeSpecificPart2) != null) {
                    new PackageRemovedReceiver.LibraryUpdateTask(C04790l0.A0U(packageRemovedReceiver.mOVRLibrary), schemeSpecificPart2).executeOnExecutor(AsyncTask.THREAD_POOL_EXECUTOR, new Void[0]);
                    NotificationManager notificationManager = (NotificationManager) context.getSystemService("notification");
                    if (notificationManager != null) {
                        notificationManager.cancel(schemeSpecificPart2.hashCode());
                        return;
                    }
                    return;
                }
                return;
            }
            if (!(oculusSecureBroadcastReceiverBase instanceof Installer2StatusReceiver)) {
                if (oculusSecureBroadcastReceiverBase instanceof DeviceEventReceiver) {
                    DeviceEventReceiver deviceEventReceiver = (DeviceEventReceiver) oculusSecureBroadcastReceiverBase;
                    if (intent == null || (action = intent.getAction()) == null) {
                        return;
                    }
                    C0LP.A0G(DeviceEventReceiver.TAG, AnonymousClass008.A06("Device Event Received: ", action));
                    ((ChannelManager) C04780kz.A0n(deviceEventReceiver.channelManager$delegate)).A02(action);
                    return;
                }
                final Q4BActionReceiver q4BActionReceiver = (Q4BActionReceiver) oculusSecureBroadcastReceiverBase;
                if (intent == null || intent.getAction() == null) {
                    C0LP.A0H(Q4BActionReceiver.TAG, "Received null action");
                    return;
                }
                String action2 = intent.getAction();
                if (!Q4BActionReceiver.ACTION_GET_CURRENT_STATUS.equals(action2)) {
                    C0LP.A0T(Q4BActionReceiver.TAG, "Could not recognize action: %s", AnonymousClass000.A1M(action2));
                    return;
                } else {
                    C0LP.A0G(Q4BActionReceiver.TAG, "Received get_current_status action");
                    C0HN.A04(new Callable<Void>() { // from class: com.oculus.library.receivers.Q4BActionReceiver.1
                        @Override // java.util.concurrent.Callable
                        public final /* bridge */ /* synthetic */ Void call() throws Exception {
                            Context context2 = context;
                            C0Z0.A06(context2, 1);
                            SharedPreferences sharedPreferences = context2.getSharedPreferences(Q4BRemoteConfigPrefs.PREF_NAME, 0);
                            C0Z0.A03(sharedPreferences);
                            Intent intent3 = new Intent();
                            intent3.setAction(Q4BActionReceiver.ACTION_Q4B_STATUS);
                            String string = sharedPreferences.getString(Q4BRemoteConfigPrefs.KEY_REMOTE_CONFIG_STATUS, Constants.Status.UNKNOWN.toString());
                            intent3.putExtra(Q4BActionReceiver.EXTRA_REMOTE_CONFIG_STATUS, string);
                            String string2 = sharedPreferences.getString(Q4BRemoteConfigPrefs.KEY_REMOTE_CONFIG_VERSION, "0.0");
                            if (string2 == null) {
                                string2 = "0.0";
                            }
                            intent3.putExtra("remote_config_version", string2);
                            C0LP.A0C(string2, string, Q4BActionReceiver.TAG, "sending RemoteConfig version: %s status: %s");
                            intent3.addFlags(268435456);
                            C1T5.A00().A02(C01780Ob.A00(C01190He.A1N)).A04(context2, intent3);
                            return null;
                        }
                    });
                    return;
                }
            }
            boolean zA1P = C04790l0.A1P(context, intent);
            C0Z0.A06(interfaceC04870pf, 2);
            int intExtra = intent.getIntExtra("android.content.pm.extra.STATUS", -1);
            int intExtra2 = intent.getIntExtra("android.content.pm.extra.SESSION_ID", -1);
            String stringExtra = intent.getStringExtra("android.content.pm.extra.PACKAGE_NAME");
            String stringExtra2 = intent.getStringExtra("android.content.pm.extra.STATUS_MESSAGE");
            boolean zA1B = AnonymousClass000.A1B(intExtra);
            String action3 = intent.getAction();
            StringBuilder sbA0Y2 = AnonymousClass000.A0Y("Received install result [code: ");
            sbA0Y2.append(intExtra);
            sbA0Y2.append(", session: ");
            sbA0Y2.append(intExtra2);
            sbA0Y2.append(", package: ");
            sbA0Y2.append(stringExtra);
            sbA0Y2.append(", message: ");
            sbA0Y2.append(stringExtra2);
            C0LP.A0I(Installer2StatusReceiver.TAG, AnonymousClass000.A0S(sbA0Y2, ']'));
            if (!C0Z0.A0C(action3, InstallStatusReceiverAction.PACKAGE_INSTALL_STATUS.getAction())) {
                if (!C0Z0.A0C(action3, InstallStatusReceiverAction.PACKAGE_UNINSTALL_STATUS.getAction())) {
                    C0LP.A0I(Installer2StatusReceiver.TAG, AnonymousClass008.A06("Received unknown action: ", action3));
                    return;
                }
                if (stringExtra == null || (uninstallTask = C04790l0.A0X(context).activeUninstallTasks.get(stringExtra)) == null) {
                    return;
                }
                StringBuilder sbA0Y3 = AnonymousClass000.A0Y("onFinish() called with result: ");
                sbA0Y3.append(zA1B);
                sbA0Y3.append(" for packageName: ");
                C0LP.A0G(UninstallTask.TAG, AnonymousClass000.A0Q(uninstallTask.packageName, sbA0Y3));
                if (uninstallTask.deletePWAData) {
                    C0LP.A0G(UninstallTask.TAG, AnonymousClass008.A07("Sending delete PWA data broadcast for package[", uninstallTask.packageName, ']'));
                    Intent intent3 = new Intent(UninstallTask.BROWSER_ACTION_DELETE_PWA_DATA);
                    intent3.setData(Uri.parse(AnonymousClass008.A06("package:", uninstallTask.packageName)));
                    C04790l0.A15(intent3, "com.oculus.browser", UninstallTask.BROWSER_BROADCAST_RECEIVER);
                    C1T5.A00().A02(C01780Ob.A01(C01190He.A1C, C0LQ.A04)).A04(uninstallTask.context, intent3);
                }
                interfaceC03180aC = uninstallTask.uninstallContinuation;
                if (interfaceC03180aC == null) {
                    str = "uninstallContinuation";
                    C0Z0.A0A(str);
                    throw null;
                }
                interfaceC03180aC.A5u(Boolean.valueOf(zA1B));
            }
            if (stringExtra != null && (installJobControl = C04790l0.A0X(context).activeJobMap.get(stringExtra)) != null && (concurrentHashMap = installJobControl.taskMap) != null && (collectionValues = concurrentHashMap.values()) != null) {
                for (AbstractInstallTask abstractInstallTask : collectionValues) {
                    if (abstractInstallTask instanceof ApkInstallTask) {
                        ApkInstallTask apkInstallTask = (ApkInstallTask) abstractInstallTask;
                        if (apkInstallTask.deferredPackageInstallerStatusCode.A43()) {
                            InterfaceC05161Rh<Integer> interfaceC05161Rh = apkInstallTask.deferredPackageInstallerStatusCode;
                            Integer numValueOf = Integer.valueOf(intExtra);
                            C1b7 c1b7 = (C1b7) interfaceC05161Rh;
                            while (true) {
                                Object objA01 = C1b7.A01(c1b7.A0C(), numValueOf, c1b7);
                                if (objA01 != C1cc.A02 && objA01 != C1cc.A04) {
                                    if (objA01 != C1cc.A03) {
                                        c1b7.A0F(objA01);
                                        break;
                                    }
                                } else {
                                    break;
                                }
                            }
                        }
                    }
                }
            }
            InstallerEvent installerEventRemove = InstallerAppStatusUpdater.pendingInstallerEventForSessions.remove(Integer.valueOf(intExtra2));
            if (!zA1B && installerEventRemove != null) {
                EventType eventType = installerEventRemove.eventType;
                long jCurrentTimeMillis = System.currentTimeMillis();
                TelemetryEventType telemetryEventType = TelemetryEventType.INSTALL_FAILED_EVENT;
                String str2 = installerEventRemove.packageName;
                zA1B = false;
                EventHub.INSTANCE.A00(context).A00(new InstallerEvent(eventType, telemetryEventType, null, installerEventRemove.scope, installerEventRemove.state, installerEventRemove.statusCode, 0 == true ? 1 : 0, installerEventRemove.isUpdate, 0 == true ? 1 : 0, 0 == true ? 1 : 0, 0 == true ? 1 : 0, str2, installerEventRemove.jobId, 0 == true ? 1 : 0, installerEventRemove.requestOrigin, installerEventRemove.installRequestId, 0 == true ? 1 : 0, stringExtra2, 0 == true ? 1 : 0, 0 == true ? 1 : 0, 0 == true ? 1 : 0, 13401344, jCurrentTimeMillis, zA1P, installerEventRemove.destinationIncludeUI));
            }
            if (stringExtra == null || (uninstallTask2 = C04790l0.A0X(context).activeUninstallTasks.get(stringExtra)) == null) {
                return;
            }
            C0LP.A0G(UninstallTask.TAG, AnonymousClass008.A0C("onActiveSessionComplete() called, resuming package[", uninstallTask2.packageName, "] uninstall"));
            interfaceC03180aC = uninstallTask2.awaitActiveContinuation;
            if (interfaceC03180aC == null) {
                str = "awaitActiveContinuation";
                C0Z0.A0A(str);
                throw null;
            }
            interfaceC03180aC.A5u(Boolean.valueOf(zA1B));
        }
    };
    public final C0VK mReporter = new BLogDebugReporter(AnonymousClass000.A0M(this));

    @Override // kotlin.AbstractC04940tP
    public final boolean A01(Context context, Intent intent) {
        IntentFilter intentFilter = this.mIntentFilter;
        return (intentFilter == null || intentFilter.hasAction(intent.getAction())) && super.A01(context, intent);
    }

    public OculusSecureBroadcastReceiverBase(String... strArr) {
        this.mIntentFilter = null;
        int length = strArr.length;
        if (length > 0) {
            this.mIntentFilter = new IntentFilter();
            int i = 0;
            do {
                this.mIntentFilter.addAction(strArr[i]);
                i++;
            } while (i < length);
        }
    }

    @Override // kotlin.AbstractC04940tP
    public final void A00(Context context) {
        InterfaceC02590Uh<IErrorReporter> interfaceC02590Uh;
        super.A00(context);
        if (this.mOculusIntentLogger == null || ((interfaceC02590Uh = this.mErrorReporter) != null && interfaceC02590Uh.get() == null)) {
            this.mOculusIntentLogger = (OculusIntentLogger) C04780kz.A0k(context, C0xV.A3t);
            this.mErrorReporter = C04790l0.A0C(context, C0xV.A1e);
        }
    }
}
