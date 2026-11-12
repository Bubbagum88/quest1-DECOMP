package com.oculus.ocms.entitlements.repository;

import android.content.Context;
import android.content.pm.PackageInfo;
import android.content.pm.PackageManager;
import com.oculus.library.model.CloudStorageStatus;
import com.oculus.ocms.entitlements.data.entitlement.Entitlement;
import com.oculus.ocms.entitlements.data.entitlement.LocalAppData;
import com.oculus.ocms.entitlements.data.entitlement.LocalAppDataDao;
import com.oculus.ocms.entitlements.data.entitlement.OculusEntitlement;
import com.oculus.ocms.entitlements.data.entitlement.OculusEntitlementDatabase;
import com.oculus.ocms.entitlements.data.entitlement.OculusEntitlementDatabaseUtil;
import com.oculus.ocms.entitlements.data.localapp.LocalAppState;
import com.oculus.ocms.eventhub.EventHub;
import com.oculus.os.PackageMetadata;
import com.oculus.os.PackageMetadataCollector;
import java.util.Collection;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass005;
import kotlin.C04030iY;
import kotlin.C04780kz;
import kotlin.C0Z0;
import kotlin.C1R6;
import kotlin.C1SU;
import kotlin.Deprecated;
import kotlin.Metadata;
import kotlin.Pair;
import org.jetbrains.annotations.NotNull;

