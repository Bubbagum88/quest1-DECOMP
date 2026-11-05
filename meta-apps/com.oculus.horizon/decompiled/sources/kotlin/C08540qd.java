package kotlin;

import android.app.job.JobParameters;
import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import android.content.SharedPreferences;
import android.net.Uri;
import android.os.BadParcelableException;
import android.os.Bundle;
import android.os.Parcel;
import android.os.ResultReceiver;
import android.util.Log;
import androidx.work.multiprocess.IWorkManagerImplCallback;
import com.facebook.AccessToken;
import com.facebook.AccessTokenManager;
import com.facebook.FacebookException;
import com.facebook.FacebookSdk;
import com.facebook.internal.Validate;
import com.facebook.mobileconfigservice.contentprovider.MobileConfigContentProvider;
import com.fasterxml.jackson.databind.JsonDeserializer;
import com.oculus.aidl.IGkService;
import com.oculus.appmanager.constants.PackageManagerCodes;
import com.oculus.database.sqlite.SqlColumn;
import com.oculus.durableiap.DurableIAPDBContract;
import com.oculus.graphql.oculus.enums.GraphQLOCSearchCategory;
import com.oculus.horizon.abuse_prevention.AbuseAVCapture;
import com.oculus.horizon.api.ApiRequestManager;
import com.oculus.horizon.capture.VideoCapture;
import com.oculus.horizon.fbconnect.FBConnectHelper;
import com.oculus.horizon.logging.OculusLogger;
import com.oculus.horizon.service.ExternalPlatformLocal;
import com.oculus.horizon.service_media.FileCapture;
import com.oculus.horizon.service_media.OVRMediaServiceManager;
import com.oculus.horizon.service_media.SurfaceCapture;
import com.oculus.horizon.service_media.vrcast.VrCastManager;
import com.oculus.http.core.ApiModule;
import com.oculus.libraryapi.OVRLibrary;
import com.oculus.logging.utils.EventManager;
import com.oculus.mediaupload.FacebookMediaUploaderServiceManager;
import com.oculus.mediaupload.logging.UploadEventFactory;
import com.oculus.mediaupload.model.MediaUploaderResult;
import com.oculus.ocms.installer2.common.InstallTaskStatusCode;
import com.oculus.platform.OVRServiceManager;
import com.oculus.platform.callback.OVRStringCallback;
import com.oculus.platform.util.OVRError;
import com.oculus.vrnotifications.builder.AbstractVrNotifBuilder;
import com.squareup.okhttp.Response;
import com.squareup.okhttp.internal.framed.Header;
import com.squareup.okhttp.internal.http.HttpEngine;
import java.io.IOException;
import java.io.OutputStream;
import java.net.ProtocolException;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Collection;
import java.util.Collections;
import java.util.HashMap;
import java.util.LinkedHashMap;
import java.util.LinkedList;
import java.util.List;
import java.util.Locale;
import java.util.Map;
import java.util.Set;
import java.util.concurrent.atomic.AtomicBoolean;
import java.util.regex.Pattern;
import org.json.JSONObject;
import org.webrtc.Logging;
import retrofit.RestAdapter;

