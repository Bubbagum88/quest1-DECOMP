package kotlin;

import android.app.job.JobInfo;
import android.content.ContentValues;
import android.content.Context;
import android.content.Intent;
import android.content.SharedPreferences;
import android.database.Cursor;
import android.net.Uri;
import android.os.Bundle;
import android.os.Handler;
import android.os.IBinder;
import android.os.Looper;
import android.os.Parcel;
import android.os.Parcelable;
import android.os.RemoteException;
import android.os.ResultReceiver;
import android.text.TextUtils;
import android.util.Log;
import com.facebook.acra.ErrorReporter;
import com.facebook.acra.anrreport.ANRReport;
import com.facebook.mobileconfigservice.service.IMobileConfig;
import com.google.common.base.Preconditions;
import com.google.common.collect.ImmutableList;
import com.google.common.collect.ImmutableMap;
import com.google.common.collect.SingletonImmutableSet;
import com.google.common.util.concurrent.SettableFuture;
import com.oculus.aidl.libraryservice.librarypackageinfo.LibraryPackageInfo;
import com.oculus.aidl.libraryservice.librarypackageinfo.LibraryPackageStatus;
import com.oculus.appmanager.assets.database.assetcontract.AssetContract;
import com.oculus.appmanager.eventcommonbase.EventCommonBase;
import com.oculus.appmanager.info.ApkUpdateInfo;
import com.oculus.appmanager.info.ApkUpdateInfo.UpdateExtrasEditor;
import com.oculus.appmanager.info.ApkUpdateInfoContract;
import com.oculus.appmanager.info.InfoUtils;
import com.oculus.appmanager.info.model.InstallerResult;
import com.oculus.appmanager.info.model.InstallerResultError;
import com.oculus.appmanager.installer.analytics.InstallerAnalytics;
import com.oculus.appmanager.installer.contract.InstallerServiceContract;
import com.oculus.appmanager.installer.service.util.InstallerServiceUtil;
import com.oculus.appmanager.model.UpdateConfig;
import com.oculus.autoupdates.AutoUpdateTimeTracker;
import com.oculus.autoupdates.AutoUpdatesManager;
import com.oculus.common.vrshell.SystemUXRoute;
import com.oculus.deviceconfigclient.DeviceConfigClientBase;
import com.oculus.deviceconfigclient.DeviceConfigHolder;
import com.oculus.deviceconfigclient.shared.logging.DeviceConfigTelemetryLogger;
import com.oculus.errorreporting.interfaces.IErrorReporter;
import com.oculus.extras.Extras;
import com.oculus.extras.ExtrasBuilder;
import com.oculus.horizon.logging.LoggingKeys;
import com.oculus.http.common.graphql.GraphQLParamsHelper;
import com.oculus.library.database.LibraryStorage;
import com.oculus.library.database.contract.LibraryDBContract;
import com.oculus.library.model.App;
import com.oculus.library.model.AppStatus;
import com.oculus.library.model.Image;
import com.oculus.library.model.InstallerCallback;
import com.oculus.library.model.InstallerCallbackReceiver;
import com.oculus.library.net.LibraryMethods;
import com.oculus.libraryapi.OVRLibrary;
import com.oculus.logging.utils.Event;
import com.oculus.logging.utils.EventManager;
import com.oculus.ocms.cloudbackup.model.CloudBackupRequestOrigin;
import com.oculus.ocms.cloudbackup.model.CloudBackupStatus;
import com.oculus.ocms.configuration.MobileConfigWrapper;
import com.oculus.ocms.db_schema.InstallerTaskRecord;
import com.oculus.ocms.defaultapps.DefaultAppsPrefs;
import com.oculus.ocms.defaultapps.DefaultAppsSetupJobService;
import com.oculus.ocms.entitlements.init.LibraryItemManager;
import com.oculus.ocms.entitlements.init.LibraryItemManager$libraryListenerCallback$1;
import com.oculus.ocms.eventhub.EventHub;
import com.oculus.ocms.eventhub.EventTelemetryHandler;
import com.oculus.ocms.eventhub.db_schema.EventType;
import com.oculus.ocms.eventhub.db_schema.TelemetryEventType;
import com.oculus.ocms.eventhub.events.CloudBackupEvent;
import com.oculus.ocms.eventhub.events.DeviceEvent;
import com.oculus.ocms.eventhub.events.InstallerEvent;
import com.oculus.ocms.installer2.InstallJobControl;
import com.oculus.ocms.installer2.common.InstallScope;
import com.oculus.ocms.installer2.common.InstallTaskStatusCode;
import com.oculus.ocms.library.provider.contract.OCMSLibraryContract;
import com.oculus.ocms.net_nodi.GraphQLMethodNoDI;
import com.oculus.util.device.DeviceUtils;
import com.oculus.util.thread.ThreadUtils;
import java.io.File;
import java.io.StringReader;
import java.util.ArrayList;
import java.util.Collection;
import java.util.Collections;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.UUID;
import java.util.concurrent.TimeUnit;
import java.util.concurrent.locks.ReentrantReadWriteLock;
import org.json.JSONObject;

