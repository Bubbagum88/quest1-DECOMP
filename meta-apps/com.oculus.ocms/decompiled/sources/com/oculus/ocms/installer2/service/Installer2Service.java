package com.oculus.ocms.installer2.service;

import android.app.Service;
import android.content.Intent;
import android.os.Binder;
import android.os.Bundle;
import android.os.IBinder;
import android.os.ResultReceiver;
import com.oculus.appmanager.info.model.InstallerResult;
import com.oculus.appmanager.info.model.InstallerResultError;
import com.oculus.library.model.InstallerCallbackReceiver;
import com.oculus.ocms.eventhub.EventHub;
import com.oculus.ocms.eventhub.db_schema.EventType;
import com.oculus.ocms.eventhub.events.InstallerEvent;
import com.oculus.ocms.installer2.Installer;
import com.oculus.ocms.installer2.Installer$cancel$1;
import com.oculus.ocms.installer2.Installer$clearDatabase$1;
import com.oculus.ocms.installer2.Installer$clearSandbox$1;
import com.oculus.ocms.installer2.Installer$installAsset$1;
import com.oculus.ocms.installer2.Installer$resume$1;
import com.oculus.ocms.installer2.Installer$uninstall$1;
import com.oculus.ocms.installer2.Installer$uninstallAsset$1;
import com.oculus.ocms.installer2.InstallerRequestData;
import com.oculus.ocms.installer2.common.InstallRequestAction;
import com.oculus.ocms.installer2.common.InstallScope;
import com.oculus.ocms.installer2.common.StopReason;
import com.oculus.security.basecomponent.OculusIntentLogger;
import com.oculus.time.Clock;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import kotlin.AbstractServiceC04960tZ;
import kotlin.AnonymousClass000;
import kotlin.C04780kz;
import kotlin.C04790l0;
import kotlin.C05901av;
import kotlin.C0LP;
import kotlin.C0Z0;
import kotlin.Metadata;
import kotlin.NoWhenBranchMatchedException;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000x\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\b\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010 \n\u0002\b\u0005\n\u0002\u0010\u000b\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0002\b\u0003\u0018\u0000 02\u00020\u0001:\u000201B\u0005¢\u0006\u0002\u0010\u0002J\u0018\u0010\u0005\u001a\u00020\u00062\u0006\u0010\u0007\u001a\u00020\b2\u0006\u0010\t\u001a\u00020\nH\u0002J\u0010\u0010\u000b\u001a\u00020\u00062\u0006\u0010\u0007\u001a\u00020\bH\u0002J\u001c\u0010\f\u001a\u0004\u0018\u00010\r2\u0006\u0010\u000e\u001a\u00020\b2\b\u0010\u000f\u001a\u0004\u0018\u00010\u0010H\u0002J\f\u0010\u0011\u001a\b\u0012\u0004\u0012\u00020\u00130\u0012J\u0010\u0010\u0014\u001a\u00020\u00152\u0006\u0010\u0016\u001a\u00020\u0017H\u0002J\u0018\u0010\u0018\u001a\u00020\u00102\u0006\u0010\u0007\u001a\u00020\b2\b\u0010\u000f\u001a\u0004\u0018\u00010\u0010J\u0012\u0010\u0019\u001a\u00020\u001a2\b\u0010\u0016\u001a\u0004\u0018\u00010\u0017H\u0016J\"\u0010\u001b\u001a\u00020\u001c2\b\u0010\u0016\u001a\u0004\u0018\u00010\u00172\u0006\u0010\u001d\u001a\u00020\u001c2\u0006\u0010\u001e\u001a\u00020\u001cH\u0016Ju\u0010\u001f\u001a\u00020\u00102\u0006\u0010 \u001a\u00020!2\f\u0010\"\u001a\b\u0012\u0004\u0012\u00020\b0#2\f\u0010$\u001a\b\u0012\u0004\u0012\u00020\b0#2\b\u0010%\u001a\u0004\u0018\u00010\r2\n\b\u0002\u0010&\u001a\u0004\u0018\u00010\b2\n\b\u0002\u0010'\u001a\u0004\u0018\u00010\b2\n\b\u0002\u0010(\u001a\u0004\u0018\u00010)2\n\b\u0002\u0010*\u001a\u0004\u0018\u00010)2\n\b\u0002\u0010+\u001a\u0004\u0018\u00010\b¢\u0006\u0002\u0010,J\"\u0010-\u001a\u00020\u00152\u0010\u0010.\u001a\f\u0012\b\u0012\u00060\bj\u0002`/0#2\u0006\u0010 \u001a\u00020!H\u0002R\u0012\u0010\u0003\u001a\u00060\u0004R\u00020\u0000X\u0082\u0004¢\u0006\u0002\n\u0000¨\u00062"}, d2 = {"Lcom/oculus/ocms/installer2/service/Installer2Service;", "Landroid/app/Service;", "()V", "binder", "Lcom/oculus/ocms/installer2/service/Installer2Service$Installer2Binder;", "createErrorInstallerResult", "Lcom/oculus/appmanager/info/model/InstallerResult;", "packageName", "", "resultError", "Lcom/oculus/appmanager/info/model/InstallerResultError;", "createSuccessInstallerResult", "getCallbackReceiver", "Landroid/os/ResultReceiver;", "type", "extras", "Landroid/os/Bundle;", "getPackageInstallProgressFlow", "Lkotlinx/coroutines/flow/SharedFlow;", "Lcom/oculus/ocms/eventhub/events/InstallerEvent;", "handleAction", "", OculusIntentLogger.KEY_INTENT, "Landroid/content/Intent;", "install", "onBind", "Landroid/os/IBinder;", AbstractServiceC04960tZ.SUB_ENDPOINT_ON_START_COMMAND, "", "flags", "startId", "sendRequest", "action", "Lcom/oculus/ocms/installer2/common/InstallRequestAction;", "packageNameList", "", "assetIdList", "callback", "requestOrigin", "installUuid", "deletePWAData", "", "isForced", "AssetFileName", "(Lcom/oculus/ocms/installer2/common/InstallRequestAction;Ljava/util/List;Ljava/util/List;Landroid/os/ResultReceiver;Ljava/lang/String;Ljava/lang/String;Ljava/lang/Boolean;Ljava/lang/Boolean;Ljava/lang/String;)Landroid/os/Bundle;", "sendRequestReceivedEvent", "packages", "Lcom/oculus/ocms/installer2/PackageName;", "Companion", "Installer2Binder", "fbandroid.java.com.oculus.ocms.installer2.service.service"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class Installer2Service extends Service {

    @NotNull
    public static final String EMPTY_UUID = "<empty_uuid>";

    @NotNull
    public static final String EXTRA_ASSET_IDS = "asset_ids";

    @NotNull
    public static final String EXTRA_ASSET_NAME = "asset_name";

    @NotNull
    public static final String EXTRA_DELETE_PWA_DATA = "delete_pwa_data";

    @NotNull
    public static final String EXTRA_INSTALL_ACTION = "installer_action";

    @NotNull
    public static final String EXTRA_INSTALL_UUID = "install_uuid";

    @NotNull
    public static final String EXTRA_IS_FORCED = "is_forced";

    @NotNull
    public static final String EXTRA_REQUEST_ORIGIN = "request_origin";

    @NotNull
    public static final String EXTRA_RESULT = "extra_result_list";

    @NotNull
    public static final String EXTRA_TARGET_PKG = "target_package";
    public static final String TAG = "Installer2Service";

    @NotNull
    public final Installer2Binder binder = new Installer2Binder();

    @NotNull
    public static final Clock clock = new Clock();

    @Metadata(d1 = {"\u0000\u0012\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\b\u0086\u0004\u0018\u00002\u00020\u0001B\u0005¢\u0006\u0002\u0010\u0002J\u0006\u0010\u0003\u001a\u00020\u0004¨\u0006\u0005"}, d2 = {"Lcom/oculus/ocms/installer2/service/Installer2Service$Installer2Binder;", "Landroid/os/Binder;", "(Lcom/oculus/ocms/installer2/service/Installer2Service;)V", "getService", "Lcom/oculus/ocms/installer2/service/Installer2Service;", "fbandroid.java.com.oculus.ocms.installer2.service.service"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public final class Installer2Binder extends Binder {
        public Installer2Binder() {
        }
    }

    @Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
    public /* synthetic */ class WhenMappings {
        public static final /* synthetic */ int[] $EnumSwitchMapping$0;

        static {
            int[] iArr = new int[InstallRequestAction.values().length];
            try {
                iArr[InstallRequestAction.Start.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[InstallRequestAction.StartNow.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                iArr[InstallRequestAction.StartAsset.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                iArr[InstallRequestAction.Pause.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
            try {
                iArr[InstallRequestAction.Cancel.ordinal()] = 5;
            } catch (NoSuchFieldError unused5) {
            }
            try {
                iArr[InstallRequestAction.Resume.ordinal()] = 6;
            } catch (NoSuchFieldError unused6) {
            }
            try {
                iArr[InstallRequestAction.Uninstall.ordinal()] = 7;
            } catch (NoSuchFieldError unused7) {
            }
            try {
                iArr[InstallRequestAction.UninstallAsset.ordinal()] = 8;
            } catch (NoSuchFieldError unused8) {
            }
            try {
                iArr[InstallRequestAction.ClearDatabase.ordinal()] = 9;
            } catch (NoSuchFieldError unused9) {
            }
            try {
                iArr[InstallRequestAction.ClearSandbox.ordinal()] = 10;
            } catch (NoSuchFieldError unused10) {
            }
            $EnumSwitchMapping$0 = iArr;
        }
    }

    @Override // android.app.Service
    public final int onStartCommand(@Nullable Intent intent, int flags, int startId) {
        if (intent == null) {
            C0LP.A0K(TAG, "Intent is null, nothing to do here");
            return 1;
        }
        A00(intent);
        return 1;
    }

    private final void A00(Intent intent) {
        ArrayList<String> arrayListA0c;
        String string;
        InstallRequestAction installRequestAction;
        boolean z;
        String string2;
        List stringArrayList;
        String string3;
        Bundle extras = intent.getExtras();
        int i = extras != null ? extras.getInt(EXTRA_INSTALL_ACTION) : 0;
        Bundle extras2 = intent.getExtras();
        if (extras2 == null || (arrayListA0c = extras2.getStringArrayList(EXTRA_TARGET_PKG)) == null) {
            arrayListA0c = AnonymousClass000.A0c();
        }
        Bundle extras3 = intent.getExtras();
        String string4 = extras3 != null ? extras3.getString(EXTRA_REQUEST_ORIGIN) : null;
        Bundle extras4 = intent.getExtras();
        if (extras4 == null || (string = extras4.getString(EXTRA_INSTALL_UUID)) == null) {
            string = EMPTY_UUID;
        }
        Bundle extras5 = intent.getExtras();
        ResultReceiver resultReceiver = extras5 != null ? (ResultReceiver) extras5.getParcelable(EXTRA_RESULT) : null;
        InstallRequestAction[] installRequestActionArrValues = InstallRequestAction.values();
        int length = installRequestActionArrValues.length;
        int i2 = 0;
        while (true) {
            if (i2 >= length) {
                installRequestAction = null;
                break;
            }
            installRequestAction = installRequestActionArrValues[i2];
            if (installRequestAction.getValue() == i) {
                break;
            } else {
                i2++;
            }
        }
        String str = TAG;
        StringBuilder sbA0W = AnonymousClass000.A0W(installRequestAction, "Received request (action: ");
        sbA0W.append(", pkgList: [");
        sbA0W.append(arrayListA0c);
        sbA0W.append("], origin: ");
        sbA0W.append(string4);
        C0LP.A0I(str, AnonymousClass000.A0S(sbA0W, ')'));
        if (installRequestAction != null) {
            EventHub eventHubA00 = EventHub.INSTANCE.A00(this);
            Iterator<T> it = arrayListA0c.iterator();
            while (it.hasNext()) {
                eventHubA00.A00(new InstallerEvent(EventType.INSTALLER_REQUEST_RECEIVED, null, installRequestAction, InstallScope.PACKAGE, null, null, null, null, null, null, null, (String) it.next(), null, null, null, null, null, null, null, null, null, 16776910, 0L, false, false));
            }
            switch (installRequestAction) {
                case Start:
                    z = false;
                    break;
                case Pause:
                    C04790l0.A0X(this).A08(new InstallerRequestData.PauseRequestData(resultReceiver, string4, string, arrayListA0c), StopReason.UserPause);
                    return;
                case Cancel:
                    InstallerRequestData.CancelRequestData cancelRequestData = new InstallerRequestData.CancelRequestData(resultReceiver, string4, string, arrayListA0c);
                    Installer installerA0X = C04790l0.A0X(this);
                    C05901av.A02(new Installer$cancel$1(installerA0X, cancelRequestData, null), installerA0X.installRequestHandler);
                    return;
                case Resume:
                    if (arrayListA0c.isEmpty()) {
                        C04790l0.A0X(this).A09(this, "", false);
                        return;
                    }
                    InstallerRequestData.ResumeRequestData resumeRequestData = new InstallerRequestData.ResumeRequestData(resultReceiver, string4, string, arrayListA0c);
                    Installer installerA0X2 = C04790l0.A0X(this);
                    C05901av.A02(new Installer$resume$1(this, installerA0X2, resumeRequestData, null), installerA0X2.installRequestHandler);
                    return;
                case StartNow:
                    z = true;
                    break;
                case Uninstall:
                    Bundle extras6 = intent.getExtras();
                    boolean z2 = extras6 != null ? extras6.getBoolean(EXTRA_DELETE_PWA_DATA) : false;
                    Bundle extras7 = intent.getExtras();
                    InstallerRequestData.UninstallRequestData uninstallRequestData = new InstallerRequestData.UninstallRequestData(resultReceiver, string4, string, arrayListA0c, z2, extras7 != null ? extras7.getBoolean(EXTRA_IS_FORCED) : false);
                    Installer installerA0X3 = C04790l0.A0X(this);
                    C05901av.A02(new Installer$uninstall$1(this, installerA0X3, uninstallRequestData, null), installerA0X3.installRequestHandler);
                    return;
                case ClearDatabase:
                    Installer installerA0X4 = C04790l0.A0X(this);
                    C05901av.A02(new Installer$clearDatabase$1(installerA0X4, null), installerA0X4.installRequestHandler);
                    return;
                case ClearSandbox:
                    C05901av.A02(new Installer$clearSandbox$1(this, null), C04790l0.A0X(this).installRequestHandler);
                    return;
                case StartAsset:
                    Bundle extras8 = intent.getExtras();
                    if (extras8 == null || (string3 = extras8.getString(EXTRA_ASSET_NAME)) == null) {
                        string3 = "";
                    }
                    Bundle extras9 = intent.getExtras();
                    stringArrayList = extras9 != null ? extras9.getStringArrayList(EXTRA_ASSET_IDS) : null;
                    C0Z0.A08(stringArrayList, "null cannot be cast to non-null type kotlin.collections.List<kotlin.String>");
                    if (string3.length() > 0) {
                        stringArrayList = C04790l0.A0w(string3);
                    }
                    C0Z0.A06(stringArrayList, 1);
                    InstallerRequestData.InstallRequestData.DLCRequestData dLCRequestData = new InstallerRequestData.InstallRequestData.DLCRequestData(resultReceiver, string4, string, arrayListA0c, stringArrayList);
                    Installer installerA0X5 = C04790l0.A0X(this);
                    C05901av.A02(new Installer$installAsset$1(this, installerA0X5, dLCRequestData, null), installerA0X5.installRequestHandler);
                    return;
                case UninstallAsset:
                    Bundle extras10 = intent.getExtras();
                    if (extras10 == null || (string2 = extras10.getString(EXTRA_ASSET_NAME)) == null) {
                        string2 = "";
                    }
                    Bundle extras11 = intent.getExtras();
                    stringArrayList = extras11 != null ? extras11.getStringArrayList(EXTRA_ASSET_IDS) : null;
                    C0Z0.A08(stringArrayList, "null cannot be cast to non-null type kotlin.collections.List<kotlin.String>");
                    if (string2.length() > 0) {
                        stringArrayList = C04790l0.A0w(string2);
                    }
                    C0Z0.A06(stringArrayList, 1);
                    InstallerRequestData.UninstallAssetRequestData uninstallAssetRequestData = new InstallerRequestData.UninstallAssetRequestData(resultReceiver, string4, string, arrayListA0c, stringArrayList);
                    Installer installerA0X6 = C04790l0.A0X(this);
                    C05901av.A02(new Installer$uninstallAsset$1(this, installerA0X6, uninstallAssetRequestData, null), installerA0X6.installRequestHandler);
                    return;
                default:
                    throw new NoWhenBranchMatchedException();
            }
            C04790l0.A0X(this).A0A(this, InstallerRequestData.Companion.A00(resultReceiver, string4, string, arrayListA0c, z), null);
        }
    }

    @Override // android.app.Service
    @NotNull
    public final IBinder onBind(@Nullable Intent intent) {
        return this.binder;
    }

    /* JADX WARN: Incorrect types in method signature: (Lcom/oculus/ocms/installer2/common/InstallRequestAction;Ljava/util/List<Ljava/lang/String;>;Ljava/util/List<Ljava/lang/String;>;Landroid/os/ResultReceiver;Ljava/lang/String;Ljava/lang/String;Ljava/lang/Boolean;Ljava/lang/Boolean;Ljava/lang/String;)Landroid/os/Bundle; */
    @NotNull
    public final Bundle A01(@NotNull ResultReceiver resultReceiver, @NotNull InstallRequestAction installRequestAction, @NotNull Boolean bool, @Nullable Boolean bool2, @Nullable String str, @Nullable String str2, @Nullable String str3, @Nullable List list, @Nullable List list2) {
        InstallerResult installerResult;
        C0Z0.A06(installRequestAction, 0);
        C04780kz.A1K(list, list2);
        Bundle bundleA05 = AnonymousClass000.A05();
        if (list.isEmpty() && installRequestAction != InstallRequestAction.Resume) {
            C0LP.A0G(TAG, "Invalid Request: PackageName list is empty");
            installerResult = InstallerResult.A00(InstallerResultError.INVALID_REQUEST, "<no_package_name>", System.currentTimeMillis());
        } else {
            Intent intent = new Intent();
            intent.putExtra(EXTRA_INSTALL_ACTION, installRequestAction.getValue());
            intent.putStringArrayListExtra(EXTRA_TARGET_PKG, new ArrayList<>(list));
            intent.putStringArrayListExtra(EXTRA_ASSET_IDS, new ArrayList<>(list2));
            intent.putExtra(EXTRA_REQUEST_ORIGIN, str);
            intent.putExtra(EXTRA_INSTALL_UUID, str2);
            intent.putExtra(EXTRA_DELETE_PWA_DATA, bool);
            intent.putExtra(EXTRA_IS_FORCED, bool2);
            intent.putExtra(EXTRA_RESULT, resultReceiver);
            intent.putExtra(EXTRA_ASSET_NAME, str3);
            A00(intent);
            if (!list.isEmpty()) {
                installerResult = new InstallerResult(null, C04790l0.A0q(list, 0), "", System.currentTimeMillis());
            }
            return bundleA05;
        }
        bundleA05.putParcelable(InstallerCallbackReceiver.EXTRA_RESULT, installerResult);
        return bundleA05;
    }
}