/* renamed from: X.0qd, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C08540qd {
    public static Boolean A0f() {
        return false;
    }

    public static Object A0h(int i) {
        return C0UQ.A00(null, null, i);
    }

    public static AtomicBoolean A0y() {
        return new AtomicBoolean(false);
    }

    public static void A15(JobParameters jobParameters) {
        C03900dT.A01(0, jobParameters);
        jobParameters.getJobId();
    }

    public static void A1H(Class cls, String str, String str2, Object[] objArr) {
        objArr[0] = new C00Q(cls, str, str2);
    }

    public static boolean A1V(Object obj, Object obj2) {
        return obj != obj2;
    }

    public static boolean A1X(Object obj, Object obj2, Object[] objArr) {
        objArr[0] = obj;
        objArr[1] = obj2;
        return true;
    }

    public static boolean A1Y(AtomicBoolean atomicBoolean) {
        return atomicBoolean.compareAndSet(false, true);
    }

    public static Object[] A1Z() {
        return new Object[0];
    }

    public static Object[] A1a() {
        return new Object[3];
    }

    public static String[] A1b() {
        return new String[2];
    }

    public static int A00(int i, long j) {
        return (i + ((int) (j ^ (j >>> 32)))) * 31;
    }

    public static int A01(long j) {
        return (int) (j >>> 32);
    }

    public static int A07(String str) {
        if (str != null) {
            return str.hashCode();
        }
        return 0;
    }

    public static long A08(int i, long j) {
        if (i != 0) {
            return (System.nanoTime() - j) / 1000000;
        }
        return 0L;
    }

    public static long A0A(Object obj) {
        return ((Long) obj).longValue();
    }

    public static Intent A0B() {
        return new Intent();
    }

    public static IntentFilter A0C() {
        IntentFilter intentFilter = new IntentFilter();
        intentFilter.addAction("android.intent.action.PACKAGE_ADDED");
        intentFilter.addDataScheme("package");
        return intentFilter;
    }

    public static Uri.Builder A0D() {
        return new Uri.Builder().scheme("content");
    }

    public static BadParcelableException A0F(String str) {
        return new BadParcelableException(str);
    }

    public static C1Ik A0I(VrCastManager vrCastManager) {
        return vrCastManager.mServiceConnection.get().connectToServiceAsync();
    }

    public static FacebookException A0K(String str) {
        return new FacebookException(str);
    }

    public static C08W A0L(InterfaceC04240eO interfaceC04240eO, int i) {
        return new C08W(interfaceC04240eO, i);
    }

    public static AbstractC08931iL A0M(MobileConfigContentProvider mobileConfigContentProvider) {
        return mobileConfigContentProvider.mAccessorDecorator.get();
    }

    /* JADX WARN: Multi-variable type inference failed */
    public static JsonDeserializer A0N(C2ZW c2zw, C2V8 c2v8, JsonDeserializer jsonDeserializer) {
        return jsonDeserializer instanceof C2V9 ? ((C2V9) jsonDeserializer).A1w(c2zw, c2v8) : jsonDeserializer;
    }

    public static PackageManagerCodes A0O(String str, int i, int i2) {
        return new PackageManagerCodes(str, i, i2);
    }

    public static SqlColumn A0P(DurableIAPDBContract.Column column) {
        return new SqlColumn(column.name, column.type);
    }

    public static GraphQLOCSearchCategory A0Q(String str, int i) {
        return new GraphQLOCSearchCategory(str, i);
    }

    public static AbuseAVCapture A0R(OVRMediaServiceManager oVRMediaServiceManager) {
        return oVRMediaServiceManager.mAbuseAVCapture.get();
    }

    public static OculusLogger A0U(AbuseAVCapture abuseAVCapture) {
        return abuseAVCapture.mOculusLogger.get();
    }

    public static SurfaceCapture A0W(FileCapture fileCapture) {
        return fileCapture.mSurfaceCapture.get();
    }

    public static EventManager A0Y(UploadEventFactory uploadEventFactory) {
        return uploadEventFactory.mEventManager.get();
    }

    public static UploadEventFactory A0Z(FacebookMediaUploaderServiceManager facebookMediaUploaderServiceManager) {
        return facebookMediaUploaderServiceManager.mUploadEventFactory.get();
    }

    public static MediaUploaderResult.MediaUploaderRequestError A0a(String str, int i) {
        return new MediaUploaderResult.MediaUploaderRequestError(str, i);
    }

    public static MediaUploaderResult A0b(MediaUploaderResult.MediaUploaderResultType mediaUploaderResultType, String str, String str2) {
        return new MediaUploaderResult(mediaUploaderResultType, str, str2, 1.0f);
    }

    public static InstallTaskStatusCode A0c(String str, int i, int i2) {
        return new InstallTaskStatusCode(str, i, i2);
    }

    public static AbstractVrNotifBuilder.ClientTrackingId A0d(String str, int i) {
        return new AbstractVrNotifBuilder.ClientTrackingId(str, i);
    }

    public static Header A0e(String str, String str2) {
        return new Header(str, str2);
    }

    public static RuntimeException A0j(Throwable th) {
        return new RuntimeException(th);
    }

    public static String A0n(String str) {
        return str.toLowerCase(Locale.US);
    }

    public static ArrayList A0p(Collection collection) {
        return new ArrayList(collection);
    }

    public static HashMap A0q(int i) {
        return new HashMap(i);
    }

    public static LinkedHashMap A0r() {
        return new LinkedHashMap();
    }

    public static LinkedList A0s() {
        return new LinkedList();
    }

    public static List A0v(Object obj, Object[] objArr, int i) {
        objArr[i] = obj;
        return Arrays.asList(objArr);
    }

    public static InterfaceC03290bb A0z(Object obj, Object obj2, C0CR c0cr) {
        return c0cr.A03(obj2, (InterfaceC03290bb) obj);
    }

    public static InterfaceC098026b A11(InterfaceC03320bf interfaceC03320bf) {
        return (InterfaceC098026b) interfaceC03320bf.A2X(InterfaceC098026b.A00);
    }

    public static JSONObject A12(String str) {
        return new JSONObject(str);
    }

    public static void A17(Context context, Intent intent) {
        new C03000aR(intent, new C0a1(context)).A02();
    }

    public static void A1B(Parcel parcel, String str) {
        parcel.writeInterfaceToken(IGkService.DESCRIPTOR);
        parcel.writeString(str);
    }

    public static void A1C(VideoCapture.AnonymousClass4 anonymousClass4, Map map) {
        VideoCapture.this.mCaptureLogger.A03(map);
    }

    public static void A1D(OVRServiceManager oVRServiceManager, OVRStringCallback oVRStringCallback) {
        oVRServiceManager.postNewClientErrorRunnable(oVRStringCallback, OVRError.UNKNOWN_ERROR);
    }

    public static void A1E(Response.Builder builder, HttpEngine httpEngine) {
        builder.request = httpEngine.userRequest;
        builder.priorResponse(HttpEngine.stripBody(httpEngine.priorResponse));
    }

    public static void A1I(Object obj) {
        Validate.notNull(obj, "bundle");
    }

    public static void A1K(Object obj, Object obj2, Collection collection) {
        collection.add(new Pair(obj, obj2));
    }

    public static void A1L(Object obj, Object obj2, Object[] objArr, int i) {
        objArr[i] = new Pair(obj, obj2);
    }

    public static void A1P(String str, String str2, List list) {
        list.add(new retrofit.client.Header(str, str2));
    }

    public static void A1T(Object[] objArr, Object obj, Object obj2) {
        C04550ex.A01(obj, obj2);
        objArr[14] = obj;
        objArr[15] = obj2;
    }

    public static boolean A1W(Object obj, Object obj2, Object obj3) {
        return obj3.equals(new Pair(obj, obj2));
    }

    public static int A02(long j) {
        return (int) (j & 65535);
    }

    public static int A03(Parcel parcel) {
        int iDataPosition = parcel.dataPosition();
        parcel.writeInt(0);
        return iDataPosition;
    }

    public static int A04(Parcel parcel, int i) {
        return parcel.dataPosition() - i;
    }

    public static int A05(Object obj, int i) {
        return i + obj.hashCode();
    }

    public static int A06(String str) {
        return str.hashCode() * 31;
    }

    public static long A09(long j) {
        return System.currentTimeMillis() - j;
    }

    public static Uri A0E(Uri.Builder builder, String str) {
        return builder.appendPath(str).build();
    }

    public static ResultReceiver A0G(Intent intent, String str) {
        return (ResultReceiver) intent.getParcelableExtra(str);
    }

    public static IWorkManagerImplCallback A0H(Parcel parcel) {
        return IWorkManagerImplCallback.Stub.asInterface(parcel.readStrongBinder());
    }

    public static AccessToken A0J() {
        return AccessTokenManager.getInstance().currentAccessToken;
    }

    public static ApiRequestManager A0S(InterfaceC04230eN interfaceC04230eN) {
        return (ApiRequestManager) interfaceC04230eN.get();
    }

    public static FBConnectHelper A0T(InterfaceC04230eN interfaceC04230eN) {
        return (FBConnectHelper) interfaceC04230eN.get();
    }

    public static ExternalPlatformLocal A0V(InterfaceC04230eN interfaceC04230eN) {
        return (ExternalPlatformLocal) interfaceC04230eN.get();
    }

    public static OVRLibrary A0X(InterfaceC04230eN interfaceC04230eN) {
        return (OVRLibrary) interfaceC04230eN.get();
    }

    public static Long A0g(String str) {
        return Long.valueOf(Long.parseLong(str));
    }

    public static Object A0i(Parcel parcel, Class cls) {
        return parcel.readValue(cls.getClassLoader());
    }

    public static String A0k() {
        Validate.sdkInitialized();
        return FacebookSdk.applicationId;
    }

    public static String A0l(Class cls, String str, String str2, String str3) {
        return C003303x.A0B(str, str2, str3, cls.getName());
    }

    public static String A0m(Object obj) {
        return Integer.toHexString(System.identityHashCode(obj));
    }

    public static ProtocolException A0o(String str, String str2) {
        return new ProtocolException(C003303x.A02(str, str2));
    }

    public static List A0t(Object obj) {
        List listSingletonList = Collections.singletonList(obj);
        C03900dT.A03(listSingletonList);
        return listSingletonList;
    }

    public static List A0u(Object obj, Map map) {
        return (List) map.get(obj);
    }

    public static Map A0w(Object obj, Map map) {
        return (Map) map.get(obj);
    }

    public static Set A0x(Object obj, Map map) {
        return (Set) map.get(obj);
    }

    public static C0CS A10(InterfaceC03290bb interfaceC03290bb) {
        return new C0CS(C03360bk.A01(interfaceC03290bb));
    }

    public static RestAdapter A13(InterfaceC04240eO interfaceC04240eO) {
        C0UQ.A03(interfaceC04240eO);
        return ApiModule.A01(interfaceC04240eO);
    }

    public static void A14(int i, String str, String str2) {
        Logging.d(str2, C003303x.A00(i, str));
    }

    public static void A16(Context context, Intent intent) {
        C06710mL.A00().A02().A00(context, intent);
    }

    public static void A18(SharedPreferences.Editor editor, String str, String str2) {
        editor.putString(str, str2).apply();
    }

    public static void A19(SharedPreferences sharedPreferences) {
        sharedPreferences.edit().clear().apply();
    }

    public static void A1A(Bundle bundle, OVRStringCallback oVRStringCallback) {
        oVRStringCallback.onSuccess(OVRServiceManager.getJsonStringFromBundle(bundle));
    }

    public static void A1F(OutputStream outputStream, String str) throws IOException {
        outputStream.write(str.getBytes());
    }

    public static void A1G(Class cls, Object obj, HashMap map) {
        map.put(cls.getName(), obj);
    }

    public static void A1J(Object obj, int i, Object obj2) {
        C03900dT.A01(i, obj);
        C03900dT.A01(2, obj2);
    }

    public static void A1M(String str, String str2, String str3) {
        Logging.d(str3, C003303x.A02(str, str2));
    }

    public static void A1N(String str, String str2, String str3) {
        Log.e(str3, C003303x.A02(str, str2));
    }

    public static void A1O(String str, String str2, String str3, StringBuilder sb) {
        sb.append(str);
        sb.append(str2);
        sb.append(str3);
    }

    public static void A1Q(StringBuilder sb, int i) {
        sb.append(i);
        sb.append("x");
    }

    public static void A1R(Object[] objArr, byte b, int i) {
        objArr[i] = Byte.valueOf(b);
    }

    public static void A1S(Object[] objArr, int i) {
        objArr[2] = Integer.valueOf(i);
    }

    public static boolean A1U(CharSequence charSequence, Pattern pattern) {
        return pattern.matcher(charSequence).matches();
    }
}