/* renamed from: X.0kz, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C04780kz {
    public static int A02(int i, long j) {
        return (int) ((j >>> i) & 63);
    }

    public static C1UX A0H(String str, String str2) {
        C1UX c1uxA00 = C1UX.A00(str, 1);
        if (str2 == null) {
            c1uxA00.A1L(1);
            return c1uxA00;
        }
        c1uxA00.A1M(1, str2);
        return c1uxA00;
    }

    public static C1CJ A0I(Class cls, Object obj) {
        return (C1CJ) cls.getConstructor(JSONObject.class).newInstance(obj);
    }

    public static C0NL A0K(InterfaceC02600Ui interfaceC02600Ui) {
        return new C0NL(interfaceC02600Ui, 0);
    }

    public static C0F1 A0M(Context context, int i) {
        return MobileConfigWrapper.A00((MobileConfigWrapper) C01750Nw.A01(context, null, i));
    }

    /* JADX WARN: Multi-variable type inference failed */
    public static CloudBackupEvent A0f(CloudBackupRequestOrigin cloudBackupRequestOrigin, CloudBackupStatus cloudBackupStatus, EventType eventType, String str, List list) {
        int code = cloudBackupStatus.getCode();
        return new CloudBackupEvent(cloudBackupRequestOrigin, cloudBackupStatus, eventType, TelemetryEventType.OCMS_APP_EVENT, Integer.valueOf(code), null, str, 0 == true ? 1 : 0, list, 0 == true ? 1 : 0, 3590);
    }

    public static Object A0k(Context context, int i) {
        return C01750Nw.A01(context, null, i);
    }

    public static Object A0m(C0NL c0nl, int i) {
        return C01750Nw.A01(null, c0nl, i);
    }

    public static void A19(IBinder iBinder, Parcel parcel, Parcel parcel2, int i) throws RemoteException {
        iBinder.transact(i, parcel, parcel2, 0);
        parcel2.readException();
    }

    public static void A1E(LibraryPackageInfo libraryPackageInfo, LibraryItemManager$libraryListenerCallback$1 libraryItemManager$libraryListenerCallback$1) {
        AppStatus appStatus;
        C0Z0.A06(libraryPackageInfo, 0);
        C0LP.A0G(LibraryItemManager.TAG, "Updating for {" + libraryPackageInfo.packageName + ", appStatus = " + libraryPackageInfo.status + ", " + libraryPackageInfo.downloadedSizeBytes + '/' + libraryPackageInfo.totalSizeBytes + '}');
        LibraryItemManager libraryItemManager = libraryItemManager$libraryListenerCallback$1.this$0;
        String str = libraryPackageInfo.packageName;
        C0Z0.A02(str);
        LibraryPackageStatus libraryPackageStatus = libraryPackageInfo.status;
        C0Z0.A02(libraryPackageStatus);
        switch (libraryPackageStatus.ordinal()) {
            case 1:
                appStatus = AppStatus.ENTITLED;
                break;
            case 2:
                appStatus = AppStatus.INCOMPATIBLE;
                break;
            case 3:
                appStatus = AppStatus.DOWNLOAD_QUEUED;
                break;
            case 4:
                appStatus = AppStatus.DOWNLOADING;
                break;
            case 5:
                appStatus = AppStatus.INSTALLING;
                break;
            case 6:
                appStatus = AppStatus.INSTALLED;
                break;
            case 7:
                appStatus = AppStatus.UNINSTALLING;
                break;
            case 8:
                appStatus = AppStatus.INSTALL_AVAILABLE;
                break;
            default:
                appStatus = AppStatus.UNKNOWN;
                break;
        }
        libraryItemManager.A03(appStatus, Long.valueOf(libraryPackageInfo.downloadedSizeBytes), Long.valueOf(libraryPackageInfo.totalSizeBytes), str);
    }

    public static void A1K(Object obj, Object obj2) {
        C0Z0.A06(obj, 1);
        C0Z0.A06(obj2, 2);
    }

    public static void A1L(Object obj, Object obj2) {
        C0Z0.A06(obj, 2);
        C0Z0.A06(obj2, 3);
    }

    public static void A1M(Object obj, Object obj2, Object obj3, Object obj4) {
        C0Z0.A06(obj, 4);
        C0Z0.A06(obj2, 5);
        C0Z0.A06(obj3, 6);
        C0Z0.A06(obj4, 7);
    }

    public static void A1Q(Object obj, Object[] objArr, int i) {
        objArr[0] = obj;
        objArr[1] = Integer.valueOf(i);
    }

    public static Object[] A1b(Object obj, Object obj2) {
        return new Object[]{obj, obj2};
    }

    public static int A00(int i, long j) {
        return (i + ((int) (j ^ (j >>> 32)))) * 31;
    }

    public static int A04(String str) {
        if (str == null) {
            return 0;
        }
        return str.hashCode();
    }

    public static long A08(Extras extras, String str) {
        return extras.A01(str, -1L);
    }

    public static long A09(Long l) {
        if (l != null) {
            return l.longValue();
        }
        return -1L;
    }

    public static Uri.Builder A0D() {
        return new Uri.Builder().scheme("content").authority(OCMSLibraryContract.AUTHORITY);
    }

    public static C09V A0J(int i) {
        return new C09V(i);
    }

    public static C09R A0L(C0NL c0nl, int i) {
        return new C09R(c0nl, i);
    }

    public static ImmutableMap.Builder A0O() {
        ImmutableMap.Builder builder = new ImmutableMap.Builder();
        builder.put("client_mutation_id", UUID.randomUUID().toString());
        return builder;
    }

    public static SettableFuture A0R(ApkUpdateInfo apkUpdateInfo, InstallerServiceUtil installerServiceUtil, String str) {
        ApkUpdateInfo.UpdateExtrasEditor updateExtrasEditor = apkUpdateInfo.new UpdateExtrasEditor();
        updateExtrasEditor.A01("uuid", str);
        updateExtrasEditor.A03();
        InstallerServiceContract installerServiceContract = installerServiceUtil.mInstallerServiceContract.get();
        Intent intentA00 = InstallerServiceContract.A00(installerServiceContract, InstallerServiceContract.Download.ACTION_DOWNLOAD_AND_INSTALL);
        SettableFuture settableFutureA01 = installerServiceContract.mServiceFutures.A01(intentA00);
        intentA00.putExtra("update_id", apkUpdateInfo.id);
        installerServiceContract.mContext.startService(intentA00);
        return settableFutureA01;
    }

    public static InstallerResult A0V(String str, Throwable th) {
        Log.e(OVRLibrary.TAG, "interrupted!", th);
        return InstallerResult.A00(InstallerResultError.UNKNOWN_ERROR, str, System.currentTimeMillis());
    }

    public static AutoUpdatesManager.AutoUpdateJob.Builder A0W(ImmutableList immutableList, AutoUpdatesManager autoUpdatesManager, int i) {
        AutoUpdatesManager.AutoUpdateJob.Builder builder = new AutoUpdatesManager.AutoUpdateJob.Builder();
        builder.mAutoUpdatesDBManager = autoUpdatesManager.mUpdatesDBManager.get();
        builder.mPermissionManager = autoUpdatesManager.mPermissionManager.get();
        builder.mEntitlements = immutableList;
        builder.mMaxRetries = Integer.valueOf(i);
        builder.mPackageManagerUtils = autoUpdatesManager.mPackageManagerUtils.get();
        return builder;
    }

    public static SystemUXRoute A0X(String str, String str2, int i) {
        return new SystemUXRoute(str, i, str2);
    }

    public static LibraryDBContract.Column A0Z(String str, String str2) {
        return new LibraryDBContract.Column(str, str2);
    }

    public static Event A0d(EventTelemetryHandler eventTelemetryHandler, DeviceEvent deviceEvent) {
        EventManager eventManager = (EventManager) eventTelemetryHandler.eventManager$delegate.A00.get();
        TelemetryEventType telemetryEventType = deviceEvent.telemetryEventType;
        C0Z0.A05(telemetryEventType);
        Event eventA1r = eventManager.A1r(telemetryEventType.getEventName());
        C0Z0.A03(eventA1r);
        return eventA1r;
    }

    public static IllegalStateException A0i() {
        return new IllegalStateException("call to 'resume' before 'invoke' with coroutine");
    }

    public static Object A0n(C0F4 c0f4) {
        return c0f4.A00.get();
    }

    public static RuntimeException A0o(String str) {
        return new RuntimeException(str);
    }

    public static String A0q(EventCommonBase eventCommonBase) {
        return TextUtils.isEmpty(eventCommonBase.updateInfoUuid) ? "unknown" : eventCommonBase.updateInfoUuid;
    }

    public static String A0t(UpdateConfig updateConfig) {
        return new ApkUpdateInfo.ApkUpdateExtras(new Extras(updateConfig.extras)).A02(ApkUpdateInfoContract.EXTRA_ASSET_REQUIRED_FILENAME, null);
    }

    public static String A0u(LibraryMethods libraryMethods) {
        Context context = libraryMethods.mContext.get();
        Float f = libraryMethods.mLayoutScale;
        ImmutableMap.Builder builder = new ImmutableMap.Builder();
        builder.put("machine_id", DeviceUtils.A02(context));
        builder.put("imageScale", f);
        return GraphQLParamsHelper.GSON_CONVERTER.A07(builder.build());
    }

    public static ArrayList A0x(App app, Event event, Map map, int i, int i2) {
        event.A19("new_version", app.latestVersionCode);
        event.A18("assets", map.size());
        event.A18("required_assets", i);
        event.A18("persistent_assets", i2);
        event.A4F();
        return new ArrayList(map.values());
    }

    public static ArrayList A0y(Iterable iterable) {
        return new ArrayList(C0AS.A09(iterable, 10));
    }

    public static HashSet A11() {
        return new HashSet();
    }

    public static List A12(C03460gr c03460gr, String str) throws C0QC, C0Q6 {
        Object objA05 = new C03760hc().A05(new StringReader(str), c03460gr.type);
        C0Z0.A03(objA05);
        return (List) objA05;
    }

    public static void A14(JobInfo.Builder builder, Context context) {
        DefaultAppsSetupJobService.A01(builder.setMinimumLatency(TimeUnit.SECONDS.toMillis(10L)).build(), context);
    }

    /* JADX WARN: Multi-variable type inference failed */
    public static void A17(Context context, Throwable th) {
        boolean z = false;
        Object[] objArr = 0 == true ? 1 : 0;
        Object[] objArr2 = 0 == true ? 1 : 0;
        Object[] objArr3 = 0 == true ? 1 : 0;
        Object[] objArr4 = 0 == true ? 1 : 0;
        Object[] objArr5 = 0 == true ? 1 : 0;
        Object[] objArr6 = 0 == true ? 1 : 0;
        EventHub.INSTANCE.A00(context).A00(new InstallerEvent(EventType.GRAPHQL_FETCH_ERROR, TelemetryEventType.PRECONDITION_FAILURE_EVENT, null, InstallScope.TASK, objArr, InstallTaskStatusCode.GraphQLFetchError, objArr2, objArr3, objArr4, objArr5, objArr6, "", 0 == true ? 1 : 0, 0 == true ? 1 : 0, 0 == true ? 1 : 0, 0 == true ? 1 : 0, 0 == true ? 1 : 0, 0 == true ? 1 : 0, 0 == true ? 1 : 0, 0 == true ? 1 : 0, th, 16514886, 0L, z, z));
        Log.e(GraphQLMethodNoDI.TAG, String.format(null, "Unable to getResult(), encountered unexpected exception! Returning null", th));
    }

    public static void A18(Bundle bundle, InstallerCallback installerCallback) {
        bundle.putParcelable("result_receiver", OVRLibrary.A00(new InstallerCallbackReceiver(installerCallback).mReceiver));
    }

    public static void A1A(Parcel parcel, byte[] bArr, byte[] bArr2, byte[] bArr3) {
        parcel.writeInterfaceToken(IMobileConfig.DESCRIPTOR);
        parcel.writeByteArray(bArr);
        parcel.writeByteArray(bArr2);
        parcel.writeByteArray(bArr3);
    }

    public static void A1B(C1Ua c1Ua, String str, int i) {
        if (str == null) {
            c1Ua.A1L(i);
        } else {
            c1Ua.A1M(i, str);
        }
    }

    public static void A1C(ANRReport aNRReport, String str) {
        ErrorReporter.putCustomDataInternal(str, aNRReport.mANRProcessErrorProperties.get(str));
    }

    public static void A1G(ApkUpdateInfo apkUpdateInfo, ExtrasBuilder extrasBuilder, boolean z) {
        extrasBuilder.A01(ApkUpdateInfoContract.EXTRA_TRANSITIVE_FAILURE, Boolean.toString(z));
        extrasBuilder.A01("failed_state", Integer.toString(apkUpdateInfo.A01().asInt()));
    }

    public static void A1I(LibraryStorage libraryStorage) {
        libraryStorage.mLibraryStorageRWLock.writeLock().unlock();
    }

    public static void A1J(Image.ImageName imageName, String str, HashMap map, int i, int i2) {
        map.put(imageName, new Image(imageName, str, i, i2));
    }

    public static void A1N(Object obj, String str) {
        DeviceConfigClientBase.SubscribeCallback subscribeCallback = (DeviceConfigClientBase.SubscribeCallback) obj;
        DeviceConfigTelemetryLogger.A02(subscribeCallback.this$0.mContext, str);
        if (subscribeCallback.mCallback instanceof DeviceConfigHolder.AnonymousClass1) {
            DeviceConfigHolder.sStatus = DeviceConfigHolder.Status.SubscribeFailed;
        }
    }

    public static void A1O(Object obj, StringBuilder sb) {
        sb.append('@');
        sb.append(Integer.toHexString(System.identityHashCode(obj)));
    }

    public static void A1P(Object obj, StringBuilder sb, C00U c00u) {
        sb.append(c00u.name);
        sb.append("='");
        sb.append(c00u.A03(obj));
        sb.append("'");
    }

    public static void A1U(Object[] objArr, Object obj) {
        objArr[8] = obj;
        objArr[9] = AssetContract.AssetTableColumns.REQUIRED;
        objArr[10] = AssetContract.AssetTableColumns.DEFERRED;
        objArr[11] = AssetContract.AssetTableColumns.LANGUAGE_CODE;
        objArr[12] = AssetContract.AssetTableColumns.LANGUAGE_ENGLISH_NAME;
        objArr[13] = AssetContract.AssetTableColumns.LANGUAGE_NATIVE_NAME;
    }

    public static void A1V(Object[] objArr, Object obj, Object obj2) {
        objArr[21] = obj;
        objArr[22] = obj2;
    }

    public static boolean A1Y(Extras extras, Object obj) {
        return extras.mData.containsKey(obj);
    }

    public static boolean A1Z(Object obj) {
        return ((Boolean) obj).booleanValue();
    }

    public static boolean A1a(String str) {
        return new File(str).exists();
    }

    public static int A01(int i, long j) {
        return (i + Long.valueOf(j).hashCode()) * 31;
    }

    public static int A03(Object obj, Map map) {
        return ((Integer) map.get(obj)).intValue();
    }

    public static int A05(String str, int i) {
        return (i + str.hashCode()) * 31;
    }

    public static long A06(InterfaceC02590Uh interfaceC02590Uh) {
        interfaceC02590Uh.get();
        return System.currentTimeMillis();
    }

    public static long A07(ApkUpdateInfo apkUpdateInfo, String str, long j) {
        return apkUpdateInfo.A00().A01(str, j);
    }

    public static Context A0A(C0FC c0fc) {
        Context contextA00 = C0FB.A00();
        C0FB.A01(c0fc.getScopeAwareInjector().A2w());
        return contextA00;
    }

    public static Context A0B(InterfaceC02590Uh interfaceC02590Uh) {
        return (Context) interfaceC02590Uh.get();
    }

    public static SharedPreferences A0C(InterfaceC02590Uh interfaceC02590Uh) {
        return ((DefaultAppsPrefs) interfaceC02590Uh.get()).mPrefs;
    }

    public static Handler A0E() {
        return new Handler(Looper.getMainLooper());
    }

    public static Parcelable A0F(Parcel parcel, Class cls) {
        return parcel.readParcelable(cls.getClassLoader());
    }

    public static ResultReceiver A0G(ResultReceiver resultReceiver) {
        Parcel parcelObtain = Parcel.obtain();
        resultReceiver.writeToParcel(parcelObtain, 0);
        parcelObtain.setDataPosition(0);
        ResultReceiver resultReceiver2 = (ResultReceiver) ResultReceiver.CREATOR.createFromParcel(parcelObtain);
        parcelObtain.recycle();
        return resultReceiver2;
    }

    public static C0UT A0N(InterfaceC02590Uh interfaceC02590Uh) {
        return (C0UT) interfaceC02590Uh.get();
    }

    public static ImmutableMap A0P(ImmutableMap.Builder builder, Object obj, Object obj2) {
        builder.put(obj, obj2);
        return builder.build();
    }

    public static SingletonImmutableSet A0Q(ImmutableMap.Builder builder, Object obj, Object obj2, Object obj3) {
        builder.put(obj, obj2);
        return new SingletonImmutableSet(obj3);
    }

    public static C01680Nm A0S(C03760hc c03760hc, Object obj) throws C0QC {
        Class<?> cls = obj.getClass();
        C01680Nm c01680Nm = new C01680Nm();
        C03760hc.A02(c03760hc, c01680Nm, obj, cls);
        return c01680Nm;
    }

    public static ApkUpdateInfo A0T(Iterator it) {
        return (ApkUpdateInfo) it.next();
    }

    public static InfoUtils A0U(InterfaceC02590Uh interfaceC02590Uh) {
        return (InfoUtils) interfaceC02590Uh.get();
    }

    public static IErrorReporter A0Y(InterfaceC02590Uh interfaceC02590Uh) {
        return (IErrorReporter) interfaceC02590Uh.get();
    }

    public static App A0a(InterfaceC02590Uh interfaceC02590Uh, String str) {
        return ((OVRLibrary) interfaceC02590Uh.get()).A0A(str);
    }

    public static Event A0b(ApkUpdateInfo apkUpdateInfo, InstallerAnalytics installerAnalytics, EventManager eventManager, String str) {
        Event eventA1r = eventManager.A1r(str);
        InstallerAnalytics.A00(apkUpdateInfo, installerAnalytics, eventA1r);
        eventA1r.A1F();
        return eventA1r;
    }

    public static Event A0c(EventManager eventManager, String str, String str2, String str3, int i) {
        Event eventA1r = eventManager.A1r(str);
        eventA1r.A1F();
        eventA1r.A1A("event_value", str2);
        eventA1r.A1A("install_id", str3);
        eventA1r.A18(LoggingKeys.APP_VERSION_CODE, i);
        return eventA1r;
    }

    public static EventManager A0e(InterfaceC02590Uh interfaceC02590Uh) {
        return (EventManager) interfaceC02590Uh.get();
    }

    public static InstallJobControl A0g(InstallerTaskRecord installerTaskRecord, StringBuilder sb, C0a7 c0a7, C0AN c0an) {
        sb.append(installerTaskRecord.A01());
        sb.append(" was interrupted by ");
        return (InstallJobControl) c0an.getA02().A2X(c0a7);
    }

    public static IllegalArgumentException A0h(String str, String str2) {
        return new IllegalArgumentException(AnonymousClass008.A06(str, str2));
    }

    public static IllegalStateException A0j(Object obj) {
        return new IllegalStateException(obj.toString());
    }

    public static Object A0l(Parcel parcel, Parcelable.Creator creator) {
        if (parcel.readInt() != 0) {
            return creator.createFromParcel(parcel);
        }
        return null;
    }

    public static String A0p(ImmutableMap.Builder builder, Collection collection, List list) {
        list.addAll(collection);
        builder.put("app_params", list);
        return GraphQLParamsHelper.GSON_CONVERTER.A07(ImmutableMap.A04("params", builder.build()));
    }

    public static String A0r(ApkUpdateInfo apkUpdateInfo) {
        return apkUpdateInfo.A00().A02("uuid", null);
    }

    public static String A0s(ApkUpdateInfo apkUpdateInfo) {
        return apkUpdateInfo.A00().A02(ApkUpdateInfoContract.EXTRA_ASSET_REQUIRED_FILENAME, null);
    }

    public static String A0v(Map.Entry entry) {
        return (String) entry.getKey();
    }

    public static ArrayList A0w(Cursor cursor) {
        return new ArrayList(cursor.getCount());
    }

    public static ArrayList A0z(List list) {
        return new ArrayList(list.size());
    }

    public static ArrayList A10(List list, List list2) {
        ArrayList arrayList = new ArrayList(list.size() + list2.size() + 3);
        arrayList.addAll(list);
        Collections.reverse(arrayList);
        ArrayList arrayList2 = new ArrayList(list2);
        Collections.reverse(arrayList2);
        arrayList.addAll(arrayList2);
        return arrayList;
    }

    public static C0Iw A13(C0AN c0an) {
        return c0an.getA02().A2X(InstallJobControl.INSTANCE);
    }

    public static void A15(ContentValues contentValues, String str, int i) {
        contentValues.put(str, Integer.valueOf(i));
    }

    public static void A16(ContentValues contentValues, String str, long j) {
        contentValues.put(str, Long.valueOf(j));
    }

    public static void A1D(InterfaceC02590Uh interfaceC02590Uh) {
        ((ThreadUtils) interfaceC02590Uh.get()).A03();
    }

    public static void A1F(ApkUpdateInfo apkUpdateInfo) {
        Preconditions.checkArgument(!TextUtils.isEmpty(apkUpdateInfo.A02()));
    }

    public static void A1H(AutoUpdatesManager autoUpdatesManager, Event event, String str, String str2) {
        event.A1A(str, str2);
        long j = autoUpdatesManager.mTimeCheckTracker.get().mSharedPreferences.getLong(AutoUpdateTimeTracker.LAST_UPDATE_TIME, -1L);
        event.A19(AutoUpdatesManager.LAST_CHECK, j != -1 ? Math.max(0L, System.currentTimeMillis() - j) : -1L);
    }

    public static void A1R(String str, String str2, String str3, StringBuilder sb) {
        sb.append(str);
        sb.append(str2);
        sb.append(str3);
    }

    public static void A1S(Map.Entry entry, Map map) {
        map.put(entry.getKey(), entry.getValue());
    }

    public static void A1T(ReentrantReadWriteLock reentrantReadWriteLock) {
        reentrantReadWriteLock.readLock().unlock();
    }

    public static boolean A1W(Cursor cursor, String str) {
        int columnIndex = cursor.getColumnIndex(str);
        return columnIndex >= 0 && cursor.getInt(columnIndex) > 0;
    }

    public static boolean A1X(ApkUpdateInfo apkUpdateInfo) {
        return apkUpdateInfo.A01().isFinal();
    }
}
