package kotlin;

import android.accounts.Account;
import android.content.ComponentName;
import android.content.ContentValues;
import android.content.Context;
import android.content.Intent;
import android.content.SharedPreferences;
import android.content.pm.PackageInfo;
import android.database.Cursor;
import android.database.MatrixCursor;
import android.graphics.Rect;
import android.net.Uri;
import android.os.Build;
import android.os.Bundle;
import android.os.Handler;
import android.os.IBinder;
import android.os.Looper;
import android.os.Parcel;
import android.os.Parcelable;
import android.os.RemoteException;
import android.util.Log;
import com.facebook.FacebookRequestError;
import com.facebook.GraphRequestBatch;
import com.facebook.internal.AnalyticsEvents;
import com.google.common.collect.ImmutableMap;
import com.google.common.collect.RegularImmutableMap;
import com.oculus.aidl.OVRServiceInterface;
import com.oculus.appmanager.assets.database.assetcontract.AssetContract;
import com.oculus.auth.coreutil.AccountsKt;
import com.oculus.auth.credentials.Credentials;
import com.oculus.auth.credentials.CredentialsManager;
import com.oculus.auth.logging.AuthAction;
import com.oculus.auth.service.AuthManager;
import com.oculus.common.gatekeepers.SystemUXDeviceConfig;
import com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC;
import com.oculus.config.gatekeeper.CentralizedConfigParamProvider;
import com.oculus.config.service.GkService;
import com.oculus.horizon.api.common.user.User;
import com.oculus.horizon.capture.VideoCapture;
import com.oculus.horizon.cast.httpserver.CastAnalytics;
import com.oculus.horizon.linkedaccounts.provider.verifier.LinkedAccountsCallerVerifier;
import com.oculus.horizon.profile.UserProfileHelper;
import com.oculus.horizon.provider.ProfileContentProvider;
import com.oculus.horizon.service.ExternalPlatformLocal;
import com.oculus.horizon.service_media.OVRMediaServiceManager;
import com.oculus.horizon.service_media.OVRMediaServiceNotification;
import com.oculus.horizon.service_media.VRCameraAppAllowlist;
import com.oculus.http.core.interceptor.ApiInterceptor;
import com.oculus.http.core.interceptor.GzipInterceptor;
import com.oculus.http.core.util.CustomApiEndpointValidator;
import com.oculus.locale.LocaleModule;
import com.oculus.logging.utils.EventManager;
import com.oculus.logging.utils.EventManagerImpl;
import com.oculus.logging.utils.EventManagerImpl.EventImpl;
import com.oculus.logging.utils.EventManagerImpl.FunnelDataImpl;
import com.oculus.mediaupload.FacebookMediaUploaderServiceManager;
import com.oculus.mediaupload.api.FacebookViewerCreateTemporaryPhotoResponse;
import com.oculus.mediaupload.api.UploaderException;
import com.oculus.ocms.cloudbackup.model.CloudBackupRequestOrigin;
import com.oculus.ocms.cloudbackup.model.CloudBackupStatus;
import com.oculus.ocms.eventhub.EventHub;
import com.oculus.ocms.eventhub.db_schema.EventType;
import com.oculus.ocms.eventhub.db_schema.TelemetryEventType;
import com.oculus.ocms.eventhub.events.CloudBackupEvent;
import com.oculus.ocms.eventhub.events.InstallerEvent;
import com.oculus.ocms.installer2.common.InstallScope;
import com.oculus.ocms.installer2.common.InstallTaskStatusCode;
import com.oculus.ocms.library.provider.contract.OCMSLibraryContract;
import com.oculus.ocms.net_nodi.GraphQLMethodNoDI;
import com.oculus.platform.OVRServiceManager;
import com.oculus.platform.util.Util;
import com.oculus.util.thread.ThreadUtils;
import com.oculus.vrnotifications.logging.fbnspushevent.FbnsEventLogAdapter;
import java.io.File;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.HashSet;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import org.webrtc.videoengine.ViESurfaceRenderer;

