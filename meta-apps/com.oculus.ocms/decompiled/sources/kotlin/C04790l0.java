package kotlin;

import android.app.job.JobScheduler;
import android.content.ComponentName;
import android.content.ContentValues;
import android.content.Context;
import android.content.Intent;
import android.content.SharedPreferences;
import android.database.Cursor;
import android.database.sqlite.SQLiteDatabase;
import android.os.Binder;
import android.os.Parcel;
import android.os.Parcelable;
import android.text.TextUtils;
import android.util.SparseArray;
import androidx.work.multiprocess.IWorkManagerImplCallback;
import com.facebook.acra.criticaldata.CriticalAppData;
import com.google.common.base.MoreObjects;
import com.google.common.base.Preconditions;
import com.google.common.base.Throwables;
import com.google.common.collect.ImmutableMap;
import com.oculus.appmanager.constants.PackageManagerCodes;
import com.oculus.appmanager.eventcommonbase.EventCommonBase;
import com.oculus.appmanager.info.ApkUpdateInfo;
import com.oculus.appmanager.info.ApkUpdateInfo.UpdateExtrasEditor;
import com.oculus.appmanager.info.InfoUtils;
import com.oculus.appmanager.installer.analytics.InstallerAnalytics;
import com.oculus.appmanager.installer.common.InstallerFileUtils;
import com.oculus.appmanager.installer.service.InstallerCleanUpHelper;
import com.oculus.appmanager.installer.service.InstallerFailureManager;
import com.oculus.appmanager.installer.service.InstallerService;
import com.oculus.appmanager.installer.service.InstallerServiceManager;
import com.oculus.appmanager.util.InstallationDiskSpaceUtil;
import com.oculus.common.packagescache.PackageManagerUtils;
import com.oculus.coreapps.CoreAppManager;
import com.oculus.extras.Extras;
import com.oculus.extras.ExtrasBuilder;
import com.oculus.graphql.oculus.enums.GraphQLOCSearchCategory;
import com.oculus.http.core.base.ApiError;
import com.oculus.http.core.base.ApiException;
import com.oculus.library.database.LibraryStorage;
import com.oculus.library.model.App;
import com.oculus.library.net.GenerateUpdateInfoResponse;
import com.oculus.libraryapi.OVRLibrary;
import com.oculus.locale.LocaleModule;
import com.oculus.ocms.defaultapps.DefaultAppsInstaller;
import com.oculus.ocms.defaultapps.DefaultAppsPrefs;
import com.oculus.ocms.defaultapps.DefaultAppsSetupManager;
import com.oculus.ocms.eventhub.EventHub;
import com.oculus.ocms.eventhub.db_schema.EventType;
import com.oculus.ocms.eventhub.events.DeviceEvent;
import com.oculus.ocms.installer2.Installer;
import com.oculus.ocms.installer2.common.InstallTaskStatusCode;
import com.oculus.ocms.library.analytics.LibraryAnalytics;
import com.oculus.ocms.library.provider.LibraryProvider;
import com.oculus.vrnotifications.builder.AbstractVrNotifBuilder;
import java.io.BufferedReader;
import java.io.File;
import java.io.IOException;
import java.io.InputStream;
import java.io.InputStreamReader;
import java.lang.reflect.Field;
import java.util.ArrayList;
import java.util.Collection;
import java.util.Collections;
import java.util.HashMap;
import java.util.Iterator;
import java.util.LinkedHashMap;
import java.util.List;
import java.util.Locale;
import java.util.Map;
import java.util.concurrent.locks.ReentrantReadWriteLock;
import java.util.regex.Pattern;
import retrofit.RetrofitError;

