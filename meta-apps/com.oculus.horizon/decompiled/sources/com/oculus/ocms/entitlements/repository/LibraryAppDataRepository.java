package com.oculus.ocms.entitlements.repository;

import android.content.Context;
import com.oculus.aidl.OVRServiceInterface;
import com.oculus.library.sync.LibrarySyncMutationParams;
import com.oculus.ocms.eventhub.EventHub;
import kotlin.C03900dT;
import kotlin.C08520qb;
import kotlin.C102128a;
import kotlin.C1zH;
import kotlin.C26M;
import kotlin.C27q;
import kotlin.Deprecated;
import kotlin.InterfaceC098026b;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Deprecated(message = "Use com.oculus.ocms.entitlements.init.LibraryItemManager")
@Metadata(d1 = {"\u0000\u008e\u0001\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\b\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\t\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0010\u000b\n\u0002\b\u0002\b\u0007\u0018\u0000 32\u00020\u0001:\u00013B-\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\u0006\u0010\u0006\u001a\u00020\u0007\u0012\u0006\u0010\b\u001a\u00020\t\u0012\u0006\u0010\n\u001a\u00020\u000b¢\u0006\u0002\u0010\fJ\u0010\u0010\u000f\u001a\u0004\u0018\u00010\u00102\u0006\u0010\u0011\u001a\u00020\u0012J\u0010\u0010\u0013\u001a\u0004\u0018\u00010\u00102\u0006\u0010\u0014\u001a\u00020\u0012J\f\u0010\u0015\u001a\b\u0012\u0004\u0012\u00020\u00100\u0016J\u0010\u0010\u0017\u001a\u0004\u0018\u00010\u00182\u0006\u0010\u0011\u001a\u00020\u0012J\u0010\u0010\u0019\u001a\u0004\u0018\u00010\u00182\u0006\u0010\u0014\u001a\u00020\u0012J$\u0010\u001a\u001a\b\u0012\u0004\u0012\u00020\u001c0\u001b2\u0006\u0010\u001d\u001a\u00020\u001e2\u0006\u0010\u001f\u001a\u00020\u001e2\u0006\u0010 \u001a\u00020!J\u0010\u0010\"\u001a\u0004\u0018\u00010#2\u0006\u0010\u0011\u001a\u00020\u0012J\u0006\u0010$\u001a\u00020%J\u000e\u0010&\u001a\u00020'2\u0006\u0010(\u001a\u00020)J/\u0010*\u001a\u00020%2\u0006\u0010\u0011\u001a\u00020\u00122\u0006\u0010+\u001a\u00020,2\b\u0010-\u001a\u0004\u0018\u00010'2\b\u0010.\u001a\u0004\u0018\u00010'¢\u0006\u0002\u0010/J\u0016\u00100\u001a\u00020%2\u0006\u0010\u0011\u001a\u00020\u00122\u0006\u00101\u001a\u000202R\u000e\u0010\b\u001a\u00020\tX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0006\u001a\u00020\u0007X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\n\u001a\u00020\u000bX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004¢\u0006\u0002\n\u0000R\u0010\u0010\r\u001a\u0004\u0018\u00010\u000eX\u0082\u000e¢\u0006\u0002\n\u0000¨\u00064"}, d2 = {"Lcom/oculus/ocms/entitlements/repository/LibraryAppDataRepository;", "", "entitlementChannelManager", "Lcom/oculus/ocms/entitlements/repository/EntitlementChannelManager;", "localAppManager", "Lcom/oculus/ocms/entitlements/repository/LocalAppManager;", "eventHub", "Lcom/oculus/ocms/eventhub/EventHub;", "context", "Landroid/content/Context;", "libraryAppDataCache", "Lcom/oculus/ocms/entitlements/repository/LibraryAppDataCache;", "(Lcom/oculus/ocms/entitlements/repository/EntitlementChannelManager;Lcom/oculus/ocms/entitlements/repository/LocalAppManager;Lcom/oculus/ocms/eventhub/EventHub;Landroid/content/Context;Lcom/oculus/ocms/entitlements/repository/LibraryAppDataCache;)V", "refreshJob", "Lkotlinx/coroutines/Job;", "getApp", "Lcom/oculus/library/model/App;", "packageName", "", "getAppByAppId", "appId", "getApps", "Lcom/google/common/collect/ImmutableList;", "getEntitlement", "Lcom/oculus/ocms/entitlements/data/entitlement/Entitlement;", "getEntitlementByAppId", "getFilteredCachedAppsSubset", "", "Lcom/oculus/aidl/libraryservice/librarypackageinfo/LibraryPackageInfo;", "index", "", "size", "filter", "Lcom/oculus/aidl/libraryservice/libraryfilters/LibraryFilters;", "getLocalAppData", "Lcom/oculus/ocms/entitlements/data/entitlement/LocalAppData;", "refresh", "", "update", "", "contentValues", "Landroid/content/ContentValues;", "updateAppStatus", LibrarySyncMutationParams.PARAM_APP_STATUS, "Lcom/oculus/library/model/AppStatus;", "downloadProgressCompleted", "downloadProgressTotal", "(Ljava/lang/String;Lcom/oculus/library/model/AppStatus;Ljava/lang/Long;Ljava/lang/Long;)V", "updateCloudBackupStatus", "cloudBackupInProgress", "", "Companion", "fbandroid.java.com.oculus.ocms.entitlements.repository.repository"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* loaded from: classes2.dex */
public final class LibraryAppDataRepository {

    @NotNull
    public static final String TAG = "LibAppDataRepository";
    public static final int TIME_TO_WAIT_FOR_NEXT_REFRESH_MS = 1000;
    public static LibraryAppDataRepository libraryAppDataRepositoryInstance;

    @NotNull
    public final Context context;

    @NotNull
    public final EntitlementChannelManager entitlementChannelManager;

    @NotNull
    public final EventHub eventHub;

    @NotNull
    public final LibraryAppDataCache libraryAppDataCache;

    @NotNull
    public final LocalAppManager localAppManager;

    @Nullable
    public InterfaceC098026b refreshJob;

    @NotNull
    public static final C1zH coroutineScope = C26M.A01(new C102128a().A6E(C27q.A01));

    public LibraryAppDataRepository(@NotNull Context context, @NotNull EntitlementChannelManager entitlementChannelManager, @NotNull LibraryAppDataCache libraryAppDataCache, @NotNull LocalAppManager localAppManager, @NotNull EventHub eventHub) {
        C08520qb.A1F(entitlementChannelManager, localAppManager);
        C03900dT.A01(5, libraryAppDataCache);
        this.entitlementChannelManager = entitlementChannelManager;
        this.localAppManager = localAppManager;
        this.eventHub = eventHub;
        this.context = context;
        this.libraryAppDataCache = libraryAppDataCache;
    }
}
