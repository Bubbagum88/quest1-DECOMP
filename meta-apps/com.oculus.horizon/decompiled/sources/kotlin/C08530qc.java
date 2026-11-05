package kotlin;

import android.accounts.AccountManager;
import android.app.job.JobScheduler;
import android.content.Context;
import android.content.Intent;
import android.content.SharedPreferences;
import android.database.Cursor;
import android.os.Build;
import android.os.Bundle;
import android.os.Handler;
import android.os.Parcel;
import android.os.Parcelable;
import android.os.ResultReceiver;
import android.util.Log;
import com.facebook.FacebookSdk;
import com.facebook.graphql.calls.GraphQlCallInput;
import com.facebook.internal.Validate;
import com.google.common.util.concurrent.SettableFuture;
import com.oculus.auth.authenticator.common.GetAuthTokenResult;
import com.oculus.auth.e2etestharness.E2eTestHarnessContentProvider;
import com.oculus.auth.logging.AuthAction;
import com.oculus.auth.logging.AuthLogger;
import com.oculus.auth.service.AuthManager;
import com.oculus.authapi.OVRAuth;
import com.oculus.common.vrshell.SystemUXRoute;
import com.oculus.deviceconfigclient.DeviceConfigClientBase;
import com.oculus.deviceconfigclient.shared.logging.DeviceConfigClientEvent;
import com.oculus.deviceconfigclient.shared.logging.DeviceConfigClientSubEvent;
import com.oculus.deviceconfigclient.shared.logging.DeviceConfigTelemetryLogger;
import com.oculus.downloader.dispatcher.OculusDownloadListenerDispatcher;
import com.oculus.errorreporting.interfaces.IErrorReporter;
import com.oculus.headlesshorizon.notifications.receivers.SocialNotificationManager;
import com.oculus.horizon.auth.shared_datastore.HorizonAuthDatastore;
import com.oculus.horizon.capture.CaptureLogger;
import com.oculus.horizon.capture.VideoCapture;
import com.oculus.horizon.cast.Message;
import com.oculus.horizon.cloudstorage2.CloudStorageLogger;
import com.oculus.horizon.cloudstorage2.CloudStorageManager;
import com.oculus.horizon.cloudstorage2.task.FileDownloadTask;
import com.oculus.horizon.fbconnect.FBConnectContentProvider;
import com.oculus.horizon.fbconnect.FBConnectLogger;
import com.oculus.horizon.platformplugin.PlatformPluginManager;
import com.oculus.horizon.profile.UserProfileHelper;
import com.oculus.horizon.provider.ProfileContentProvider;
import com.oculus.horizon.remotelaunchlogger.RemoteLaunchLogger;
import com.oculus.horizon.service.result.ResultBuilder;
import com.oculus.horizon.service_media.CaptureTelemetry;
import com.oculus.horizon.service_media.FileCapture;
import com.oculus.horizon.service_media.OVRMediaServiceManager;
import com.oculus.library.database.contract.LibraryDBContract;
import com.oculus.library.model.App;
import com.oculus.library.model.InstallerCallback;
import com.oculus.library.model.InstallerCallbackReceiver;
import com.oculus.libraryapi.OVRLibrary;
import com.oculus.logging.utils.Event;
import com.oculus.mediaupload.FacebookMediaUploaderServiceManager;
import com.oculus.mediaupload.api.FacebookShareMethods;
import com.oculus.mediaupload.model.MediaUploaderResult;
import com.oculus.mediaupload.model.MediaUploaderServiceManagerResult;
import com.oculus.mediaupload.model.NotificationRequest;
import com.oculus.ocms.configuration.MobileConfigWrapper;
import com.oculus.ocms.eventhub.db_schema.EventType;
import com.oculus.ocms.installer2.InstallJobControl;
import com.oculus.ocms.net_nodi.OculusUserAgent;
import com.oculus.platform.OVRServiceManager;
import com.oculus.platform.OVRServiceSynchronous;
import com.oculus.platform.callback.OVRStringCallback;
import com.oculus.platform.util.OVRError;
import com.oculus.platform.util.Util;
import com.oculus.time.Clock;
import com.oculus.vrnotifications.logging.fbnspushevent.FbnsEventLogAdapter;
import com.squareup.okhttp.internal.framed.Header;
import java.io.File;
import java.util.ArrayList;
import java.util.Collections;
import java.util.HashSet;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.UUID;
import java.util.concurrent.CountDownLatch;

