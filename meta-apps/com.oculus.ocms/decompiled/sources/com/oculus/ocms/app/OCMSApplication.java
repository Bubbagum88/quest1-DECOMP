package com.oculus.ocms.app;

import android.app.Application;
import android.content.Context;
import android.content.IntentFilter;
import android.net.ConnectivityManager;
import android.net.NetworkRequest;
import com.oculus.aidl.libraryservice.ILibraryListener;
import com.oculus.auth.storage.AuthDatastore;
import com.oculus.base.app.ApplicationLike;
import com.oculus.common.build.BuildConstants;
import com.oculus.ocms.cloudbackup.CloudBackupManager;
import com.oculus.ocms.configuration.AppConfig;
import com.oculus.ocms.configuration.AppConfig$cloudBackupTimeOfDayEnabled$1;
import com.oculus.ocms.configuration.AppConfig$foregroundAppListenerEnabled$1;
import com.oculus.ocms.configuration.AppConfig$newInstallerEnabled$1;
import com.oculus.ocms.db_schema.InstallerDatabaseUtil;
import com.oculus.ocms.db_schema.InstallerTaskRecordDao;
import com.oculus.ocms.db_schema.InstallerTaskRecordDao_Impl;
import com.oculus.ocms.dumpsysproxy.OCMSDumpService;
import com.oculus.ocms.entitlements.data.entitlement.Entitlement;
import com.oculus.ocms.entitlements.init.ChannelManager;
import com.oculus.ocms.entitlements.init.EntitlementManager;
import com.oculus.ocms.entitlements.init.LibraryItemManager;
import com.oculus.ocms.entitlements.init.LocalAppManager;
import com.oculus.ocms.entitlements.repository.LibraryAppDataCache;
import com.oculus.ocms.eventhub.EventHub;
import com.oculus.ocms.eventhub.EventLedger;
import com.oculus.ocms.eventhub.db_schema.EventDatabaseUtil;
import com.oculus.ocms.eventhub.db_schema.EventType;
import com.oculus.ocms.eventhub.events.DeviceEvent;
import com.oculus.ocms.installer2.InstallerNetworkMonitor;
import com.oculus.ocms.installer2.common.InstallTaskState;
import com.oculus.ocms.monitor.BatteryMonitor;
import com.oculus.ocms.monitor.ForegroundAppListener;
import com.oculus.os.DumpsysProxyClientService;
import com.oculus.os.Version;
import com.oculus.util.device.DeviceUtils;
import java.util.Collections;
import java.util.Iterator;
import java.util.List;
import java.util.Set;
import java.util.concurrent.Executors;
import java.util.concurrent.TimeUnit;
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;
import kotlin.C00770Cr;
import kotlin.C01750Nw;
import kotlin.C03f;
import kotlin.C04780kz;
import kotlin.C04790l0;
import kotlin.C05481Xx;
import kotlin.C05781Zq;
import kotlin.C07271iv;
import kotlin.C0FB;
import kotlin.C0LP;
import kotlin.C0NL;
import kotlin.C0Z0;
import kotlin.C0xV;
import kotlin.C1SP;
import kotlin.C1YH;
import kotlin.InterfaceC02590Uh;
import kotlin.InterfaceC05211Tm;

/* loaded from: classes2.dex */
public class OCMSApplication extends Application {
    public static String TAG = "OCMSApplication";
    public C0NL _UL_mInjectionContext;

    @Nullable
    public ApplicationLike mApplicationDelegate;

    @Nullable
    public InterfaceC02590Uh<DeviceUtils> mDeviceUtils;
    public final InterfaceC02590Uh<AuthDatastore> mAuthDatastore = C04780kz.A0J(C0xV.A3E);
    public final InterfaceC02590Uh<LibraryItemManager> mLibraryItemManager = C04780kz.A0J(C0xV.A0B);

