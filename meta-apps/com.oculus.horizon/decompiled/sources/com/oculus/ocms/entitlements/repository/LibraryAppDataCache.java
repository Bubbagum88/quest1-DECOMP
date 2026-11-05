package com.oculus.ocms.entitlements.repository;

import com.oculus.aidl.OVRServiceInterface;
import com.oculus.ocms.entitlements.data.entitlement.Entitlement;
import com.oculus.ocms.entitlements.data.entitlement.LocalAppData;
import java.util.HashMap;
import java.util.concurrent.ConcurrentHashMap;
import kotlin.AnonymousClass000;
import kotlin.Metadata;
import kotlin.Pair;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000z\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\u0010\u000e\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\t\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010$\n\u0000\n\u0002\u0010 \n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0002\b\u0004\n\u0002\u0010\b\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u000b\n\u0002\b\u0003\n\u0002\u0010\u0002\n\u0002\b\u0006\u0018\u0000 52\u00020\u0001:\u00015B\u0005¢\u0006\u0002\u0010\u0002J\u001a\u0010\u0012\u001a\u00020\u00132\u0006\u0010\u0014\u001a\u00020\u00072\b\u0010\u0015\u001a\u0004\u0018\u00010\bH\u0002J@\u0010\u0016\u001a\u001c\u0012\u0004\u0012\u00020\u0005\u0012\u0012\u0012\u0010\u0012\u0004\u0012\u00020\u0007\u0012\u0006\u0012\u0004\u0018\u00010\b0\u00060\u00172\f\u0010\u0018\u001a\b\u0012\u0004\u0012\u00020\u00070\u00192\u000e\u0010\u001a\u001a\n\u0012\u0004\u0012\u00020\b\u0018\u00010\u0019H\u0002J\u0010\u0010\u001b\u001a\u0004\u0018\u00010\u001c2\u0006\u0010\u001d\u001a\u00020\u0005J\u0010\u0010\u001e\u001a\u0004\u0018\u00010\u001c2\u0006\u0010\u001f\u001a\u00020\u0005J\f\u0010 \u001a\b\u0012\u0004\u0012\u00020\u001c0!J\u0010\u0010\"\u001a\u0004\u0018\u00010\u00072\u0006\u0010\u001d\u001a\u00020\u0005J\u0010\u0010#\u001a\u0004\u0018\u00010\u00072\u0006\u0010\u001f\u001a\u00020\u0005J$\u0010$\u001a\b\u0012\u0004\u0012\u00020\u00130\u00192\u0006\u0010%\u001a\u00020&2\u0006\u0010'\u001a\u00020&2\u0006\u0010(\u001a\u00020)J\u0010\u0010*\u001a\u0004\u0018\u00010\b2\u0006\u0010\u001f\u001a\u00020\u0005J\u0006\u0010+\u001a\u00020,J6\u0010-\u001a\u0012\u0012\u0004\u0012\u00020\u0007\u0012\u0006\u0012\u0004\u0018\u00010\b\u0018\u00010\u00062\b\u0010\u001f\u001a\u0004\u0018\u00010\u00052\u0014\u0010.\u001a\u0010\u0012\u0004\u0012\u00020\u0007\u0012\u0006\u0012\u0004\u0018\u00010\b0\u0006J\u0016\u0010/\u001a\u0002002\u0006\u0010\u001f\u001a\u00020\u00052\u0006\u0010\u0014\u001a\u00020\u0007J\u0016\u00101\u001a\u0002002\u0006\u0010\u001f\u001a\u00020\u00052\u0006\u0010\u0015\u001a\u00020\bJ$\u00102\u001a\u0002002\f\u00103\u001a\b\u0012\u0004\u0012\u00020\u00070\u00192\u000e\u0010\u001a\u001a\n\u0012\u0004\u0012\u00020\b\u0018\u00010\u0019J\u0018\u00104\u001a\u00020&2\u0006\u0010%\u001a\u00020&2\u0006\u0010'\u001a\u00020&H\u0003R(\u0010\u0003\u001a\u001c\u0012\u0004\u0012\u00020\u0005\u0012\u0012\u0012\u0010\u0012\u0004\u0012\u00020\u0007\u0012\u0006\u0012\u0004\u0018\u00010\b0\u00060\u0004X\u0082\u0004¢\u0006\u0002\n\u0000R*\u0010\t\u001a\u001e\u0012\u0004\u0012\u00020\u0005\u0012\u0004\u0012\u00020\u00050\nj\u000e\u0012\u0004\u0012\u00020\u0005\u0012\u0004\u0012\u00020\u0005`\u000bX\u0082\u0004¢\u0006\u0002\n\u0000R\u001a\u0010\f\u001a\u00020\rX\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\u000e\u0010\u000f\"\u0004\b\u0010\u0010\u0011¨\u00066"}, d2 = {"Lcom/oculus/ocms/entitlements/repository/LibraryAppDataCache;", "", "()V", "cache", "Ljava/util/concurrent/ConcurrentHashMap;", "", "Lkotlin/Pair;", "Lcom/oculus/ocms/entitlements/data/entitlement/Entitlement;", "Lcom/oculus/ocms/entitlements/data/entitlement/LocalAppData;", "cacheAppIdToPackageName", "Ljava/util/HashMap;", "Lkotlin/collections/HashMap;", "lastCacheRefreshed", "", "getLastCacheRefreshed", "()J", "setLastCacheRefreshed", "(J)V", "appDataToLibraryPackageInfo", "Lcom/oculus/aidl/libraryservice/librarypackageinfo/LibraryPackageInfo;", "entitlement", "localAppData", "createPairMap", "", "entitlements", "", "localAppDataList", "getAppByAppId", "Lcom/oculus/library/model/App;", "appId", "getAppByPackageName", "packageName", "getCachedApps", "Lcom/google/common/collect/ImmutableList;", "getEntitlementByAppId", "getEntitlementByPackageName", "getFilteredCachedAppsSubset", "index", "", "size", "filters", "Lcom/oculus/aidl/libraryservice/libraryfilters/LibraryFilters;", "getLocalAppData", "isCacheEmpty", "", "put", "appData", "putEntitlement", "", "putLocalAppData", "refresh", "entitlementList", "sanitizeIndex", "Companion", "fbandroid.java.com.oculus.ocms.entitlements.repository.repository"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* loaded from: classes2.dex */
public final class LibraryAppDataCache {

    @NotNull
    public static final String TAG = "LibraryAppDataCache";
    public static LibraryAppDataCache libraryAppDataCacheInstance;

    @NotNull
    public final ConcurrentHashMap<String, Pair<Entitlement, LocalAppData>> cache = new ConcurrentHashMap<>();

    @NotNull
    public final HashMap<String, String> cacheAppIdToPackageName = AnonymousClass000.A0l();
    public long lastCacheRefreshed;
}
