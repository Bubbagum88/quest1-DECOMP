package com.oculus.ocms.entitlements.repository;

import android.content.Context;
import android.content.pm.PackageInfo;
import android.content.pm.PackageManager;
import com.google.common.base.Preconditions;
import com.oculus.aidl.OVRServiceInterface;
import com.oculus.library.model.CloudStorageStatus;
import com.oculus.ocms.entitlements.data.entitlement.Entitlement;
import com.oculus.ocms.entitlements.data.entitlement.LocalAppData;
import com.oculus.ocms.entitlements.data.entitlement.LocalAppDataDao;
import com.oculus.ocms.entitlements.data.entitlement.LocalAppDataDao_Impl;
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
import kotlin.AnonymousClass006;
import kotlin.C03900dT;
import kotlin.C1zH;
import kotlin.C21U;
import kotlin.C2Ej;
import kotlin.Deprecated;
import kotlin.Metadata;
import kotlin.Pair;
import org.jetbrains.annotations.NotNull;

@Deprecated(message = "Use com.oculus.ocms.entitlements.init.LocalAppManager")
@Metadata(d1 = {"\u0000p\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0002\b\u0003\n\u0002\u0010\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\t\n\u0002\b\u0006\b\u0007\u0018\u0000 +2\u00020\u0001:\u0001+B%\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\u0006\u0010\u0006\u001a\u00020\u0007\u0012\u0006\u0010\b\u001a\u00020\t¢\u0006\u0002\u0010\nJ\f\u0010\r\u001a\b\u0012\u0004\u0012\u00020\u000f0\u000eJ\u0010\u0010\u0010\u001a\u0004\u0018\u00010\u000f2\u0006\u0010\u0011\u001a\u00020\u0012J\u0012\u0010\u0013\u001a\u0004\u0018\u00010\u00142\u0006\u0010\u0011\u001a\u00020\u0012H\u0002J\u001a\u0010\u0015\u001a\b\u0012\u0004\u0012\u00020\u000f0\u000e2\f\u0010\u0016\u001a\b\u0012\u0004\u0012\u00020\u00170\u000eJ\u001c\u0010\u0018\u001a\u00020\u00192\b\u0010\u001a\u001a\u0004\u0018\u00010\u000f2\b\u0010\u001b\u001a\u0004\u0018\u00010\u000fH\u0002J\u0010\u0010\u001c\u001a\u00020\u001d2\u0006\u0010\u001e\u001a\u00020\u000fH\u0002J\u001e\u0010\u001c\u001a\u00020\u00192\u0006\u0010\u0011\u001a\u00020\u00122\u0006\u0010\u001f\u001a\u00020\u00172\u0006\u0010 \u001a\u00020!J/\u0010\"\u001a\u00020\u001d2\u0006\u0010\u0011\u001a\u00020\u00122\u0006\u0010#\u001a\u00020$2\b\u0010%\u001a\u0004\u0018\u00010&2\b\u0010'\u001a\u0004\u0018\u00010&¢\u0006\u0002\u0010(J\u0016\u0010)\u001a\u00020\u001d2\u0006\u0010\u0011\u001a\u00020\u00122\u0006\u0010*\u001a\u00020\u0019R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0006\u001a\u00020\u0007X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u000b\u001a\u00020\fX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\b\u001a\u00020\tX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006,"}, d2 = {"Lcom/oculus/ocms/entitlements/repository/LocalAppManager;", "", "context", "Landroid/content/Context;", "libraryAppDataCache", "Lcom/oculus/ocms/entitlements/repository/LibraryAppDataCache;", "coroutineScope", "Lkotlinx/coroutines/CoroutineScope;", "eventHub", "Lcom/oculus/ocms/eventhub/EventHub;", "(Landroid/content/Context;Lcom/oculus/ocms/entitlements/repository/LibraryAppDataCache;Lkotlinx/coroutines/CoroutineScope;Lcom/oculus/ocms/eventhub/EventHub;)V", "database", "Lcom/oculus/ocms/entitlements/data/entitlement/OculusEntitlementDatabase;", "getAll", "", "Lcom/oculus/ocms/entitlements/data/entitlement/LocalAppData;", "getByPackageName", "packageName", "", "getPackageInfo", "Landroid/content/pm/PackageInfo;", "refresh", "entitlements", "Lcom/oculus/ocms/entitlements/data/entitlement/Entitlement;", "shouldSyncAppWithServer", "", "newApp", "oldApp", "update", "", "localAppData", "entitlement", "contentValues", "Landroid/content/ContentValues;", "updateAppStatus", "status", "Lcom/oculus/library/model/AppStatus;", "downloadProgressCompleted", "", "downloadProgressTotal", "(Ljava/lang/String;Lcom/oculus/library/model/AppStatus;Ljava/lang/Long;Ljava/lang/Long;)V", "updateCloudBackupStatus", "cloudBackupInProgress", "Companion", "fbandroid.java.com.oculus.ocms.entitlements.repository.repository"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* loaded from: classes2.dex */
public final class LocalAppManager {

    @NotNull
    public static final String TAG = "LocalAppManager";
    public static LocalAppManager localAppManagerInstance;

    @NotNull
    public final Context context;

    @NotNull
    public final C1zH coroutineScope;

    @NotNull
    public final OculusEntitlementDatabase database;

    @NotNull
    public final EventHub eventHub;

    @NotNull
    public final LibraryAppDataCache libraryAppDataCache;

    @NotNull
    public final List<LocalAppData> A00(@NotNull List<? extends Entitlement> list) throws PackageManager.NameNotFoundException {
        PackageInfo packageInfo;
        C03900dT.A01(0, list);
        HashMap mapA0l = AnonymousClass000.A0l();
        HashMap mapA0l2 = AnonymousClass000.A0l();
        for (Entitlement entitlement : list) {
            if (entitlement instanceof OculusEntitlement) {
                mapA0l2.put(entitlement.packageName, entitlement);
            }
        }
        Iterator itA0n = AnonymousClass000.A0n(mapA0l2);
        while (itA0n.hasNext()) {
            Map.Entry entryA0p = AnonymousClass000.A0p(itA0n);
            String strA0a = AnonymousClass000.A0a(entryA0p);
            OculusEntitlement oculusEntitlement = (OculusEntitlement) entryA0p.getValue();
            LibraryAppDataCache libraryAppDataCache = this.libraryAppDataCache;
            C03900dT.A01(0, strA0a);
            Pair<Entitlement, LocalAppData> pair = libraryAppDataCache.cache.get(strA0a);
            LocalAppData localAppData = pair != null ? pair.second : null;
            if (localAppData == null) {
                localAppData = new LocalAppData(CloudStorageStatus.DISABLED, LocalAppState.ENTITLED, strA0a, null, null, null, Integer.MIN_VALUE, 0L, 0L, 0L, 0L, 0L, false, true, false, false);
            }
            try {
                packageInfo = this.context.getPackageManager().getPackageInfo(strA0a, 0);
            } catch (PackageManager.NameNotFoundException unused) {
                packageInfo = null;
            }
            if (packageInfo != null) {
                LocalAppState localAppState = LocalAppState.INSTALLED;
                C03900dT.A01(0, localAppState);
                localAppData.localAppState = localAppState;
                int i = localAppData.versionCode;
                int i2 = packageInfo.versionCode;
                if (i != i2) {
                    localAppData.versionCode = i2;
                    localAppData.versionName = packageInfo.versionName;
                    localAppData.isVerified = AnonymousClass000.A1Y(PackageMetadataCollector.sourceStampDisposition(packageInfo), PackageMetadata.SourceStampDisposition.VERIFIED);
                }
            }
            long[] jArr = {localAppData.recentActivityMsecs, oculusEntitlement.recentActivitySecs * 1000};
            Preconditions.checkArgument(AnonymousClass000.A1P(2));
            long j = jArr[0];
            for (char c = 1; c < 2; c = 2) {
                if (jArr[c] > j) {
                    j = jArr[c];
                }
            }
            localAppData.recentActivityMsecs = j;
            long[] jArr2 = {localAppData.totalActivitySecs, oculusEntitlement.totalActivitySecs};
            Preconditions.checkArgument(AnonymousClass000.A1P(2));
            long j2 = jArr2[0];
            for (char c2 = 1; c2 < 2; c2 = 2) {
                if (jArr2[c2] > j2) {
                    j2 = jArr2[c2];
                }
            }
            localAppData.totalActivitySecs = j2;
            mapA0l.put(strA0a, localAppData);
        }
        LocalAppDataDao localAppDataDaoA0C = this.database.A0C();
        Collection collectionValues = mapA0l.values();
        C03900dT.A03(collectionValues);
        List<LocalAppData> listA02 = AnonymousClass006.A02(collectionValues);
        LocalAppDataDao_Impl localAppDataDao_Impl = (LocalAppDataDao_Impl) localAppDataDaoA0C;
        localAppDataDao_Impl.__db.A07();
        try {
            localAppDataDao_Impl.__db.A06();
            C2Ej c2EjA07 = localAppDataDao_Impl.__preparedStmtOfDeleteAll.A07();
            localAppDataDao_Impl.__db.A07();
            try {
                C21U.A00(c2EjA07);
                localAppDataDao_Impl.__db.A0A();
                localAppDataDao_Impl.__db.A09();
                localAppDataDao_Impl.__preparedStmtOfDeleteAll.A09(c2EjA07);
                localAppDataDao_Impl.A11(listA02);
                localAppDataDao_Impl.__db.A0A();
                localAppDataDao_Impl.__db.A09();
                Collection collectionValues2 = mapA0l.values();
                C03900dT.A03(collectionValues2);
                return AnonymousClass006.A02(collectionValues2);
            } catch (Throwable th) {
                localAppDataDao_Impl.__db.A09();
                localAppDataDao_Impl.__preparedStmtOfDeleteAll.A09(c2EjA07);
                throw th;
            }
        } catch (Throwable th2) {
            localAppDataDao_Impl.__db.A09();
            throw th2;
        }
    }

    public LocalAppManager(@NotNull Context context, @NotNull LibraryAppDataCache libraryAppDataCache, @NotNull EventHub eventHub, @NotNull C1zH c1zH) {
        this.context = context;
        this.libraryAppDataCache = libraryAppDataCache;
        this.coroutineScope = c1zH;
        this.eventHub = eventHub;
        this.database = OculusEntitlementDatabaseUtil.INSTANCE.A00(context);
    }
}