@Deprecated(message = "Use com.oculus.ocms.entitlements.init.LocalAppManager")
@Metadata(d1 = {"\u0000p\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0002\b\u0003\n\u0002\u0010\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\t\n\u0002\b\u0006\b\u0007\u0018\u0000 +2\u00020\u0001:\u0001+B%\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\u0006\u0010\u0006\u001a\u00020\u0007\u0012\u0006\u0010\b\u001a\u00020\t¢\u0006\u0002\u0010\nJ\f\u0010\r\u001a\b\u0012\u0004\u0012\u00020\u000f0\u000eJ\u0010\u0010\u0010\u001a\u0004\u0018\u00010\u000f2\u0006\u0010\u0011\u001a\u00020\u0012J\u0012\u0010\u0013\u001a\u0004\u0018\u00010\u00142\u0006\u0010\u0011\u001a\u00020\u0012H\u0002J\u001a\u0010\u0015\u001a\b\u0012\u0004\u0012\u00020\u000f0\u000e2\f\u0010\u0016\u001a\b\u0012\u0004\u0012\u00020\u00170\u000eJ\u001c\u0010\u0018\u001a\u00020\u00192\b\u0010\u001a\u001a\u0004\u0018\u00010\u000f2\b\u0010\u001b\u001a\u0004\u0018\u00010\u000fH\u0002J\u0010\u0010\u001c\u001a\u00020\u001d2\u0006\u0010\u001e\u001a\u00020\u000fH\u0002J\u001e\u0010\u001c\u001a\u00020\u00192\u0006\u0010\u0011\u001a\u00020\u00122\u0006\u0010\u001f\u001a\u00020\u00172\u0006\u0010 \u001a\u00020!J/\u0010\"\u001a\u00020\u001d2\u0006\u0010\u0011\u001a\u00020\u00122\u0006\u0010#\u001a\u00020$2\b\u0010%\u001a\u0004\u0018\u00010&2\b\u0010'\u001a\u0004\u0018\u00010&¢\u0006\u0002\u0010(J\u0016\u0010)\u001a\u00020\u001d2\u0006\u0010\u0011\u001a\u00020\u00122\u0006\u0010*\u001a\u00020\u0019R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0006\u001a\u00020\u0007X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u000b\u001a\u00020\fX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\b\u001a\u00020\tX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006,"}, d2 = {"Lcom/oculus/ocms/entitlements/repository/LocalAppManager;", "", "context", "Landroid/content/Context;", "libraryAppDataCache", "Lcom/oculus/ocms/entitlements/repository/LibraryAppDataCache;", "coroutineScope", "Lkotlinx/coroutines/CoroutineScope;", "eventHub", "Lcom/oculus/ocms/eventhub/EventHub;", "(Landroid/content/Context;Lcom/oculus/ocms/entitlements/repository/LibraryAppDataCache;Lkotlinx/coroutines/CoroutineScope;Lcom/oculus/ocms/eventhub/EventHub;)V", "database", "Lcom/oculus/ocms/entitlements/data/entitlement/OculusEntitlementDatabase;", "getAll", "", "Lcom/oculus/ocms/entitlements/data/entitlement/LocalAppData;", "getByPackageName", "packageName", "", "getPackageInfo", "Landroid/content/pm/PackageInfo;", "refresh", "entitlements", "Lcom/oculus/ocms/entitlements/data/entitlement/Entitlement;", "shouldSyncAppWithServer", "", "newApp", "oldApp", C1R6.UPDATE_CMD, "", "localAppData", "entitlement", "contentValues", "Landroid/content/ContentValues;", "updateAppStatus", "status", "Lcom/oculus/library/model/AppStatus;", "downloadProgressCompleted", "", "downloadProgressTotal", "(Ljava/lang/String;Lcom/oculus/library/model/AppStatus;Ljava/lang/Long;Ljava/lang/Long;)V", "updateCloudBackupStatus", "cloudBackupInProgress", "Companion", "fbandroid.java.com.oculus.ocms.entitlements.repository.repository"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class LocalAppManager {

    @NotNull
    public static final String TAG = "LocalAppManager";
    public static LocalAppManager localAppManagerInstance;

    @NotNull
    public final Context context;

    @NotNull
    public final C1SU coroutineScope;

    @NotNull
    public final OculusEntitlementDatabase database;

    @NotNull
    public final EventHub eventHub;

    @NotNull
    public final LibraryAppDataCache libraryAppDataCache;

    @NotNull
    public final List<LocalAppData> A00(@NotNull List<? extends Entitlement> list) throws PackageManager.NameNotFoundException {
        PackageInfo packageInfo;
        C0Z0.A06(list, 0);
        HashMap mapA0e = AnonymousClass000.A0e();
        HashMap mapA0e2 = AnonymousClass000.A0e();
        for (Entitlement entitlement : list) {
            if (entitlement instanceof OculusEntitlement) {
                mapA0e2.put(entitlement.packageName, entitlement);
            }
        }
        Iterator itA0g = AnonymousClass000.A0g(mapA0e2);
        while (itA0g.hasNext()) {
            Map.Entry entryA0h = AnonymousClass000.A0h(itA0g);
            String strA0v = C04780kz.A0v(entryA0h);
            OculusEntitlement oculusEntitlement = (OculusEntitlement) entryA0h.getValue();
            LibraryAppDataCache libraryAppDataCache = this.libraryAppDataCache;
            C0Z0.A06(strA0v, 0);
            Pair<Entitlement, LocalAppData> pair = libraryAppDataCache.cache.get(strA0v);
            LocalAppData localAppData = pair != null ? pair.second : null;
            if (localAppData == null) {
                localAppData = new LocalAppData(CloudStorageStatus.DISABLED, LocalAppState.ENTITLED, strA0v, null, null, null, Integer.MIN_VALUE, 0L, 0L, 0L, 0L, 0L, false, true, false, false);
            }
            try {
                packageInfo = this.context.getPackageManager().getPackageInfo(strA0v, 0);
            } catch (PackageManager.NameNotFoundException unused) {
                packageInfo = null;
            }
            if (packageInfo != null) {
                LocalAppState localAppState = LocalAppState.INSTALLED;
                C0Z0.A06(localAppState, 0);
                localAppData.localAppState = localAppState;
                int i = localAppData.versionCode;
                int i2 = packageInfo.versionCode;
                if (i != i2) {
                    localAppData.versionCode = i2;
                    localAppData.versionName = packageInfo.versionName;
                    localAppData.isVerified = AnonymousClass000.A1K(PackageMetadataCollector.sourceStampDisposition(packageInfo), PackageMetadata.SourceStampDisposition.VERIFIED);
                }
            }
            localAppData.recentActivityMsecs = C04030iY.A00(localAppData.recentActivityMsecs, oculusEntitlement.recentActivitySecs * 1000);
            localAppData.totalActivitySecs = C04030iY.A00(localAppData.totalActivitySecs, oculusEntitlement.totalActivitySecs);
            mapA0e.put(strA0v, localAppData);
        }
        LocalAppDataDao localAppDataDaoA0E = this.database.A0E();
        Collection collectionValues = mapA0e.values();
        C0Z0.A03(collectionValues);
        localAppDataDaoA0E.A5o(AnonymousClass005.A02(collectionValues));
        Collection collectionValues2 = mapA0e.values();
        C0Z0.A03(collectionValues2);
        return AnonymousClass005.A02(collectionValues2);
    }

    public LocalAppManager(@NotNull Context context, @NotNull LibraryAppDataCache libraryAppDataCache, @NotNull EventHub eventHub, @NotNull C1SU c1su) {
        this.context = context;
        this.libraryAppDataCache = libraryAppDataCache;
        this.coroutineScope = c1su;
        this.eventHub = eventHub;
        this.database = OculusEntitlementDatabaseUtil.INSTANCE.A00(context);
    }
}