/* renamed from: X.0qb, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C08520qb {
    public static int A03(int i, long j) {
        return (int) ((j >>> i) & 63);
    }

    public static int A04(IBinder iBinder, Parcel parcel, Parcel parcel2, int i) throws RemoteException {
        iBinder.transact(i, parcel, parcel2, 0);
        parcel2.readException();
        return parcel2.readInt();
    }

    public static MatrixCursor A0C(List list, List list2) {
        MatrixCursor matrixCursor = new MatrixCursor((String[]) list.toArray(new String[list.size()]), 1);
        matrixCursor.addRow(list2.toArray());
        return matrixCursor;
    }

    public static Bundle A0H(IBinder iBinder, Parcel parcel, Parcel parcel2, int i) throws RemoteException {
        iBinder.transact(i, parcel, parcel2, 0);
        parcel2.readException();
        Bundle bundle = (Bundle) OVRServiceInterface._Parcel.readTypedObject(parcel2, Bundle.CREATOR);
        parcel2.recycle();
        parcel.recycle();
        return bundle;
    }

    public static C23n A0M(String str, String str2) {
        C23n c23nA00 = C23n.A00(str, 1);
        if (str2 == null) {
            c23nA00.A1J(1);
            return c23nA00;
        }
        c23nA00.A1K(1, str2);
        return c23nA00;
    }

    public static C0Tp A0N(InterfaceC04240eO interfaceC04240eO) {
        return new C0Tp(interfaceC04240eO, 0);
    }

    /* JADX WARN: Multi-variable type inference failed */
    public static CloudBackupEvent A0f(CloudBackupRequestOrigin cloudBackupRequestOrigin, CloudBackupStatus cloudBackupStatus, EventType eventType, String str, List list) {
        int code = cloudBackupStatus.getCode();
        return new CloudBackupEvent(cloudBackupRequestOrigin, cloudBackupStatus, eventType, TelemetryEventType.OCMS_APP_EVENT, Integer.valueOf(code), null, str, 0 == true ? 1 : 0, list, 0 == true ? 1 : 0, 3590);
    }

    public static Object A0g(Context context, int i) {
        return C0UQ.A00(context, null, i);
    }

    public static Object A0i(C0Tp c0Tp, int i) {
        return C0UQ.A00(null, c0Tp, i);
    }

    public static void A0z(IBinder iBinder, Parcel parcel, Parcel parcel2, int i) throws RemoteException {
        iBinder.transact(i, parcel, parcel2, 0);
        parcel2.readException();
    }

    public static void A1F(Object obj, Object obj2) {
        C03900dT.A01(1, obj);
        C03900dT.A01(2, obj2);
    }

    public static void A1G(Object obj, Object obj2) {
        C03900dT.A01(2, obj);
        C03900dT.A01(3, obj2);
    }

    public static void A1H(Object obj, Object obj2, Object obj3, Object obj4) {
        C03900dT.A01(4, obj);
        C03900dT.A01(5, obj2);
        C03900dT.A01(6, obj3);
        C03900dT.A01(7, obj4);
    }

    public static void A1I(Object obj, Object obj2, Object obj3, Object obj4, Object[] objArr) {
        objArr[6] = obj;
        objArr[7] = obj2;
        objArr[8] = obj3;
        objArr[9] = obj4;
    }

    public static void A1X(Object[] objArr, Object obj, Object obj2) {
        C04550ex.A01(obj, obj2);
        objArr[2] = obj;
        objArr[3] = obj2;
    }

    public static void A1Y(Object[] objArr, Object obj, Object obj2) {
        C04550ex.A01(obj, obj2);
        objArr[4] = obj;
        objArr[5] = obj2;
    }

    public static void A1Z(Object[] objArr, Object obj, Object obj2) {
        C04550ex.A01(obj, obj2);
        objArr[6] = obj;
        objArr[7] = obj2;
    }

    public static boolean A1a(int i) {
        return (i & 1) == 1;
    }

    public static int A00(int i) {
        return i + (i >> 1) + 1;
    }

    public static int A06(String str) {
        if (str == null) {
            return 0;
        }
        return str.hashCode();
    }

    public static Uri.Builder A0D() {
        return new Uri.Builder().scheme("content").authority(OCMSLibraryContract.AUTHORITY);
    }

    public static Uri.Builder A0F(ComponentName componentName, String str, String str2, long j) {
        Uri.Builder builderAppendPath = new Uri.Builder().encodedPath("/system_utilities/user_report/").appendPath(componentName.getPackageName());
        String string = Long.toString(j);
        return builderAppendPath.appendPath(string).appendPath(OVRServiceManager.SOURCE_SDK_DEEPLINK).appendQueryParameter("content_id", string).appendQueryParameter("report_type", str).appendQueryParameter(AnalyticsEvents.PARAMETER_LIKE_VIEW_OBJECT_TYPE, str2);
    }

    public static Uri A0G(String str, String str2) {
        return C06050l3.A00(C003303x.A09("content://", str, str2));
    }

    public static Bundle A0I(Parcel parcel) {
        return (Bundle) OVRServiceInterface._Parcel.readTypedObject(parcel, Bundle.CREATOR);
    }

    public static Bundle A0J(OVRServiceManager oVRServiceManager) {
        return Util.generateArgsBundle(oVRServiceManager.mAppId, oVRServiceManager.mCurrentSDKMajorVersion, oVRServiceManager.mCurrentSDKMinorVersion);
    }

    public static AnonymousClass062 A0O(C0Tp c0Tp, int i) {
        return new AnonymousClass062(c0Tp, i);
    }

    public static ImmutableMap A0Q(Map map) {
        ImmutableMap.Builder builder = new ImmutableMap.Builder();
        builder.A01(map);
        builder.put("client_mutation_id", C0P1.A00().toString());
        return builder.build();
    }

    public static AuthAction A0U(Intent intent, AuthManager authManager) {
        AuthAction authActionNewInstance = AuthAction.newInstance(authManager.mContext.get(), intent, authManager.mClock.get());
        authManager.mThreadUtils.A02();
        return authActionNewInstance;
    }

    public static SystemUXDeviceConfig A0V(String str, String str2, int i) {
        return new SystemUXDeviceConfig(str, i, str2);
    }

    public static DeviceConfigSocialPlatformMC A0W(String str, String str2, int i) {
        return new DeviceConfigSocialPlatformMC(str, i, str2);
    }

    public static CentralizedConfigParamProvider A0X(GkService.AnonymousClass1 anonymousClass1) {
        GkService.this.mCallerVerifier.enforceTrustedCaller();
        return GkService.this.mCentralizedConfigParamProvider.get();
    }

    public static ExternalPlatformLocal.AppMediaCapabilities A0Z(OVRMediaServiceManager oVRMediaServiceManager) {
        return oVRMediaServiceManager.mExternalPlatformLocal.get().checkAppMediaCapabilityGranted(oVRMediaServiceManager.mPackageName);
    }

    public static OVRMediaServiceNotification A0a(OVRMediaServiceManager oVRMediaServiceManager) {
        return oVRMediaServiceManager.mOVRMediaServiceNotification.get();
    }

    public static EventManagerImpl.EventImpl A0c(Object obj, String str) {
        return ((EventManagerImpl) obj).new EventImpl(str);
    }

    public static EventManagerImpl.FunnelDataImpl A0d(CastAnalytics castAnalytics) {
        return ((EventManagerImpl) castAnalytics.mEventManager).new FunnelDataImpl();
    }

    public static FacebookViewerCreateTemporaryPhotoResponse A0e(FacebookMediaUploaderServiceManager facebookMediaUploaderServiceManager, File file, String str) throws UploaderException {
        return facebookMediaUploaderServiceManager.mFacebookShareMethods.get().A01(file, facebookMediaUploaderServiceManager.mFacebookShareMethods.get().A00(str).A00(), str);
    }

    public static String A0k(GraphRequestBatch graphRequestBatch, List list) {
        graphRequestBatch.requests = list;
        graphRequestBatch.timeoutInMilliseconds = 0;
        return Integer.valueOf(GraphRequestBatch.idGenerator.incrementAndGet()).toString();
    }

    public static String A0l(StringBuilder sb) {
        sb.append(')');
        return sb.toString();
    }

    public static String A0m(StringBuilder sb) {
        sb.append(']');
        return sb.toString();
    }

    public static StringBuilder A0o(Iterable iterable, Iterable iterable2, Iterable iterable3) {
        StringBuilder sb = new StringBuilder();
        sb.append("Removed: ");
        sb.append(AccountsKt.toSafeString((Iterable<? extends Account>) iterable));
        sb.append(", added: ");
        sb.append(AccountsKt.toSafeString((Iterable<? extends Account>) iterable2));
        sb.append(", kept: ");
        sb.append(AccountsKt.toSafeString((Iterable<? extends Account>) iterable3));
        sb.append(", package: ");
        return sb;
    }

    public static ArrayList A0q(Iterable iterable) {
        return new ArrayList(C007006v.A07(iterable, 10));
    }

    public static HashSet A0r(Object obj, Object[] objArr, int i) {
        objArr[i] = obj;
        return new HashSet(Arrays.asList(objArr));
    }

    public static List A0t(C002303d c002303d, String str) throws C01900Hl {
        Object objA07 = new C09x().A07(str, c002303d.type);
        C03900dT.A03(objA07);
        return (List) objA07;
    }

    public static C0fF A0u(CharSequence charSequence, C0BX c0bx) {
        C0fF c0fF = new C0fF(c0bx);
        if (CustomApiEndpointValidator.DISABLE_CERT_CHECK_URI_PATTERN.matcher(charSequence).matches()) {
            CustomApiEndpointValidator.A00(c0fF);
        }
        return c0fF;
    }

    public static C0BX A0v(Context context, PackageInfo packageInfo, InterfaceC04240eO interfaceC04240eO, Object obj, C0BX c0bx) {
        C08a c08a = new C08a(interfaceC04240eO, LocaleModule.UL_id._UL__ULSEP_java_util_Locale_ULSEP_BINDING_ID);
        C0fF c0fF = new C0fF(c0bx);
        ApiInterceptor apiInterceptorA00 = ApiInterceptor.A00(context, packageInfo, (String) obj, c08a);
        List<InterfaceC04590f5> list = c0fF.A0N;
        list.add(apiInterceptorA00);
        list.add(new GzipInterceptor());
        c0fF.A01(C0Vt.A00(Build.TIME));
        return new C0BX(c0fF);
    }

    /* JADX WARN: Multi-variable type inference failed */
    public static void A0w(Context context, Throwable th) {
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

    public static void A0x(Intent intent, String str, String str2) {
        intent.setComponent(new ComponentName(str, str2));
    }

    public static void A11(Parcel parcel, Parcelable parcelable, int i) {
        if (parcelable == null) {
            parcel.writeInt(0);
        } else {
            parcel.writeInt(1);
            parcelable.writeToParcel(parcel, i);
        }
    }

    public static void A12(C2AL c2al, String str, int i) {
        if (str == null) {
            c2al.A1J(i);
        } else {
            c2al.A1K(i, str);
        }
    }

    public static void A13(FacebookRequestError facebookRequestError, StringBuilder sb) {
        sb.append(facebookRequestError.requestStatusCode);
        sb.append(", facebookErrorCode: ");
        sb.append(facebookRequestError.errorCode);
        sb.append(", facebookErrorType: ");
        sb.append(facebookRequestError.errorType);
        sb.append(", message: ");
        sb.append(facebookRequestError.getErrorMessage());
    }

    public static void A15(C1Ys c1Ys, Object obj, String str) {
        c1Ys.A4j(19, str);
        obj.hashCode();
        VideoCapture.this.mCaptureLogger.A03(null);
    }

    public static void A16(InterfaceC03740cy interfaceC03740cy, Object obj) {
        interfaceC03740cy.A6O(obj, "com.facebook.together.together.staging");
        interfaceC03740cy.A6O(obj, LinkedAccountsCallerVerifier.PACKAGE_NAME_WORKROOMS_EVENTS);
        interfaceC03740cy.A6O(obj, LinkedAccountsCallerVerifier.PACKAGE_NAME_OCULUS_WORKROOMS);
        interfaceC03740cy.A6O(obj, LinkedAccountsCallerVerifier.PACKAGE_NAME_OCULUS_WORKROOMS_DEV);
        interfaceC03740cy.A6O(obj, LinkedAccountsCallerVerifier.PACKAGE_NAME_OCULUS_WORKROOMS_STABLE);
        interfaceC03740cy.A6O(obj, LinkedAccountsCallerVerifier.PACKAGE_NAME_OCULUS_WORKROOMS_STAGING);
        interfaceC03740cy.A6O(obj, LinkedAccountsCallerVerifier.PACKAGE_NAME_OCULUS_WORKROOMS_RELEASE);
        interfaceC03740cy.A6O(obj, LinkedAccountsCallerVerifier.PACKAGE_NAME_OCULUS_WORKROOMS_VC);
        interfaceC03740cy.A6O(obj, LinkedAccountsCallerVerifier.PACKAGE_NAME_OCULUS_WORKROOMS_VC_DEV);
        interfaceC03740cy.A6O(obj, LinkedAccountsCallerVerifier.PACKAGE_NAME_MEMORY_MACHINE_2D);
        interfaceC03740cy.A6O(obj, LinkedAccountsCallerVerifier.PACKAGE_NAME_VENUES_RELEASE);
        interfaceC03740cy.A6O(obj, LinkedAccountsCallerVerifier.PACKAGE_NAME_VENUES_DEV);
        interfaceC03740cy.A6O(obj, LinkedAccountsCallerVerifier.PACKAGE_NAME_VENUES_NIGHTLY);
        interfaceC03740cy.A6O(obj, LinkedAccountsCallerVerifier.PACKAGE_NAME_VENUES_STAGING);
        interfaceC03740cy.A6O(obj, LinkedAccountsCallerVerifier.PACKAGE_NAME_VENUES_STABLE);
        interfaceC03740cy.A6O(obj, "com.facebook.together.together.main_nightly");
        interfaceC03740cy.A6O(obj, "com.facebook.together.together.main_stable");
        interfaceC03740cy.A6O(obj, "com.facebook.together.together.main_lkg");
        interfaceC03740cy.A6O(obj, "com.facebook.together.together.main_test");
        interfaceC03740cy.A6O(obj, "com.facebook.together.together.playtest_prime");
        interfaceC03740cy.A6O(obj, "com.facebook.together.together.playtest_qa");
        interfaceC03740cy.A6O(obj, "com.facebook.together.together.demo");
        interfaceC03740cy.A6O(obj, "com.facebook.together.together.release_nightly");
        interfaceC03740cy.A6O(obj, "com.facebook.together.together.release_lkg");
        interfaceC03740cy.A6O(obj, "com.facebook.together.together.release_rc");
        interfaceC03740cy.A6O(obj, "com.facebook.horizon");
    }

    public static void A17(OVRMediaServiceManager oVRMediaServiceManager) {
        VRCameraAppAllowlist vRCameraAppAllowlist = oVRMediaServiceManager.mVRCameraAppAllowlist.get();
        String strA0I = oVRMediaServiceManager.mDeviceConfigClient.get().A0I("oculus_casting:vr_camera_app_allowlist");
        if (strA0I.isEmpty()) {
            return;
        }
        vRCameraAppAllowlist.mAllowlist.clear();
        vRCameraAppAllowlist.mAllowlist.addAll(Arrays.asList(strA0I.split(";")));
    }

    public static void A18(FbnsEventLogAdapter fbnsEventLogAdapter, Object obj, String str) {
        if (obj instanceof Long) {
            fbnsEventLogAdapter.mEvent.A16(str, ((Long) obj).longValue());
        }
    }

    public static void A19(FbnsEventLogAdapter fbnsEventLogAdapter, Object obj, String str) {
        fbnsEventLogAdapter.mEvent.A17(str, obj.toString());
    }

    public static void A1A(FbnsEventLogAdapter fbnsEventLogAdapter, Object obj, String str) {
        if (obj instanceof Boolean) {
            fbnsEventLogAdapter.mEvent.A18(str, ((Boolean) obj).booleanValue());
        }
    }

    public static void A1B(FbnsEventLogAdapter fbnsEventLogAdapter, Object obj, String str) {
        if (obj instanceof Double) {
            fbnsEventLogAdapter.mEvent.A14(str, ((Double) obj).doubleValue());
        }
    }

    public static void A1C(FbnsEventLogAdapter fbnsEventLogAdapter, Object obj, String str) {
        if (obj instanceof Integer) {
            fbnsEventLogAdapter.mEvent.A15(str, ((Integer) obj).intValue());
        }
    }

    public static void A1J(Object obj, Object obj2, Object obj3, Object obj4, Object[] objArr) {
        objArr[17] = obj;
        objArr[18] = obj2;
        objArr[19] = obj3;
        objArr[20] = obj4;
    }

    public static void A1K(Object obj, Object obj2, Object obj3, Object obj4, Object[] objArr) {
        objArr[27] = obj;
        objArr[28] = obj2;
        objArr[29] = obj3;
        objArr[30] = obj4;
    }

    public static void A1L(Object obj, Object obj2, Object obj3, Object obj4, Object[] objArr) {
        objArr[31] = obj;
        objArr[32] = obj2;
        objArr[33] = obj3;
        objArr[34] = obj4;
    }

    public static void A1M(Object obj, Object obj2, Object obj3, Object obj4, Object[] objArr) {
        objArr[41] = obj;
        objArr[42] = obj2;
        objArr[43] = obj3;
        objArr[44] = obj4;
    }

    public static void A1N(Object obj, Object obj2, Object obj3, Object obj4, Object[] objArr) {
        objArr[45] = obj;
        objArr[46] = obj2;
        objArr[47] = obj3;
        objArr[48] = obj4;
    }

    public static void A1O(Object obj, Object obj2, Object obj3, Object obj4, Object[] objArr) {
        objArr[50] = obj;
        objArr[51] = obj2;
        objArr[52] = obj3;
        objArr[53] = obj4;
    }

    public static void A1P(Object obj, Object obj2, Object obj3, Object obj4, Object[] objArr) {
        objArr[55] = obj;
        objArr[56] = obj2;
        objArr[57] = obj3;
        objArr[58] = obj4;
    }

    public static void A1Q(Object obj, Object obj2, Object obj3, Object obj4, Object[] objArr) {
        objArr[59] = obj;
        objArr[60] = obj2;
        objArr[61] = obj3;
        objArr[62] = obj4;
    }

    public static void A1R(Object obj, Object obj2, Object obj3, Object obj4, Object[] objArr) {
        objArr[63] = obj;
        objArr[64] = obj2;
        objArr[65] = obj3;
        objArr[66] = obj4;
    }

    public static void A1S(Object obj, Object obj2, StringBuilder sb, C03s c03s) {
        sb.append(((AbstractC006206l) obj).name);
        sb.append("='");
        sb.append(c03s.get(obj2));
        sb.append("'");
    }

    public static void A1U(Object obj, String str, Throwable th) {
        VideoCapture.this.mCaptureLogger.A02(str, "debug", th);
    }

    public static void A1V(Object[] objArr, Object obj) {
        objArr[8] = obj;
        objArr[9] = AssetContract.AssetTableColumns.REQUIRED;
        objArr[10] = AssetContract.AssetTableColumns.DEFERRED;
        objArr[11] = AssetContract.AssetTableColumns.LANGUAGE_CODE;
        objArr[12] = AssetContract.AssetTableColumns.LANGUAGE_ENGLISH_NAME;
        objArr[13] = AssetContract.AssetTableColumns.LANGUAGE_NATIVE_NAME;
    }

    public static void A1W(Object[] objArr, Object obj, Object obj2) {
        objArr[21] = obj;
        objArr[22] = obj2;
    }

    public static boolean A1b(Parcel parcel, Parcelable parcelable) {
        parcel.writeInterfaceToken(OVRServiceInterface.DESCRIPTOR);
        OVRServiceInterface._Parcel.writeTypedObject(parcel, parcelable, 0);
        return false;
    }

    public static int A01(int i) {
        int iHighestOneBit = Integer.highestOneBit(i) << 1;
        if (iHighestOneBit < 0) {
            return Integer.MAX_VALUE;
        }
        return iHighestOneBit;
    }

    public static int A02(int i, long j) {
        return (i + Long.valueOf(j).hashCode()) * 31;
    }

    public static int A05(Object obj, Map map) {
        return ((Integer) map.get(obj)).intValue();
    }

    public static int A07(String str, int i) {
        return (i + str.hashCode()) * 31;
    }

    public static Context A08(C08m c08m) {
        Context contextA00 = C08f.A00();
        C08f.A01(c08m.getScopeAwareInjector().A2z());
        return contextA00;
    }

    public static Context A09(AbstractC008808k abstractC008808k) {
        Context contextA00 = C08f.A00();
        C08f.A01(abstractC008808k.getScopeAwareInjector().A2z());
        return contextA00;
    }

    public static Context A0A(InterfaceC04230eN interfaceC04230eN) {
        return (Context) interfaceC04230eN.get();
    }

    public static SharedPreferences A0B(ProfileContentProvider profileContentProvider, Object obj, List list) {
        list.add(obj);
        return profileContentProvider.mUserProfileHelper.get().mPrefs.get();
    }

    public static Uri.Builder A0E(ComponentName componentName, Uri.Builder builder, String str, long j) {
        return builder.encodedPath(str).appendPath(componentName.getPackageName()).appendPath(Long.toString(j)).appendPath(OVRServiceManager.SOURCE_SDK_DEEPLINK);
    }

    public static Handler A0K() {
        return new Handler(Looper.getMainLooper());
    }

    public static Parcelable A0L(Parcel parcel, Class cls) {
        return parcel.readParcelable(cls.getClassLoader());
    }

    public static C11462Tv A0P(C0OW c0ow) {
        return new C11462Tv(c0ow.A0f());
    }

    public static RegularImmutableMap A0R(Object obj, Object obj2, Object[] objArr) {
        C04550ex.A01(obj, obj2);
        objArr[0] = obj;
        objArr[1] = obj2;
        return RegularImmutableMap.A00(objArr, 1);
    }

    public static C0Gh A0S(C09x c09x, Object obj) throws C0KB {
        Class<?> cls = obj.getClass();
        C0Gh c0Gh = new C0Gh();
        C09x.A02(c09x, c0Gh, obj, cls);
        return c0Gh;
    }

    public static Credentials A0T(InterfaceC04230eN interfaceC04230eN) {
        return ((CredentialsManager) interfaceC04230eN.get()).getCredentials();
    }

    public static User A0Y(InterfaceC04230eN interfaceC04230eN) {
        return UserProfileHelper.A01(((UserProfileHelper) interfaceC04230eN.get()).mPrefs.get());
    }

    public static EventManager A0b(InterfaceC04230eN interfaceC04230eN) {
        return (EventManager) interfaceC04230eN.get();
    }

    public static Object A0h(Parcel parcel, Parcelable.Creator creator) {
        if (parcel.readInt() != 0) {
            return creator.createFromParcel(parcel);
        }
        return null;
    }

    public static String A0j(ContentValues contentValues, String str) {
        return Boolean.toString(((Boolean) contentValues.get(str)).booleanValue());
    }

    public static String A0n(StringBuilder sb, ViESurfaceRenderer viESurfaceRenderer, int i) {
        sb.append(i);
        sb.append(" srcRect.left:");
        Rect rect = viESurfaceRenderer.srcRect;
        sb.append(rect.left);
        sb.append(" srcRect.top:");
        sb.append(rect.top);
        sb.append(" srcRect.right:");
        sb.append(rect.right);
        sb.append(" srcRect.bottom:");
        sb.append(rect.bottom);
        sb.append(" dstRect.left:");
        Rect rect2 = viESurfaceRenderer.dstRect;
        sb.append(rect2.left);
        sb.append(" dstRect.top:");
        sb.append(rect2.top);
        sb.append(" dstRect.right:");
        sb.append(rect2.right);
        sb.append(" dstRect.bottom:");
        sb.append(rect2.bottom);
        return sb.toString();
    }

    public static ArrayList A0p(Cursor cursor) {
        return new ArrayList(cursor.getCount());
    }

    public static Iterator A0s(Map map) {
        return map.values().iterator();
    }

    public static void A0y(SharedPreferences sharedPreferences, String str, List list) {
        list.add(Integer.valueOf(UserProfileHelper.A03(sharedPreferences, str) ? 1 : 0));
    }

    public static void A10(Parcel parcel, int i) {
        int iDataPosition = parcel.dataPosition();
        parcel.setDataPosition(i);
        parcel.writeInt(iDataPosition - i);
        parcel.setDataPosition(iDataPosition);
    }

    public static void A14(InterfaceC04230eN interfaceC04230eN) {
        ((ThreadUtils) interfaceC04230eN.get()).A02();
    }

    public static void A1D(Class cls, Object obj, StringBuilder sb) {
        sb.append(cls.getSimpleName());
        sb.append('@');
        sb.append(Integer.toHexString(System.identityHashCode(obj)));
    }

    public static void A1E(Class cls, StringBuilder sb) {
        sb.append(cls.getName());
    }

    public static void A1T(Object obj, Object obj2, Object[] objArr, int i) {
        C04550ex.A01(obj, obj2);
        int i2 = i << 1;
        objArr[i2] = obj;
        objArr[i2 + 1] = obj2;
    }
}
