package com.oculus.ocms.entitlements.init;

import android.app.Application;
import android.content.Context;
import android.os.Bundle;
import android.os.ResultReceiver;
import com.facebook.inject.ForAppContext;
import com.facebook.inject.ScopedOn;
import com.facebook.ultralight.Inject;
import com.google.common.collect.ImmutableList;
import com.oculus.aidl.libraryservice.ILibraryListener;
import com.oculus.appmanager.info.model.RequestOrigin;
import com.oculus.appmanager.installer.dumper.InstallerServiceDumper;
import com.oculus.library.model.App;
import com.oculus.library.model.AppStatus;
import com.oculus.library.model.CloudStorageStatus;
import com.oculus.library.model.EntitlementOrigin;
import com.oculus.library.q4b.Q4BConfigProcessedNotifier;
import com.oculus.library.sync.LibrarySyncMutationParams;
import com.oculus.ocms.entitlements.data.entitlement.Entitlement;
import com.oculus.ocms.entitlements.data.entitlement.LocalAppData;
import com.oculus.ocms.entitlements.data.entitlement.LocalAppDataDao;
import com.oculus.ocms.entitlements.data.entitlement.LocalAppDataDao_Impl;
import com.oculus.ocms.entitlements.data.entitlement.LocalAppDataDao_Impl.AnonymousClass7;
import com.oculus.ocms.entitlements.data.entitlement.OculusEntitlement;
import com.oculus.ocms.entitlements.data.localapp.LocalAppState;
import com.oculus.ocms.entitlements.init.EntitlementManager;
import com.oculus.ocms.entitlements.init.LocalAppManager;
import com.oculus.ocms.entitlements.repository.LibraryAppDataCache;
import com.oculus.ocms.entitlements.utils.AppConverter;
import com.oculus.ocms.eventhub.EventHub;
import com.oculus.ocms.eventhub.db_schema.EventType;
import com.oculus.ocms.eventhub.db_schema.TelemetryEventType;
import com.oculus.ocms.eventhub.events.LibraryEvent;
import com.oculus.ocms.installer2.shellcmd.Installer2ServiceDumperPlugin;
import com.oculus.ocms.library.provider.contract.OCMSLibraryContract;
import com.oculus.os.q4b.DeviceAdmin;
import java.util.ArrayList;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass067;
import kotlin.C00U;
import kotlin.C03310ae;
import kotlin.C03320ak;
import kotlin.C04780kz;
import kotlin.C04790l0;
import kotlin.C05901av;
import kotlin.C0F4;
import kotlin.C0F7;
import kotlin.C0IB;
import kotlin.C0LP;
import kotlin.C0Oa;
import kotlin.C0Of;
import kotlin.C0Z0;
import kotlin.C0xV;
import kotlin.C1Pp;
import kotlin.C1R6;
import kotlin.C1SU;
import kotlin.C1Yi;
import kotlin.EnumC03160a3;
import kotlin.InterfaceC005009t;
import kotlin.InterfaceC03180aC;
import kotlin.Metadata;
import kotlin.Pair;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000ò\u0001\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0004\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\b\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0006\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\t\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0010\u000b\n\u0002\b\u0003\b\u0007\u0018\u0000 m2\u00020\u00012\u00020\u0002:\u0002mnB\u0019\b\u0007\u0012\u0006\u0010\u0003\u001a\u00020\u0004\u0012\b\b\u0001\u0010\u0005\u001a\u00020\u0006¢\u0006\u0002\u0010\u0007J\u0014\u0010.\u001a\u00020/2\f\u00100\u001a\b\u0012\u0004\u0012\u00020201J\u0012\u00103\u001a\u00020/2\n\u00104\u001a\u000605j\u0002`6J\u0010\u00107\u001a\u0004\u0018\u0001082\u0006\u00109\u001a\u00020:J\u0010\u0010;\u001a\u0004\u0018\u0001082\u0006\u0010<\u001a\u00020:J\f\u0010=\u001a\b\u0012\u0004\u0012\u0002080>J$\u0010?\u001a\b\u0012\u0004\u0012\u00020@012\u0006\u0010A\u001a\u00020B2\u0006\u0010C\u001a\u00020B2\u0006\u0010D\u001a\u00020EJ\u0006\u0010F\u001a\u00020/J\u0018\u0010G\u001a\u00020/2\u0010\u0010H\u001a\f\u0012\b\u0012\u00060Ij\u0002`J01J\b\u0010K\u001a\u00020/H\u0002J\b\u0010L\u001a\u00020/H\u0007J\u0016\u0010M\u001a\u00020/2\f\u0010N\u001a\b\u0012\u0004\u0012\u00020O01H\u0016J\u0010\u0010P\u001a\u00020/2\u0006\u0010Q\u001a\u00020RH\u0016J\u0012\u0010S\u001a\u00020/2\n\u0010T\u001a\u00060Uj\u0002`VJ\u0016\u0010W\u001a\u00020/2\f\u0010N\u001a\b\u0012\u0004\u0012\u00020O01H\u0007J&\u0010X\u001a\u00020/2\u0006\u00109\u001a\u00020:2\n\b\u0002\u0010Y\u001a\u0004\u0018\u00010:2\n\b\u0002\u0010Z\u001a\u0004\u0018\u00010:J\u0012\u0010[\u001a\u00020/2\n\u0010\\\u001a\u00060]j\u0002`^J\u0006\u0010_\u001a\u00020/J\u000e\u0010`\u001a\u00020a2\u0006\u0010b\u001a\u00020cJ/\u0010d\u001a\u00020/2\u0006\u00109\u001a\u00020:2\u0006\u0010e\u001a\u00020f2\b\u0010g\u001a\u0004\u0018\u00010a2\b\u0010h\u001a\u0004\u0018\u00010a¢\u0006\u0002\u0010iJ\u0016\u0010j\u001a\u00020/2\u0006\u00109\u001a\u00020:2\u0006\u0010k\u001a\u00020lR\u001b\u0010\b\u001a\u00020\t8BX\u0082\u0084\u0002¢\u0006\f\n\u0004\b\f\u0010\r\u001a\u0004\b\n\u0010\u000bR\u001b\u0010\u000e\u001a\u00020\u000f8BX\u0082\u0084\u0002¢\u0006\f\n\u0004\b\u0012\u0010\r\u001a\u0004\b\u0010\u0010\u0011R\u000e\u0010\u0005\u001a\u00020\u0006X\u0082\u0004¢\u0006\u0002\n\u0000R\u001b\u0010\u0013\u001a\u00020\u00148BX\u0082\u0084\u0002¢\u0006\f\n\u0004\b\u0017\u0010\r\u001a\u0004\b\u0015\u0010\u0016R\u001b\u0010\u0018\u001a\u00020\u00198BX\u0082\u0084\u0002¢\u0006\f\n\u0004\b\u001c\u0010\r\u001a\u0004\b\u001a\u0010\u001bR\u001b\u0010\u001d\u001a\u00020\u001e8BX\u0082\u0084\u0002¢\u0006\f\n\u0004\b!\u0010\r\u001a\u0004\b\u001f\u0010 R\u000e\u0010\u0003\u001a\u00020\u0004X\u0082\u0004¢\u0006\u0002\n\u0000R\u001b\u0010\"\u001a\u00020#8BX\u0082\u0084\u0002¢\u0006\f\n\u0004\b&\u0010\r\u001a\u0004\b$\u0010%R\u000e\u0010'\u001a\u00020(X\u0082\u0004¢\u0006\u0002\n\u0000R\u001b\u0010)\u001a\u00020*8BX\u0082\u0084\u0002¢\u0006\f\n\u0004\b-\u0010\r\u001a\u0004\b+\u0010,¨\u0006o"}, d2 = {"Lcom/oculus/ocms/entitlements/init/LibraryItemManager;", "Lcom/oculus/ocms/entitlements/init/EntitlementManager$Listener;", "Lcom/oculus/ocms/entitlements/init/LocalAppManager$Listener;", "kinjector", "Lcom/facebook/kinject/KInjector;", "context", "Landroid/content/Context;", "(Lcom/facebook/kinject/KInjector;Landroid/content/Context;)V", "assetManager", "Lcom/oculus/ocms/entitlements/repository/AssetManager;", "getAssetManager", "()Lcom/oculus/ocms/entitlements/repository/AssetManager;", "assetManager$delegate", "Lcom/facebook/kinject/Lazy;", "channelManager", "Lcom/oculus/ocms/entitlements/init/ChannelManager;", "getChannelManager", "()Lcom/oculus/ocms/entitlements/init/ChannelManager;", "channelManager$delegate", "entitlementManager", "Lcom/oculus/ocms/entitlements/init/EntitlementManager;", "getEntitlementManager", "()Lcom/oculus/ocms/entitlements/init/EntitlementManager;", "entitlementManager$delegate", "eventHub", "Lcom/oculus/ocms/eventhub/EventHub;", "getEventHub", "()Lcom/oculus/ocms/eventhub/EventHub;", "eventHub$delegate", InstallerServiceDumper.NAME, "Lcom/oculus/ocms/installer2/Installer;", "getInstaller", "()Lcom/oculus/ocms/installer2/Installer;", "installer$delegate", "libraryAppDataCache", "Lcom/oculus/ocms/entitlements/repository/LibraryAppDataCache;", "getLibraryAppDataCache", "()Lcom/oculus/ocms/entitlements/repository/LibraryAppDataCache;", "libraryAppDataCache$delegate", "libraryListenerCallback", "Lcom/oculus/aidl/libraryservice/ILibraryListener;", "localAppManager", "Lcom/oculus/ocms/entitlements/init/LocalAppManager;", "getLocalAppManager", "()Lcom/oculus/ocms/entitlements/init/LocalAppManager;", "localAppManager$delegate", "addAssetData", "", "assets", "", "Lcom/oculus/ocms/entitlements/data/entitlement/LocalAssetData;", "cancel", "cancelRequest", "Lcom/oculus/ocms/installer2/InstallerRequestData$CancelRequestData;", "Lcom/oculus/ocms/installer2/CancelRequestData;", "getApp", "Lcom/oculus/library/model/App;", "packageName", "", "getAppByAppId", "appId", "getApps", "Lcom/google/common/collect/ImmutableList;", "getFilteredCachedAppsSubset", "Lcom/oculus/aidl/libraryservice/librarypackageinfo/LibraryPackageInfo;", "index", "", "size", "filter", "Lcom/oculus/aidl/libraryservice/libraryfilters/LibraryFilters;", "initialize", "install", "installRequests", "Lcom/oculus/ocms/installer2/InstallerRequestData$InstallRequestData;", "Lcom/oculus/ocms/installer2/InstallRequestData;", "maybeNotifyQ4bService", "maybeSetRemoteConfigInProgress", "onEntitlementsUpdated", "entitlements", "Lcom/oculus/ocms/entitlements/data/entitlement/Entitlement;", "onLocalAppDataUpdated", "localAppData", "Lcom/oculus/ocms/entitlements/data/entitlement/LocalAppData;", Installer2ServiceDumperPlugin.CMD_PAUSE, "pauseRequestData", "Lcom/oculus/ocms/installer2/InstallerRequestData$PauseRequestData;", "Lcom/oculus/ocms/installer2/PauseRequestData;", "performAppManagementOperations", "removeAssetData", "assetArg", "assetArgType", Installer2ServiceDumperPlugin.CMD_RESUME, "resumeRequest", "Lcom/oculus/ocms/installer2/InstallerRequestData$ResumeRequestData;", "Lcom/oculus/ocms/installer2/ResumeRequestData;", "uninitialize", C1R6.UPDATE_CMD, "", "contentValues", "Landroid/content/ContentValues;", "updateAppStatus", LibrarySyncMutationParams.PARAM_APP_STATUS, "Lcom/oculus/library/model/AppStatus;", "downloadProgressCompleted", "downloadProgressTotal", "(Ljava/lang/String;Lcom/oculus/library/model/AppStatus;Ljava/lang/Long;Ljava/lang/Long;)V", "updateCloudBackupStatus", "cloudBackupInProgress", "", "Companion", "InstallerCallback", "fbandroid.java.com.oculus.ocms.entitlements.init.init"}, k = 1, mv = {1, 7, 1}, xi = 48)
@ScopedOn(allowAtInject = true, allowUnscopedInjector = true, value = Application.class)
/* loaded from: classes2.dex */
public final class LibraryItemManager implements LocalAppManager.Listener, EntitlementManager.Listener {
    public static final /* synthetic */ InterfaceC005009t<Object>[] $$delegatedProperties = {new C00U(LibraryItemManager.class, "entitlementManager", "getEntitlementManager()Lcom/oculus/ocms/entitlements/init/EntitlementManager;"), new C00U(LibraryItemManager.class, "localAppManager", "getLocalAppManager()Lcom/oculus/ocms/entitlements/init/LocalAppManager;"), new C00U(LibraryItemManager.class, "eventHub", "getEventHub()Lcom/oculus/ocms/eventhub/EventHub;"), new C00U(LibraryItemManager.class, "libraryAppDataCache", "getLibraryAppDataCache()Lcom/oculus/ocms/entitlements/repository/LibraryAppDataCache;"), new C00U(LibraryItemManager.class, InstallerServiceDumper.NAME, "getInstaller()Lcom/oculus/ocms/installer2/Installer;"), new C00U(LibraryItemManager.class, "assetManager", "getAssetManager()Lcom/oculus/ocms/entitlements/repository/AssetManager;"), new C00U(LibraryItemManager.class, "channelManager", "getChannelManager()Lcom/oculus/ocms/entitlements/init/ChannelManager;")};

    /* renamed from: Companion, reason: from kotlin metadata */
    @NotNull
    public static final Companion INSTANCE = new Companion();

    @NotNull
    public static final String Q4B_DEVICE_EVENT = "com.oculus.ocms.REMOTE_CONFIG_RECEIVED";

    @NotNull
    public static final String TAG = "LibraryItemManager";

    @NotNull
    public final C0F4 assetManager$delegate;

    @NotNull
    public final C0F4 channelManager$delegate;

    @NotNull
    public final Context context;

    @NotNull
    public final C0F4 entitlementManager$delegate;

    @NotNull
    public final C0F4 eventHub$delegate;

    @NotNull
    public final C0F4 installer$delegate;

    @NotNull
    public final C0Of kinjector;

    @NotNull
    public final C0F4 libraryAppDataCache$delegate;

    @NotNull
    public final ILibraryListener libraryListenerCallback;

    @NotNull
    public final C0F4 localAppManager$delegate;

    @Metadata(d1 = {"\u0000.\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0010\u000e\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\b\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003\b\u0082\u0004\u0018\u00002\u00020\u0001B5\u0012\u0016\u0010\u0002\u001a\u0012\u0012\u0004\u0012\u00020\u00040\u0003j\b\u0012\u0004\u0012\u00020\u0004`\u0005\u0012\u0016\u0010\u0006\u001a\u0012\u0012\u0004\u0012\u00020\u00040\u0003j\b\u0012\u0004\u0012\u00020\u0004`\u0005¢\u0006\u0002\u0010\u0007J\u001a\u0010\b\u001a\u00020\t2\u0006\u0010\n\u001a\u00020\u000b2\b\u0010\f\u001a\u0004\u0018\u00010\rH\u0014J\u000e\u0010\u000e\u001a\u00020\t2\u0006\u0010\u000f\u001a\u00020\u0004R\u001e\u0010\u0002\u001a\u0012\u0012\u0004\u0012\u00020\u00040\u0003j\b\u0012\u0004\u0012\u00020\u0004`\u0005X\u0082\u0004¢\u0006\u0002\n\u0000R\u001e\u0010\u0006\u001a\u0012\u0012\u0004\u0012\u00020\u00040\u0003j\b\u0012\u0004\u0012\u00020\u0004`\u0005X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u0010"}, d2 = {"Lcom/oculus/ocms/entitlements/init/LibraryItemManager$InstallerCallback;", "Landroid/os/ResultReceiver;", "packagesToInstall", "Ljava/util/ArrayList;", "", "Lkotlin/collections/ArrayList;", "packagesToUninstall", "(Lcom/oculus/ocms/entitlements/init/LibraryItemManager;Ljava/util/ArrayList;Ljava/util/ArrayList;)V", "onReceiveResult", "", "resultCode", "", "resultData", "Landroid/os/Bundle;", "updatePackageList", "packageName", "fbandroid.java.com.oculus.ocms.entitlements.init.init"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public final class InstallerCallback extends ResultReceiver {

        @NotNull
        public final ArrayList<String> packagesToInstall;

        @NotNull
        public final ArrayList<String> packagesToUninstall;

        public InstallerCallback(@NotNull ArrayList<String> arrayList, @NotNull ArrayList<String> arrayList2) {
            super(null);
            this.packagesToInstall = arrayList;
            this.packagesToUninstall = arrayList2;
        }

        @Override // android.os.ResultReceiver
        public final void onReceiveResult(int resultCode, @Nullable Bundle resultData) {
            if (resultData == null) {
                C0LP.A0H(LibraryItemManager.TAG, "Null result bundle received. Skipping further processing");
            } else {
                C05901av.A01(null, new LibraryItemManager$InstallerCallback$onReceiveResult$1(resultData, this, null), C1Yi.A00(), 3);
            }
        }
    }

    @Inject
    public LibraryItemManager(@NotNull C0Of c0Of, @ForAppContext @NotNull final Context context) {
        C0Z0.A06(context, 2);
        this.kinjector = c0Of;
        this.context = context;
        this.entitlementManager$delegate = C0Oa.A00(C0xV.A3N);
        this.localAppManager$delegate = C0Oa.A00(C0xV.A1k);
        this.eventHub$delegate = C0Oa.A00(C0xV.A2B);
        this.libraryAppDataCache$delegate = C0Oa.A00(C0xV.A3Q);
        final int i = C0xV.A0u;
        this.installer$delegate = new C0F4(new C0F7<T>(context, i) { // from class: X.09T

            @javax.annotation.Nullable
            public Context A00;
            public final int A01;
            public volatile T A02;

            @Override // kotlin.InterfaceC02590Uh, kotlin.InterfaceC03370bJ
            public final T get() {
                if (this.A02 == null) {
                    synchronized (this) {
                        if (this.A02 == null) {
                            Context context2 = this.A00;
                            int i2 = this.A01;
                            C0L4.A00(context2, InterfaceC01480Jf.class);
                            this.A02 = (T) C02620Uk.A00(context2, i2);
                        }
                    }
                }
                return this.A02;
            }

            {
                this.A01 = i;
                this.A00 = context;
            }
        });
        this.assetManager$delegate = C0Oa.A00(C0xV.A3H);
        this.channelManager$delegate = C0Oa.A00(C0xV.A2U);
        this.libraryListenerCallback = new LibraryItemManager$libraryListenerCallback$1(this);
    }

    @Nullable
    public final App A02(@NotNull String str) {
        C0Z0.A06(str, 0);
        ((EventHub) C04780kz.A0n(this.eventHub$delegate)).A00(new LibraryEvent(EventType.LIBRARY_GET_APP, null, str, null, null, null, null, 494));
        Pair<Entitlement, LocalAppData> pair = ((LibraryAppDataCache) C04780kz.A0n(this.libraryAppDataCache$delegate)).cache.get(str);
        if (pair != null) {
            return AppConverter.INSTANCE.A02(pair.first, pair.second);
        }
        Entitlement entitlementA00 = ((EntitlementManager) C04780kz.A0n(this.entitlementManager$delegate)).A00(str);
        if (entitlementA00 == null) {
            return null;
        }
        LocalAppData localAppDataA00 = ((LocalAppManager) C04780kz.A0n(this.localAppManager$delegate)).A00(str);
        ((LibraryAppDataCache) C04780kz.A0n(this.libraryAppDataCache$delegate)).A01(str, C04790l0.A0y(entitlementA00, localAppDataA00));
        return AppConverter.INSTANCE.A02(entitlementA00, localAppDataA00);
    }

    public final void A03(@NotNull final AppStatus appStatus, @NotNull final Long l, @Nullable final Long l2, @Nullable final String str) {
        C0Z0.A06(appStatus, 1);
        if (((EntitlementManager) C04780kz.A0n(this.entitlementManager$delegate)).A00(str) == null) {
            C0LP.A0T(TAG, "entitlement for %s does not exist. Aborting update!", str);
            return;
        }
        final LocalAppManager localAppManager = (LocalAppManager) C04780kz.A0n(this.localAppManager$delegate);
        localAppManager.localAppDB.A0D(new Runnable() { // from class: com.oculus.ocms.entitlements.init.LocalAppManager$updateAppStatus$1

            @Metadata(d1 = {"\u0000\n\n\u0000\n\u0002\u0010\u0002\n\u0002\u0018\u0002\u0010\u0000\u001a\u00020\u0001*\u00020\u0002H\u008a@"}, d2 = {"<anonymous>", "", "Lkotlinx/coroutines/CoroutineScope;"}, k = 3, mv = {1, 7, 1}, xi = 48)
            @DebugMetadata(c = "com.oculus.ocms.entitlements.init.LocalAppManager$updateAppStatus$1$1", f = "LocalAppManager.kt", i = {}, l = {187}, m = "invokeSuspend", n = {}, s = {})
            /* renamed from: com.oculus.ocms.entitlements.init.LocalAppManager$updateAppStatus$1$1, reason: invalid class name */
            public static final class AnonymousClass1 extends AnonymousClass067 implements C0IB<C1SU, InterfaceC03180aC<? super C03310ae>, Object> {
                public final /* synthetic */ LocalAppData $newLocalAppData;
                public int label;
                public final /* synthetic */ LocalAppManager this$0;

                /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
                /* JADX WARN: Incorrect types in method signature: (Lcom/oculus/ocms/entitlements/init/LocalAppManager;Lcom/oculus/ocms/entitlements/data/entitlement/LocalAppData;LX/0aC<-Lcom/oculus/ocms/entitlements/init/LocalAppManager$updateAppStatus$1$1;>;)V */
                public AnonymousClass1(LocalAppData localAppData, LocalAppManager localAppManager, InterfaceC03180aC interfaceC03180aC) {
                    super(interfaceC03180aC, 2);
                    this.this$0 = localAppManager;
                    this.$newLocalAppData = localAppData;
                }

                @Override // kotlin.AbstractC01330Ij
                @NotNull
                public final InterfaceC03180aC<C03310ae> A01(@Nullable Object obj, @NotNull InterfaceC03180aC<?> interfaceC03180aC) {
                    return new AnonymousClass1(this.$newLocalAppData, this.this$0, interfaceC03180aC);
                }

                @Override // kotlin.AbstractC01330Ij
                @Nullable
                public final Object A00(@NotNull Object obj) throws Throwable {
                    EnumC03160a3 enumC03160a3 = EnumC03160a3.COROUTINE_SUSPENDED;
                    int i = this.label;
                    if (i == 0) {
                        C03320ak.A00(obj);
                        LocalAppDataDao localAppDataDaoA0E = this.this$0.localAppDB.A0E();
                        LocalAppData localAppData = this.$newLocalAppData;
                        String str = localAppData.packageName;
                        LocalAppState localAppState = localAppData.localAppState;
                        long j = localAppData.downloadedSizeBytes;
                        long j2 = localAppData.downloadSizeBytes;
                        this.label = 1;
                        LocalAppDataDao_Impl localAppDataDao_Impl = (LocalAppDataDao_Impl) localAppDataDaoA0E;
                        if (C1Pp.A00(localAppDataDao_Impl.__db, localAppDataDao_Impl.new AnonymousClass7(localAppState, str, j, j2), this) == enumC03160a3) {
                            return enumC03160a3;
                        }
                    } else {
                        if (i != 1) {
                            throw C04780kz.A0i();
                        }
                        C03320ak.A00(obj);
                    }
                    return C03310ae.A00;
                }

                @Override // kotlin.C0IB
                public final /* bridge */ /* synthetic */ Object A3y(C1SU c1su, InterfaceC03180aC<? super C03310ae> interfaceC03180aC) {
                    return ((AnonymousClass1) C04790l0.A0z(interfaceC03180aC, c1su, this)).A00(C03310ae.A00);
                }
            }

            @Override // java.lang.Runnable
            public final void run() {
                Long l3;
                Long l4;
                LocalAppData localAppDataA00 = localAppManager.A00(str);
                if (localAppDataA00 == null) {
                    LocalAppData localAppData = new LocalAppData(CloudStorageStatus.DISABLED, AppConverter.A01(appStatus), str, null, null, null, Integer.MIN_VALUE, 0L, 0L, 0L, 0L, 0L, false, true, false, false);
                    Long l5 = l;
                    if (l5 != null && (l4 = l2) != null) {
                        long jLongValue = l5.longValue();
                        long jLongValue2 = l4.longValue();
                        if (jLongValue <= jLongValue2) {
                            localAppData.downloadSizeBytes = jLongValue2;
                            localAppData.downloadedSizeBytes = jLongValue;
                        }
                    }
                    LocalAppManager localAppManager2 = localAppManager;
                    ((LocalAppManager.Listener) C04780kz.A0n(localAppManager2.localAppManagerListener$delegate)).A4g(localAppData);
                    C05901av.A02(new LocalAppManager$update$2(localAppData, localAppManager2, null), localAppManager2.coroutineScope);
                    return;
                }
                if (localAppDataA00.localAppState != AppConverter.A01(appStatus)) {
                    ((EventHub) C04780kz.A0n(localAppManager.eventHub$delegate)).A00(new LibraryEvent(EventType.LIBRARY_UPDATE_APP_STATUS, TelemetryEventType.APP_INSTALLER_APP_STATE_CHANGE_EVENT, str, null, null, appStatus.name(), localAppDataA00.localAppState.name(), 102));
                    LocalAppState localAppStateA01 = AppConverter.A01(appStatus);
                    C0Z0.A06(localAppStateA01, 0);
                    localAppDataA00.localAppState = localAppStateA01;
                }
                Long l6 = l;
                if (l6 != null && (l3 = l2) != null) {
                    long jLongValue3 = l6.longValue();
                    long jLongValue4 = l3.longValue();
                    if (jLongValue3 <= jLongValue4) {
                        localAppDataA00.downloadSizeBytes = jLongValue4;
                        localAppDataA00.downloadedSizeBytes = jLongValue3;
                    }
                }
                ((LocalAppManager.Listener) C04780kz.A0n(localAppManager.localAppManagerListener$delegate)).A4g(localAppDataA00);
                LocalAppManager localAppManager3 = localAppManager;
                C05901av.A02(new AnonymousClass1(localAppDataA00, localAppManager3, null), localAppManager3.coroutineScope);
            }
        });
        EventHub eventHub = (EventHub) C04780kz.A0n(this.eventHub$delegate);
        EventType eventType = EventType.LIBRARY_UPDATE_APP;
        StringBuilder sbA0U = AnonymousClass000.A0U();
        sbA0U.append(appStatus);
        sbA0U.append(l);
        sbA0U.append('/');
        eventHub.A00(new LibraryEvent(eventType, null, str, null, AnonymousClass000.A0O(l2, sbA0U), null, null, 430));
        this.context.getContentResolver().notifyChange(OCMSLibraryContract.A00(str), null);
    }

    @Override // com.oculus.ocms.entitlements.init.LocalAppManager.Listener
    public final void A4g(@NotNull LocalAppData localAppData) {
        C0Z0.A06(localAppData, 0);
        LibraryAppDataCache libraryAppDataCache = (LibraryAppDataCache) C04780kz.A0n(this.libraryAppDataCache$delegate);
        String str = localAppData.packageName;
        C0Z0.A06(str, 0);
        Pair<Entitlement, LocalAppData> pair = libraryAppDataCache.cache.get(str);
        if (pair == null) {
            throw AnonymousClass000.A0G("LibraryAppDataCache Entitlement must be present to add local app data".toString());
        }
        libraryAppDataCache.cacheAppIdToPackageName.put(pair.first.entitlementId, str);
        libraryAppDataCache.A01(str, C04790l0.A0y(pair.first, localAppData));
    }

    @Metadata(d1 = {"\u0000 \n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\b\u0086\u0003\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002J\u000e\u0010\u0006\u001a\u00020\u00072\u0006\u0010\b\u001a\u00020\tR\u000e\u0010\u0003\u001a\u00020\u0004X\u0082T¢\u0006\u0002\n\u0000R\u000e\u0010\u0005\u001a\u00020\u0004X\u0082T¢\u0006\u0002\n\u0000¨\u0006\n"}, d2 = {"Lcom/oculus/ocms/entitlements/init/LibraryItemManager$Companion;", "", "()V", "Q4B_DEVICE_EVENT", "", "TAG", "getRequestOriginFromEntitlementOrigin", "Lcom/oculus/appmanager/info/model/RequestOrigin;", "entitlementOrigin", "Lcom/oculus/library/model/EntitlementOrigin;", "fbandroid.java.com.oculus.ocms.entitlements.init.init"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public static final class Companion {

        @Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
        public /* synthetic */ class WhenMappings {
            public static final /* synthetic */ int[] $EnumSwitchMapping$0;

            static {
                int[] iArr = new int[EntitlementOrigin.values().length];
                try {
                    iArr[EntitlementOrigin.Q4B_REMOTE_CONFIG.ordinal()] = 1;
                } catch (NoSuchFieldError unused) {
                }
                try {
                    iArr[EntitlementOrigin.Q4B_BUSINESS.ordinal()] = 2;
                } catch (NoSuchFieldError unused2) {
                }
                try {
                    iArr[EntitlementOrigin.OCULUS_STORE.ordinal()] = 3;
                } catch (NoSuchFieldError unused3) {
                }
                $EnumSwitchMapping$0 = iArr;
            }
        }

        @NotNull
        public static final RequestOrigin A00(@NotNull EntitlementOrigin entitlementOrigin) {
            switch (entitlementOrigin.ordinal()) {
                case 1:
                    return RequestOrigin.STORE;
                case 2:
                case 3:
                    return RequestOrigin.Q4B;
                default:
                    return RequestOrigin.UNKNOWN;
            }
        }
    }

    public static final void A00(LibraryItemManager libraryItemManager) {
        if (new DeviceAdmin(libraryItemManager.context).hasOculusDeviceOwner()) {
            Q4BConfigProcessedNotifier.A00(libraryItemManager.context);
        }
    }

    @NotNull
    public final ImmutableList<App> A01() {
        ((EventHub) C04780kz.A0n(this.eventHub$delegate)).A00(new LibraryEvent(EventType.LIBRARY_GET_APPS));
        ArrayList arrayListA0c = AnonymousClass000.A0c();
        for (Entitlement entitlement : ((EntitlementManager) C04780kz.A0n(this.entitlementManager$delegate)).A01()) {
            if (entitlement instanceof OculusEntitlement) {
                arrayListA0c.add(AppConverter.INSTANCE.A02(entitlement, ((LocalAppManager) C04780kz.A0n(this.localAppManager$delegate)).A00(entitlement.packageName)));
            }
        }
        ImmutableList<App> immutableListA0A = ImmutableList.A0A(arrayListA0c);
        C0Z0.A03(immutableListA0A);
        return immutableListA0A;
    }
}