/* renamed from: X.0qc, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C08530qc {
    public static float A00(float f, float f2) {
        return (float) (f + ((1.0d - C2NW.A00) * f2));
    }

    public static SharedPreferences.Editor A08(Context context, String str) {
        return context.getSharedPreferences(str, 0).edit();
    }

    public static InterfaceC08630ra A0K(Context context, int i) {
        return MobileConfigWrapper.A00((MobileConfigWrapper) C0UQ.A00(context, null, i));
    }

    public static GetAuthTokenResult A0L() {
        return new GetAuthTokenResult(null, 0L);
    }

    public static MediaUploaderServiceManagerResult A0b(MediaUploaderResult.MediaUploaderRequestError mediaUploaderRequestError, NotificationRequest.Type type) {
        return MediaUploaderServiceManagerResult.A01(mediaUploaderRequestError, new NotificationRequest(type, 0));
    }

    public static String A0h(Cursor cursor, int i) {
        if (i != -1) {
            return cursor.getString(i);
        }
        return null;
    }

    public static CountDownLatch A0s() {
        return new CountDownLatch(1);
    }

    public static void A13(C0XW c0xw, Object obj) {
        c0xw.A06 = null;
        c0xw.A05 = null;
        c0xw.A03.add(obj);
    }

    public static void A19(Object obj, Object obj2) {
        C03900dT.A01(3, obj);
        C03900dT.A01(4, obj2);
    }

    public static void A1J(Object obj, String str, String str2) {
        C0Qr.A0Q(str, str2, obj);
    }

    public static void A1K(Object obj, String str, Throwable th) {
        CaptureLogger captureLogger = VideoCapture.this.mCaptureLogger;
        if (th != null) {
            captureLogger.A02(str, "debug", th);
        } else {
            captureLogger.A03(null);
        }
    }

    public static void A1S(Object[] objArr, Object obj, Object obj2) {
        objArr[0] = obj;
        objArr[1] = obj2;
    }

    public static String[] A1b() {
        return new String[]{"android.intent.action.BOOT_COMPLETED"};
    }

    public static int A01(Object obj) {
        return ((Integer) obj).intValue();
    }

    public static long A02(Long l) {
        if (l != null) {
            return l.longValue();
        }
        return -1L;
    }

    public static JobScheduler A04(Context context) {
        return (JobScheduler) context.getSystemService("jobscheduler");
    }

    public static Intent A07(String str) {
        return new Intent(str);
    }

    public static SharedPreferences A09(HorizonAuthDatastore horizonAuthDatastore) {
        return horizonAuthDatastore.mSharedPreferences.get();
    }

    public static SharedPreferences A0A(UserProfileHelper userProfileHelper) {
        return userProfileHelper.mPrefs.get();
    }

    public static Bundle A0D(String str, Throwable th) {
        return Util.makeErrorResult(th, str, OVRError.UNKNOWN_ERROR.mCode);
    }

    public static C08661In A0F(FileDownloadTask.CloudFileDownloadManager cloudFileDownloadManager) {
        OculusDownloadListenerDispatcher oculusDownloadListenerDispatcher = FileDownloadTask.this.mOculusFileDownloader.get().mDownloadListenerDispatcher;
        oculusDownloadListenerDispatcher.mDynamicListeners.remove(cloudFileDownloadManager);
        oculusDownloadListenerDispatcher.mStrongListeners.remove(cloudFileDownloadManager);
        return cloudFileDownloadManager.mCompletionSource;
    }

    /* JADX WARN: Type inference failed for: r0v0, types: [X.066] */
    public static AnonymousClass066 A0G(final int i) {
        return new InterfaceC008508c<T>(i) { // from class: X.066
            public final int A00;
            public volatile T A01;

            @Override // kotlin.InterfaceC04230eN, javax.inject.Provider
            public final T get() {
                if (this.A01 == null) {
                    synchronized (this) {
                        if (this.A01 == null) {
                            this.A01 = (T) C04570f1.A00(this.A00);
                        }
                    }
                }
                return this.A01;
            }

            {
                this.A00 = i;
            }
        };
    }

    public static AnonymousClass062 A0H(Context context, int i) {
        return new AnonymousClass062(context, i);
    }

    public static AnonymousClass061 A0I(InterfaceC04240eO interfaceC04240eO, int i) {
        return new AnonymousClass061(interfaceC04240eO, i);
    }

    public static C08a A0J(InterfaceC04240eO interfaceC04240eO, int i) {
        return new C08a(interfaceC04240eO, i);
    }

    public static AuthLogger A0N(AuthManager authManager) {
        return authManager.mLogger.get();
    }

    public static SystemUXRoute A0O(String str, String str2, int i) {
        return new SystemUXRoute(str, i, str2);
    }

    public static DeviceConfigClientEvent A0Q(Context context) {
        return new DeviceConfigClientEvent(context, DeviceConfigTelemetryLogger.sLoggingRateError);
    }

    public static FBConnectLogger A0T(FBConnectContentProvider fBConnectContentProvider) {
        return fBConnectContentProvider.mLogger.get();
    }

    public static PlatformPluginManager A0U(OVRMediaServiceManager oVRMediaServiceManager) {
        return oVRMediaServiceManager.mPlatformPluginManager.get();
    }

    public static CaptureTelemetry A0W(FileCapture fileCapture) {
        return fileCapture.mCaptureTelemetry.get();
    }

    public static FileCapture A0X(OVRMediaServiceManager oVRMediaServiceManager) {
        return oVRMediaServiceManager.mFileCapture.get();
    }

    public static LibraryDBContract.Column A0Y(String str, String str2) {
        return new LibraryDBContract.Column(str, str2);
    }

    public static FacebookShareMethods A0a(FacebookMediaUploaderServiceManager facebookMediaUploaderServiceManager) {
        return facebookMediaUploaderServiceManager.mFacebookShareMethods.get();
    }

    public static EventType A0c(String str, int i) {
        return new EventType(str, i);
    }

    public static OVRServiceSynchronous.ServiceBindResult A0d(OVRServiceManager oVRServiceManager) {
        return oVRServiceManager.mOVRServiceSync.waitForConnect();
    }

    public static String A0j(Object obj) {
        return obj == null ? OculusUserAgent.nullString : obj.toString();
    }

    public static String A0l(String str) {
        return C003303x.A02("Bearer ", str);
    }

    public static C0DE A0t(InterfaceC03310bd interfaceC03310bd, AbstractC006806r abstractC006806r) {
        InterfaceC03320bf interfaceC03320bf = abstractC006806r._context;
        C03900dT.A06(interfaceC03320bf);
        return interfaceC03320bf.A2X(interfaceC03310bd);
    }

    public static C0DE A0u(AbstractC006806r abstractC006806r) {
        InterfaceC03320bf interfaceC03320bf = abstractC006806r._context;
        C03900dT.A06(interfaceC03320bf);
        return interfaceC03320bf.A2X(InstallJobControl.INSTANCE);
    }

    public static void A0w() {
        Log.e(OVRServiceManager.TAG, "Unable to bind to the Horizon Service.");
    }

    public static void A0z(Bundle bundle, InstallerCallback installerCallback) {
        bundle.putParcelable("result_receiver", OVRLibrary.A00(new InstallerCallbackReceiver(installerCallback).mReceiver));
    }

    public static void A12(C1Ui c1Ui, Object obj, String str) {
        if (obj != null) {
            C04750fe.A01(GraphQlCallInput.A00(c1Ui.A00), obj, str);
        }
    }

    public static void A15(Message message) {
        message.mSpec = Message.DEFAULT_VIDEO_SPEC;
        message.mErrorCode = Message.ErrorCode.NONE;
        message.mEnableDataChannel = false;
        message.mPackageName = "";
        message.mAllowScreenRecording = false;
        message.mAllowVrCasting = false;
        message.mEnableSendAppInfo = false;
    }

    public static void A17(Event event, String str) {
        event.A17(RemoteLaunchLogger.KEY_QUEUED_REMOTE_LAUNCH_ID_FROM_NOTIF, "");
        event.A17(RemoteLaunchLogger.KEY_PROCESSED_QUEUED_REMOTE_LAUNCH_ID, "");
        event.A17("party_id", "");
        event.A17("error_reason", str);
    }

    public static void A18(FbnsEventLogAdapter fbnsEventLogAdapter, Object obj, String str) {
        if (obj instanceof String) {
            fbnsEventLogAdapter.mEvent.A17(str, (String) obj);
        }
    }

    public static void A1A(Object obj, Object obj2, Object obj3, Object obj4, Object[] objArr) {
        objArr[70] = obj;
        objArr[71] = obj2;
        objArr[72] = obj3;
        objArr[73] = obj4;
    }

    public static void A1B(Object obj, Object obj2, Object obj3, Object obj4, Object[] objArr) {
        objArr[74] = obj;
        objArr[75] = obj2;
        objArr[76] = obj3;
        objArr[77] = obj4;
    }

    public static void A1C(Object obj, Object obj2, Object obj3, Object obj4, Object[] objArr) {
        objArr[78] = obj;
        objArr[79] = obj2;
        objArr[80] = obj3;
        objArr[81] = obj4;
    }

    public static void A1D(Object obj, Object obj2, Object obj3, Object obj4, Object[] objArr) {
        objArr[82] = obj;
        objArr[83] = obj2;
        objArr[84] = obj3;
        objArr[85] = obj4;
    }

    public static void A1E(Object obj, Object obj2, Object obj3, Object obj4, Object[] objArr) {
        objArr[86] = obj;
        objArr[87] = obj2;
        objArr[88] = obj3;
        objArr[89] = obj4;
    }

    public static void A1F(Object obj, Object obj2, Object obj3, Object obj4, Object[] objArr) {
        objArr[90] = obj;
        objArr[91] = obj2;
        objArr[92] = obj3;
        objArr[93] = obj4;
    }

    public static void A1G(Object obj, Object obj2, Object obj3, Object[] objArr) {
        objArr[10] = obj;
        objArr[11] = obj2;
        objArr[12] = obj3;
    }

    public static void A1I(Object obj, String str) {
        DeviceConfigClientBase.SubscribeCallback subscribeCallback = (DeviceConfigClientBase.SubscribeCallback) obj;
        DeviceConfigTelemetryLogger.A07(subscribeCallback.this$0.mContext, str);
        subscribeCallback.mCallback.A02(str);
    }

    public static void A1N(String str, List list, C05060gd c05060gd) {
        list.add(new Header(c05060gd, str));
    }

    public static void A1O(Throwable th, InterfaceC03290bb interfaceC03290bb) {
        interfaceC03290bb.A7K(new C03100b0(th));
    }

    public static void A1R(Object[] objArr, Object obj, Object obj2) {
        objArr[35] = obj;
        objArr[36] = obj2;
    }

    public static void A1T(Object[] objArr, Object obj, Object obj2) {
        C04550ex.A01(obj, obj2);
        objArr[8] = obj;
        objArr[9] = obj2;
    }

    public static void A1U(Object[] objArr, Object obj, Object obj2) {
        C04550ex.A01(obj, obj2);
        objArr[10] = obj;
        objArr[11] = obj2;
    }

    public static void A1V(Object[] objArr, Object obj, Object obj2) {
        C04550ex.A01(obj, obj2);
        objArr[12] = obj;
        objArr[13] = obj2;
    }

    public static boolean A1W() {
        return !Build.TYPE.equals("user");
    }

    public static boolean A1Z(SocialNotificationManager.SocialNotificationType socialNotificationType, Object obj) {
        return socialNotificationType.graphQLName.equals(obj);
    }

    public static Object[] A1a(Object obj, int i) {
        Object[] objArr = new Object[i];
        objArr[0] = obj;
        return objArr;
    }

    public static AccountManager A03(InterfaceC04230eN interfaceC04230eN) {
        return (AccountManager) interfaceC04230eN.get();
    }

    public static Context A05() {
        Validate.sdkInitialized();
        return FacebookSdk.applicationContext;
    }

    public static Context A06(InterfaceC04240eO interfaceC04240eO) {
        C0UQ.A03(interfaceC04240eO);
        return AnonymousClass065.A01(interfaceC04240eO);
    }

    public static Bundle A0B(Context context, Bundle bundle, ResultBuilder resultBuilder) {
        C0UQ.A02();
        C08f.A01(context);
        return resultBuilder.A00(bundle);
    }

    public static Bundle A0C(Intent intent, Bundle bundle, ResultReceiver resultReceiver, SettableFuture settableFuture, OVRAuth oVRAuth) {
        intent.putExtra("receiver", OVRAuth.A02(resultReceiver, oVRAuth));
        OVRAuth.A03(intent, oVRAuth);
        return E2eTestHarnessContentProvider.waitForTestResult(settableFuture, bundle);
    }

    public static ResultReceiver A0E(ResultReceiver resultReceiver) {
        Parcel parcelObtain = Parcel.obtain();
        resultReceiver.writeToParcel(parcelObtain, 0);
        parcelObtain.setDataPosition(0);
        ResultReceiver resultReceiver2 = (ResultReceiver) ResultReceiver.CREATOR.createFromParcel(parcelObtain);
        parcelObtain.recycle();
        return resultReceiver2;
    }

    public static AuthAction A0M(Context context, Intent intent, InterfaceC04230eN interfaceC04230eN) {
        return AuthAction.newInstance(context, intent, (Clock) interfaceC04230eN.get());
    }

    public static DeviceConfigClientBase A0P(InterfaceC04230eN interfaceC04230eN) {
        return (DeviceConfigClientBase) interfaceC04230eN.get();
    }

    public static IErrorReporter A0R(InterfaceC04230eN interfaceC04230eN) {
        return (IErrorReporter) interfaceC04230eN.get();
    }

    public static CloudStorageManager A0S(InterfaceC04230eN interfaceC04230eN) {
        return (CloudStorageManager) interfaceC04230eN.get();
    }

    public static UserProfileHelper A0V(ProfileContentProvider profileContentProvider, Object obj, List list) {
        list.add(obj);
        return profileContentProvider.mUserProfileHelper.get();
    }

    public static App A0Z(InterfaceC04230eN interfaceC04230eN, String str) {
        return ((OVRLibrary) interfaceC04230eN.get()).A02(str);
    }

    public static File A0e(Context context, String str, String str2, String str3) {
        return new File(context.getCacheDir(), C003303x.A09(str, str2, str3));
    }

    public static String A0f() {
        return UUID.randomUUID().toString();
    }

    public static String A0g() {
        return C0P1.A00().toString();
    }

    public static String A0i(DeviceConfigClientEvent deviceConfigClientEvent, DeviceConfigClientSubEvent deviceConfigClientSubEvent, String str) {
        deviceConfigClientEvent.A08(deviceConfigClientSubEvent);
        deviceConfigClientEvent.A0C(str);
        deviceConfigClientEvent.A00();
        return DeviceConfigTelemetryLogger.TAG;
    }

    public static String A0k(Object obj, Map map) {
        return (String) map.get(obj);
    }

    public static String A0m(String str, Object obj) {
        return C03900dT.A00(str, obj).toString();
    }

    public static String A0n(StringBuilder sb, int i) {
        sb.append(i);
        return sb.toString();
    }

    public static String A0o(List list, int i) {
        return (String) list.get(i);
    }

    public static ArrayList A0p(List list) {
        return new ArrayList(list.size());
    }

    public static HashSet A0q(Object obj) {
        return new HashSet(Collections.singleton(obj));
    }

    public static Iterator A0r(Map map) {
        return map.keySet().iterator();
    }

    public static void A0v() {
        Thread.currentThread().interrupt();
    }

    public static void A0x(SharedPreferences sharedPreferences, String str, List list, boolean z) {
        list.add(Integer.valueOf(sharedPreferences.getBoolean(str, z) ? 1 : 0));
    }

    public static void A0y(Bundle bundle, Handler handler, OVRStringCallback oVRStringCallback) {
        Util.handleClientError(handler, oVRStringCallback, Util.getServiceError(bundle));
    }

    public static void A10(Parcel parcel, String str, String str2, String str3) {
        parcel.writeInterfaceToken(str);
        parcel.writeString(str2);
        parcel.writeString(str3);
    }

    public static void A11(Parcel parcel, Map map) {
        map.put(parcel.readString(), parcel.readString());
    }

    public static void A14(InterfaceC03740cy interfaceC03740cy, Object obj, Object obj2, Object obj3, Object obj4) {
        interfaceC03740cy.A6O(obj, obj2);
        interfaceC03740cy.A6O(obj, obj3);
        interfaceC03740cy.A6O(obj, obj4);
    }

    public static void A16(Event event, Class cls, String str, String str2, String str3) {
        event.A17(str, str2);
        event.A17(CloudStorageLogger.KEY_OPERATION_TYPE, cls.getSimpleName());
        event.A17("operation_id", str3);
    }

    public static void A1H(Object obj, Object obj2, Object[] objArr, int i, int i2) {
        C04550ex.A01(obj, obj2);
        objArr[i] = obj;
        objArr[i2] = obj2;
    }

    public static void A1L(Object obj, Map map, int i) {
        map.put(Integer.valueOf(i), obj);
    }

    public static void A1M(String str, StringBuilder sb, int i, int i2) {
        sb.append(str);
        sb.append(i);
        sb.append(" x ");
        sb.append(i2);
    }

    public static void A1P(Object[] objArr, int i, boolean z) {
        objArr[i] = Boolean.valueOf(z);
    }

    public static void A1Q(Object[] objArr, int i, boolean z) {
        objArr[i] = ProfileContentProvider.ns(Boolean.valueOf(z));
    }

    public static boolean A1X(Parcel parcel, Parcelable parcelable, String str) {
        parcel.writeInterfaceToken(str);
        if (parcelable == null) {
            parcel.writeInt(0);
            return false;
        }
        parcel.writeInt(1);
        parcelable.writeToParcel(parcel, 0);
        return false;
    }

    /* JADX WARN: Removed duplicated region for block: B:6:0x0019  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static boolean A1Y(kotlin.InterfaceC04230eN r1) {
        /*
            java.lang.Object r1 = r1.get()
            com.oculus.horizon.service_media.ForegroundAppChecker r1 = (com.oculus.horizon.service_media.ForegroundAppChecker) r1
            java.lang.Boolean r0 = r1.mIsOverlayInputFocused
            boolean r0 = r0.booleanValue()
            if (r0 == 0) goto L19
            java.lang.String r1 = r1.mForegroundAppPackageName
            java.lang.String r0 = "com.oculus.vrshell"
            boolean r1 = r0.equals(r1)
            r0 = 1
            if (r1 != 0) goto L1a
        L19:
            r0 = 0
        L1a:
            java.lang.Boolean r0 = java.lang.Boolean.valueOf(r0)
            boolean r0 = r0.booleanValue()
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C08530qc.A1Y(X.0eN):boolean");
    }
}
