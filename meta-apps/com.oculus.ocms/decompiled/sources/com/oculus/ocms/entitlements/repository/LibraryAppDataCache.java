package com.oculus.ocms.entitlements.repository;

import android.os.SystemClock;
import com.google.common.collect.ImmutableList;
import com.oculus.aidl.libraryservice.librarypackageinfo.LibraryPackageInfo;
import com.oculus.aidl.libraryservice.librarypackageinfo.LibraryPackageStatus;
import com.oculus.ocms.entitlements.data.entitlement.Entitlement;
import com.oculus.ocms.entitlements.data.entitlement.LocalAppData;
import com.oculus.ocms.entitlements.utils.AppConverter;
import java.util.ArrayList;
import java.util.Collection;
import java.util.Collections;
import java.util.Comparator;
import java.util.HashMap;
import java.util.Iterator;
import java.util.LinkedHashMap;
import java.util.List;
import java.util.Map;
import java.util.concurrent.ConcurrentHashMap;
import kotlin.AnonymousClass000;
import kotlin.C03210aG;
import kotlin.C04780kz;
import kotlin.C04790l0;
import kotlin.C0AR;
import kotlin.C0J7;
import kotlin.C0Z0;
import kotlin.Metadata;
import kotlin.Pair;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000z\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\u0010\u000e\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\t\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010$\n\u0000\n\u0002\u0010 \n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0002\b\u0004\n\u0002\u0010\b\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u000b\n\u0002\b\u0003\n\u0002\u0010\u0002\n\u0002\b\u0006\u0018\u0000 52\u00020\u0001:\u00015B\u0005¢\u0006\u0002\u0010\u0002J\u001a\u0010\u0012\u001a\u00020\u00132\u0006\u0010\u0014\u001a\u00020\u00072\b\u0010\u0015\u001a\u0004\u0018\u00010\bH\u0002J@\u0010\u0016\u001a\u001c\u0012\u0004\u0012\u00020\u0005\u0012\u0012\u0012\u0010\u0012\u0004\u0012\u00020\u0007\u0012\u0006\u0012\u0004\u0018\u00010\b0\u00060\u00172\f\u0010\u0018\u001a\b\u0012\u0004\u0012\u00020\u00070\u00192\u000e\u0010\u001a\u001a\n\u0012\u0004\u0012\u00020\b\u0018\u00010\u0019H\u0002J\u0010\u0010\u001b\u001a\u0004\u0018\u00010\u001c2\u0006\u0010\u001d\u001a\u00020\u0005J\u0010\u0010\u001e\u001a\u0004\u0018\u00010\u001c2\u0006\u0010\u001f\u001a\u00020\u0005J\f\u0010 \u001a\b\u0012\u0004\u0012\u00020\u001c0!J\u0010\u0010\"\u001a\u0004\u0018\u00010\u00072\u0006\u0010\u001d\u001a\u00020\u0005J\u0010\u0010#\u001a\u0004\u0018\u00010\u00072\u0006\u0010\u001f\u001a\u00020\u0005J$\u0010$\u001a\b\u0012\u0004\u0012\u00020\u00130\u00192\u0006\u0010%\u001a\u00020&2\u0006\u0010'\u001a\u00020&2\u0006\u0010(\u001a\u00020)J\u0010\u0010*\u001a\u0004\u0018\u00010\b2\u0006\u0010\u001f\u001a\u00020\u0005J\u0006\u0010+\u001a\u00020,J6\u0010-\u001a\u0012\u0012\u0004\u0012\u00020\u0007\u0012\u0006\u0012\u0004\u0018\u00010\b\u0018\u00010\u00062\b\u0010\u001f\u001a\u0004\u0018\u00010\u00052\u0014\u0010.\u001a\u0010\u0012\u0004\u0012\u00020\u0007\u0012\u0006\u0012\u0004\u0018\u00010\b0\u0006J\u0016\u0010/\u001a\u0002002\u0006\u0010\u001f\u001a\u00020\u00052\u0006\u0010\u0014\u001a\u00020\u0007J\u0016\u00101\u001a\u0002002\u0006\u0010\u001f\u001a\u00020\u00052\u0006\u0010\u0015\u001a\u00020\bJ$\u00102\u001a\u0002002\f\u00103\u001a\b\u0012\u0004\u0012\u00020\u00070\u00192\u000e\u0010\u001a\u001a\n\u0012\u0004\u0012\u00020\b\u0018\u00010\u0019J\u0018\u00104\u001a\u00020&2\u0006\u0010%\u001a\u00020&2\u0006\u0010'\u001a\u00020&H\u0003R(\u0010\u0003\u001a\u001c\u0012\u0004\u0012\u00020\u0005\u0012\u0012\u0012\u0010\u0012\u0004\u0012\u00020\u0007\u0012\u0006\u0012\u0004\u0018\u00010\b0\u00060\u0004X\u0082\u0004¢\u0006\u0002\n\u0000R*\u0010\t\u001a\u001e\u0012\u0004\u0012\u00020\u0005\u0012\u0004\u0012\u00020\u00050\nj\u000e\u0012\u0004\u0012\u00020\u0005\u0012\u0004\u0012\u00020\u0005`\u000bX\u0082\u0004¢\u0006\u0002\n\u0000R\u001a\u0010\f\u001a\u00020\rX\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\u000e\u0010\u000f\"\u0004\b\u0010\u0010\u0011¨\u00066"}, d2 = {"Lcom/oculus/ocms/entitlements/repository/LibraryAppDataCache;", "", "()V", "cache", "Ljava/util/concurrent/ConcurrentHashMap;", "", "Lkotlin/Pair;", "Lcom/oculus/ocms/entitlements/data/entitlement/Entitlement;", "Lcom/oculus/ocms/entitlements/data/entitlement/LocalAppData;", "cacheAppIdToPackageName", "Ljava/util/HashMap;", "Lkotlin/collections/HashMap;", "lastCacheRefreshed", "", "getLastCacheRefreshed", "()J", "setLastCacheRefreshed", "(J)V", "appDataToLibraryPackageInfo", "Lcom/oculus/aidl/libraryservice/librarypackageinfo/LibraryPackageInfo;", "entitlement", "localAppData", "createPairMap", "", "entitlements", "", "localAppDataList", "getAppByAppId", "Lcom/oculus/library/model/App;", "appId", "getAppByPackageName", "packageName", "getCachedApps", "Lcom/google/common/collect/ImmutableList;", "getEntitlementByAppId", "getEntitlementByPackageName", "getFilteredCachedAppsSubset", "index", "", "size", "filters", "Lcom/oculus/aidl/libraryservice/libraryfilters/LibraryFilters;", "getLocalAppData", "isCacheEmpty", "", "put", "appData", "putEntitlement", "", "putLocalAppData", "refresh", "entitlementList", "sanitizeIndex", "Companion", "fbandroid.java.com.oculus.ocms.entitlements.repository.repository"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class LibraryAppDataCache {

    @NotNull
    public static final String TAG = "LibraryAppDataCache";
    public static LibraryAppDataCache libraryAppDataCacheInstance;

    @NotNull
    public final ConcurrentHashMap<String, Pair<Entitlement, LocalAppData>> cache = new ConcurrentHashMap<>();

    @NotNull
    public final HashMap<String, String> cacheAppIdToPackageName = AnonymousClass000.A0e();
    public long lastCacheRefreshed;

    /* JADX WARN: Multi-variable type inference failed */
    public final void A02(@NotNull List<? extends Entitlement> list, @Nullable List<LocalAppData> list2) {
        Pair<Entitlement, LocalAppData> pair;
        Entitlement entitlement;
        String str;
        C0Z0.A06(list, 0);
        if (list.isEmpty()) {
            return;
        }
        Map<? extends String, ? extends Pair<Entitlement, LocalAppData>> mapA0v = C04790l0.A0v();
        for (Entitlement entitlement2 : list) {
            if (entitlement2 != null && (str = entitlement2.packageName) != null) {
                mapA0v.put(str, C04790l0.A0y(entitlement2, null));
            }
        }
        if (list2 != null) {
            for (LocalAppData localAppData : list2) {
                if (mapA0v.containsKey(localAppData.packageName) && (pair = mapA0v.get(localAppData.packageName)) != null && (entitlement = pair.first) != null) {
                    mapA0v.put(localAppData.packageName, C04790l0.A0y(entitlement, localAppData));
                }
            }
            mapA0v = C0AR.A01(mapA0v);
        }
        if (mapA0v.isEmpty()) {
            return;
        }
        this.cacheAppIdToPackageName.clear();
        Iterator itA0g = AnonymousClass000.A0g(mapA0v);
        while (itA0g.hasNext()) {
            Map.Entry entryA0h = AnonymousClass000.A0h(itA0g);
            this.cacheAppIdToPackageName.put(((Entitlement) ((Pair) entryA0h.getValue()).first).entitlementId, entryA0h.getKey());
        }
        this.cache.clear();
        this.cache.putAll(mapA0v);
        this.lastCacheRefreshed = SystemClock.uptimeMillis();
    }

    /* JADX WARN: Incorrect return type in method signature: (Ljava/lang/String;LX/0at<+Lcom/oculus/ocms/entitlements/data/entitlement/Entitlement;Lcom/oculus/ocms/entitlements/data/entitlement/LocalAppData;>;)LX/0at<Lcom/oculus/ocms/entitlements/data/entitlement/Entitlement;Lcom/oculus/ocms/entitlements/data/entitlement/LocalAppData;>; */
    /* JADX WARN: Multi-variable type inference failed */
    @Nullable
    public final void A01(@Nullable String str, @NotNull Pair pair) {
        if (str != null) {
            this.cache.put(str, pair);
            this.cacheAppIdToPackageName.put(((Entitlement) pair.first).entitlementId, str);
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    @NotNull
    public final List A00(int i, int i2) {
        Collection collectionSubList;
        ArrayList arrayListA0c = AnonymousClass000.A0c();
        ConcurrentHashMap<String, Pair<Entitlement, LocalAppData>> concurrentHashMap = this.cache;
        LinkedHashMap linkedHashMapA0v = C04790l0.A0v();
        Iterator itA0g = AnonymousClass000.A0g(concurrentHashMap);
        while (itA0g.hasNext()) {
            C04780kz.A1S(AnonymousClass000.A0h(itA0g), linkedHashMapA0v);
        }
        Iterator itA0g2 = AnonymousClass000.A0g(linkedHashMapA0v);
        while (itA0g2.hasNext()) {
            Pair pair = (Pair) AnonymousClass000.A0h(itA0g2).getValue();
            Entitlement entitlement = (Entitlement) pair.first;
            LocalAppData localAppData = (LocalAppData) pair.second;
            LibraryPackageInfo libraryPackageInfo = new LibraryPackageInfo();
            libraryPackageInfo.id = entitlement.entitlementId;
            libraryPackageInfo.packageName = entitlement.packageName;
            libraryPackageInfo.displayName = entitlement.displayName;
            libraryPackageInfo.latestVersionCode = entitlement.latestVersionCode;
            libraryPackageInfo.totalActivitySecs = localAppData != null ? localAppData.totalActivitySecs : 0L;
            libraryPackageInfo.recentActivityMs = localAppData != null ? localAppData.recentActivityMsecs : 0L;
            libraryPackageInfo.totalSizeBytes = localAppData != null ? localAppData.downloadSizeBytes : 0L;
            libraryPackageInfo.downloadedSizeBytes = localAppData != null ? localAppData.downloadedSizeBytes : 0L;
            libraryPackageInfo.installedVersionCode = localAppData != null ? localAppData.versionCode : -1L;
            LibraryPackageStatus libraryPackageStatusFromInt = LibraryPackageStatus.fromInt(AppConverter.A00(localAppData).value);
            if (libraryPackageStatusFromInt == null) {
                libraryPackageStatusFromInt = LibraryPackageStatus.ENTITLED;
            }
            libraryPackageInfo.status = libraryPackageStatusFromInt;
            arrayListA0c.add(libraryPackageInfo);
        }
        if (arrayListA0c.size() > 1) {
            Comparator comparator = new Comparator() { // from class: com.oculus.ocms.entitlements.repository.LibraryAppDataCache$getFilteredCachedAppsSubset$$inlined$sortBy$1
                /* JADX WARN: Multi-variable type inference failed */
                @Override // java.util.Comparator
                public final int compare(T t, T t2) {
                    return C03210aG.A00(((LibraryPackageInfo) t).displayName, ((LibraryPackageInfo) t2).displayName);
                }
            };
            if (arrayListA0c.size() > 1) {
                Collections.sort(arrayListA0c, comparator);
            }
        }
        int iMax = Math.max(0, Math.min(i, arrayListA0c.size()));
        int iMax2 = Math.max(0, Math.min(i2 + iMax, arrayListA0c.size()));
        if (arrayListA0c.isEmpty()) {
            collectionSubList = C0J7.A00;
        } else {
            collectionSubList = arrayListA0c.subList(iMax, iMax2);
            C0Z0.A03(collectionSubList);
        }
        ImmutableList immutableListA0A = ImmutableList.A0A(collectionSubList);
        C0Z0.A03(immutableListA0A);
        return immutableListA0A;
    }
}