/* renamed from: X.0l0, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C04790l0 {
    public static GenerateUpdateInfoResponse.ApplicationUpdateInfo A0T(GenerateUpdateInfoResponse generateUpdateInfoResponse) {
        return generateUpdateInfoResponse.app_binary_updates.updates[0];
    }

    public static Object A0j(int i) {
        return C01750Nw.A01(null, null, i);
    }

    public static String A0l(Cursor cursor, int i) {
        if (i != -1) {
            return cursor.getString(i);
        }
        return null;
    }

    public static String A0m(Cursor cursor, String str) {
        int columnIndex = cursor.getColumnIndex(str);
        if (columnIndex >= 0) {
            return cursor.getString(columnIndex);
        }
        return null;
    }

    public static String A0o(Extras extras, String str) {
        return extras.A02(str, null);
    }

    public static void A19(SparseArray sparseArray, Object obj, Field field) {
        sparseArray.put(field.getInt(null), obj);
    }

    public static void A1C(EventHub eventHub, EventType eventType) {
        eventHub.A00(new DeviceEvent(eventType, null, System.currentTimeMillis(), true));
    }

    public static void A1E(Object obj, Object obj2, Object obj3, Object[] objArr) {
        objArr[3] = obj;
        objArr[4] = obj2;
        objArr[5] = obj3;
    }

    public static boolean A1P(Object obj, Object obj2) {
        C0Z0.A06(obj, 0);
        C0Z0.A06(obj2, 1);
        return true;
    }

    public static Object[] A1R() {
        return new Object[1];
    }

    public static Object[] A1S() {
        return new Object[2];
    }

    public static int A03(String str) {
        if (str != null) {
            return str.hashCode();
        }
        return 0;
    }

    public static long A04(InstallationDiskSpaceUtil installationDiskSpaceUtil, String str) {
        installationDiskSpaceUtil.mFileOps.get();
        return new File(str).length();
    }

    public static long A05(Extras extras, String str) {
        return extras.A01(str, 0L);
    }

    public static JobScheduler A06(Context context) {
        return (JobScheduler) context.getSystemService("jobscheduler");
    }

    public static SharedPreferences A09(Context context) {
        return context.getSharedPreferences(CriticalAppData.ACRA_CRITICAL_DATA_STORE, 0);
    }

    public static SQLiteDatabase A0A(LibraryStorage libraryStorage) {
        return libraryStorage.mLibraryDatabaseSupplier.get().A01();
    }

    public static C09R A0C(Context context, int i) {
        return new C09R(context, i);
    }

    public static C0F6 A0D(InterfaceC02600Ui interfaceC02600Ui) {
        return new C0F6(interfaceC02600Ui, LocaleModule.UL_id._UL__ULSEP_java_util_Locale_ULSEP_BINDING_ID);
    }

    public static ImmutableMap.Builder A0F() {
        return new ImmutableMap.Builder();
    }

    public static PackageManagerCodes A0G(String str, int i, int i2) {
        return new PackageManagerCodes(str, i, i2);
    }

    public static ApkUpdateInfo.UpdateExtrasEditor A0H(ApkUpdateInfo apkUpdateInfo) {
        return apkUpdateInfo.new UpdateExtrasEditor();
    }

    public static InstallerServiceManager A0M(InstallerService installerService) {
        return installerService.mInstallerServiceManager.get();
    }

    public static CoreAppManager A0O(DefaultAppsInstaller.AnonymousClass1 anonymousClass1) {
        return DefaultAppsInstaller.this.mCoreAppManager.get();
    }

    public static CoreAppManager A0P(DefaultAppsSetupManager.AnonymousClass1 anonymousClass1) {
        return DefaultAppsSetupManager.this.mCoreAppManager.get();
    }

    public static GraphQLOCSearchCategory A0Q(String str, int i) {
        return new GraphQLOCSearchCategory(str, i);
    }

    public static ApiException A0R(RetrofitError retrofitError) {
        return new ApiException(new ApiError(retrofitError), retrofitError);
    }

    public static EventType A0W(String str, int i) {
        return new EventType(str, i);
    }

    public static Installer A0X(Context context) {
        return Installer.INSTANCE.A00(context);
    }

    public static InstallTaskStatusCode A0Y(String str, int i, int i2) {
        return new InstallTaskStatusCode(str, i, i2);
    }

    public static LibraryAnalytics A0Z(LibraryProvider libraryProvider) {
        return libraryProvider.mLibraryAnalytics.get();
    }

    public static AbstractVrNotifBuilder.ClientTrackingId A0a(String str, int i) {
        return new AbstractVrNotifBuilder.ClientTrackingId(str, i);
    }

    public static BufferedReader A0b(InputStream inputStream) {
        return new BufferedReader(new InputStreamReader(inputStream));
    }

    public static File A0c(File file, String str) {
        return new File(file, str);
    }

    public static File A0d(String str) {
        return new File(str);
    }

    public static Object A0i() {
        return new Object();
    }

    public static String A0p(String str, Object[] objArr) {
        return String.format(Locale.US, str, objArr);
    }

    public static HashMap A0s(int i) {
        return new HashMap(i);
    }

    public static LinkedHashMap A0v() {
        return new LinkedHashMap();
    }

    public static List A0x(Collection collection) {
        return Collections.unmodifiableList(new ArrayList(collection));
    }

    public static Pair A0y(Object obj, Object obj2) {
        return new Pair(obj, obj2);
    }

    public static InterfaceC03180aC A0z(Object obj, Object obj2, AbstractC01330Ij abstractC01330Ij) {
        return abstractC01330Ij.A01(obj2, (InterfaceC03180aC) obj);
    }

    public static C1b6 A12(C0a6 c0a6) {
        return (C1b6) c0a6.A2X(C1b6.A00);
    }

    public static void A13(long j, long j2) {
        C0LP.A0C(Long.valueOf(j), Long.valueOf(j2), InstallationDiskSpaceUtil.TAG, "maxWorkingSize(%s) > availableExternal(%s)");
    }

    public static void A15(Intent intent, String str, String str2) {
        intent.setComponent(new ComponentName(str, str2));
    }

    public static void A1H(Throwable th) throws Throwable {
        Throwables.propagateIfPossible(th, IOException.class);
        Throwables.propagate(th);
    }

    public static void A1I(Throwable th, InterfaceC03180aC interfaceC03180aC) {
        interfaceC03180aC.A5u(new C03330am(th));
    }

    public static boolean A1Q(Object obj, Object obj2, Object obj3) {
        return obj3.equals(new Pair(obj, obj2));
    }

    public static int A00(Parcel parcel, int i) {
        return parcel.dataPosition() - i;
    }

    public static int A01(Object obj, int i) {
        return (i + obj.hashCode()) * 31;
    }

    public static int A02(String str) {
        return str.hashCode() * 31;
    }

    public static Context A07(InterfaceC02600Ui interfaceC02600Ui) {
        C01750Nw.A03(interfaceC02600Ui);
        return C09U.A03(interfaceC02600Ui);
    }

    public static Context A08(InterfaceC02600Ui interfaceC02600Ui) {
        C01750Nw.A03(interfaceC02600Ui);
        return C09U.A01(interfaceC02600Ui);
    }

    public static IWorkManagerImplCallback A0B(Parcel parcel) {
        return IWorkManagerImplCallback.Stub.asInterface(parcel.readStrongBinder());
    }

    public static MoreObjects.ToStringHelper A0E(EventCommonBase eventCommonBase, Class cls) {
        MoreObjects.ToStringHelper stringHelper = MoreObjects.toStringHelper(cls);
        stringHelper.add("identifier", eventCommonBase.installIdentifier);
        return stringHelper;
    }

    public static InfoUtils.UpdateInfoCollection A0I(ApkUpdateInfo apkUpdateInfo, InfoUtils infoUtils) {
        return InfoUtils.A01(apkUpdateInfo, infoUtils, infoUtils.A0E(apkUpdateInfo));
    }

    public static InstallerAnalytics A0J(InterfaceC02590Uh interfaceC02590Uh) {
        return (InstallerAnalytics) interfaceC02590Uh.get();
    }

    public static InstallerFileUtils A0K(InterfaceC02590Uh interfaceC02590Uh) {
        return (InstallerFileUtils) interfaceC02590Uh.get();
    }

    public static InstallerFailureManager A0L(InterfaceC02590Uh interfaceC02590Uh) {
        return (InstallerFailureManager) interfaceC02590Uh.get();
    }

    public static PackageManagerUtils A0N(InterfaceC02590Uh interfaceC02590Uh) {
        return (PackageManagerUtils) interfaceC02590Uh.get();
    }

    public static App A0S(Iterator it) {
        return (App) it.next();
    }

    public static OVRLibrary A0U(InterfaceC02590Uh interfaceC02590Uh) {
        return (OVRLibrary) interfaceC02590Uh.get();
    }

    public static DefaultAppsPrefs A0V(InterfaceC02590Uh interfaceC02590Uh) {
        return (DefaultAppsPrefs) interfaceC02590Uh.get();
    }

    public static Integer A0e() {
        return Integer.valueOf(Binder.getCallingUid());
    }

    public static Integer A0f(Cursor cursor, int i) {
        return Integer.valueOf(cursor.getInt(i));
    }

    public static Integer A0g(List list) {
        return Integer.valueOf(list.size());
    }

    public static Long A0h(Cursor cursor, int i) {
        return Long.valueOf(cursor.getLong(i));
    }

    public static Object A0k(Parcel parcel, Class cls) {
        return parcel.readValue(cls.getClassLoader());
    }

    public static String A0n(ApkUpdateInfo apkUpdateInfo) {
        String strA02 = apkUpdateInfo.A02();
        Preconditions.checkArgument(!TextUtils.isEmpty(strA02));
        return strA02;
    }

    public static String A0q(List list, int i) {
        return (String) list.get(i);
    }

    public static String A0r(Map.Entry entry) {
        return (String) entry.getValue();
    }

    public static Iterator A0t(Map map) {
        return map.values().iterator();
    }

    public static Iterator A0u(Map map) {
        return map.keySet().iterator();
    }

    public static List A0w(Object obj) {
        List listSingletonList = Collections.singletonList(obj);
        C0Z0.A03(listSingletonList);
        return listSingletonList;
    }

    public static C0Iw A10(C0a7 c0a7, C0AN c0an) {
        return c0an.getA00().A2X(c0a7);
    }

    public static C01370Io A11(InterfaceC03180aC interfaceC03180aC) {
        return new C01370Io(C03150a2.A01(interfaceC03180aC));
    }

    public static void A14(ContentValues contentValues, String str, boolean z) {
        contentValues.put(str, Boolean.valueOf(z));
    }

    public static void A16(SharedPreferences.Editor editor, String str, boolean z) {
        editor.putBoolean(str, z).apply();
    }

    public static void A17(Parcel parcel, int i) {
        int iDataPosition = parcel.dataPosition();
        parcel.setDataPosition(i);
        parcel.writeInt(iDataPosition - i);
        parcel.setDataPosition(iDataPosition);
    }

    public static void A18(Parcel parcel, Map map) {
        map.put(parcel.readString(), parcel.readString());
    }

    public static void A1A(InterfaceC02590Uh interfaceC02590Uh, ApkUpdateInfo apkUpdateInfo) {
        ((InstallerCleanUpHelper) interfaceC02590Uh.get()).A00(apkUpdateInfo);
    }

    public static void A1B(ExtrasBuilder extrasBuilder, String str, int i) {
        extrasBuilder.A01(str, Integer.toString(i));
    }

    public static void A1D(Object obj, int i, Object obj2) {
        C0Z0.A06(obj, i);
        C0Z0.A06(obj2, 5);
    }

    public static void A1F(String str, String str2, Throwable th) {
        C0LP.A0N(str, str2, th);
        if (th instanceof InterruptedException) {
            Thread.currentThread().interrupt();
        }
    }

    public static void A1G(String str, StringBuilder sb) {
        sb.append(str);
        sb.append('=');
    }

    public static void A1J(ReentrantReadWriteLock reentrantReadWriteLock) {
        reentrantReadWriteLock.readLock().lock();
    }

    public static void A1K(ReentrantReadWriteLock reentrantReadWriteLock) {
        reentrantReadWriteLock.writeLock().lock();
    }

    public static void A1L(Object[] objArr, int i, boolean z) {
        objArr[i] = Boolean.valueOf(z);
    }

    public static boolean A1M(Parcel parcel, Parcelable parcelable, String str) {
        parcel.writeInterfaceToken(str);
        if (parcelable == null) {
            parcel.writeInt(0);
            return false;
        }
        parcel.writeInt(1);
        parcelable.writeToParcel(parcel, 0);
        return false;
    }

    public static boolean A1N(InterfaceC02590Uh interfaceC02590Uh, ApkUpdateInfo apkUpdateInfo) {
        interfaceC02590Uh.get();
        return InfoUtils.A05(apkUpdateInfo);
    }

    public static boolean A1O(CharSequence charSequence, Pattern pattern) {
        return pattern.matcher(charSequence).matches();
    }
}