    @Override // android.app.Application
    public final void onTerminate() {
        if (AppConfig.INSTANCE.A03(this)) {
            LibraryItemManager libraryItemManager = this.mLibraryItemManager.get();
            C0LP.A0G(LibraryItemManager.TAG, "uninitialize");
            EventHub eventHub = (EventHub) C04780kz.A0n(libraryItemManager.eventHub$delegate);
            ILibraryListener iLibraryListener = libraryItemManager.libraryListenerCallback;
            C0Z0.A06(iLibraryListener, 0);
            eventHub.subscribers.remove(iLibraryListener);
        }
        super.onTerminate();
    }

    @Override // android.app.Application
    public final void onCreate() {
        super.onCreate();
        C0FB.A00 = this;
        C00770Cr.A00(this);
        this.mApplicationDelegate = (ApplicationLike) C01750Nw.A01(this, null, C0xV.A3o);
        this.mDeviceUtils = C04790l0.A0C(this, C0xV.A2D);
        C0LP.A01(BuildConstants.DEBUG ? 2 : 4);
        this.mApplicationDelegate.A4W(this);
        if (AppConfig.INSTANCE.A03(this)) {
            LibraryItemManager libraryItemManager = this.mLibraryItemManager.get();
            C0LP.A0G(LibraryItemManager.TAG, "init");
            EventHub eventHub = (EventHub) C04780kz.A0n(libraryItemManager.eventHub$delegate);
            ILibraryListener iLibraryListener = libraryItemManager.libraryListenerCallback;
            C0Z0.A06(iLibraryListener, 0);
            eventHub.subscribers.add(iLibraryListener);
            List<Entitlement> listA01 = ((EntitlementManager) C04780kz.A0n(libraryItemManager.entitlementManager$delegate)).A01();
            if (listA01.isEmpty()) {
                C0LP.A0G(LibraryItemManager.TAG, "Entitlement DB is empty. Triggering DB refresh");
                ((ChannelManager) C04780kz.A0n(libraryItemManager.channelManager$delegate)).A01();
            } else if (((LibraryAppDataCache) C04780kz.A0n(libraryItemManager.libraryAppDataCache$delegate)).cache.isEmpty()) {
                C0LP.A0G(LibraryItemManager.TAG, "Cache is Empty. Triggering cache refresh");
                ((LibraryAppDataCache) C04780kz.A0n(libraryItemManager.libraryAppDataCache$delegate)).A02(listA01, ((LocalAppManager) C04780kz.A0n(libraryItemManager.localAppManager$delegate)).localAppDB.A0E().A2Y());
            }
        }
        Context applicationContext = getApplicationContext();
        C0Z0.A06(applicationContext, 0);
        IntentFilter intentFilter = new IntentFilter();
        intentFilter.addAction("android.intent.action.BATTERY_CHANGED");
        applicationContext.registerReceiver(BatteryMonitor.autoUpdaterBatteryChangedReceiver, intentFilter);
        EventHub.Companion companion = EventHub.INSTANCE;
        companion.A00(applicationContext).A00(new DeviceEvent(EventType.BATTERY_MONITOR_REGISTER_AUTO_UPDATER_LOW_BATTERY_HANDLER_EVENT, null, System.currentTimeMillis(), true));
        if (this.mDeviceUtils.get().A05() && Version.CURRENT_SDK_VERSION >= 13) {
            DumpsysProxyClientService.register(getApplicationContext(), OCMSDumpService.class, OCMSDumpService.APP_NAME);
        }
        if (AppConfig.A02(AppConfig.CONFIG_USE_NEW_INSTALLER, new AppConfig$newInstallerEnabled$1(this))) {
            InstallerNetworkMonitor installerNetworkMonitor = InstallerNetworkMonitor.INSTANCE;
            Context applicationContext2 = getApplicationContext();
            synchronized (installerNetworkMonitor) {
                C0Z0.A06(applicationContext2, 0);
                if (InstallerNetworkMonitor.callbackRegistered) {
                    throw C04780kz.A0o("Network monitor should only be set once.");
                }
                NetworkRequest networkRequestBuild = new NetworkRequest.Builder().addCapability(12).addTransportType(1).build();
                Object systemService = applicationContext2.getSystemService((Class<Object>) ConnectivityManager.class);
                C0Z0.A08(systemService, "null cannot be cast to non-null type android.net.ConnectivityManager");
                Context applicationContext3 = applicationContext2.getApplicationContext();
                C0Z0.A03(applicationContext3);
                ((ConnectivityManager) systemService).requestNetwork(networkRequestBuild, new InstallerNetworkMonitor.Callback(applicationContext3));
                InstallerNetworkMonitor.callbackRegistered = true;
                C04790l0.A1C(companion.A00(applicationContext2), EventType.NETWORK_MONITOR_REGISTER);
            }
            Executors.newSingleThreadExecutor().submit(new Runnable() { // from class: com.oculus.ocms.app.-$$Lambda$OCMSApplication$CxJb6WJck-IOk0Y7lHwlJ5HtJBY
                @Override // java.lang.Runnable
                public final void run() {
                    OCMSApplication oCMSApplication = this.f$0;
                    InstallerTaskRecordDao installerTaskRecordDaoA0E = InstallerDatabaseUtil.INSTANCE.A00(oCMSApplication.getApplicationContext()).A0E();
                    long jCurrentTimeMillis = System.currentTimeMillis() - TimeUnit.DAYS.toMillis(2L);
                    Set setSingleton = Collections.singleton(InstallTaskState.Completed);
                    C0Z0.A03(setSingleton);
                    InstallerTaskRecordDao_Impl installerTaskRecordDao_Impl = (InstallerTaskRecordDao_Impl) installerTaskRecordDaoA0E;
                    installerTaskRecordDao_Impl.__db.A07();
                    StringBuilder sbA0Y = AnonymousClass000.A0Y("DELETE FROM installer_task_record WHERE task_state IN (");
                    int size = setSingleton.size();
                    C1SP.A00(sbA0Y, size);
                    sbA0Y.append(") AND recent_update_ts < ");
                    InterfaceC05211Tm interfaceC05211TmA05 = installerTaskRecordDao_Impl.__db.A05(AnonymousClass000.A0Q("?", sbA0Y));
                    Iterator it = setSingleton.iterator();
                    int i = 1;
                    while (it.hasNext()) {
                        C0Z0.A06((InstallTaskState) it.next(), 0);
                        interfaceC05211TmA05.A1K(i, r1.getValue());
                        i++;
                    }
                    interfaceC05211TmA05.A1K(size + 1, jCurrentTimeMillis);
                    installerTaskRecordDao_Impl.__db.A08();
                    try {
                        C07271iv.A00(interfaceC05211TmA05);
                        installerTaskRecordDao_Impl.__db.A0B();
                        installerTaskRecordDao_Impl.__db.A0A();
                        EventDatabaseUtil.INSTANCE.A00(oCMSApplication.getApplicationContext()).A0E().A00();
                        EventLedger.INSTANCE.A00(oCMSApplication.getApplicationContext());
                        Context applicationContext4 = oCMSApplication.getApplicationContext();
                        C0Z0.A06(applicationContext4, 0);
                        C03f.A00(C04790l0.A0c(applicationContext4.getCacheDir(), EventLedger.EVENT_LEDGER_DIR));
                    } catch (Throwable th) {
                        installerTaskRecordDao_Impl.__db.A0A();
                        throw th;
                    }
                }
            });
        }
        if (AppConfig.A02(AppConfig.CONFIG_ENABLE_FOREGROUND_APP_LISTENER, new AppConfig$foregroundAppListenerEnabled$1(this))) {
            ForegroundAppListener.Companion.A00(getApplicationContext()).register();
        }
        if (AppConfig.A02(AppConfig.CONFIG_CLOUD_BACKUP_NIGHT_OWL, new AppConfig$cloudBackupTimeOfDayEnabled$1(this))) {
            CloudBackupManager cloudBackupManagerA00 = CloudBackupManager.Companion.A00(getApplicationContext());
            C0LP.A0G(CloudBackupManager.TAG, "Cancelling all scheduled night owl jobs!");
            C05481Xx c05481XxA00 = C05481Xx.A00(cloudBackupManagerA00.context);
            C05781Zq.A00(new C1YH(c05481XxA00), c05481XxA00.A06);
            cloudBackupManagerA00.A03(null);
        }
    }
}
