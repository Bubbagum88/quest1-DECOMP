package kotlin;

import android.content.ContentValues;
import android.content.Context;
import android.content.SharedPreferences;
import android.content.res.Configuration;
import android.content.res.Resources;
import android.graphics.drawable.Drawable;
import android.graphics.drawable.Icon;
import android.net.Uri;
import android.os.BadParcelableException;
import android.os.Binder;
import android.os.Build;
import android.os.Handler;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.Parcelable;
import android.os.SystemClock;
import android.text.TextUtils;
import android.util.SparseArray;
import android.util.TypedValue;
import android.view.View;
import android.view.ViewGroup;
import com.facebook.acra.ErrorReporter;
import com.facebook.acra.anrreport.ANRReport;
import com.facebook.acra.criticaldata.CriticalAppData;
import com.facebook.common.stringformat.StringFormatUtil;
import com.facebook.hyperspace.api2.models.CallInfo;
import com.facebook.msys.mca.MailboxNullable;
import com.facebook.msys.mci.CQLResultSet;
import com.fasterxml.jackson.databind.JsonSerializer;
import com.google.common.base.Present;
import com.google.common.base.Stopwatch;
import com.google.common.collect.ImmutableList;
import com.google.common.collect.ImmutableMap;
import com.google.common.collect.SingletonImmutableSet;
import com.oculus.common.messengercallhelpers.CallCommonUtil;
import com.oculus.common.messengercallhelpers.MessengerCallLaunchHelper;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.messengervrlogger.SurfaceType;
import com.oculus.common.ocpymklogger.OcPymkLoggerEventName;
import com.oculus.common.socialtablet.panelapp.SocialTabletPanelApp;
import com.oculus.common.vrshell.SystemUXRoute;
import com.oculus.graphql.oculus.communicator.OCMergedThreadListForSidebarQueryResponse;
import com.oculus.graphql.oculus.parties.OCGroupCreateMutationResponse;
import com.oculus.horizoncontent.social.SocialUser;
import com.oculus.horizoncontent.utils.AsyncQueryHandle;
import com.oculus.horizoncontent.utils.AsyncQueryHandlerBase;
import com.oculus.http.useragent.UserAgentBuilder;
import com.oculus.messengervr.fb.ApiConfig$Builder$$ExternalSyntheticBackport0;
import com.oculus.messengervr.fb.FbMessengerVrApi$$ExternalSyntheticLambda68;
import com.oculus.messengervr.fbshared.models.FBMessengerMessage;
import com.oculus.messengervr.interfaces.ThreadKey;
import com.oculus.messengervr.oc.OcMessengerManagerUpdateResult;
import com.oculus.ocui.OCConstants;
import com.oculus.ocui.OCTheme;
import com.oculus.panelapp.messenger.api.IMessengerAPI;
import com.oculus.panelapp.messenger.api.TestMessengerAPI;
import com.oculus.panelapp.messengercall.data.MessengerCallManager;
import com.oculus.panelapp.messengercall.models.MessengerCallInfo;
import com.oculus.panelapp.messengercall.models.MessengerCallState;
import com.oculus.panelapp.people.PeopleTabletPanelApp;
import com.oculus.panelapp.people.notifications.SocialNotificationsConstants;
import com.oculus.presence.provider.capabilities.audiocall.AudioCallProvider;
import com.oculus.presence.stable.grouping.IGroup;
import com.oculus.presence.stable.grouping.IProviderManager;
import com.oculus.socialplatform.R;
import com.oculus.socialplatform.deviceconfigutil.DeviceConfigUtil;
import com.oculus.socialplatform.partynotifhandler.PartyNotifHandler;
import com.oculus.socialplatform.partynotifhandler.PartyToaster;
import com.oculus.systemdialog.DialogButtonText;
import com.oculus.systemdialog.DialogDefinitionCustom;
import com.oculus.vrnotifications.builder.AbstractVrNotifBuilder;
import com.oculus.vrnotifications.builderimpl.VrNotifBuilder;
import com.oculus.vrshell.panels.AndroidPanelApp;
import com.oculus.vrshell.panels.AndroidPanelLayer;
import com.oculus.vrshell.panels.SoundType;
import com.squareup.okhttp.internal.framed.Header;
import java.io.File;
import java.lang.reflect.Method;
import java.text.BreakIterator;
import java.util.Arrays;
import java.util.Collections;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.Optional;
import java.util.Set;
import java.util.concurrent.TimeUnit;
import java.util.function.Function;
import java.util.function.Predicate;
import java.util.stream.Collectors;
import java.util.stream.Stream;
import okhttp3.HttpUrl;
import okhttp3.MediaType;
import okhttp3.Request;
import okhttp3.RequestBody;
import okio.ByteString;
import org.json.JSONObject;

/* renamed from: X.1Gd, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1Gd {
    public static int A00(int i) {
        return i != 0 ? 8 : 0;
    }

    public static int A01(int i, int i2, int i3) {
        return Math.min(Math.max(0, i - i2), i3);
    }

    public static int A05(AndroidPanelApp androidPanelApp, boolean z) {
        return new OCTheme(z, false).getThemeId(androidPanelApp.getContext());
    }

    public static Object A0h(Object[] objArr) {
        return objArr[1];
    }

    public static Object A0i(Object[] objArr) {
        return objArr[2];
    }

    public static Object A0j(Object[] objArr) {
        return objArr[4];
    }

    public static String A0k(long j, long j2) {
        return Long.toString(j - j2);
    }

    public static Map A0w(Object obj, Object obj2, Object obj3, Object obj4) {
        HashMap hashMap = new HashMap(2);
        hashMap.put(obj, obj2);
        hashMap.put(obj3, obj4);
        return Collections.unmodifiableMap(hashMap);
    }

    public static void A17(IBinder iBinder, Parcel parcel) {
        iBinder.transact(1, parcel, null, 1);
    }

    public static void A19(SparseArray sparseArray) {
        sparseArray.put(0, "_all");
    }

    public static boolean A1S(int i, int i2) {
        return i >= i2;
    }

    public static boolean A1T(int i, int i2) {
        return i <= i2;
    }

    public static boolean A1U(SharedPreferences sharedPreferences, String str) {
        return sharedPreferences.getBoolean(str, false);
    }

    public static boolean A1Z(Object obj, Object obj2) {
        return obj != obj2;
    }

    public static long A0A(ThreadKey threadKey) {
        return threadKey.mThreadKeyValue.longValue();
    }

    public static SharedPreferences A0B(Context context) {
        return context.getSharedPreferences(CriticalAppData.ACRA_CRITICAL_DATA_STORE, 0);
    }

    public static Uri.Builder A0F() {
        return new Uri.Builder().scheme("content");
    }

    public static BadParcelableException A0H(String str) {
        return new BadParcelableException(str);
    }

    /* JADX WARN: Multi-variable type inference failed */
    public static JsonSerializer A0K(InterfaceC07081Ab interfaceC07081Ab, JsonSerializer jsonSerializer, C0q2 c0q2) {
        return jsonSerializer instanceof C1CH ? ((C1CH) jsonSerializer).A2B(interfaceC07081Ab, c0q2) : jsonSerializer;
    }

    public static ImmutableList A0N(AbstractC02510am abstractC02510am, Class cls) {
        return abstractC02510am.getTreeList("edges", cls);
    }

    public static ImmutableMap.Builder A0O() {
        return new ImmutableMap.Builder();
    }

    public static SurfaceType A0R(String str, int i) {
        return new SurfaceType(str, i, str);
    }

    public static SystemUXRoute A0S(String str, String str2, int i) {
        return new SystemUXRoute(str, i, str2);
    }

    public static AsyncQueryHandle A0U(Uri uri, AsyncQueryHandlerBase asyncQueryHandlerBase, Object obj) {
        asyncQueryHandlerBase.startQuery("", uri, null, null, null, null);
        return new AsyncQueryHandle(asyncQueryHandlerBase, obj);
    }

    public static MessengerCallState A0W(CallInfo callInfo, MessengerCallManager messengerCallManager, MessengerCallInfo messengerCallInfo) {
        return new MessengerCallState(callInfo, messengerCallInfo, messengerCallManager.mLatestGroupLaunchResponse, messengerCallManager.mLatestHomeState, messengerCallManager.mParticipantsOCPresenceData);
    }

    public static VrNotifBuilder A0Y(Context context, String str) {
        VrNotifBuilder vrNotifBuilder = new VrNotifBuilder(context);
        vrNotifBuilder.mId = PartyToaster.sNotifId.incrementAndGet();
        String str2 = PartyNotifHandler.PartyNotifType.PARTY_UPDATE_RECEIVED.name;
        vrNotifBuilder.mNotifTag = C03K.A0C(str2, "_", str);
        vrNotifBuilder.isFirstParty(AbstractVrNotifBuilder.ClientTrackingId.PARTIES_MEMBER_JOIN_OR_LEAVE);
        vrNotifBuilder.mNotifType = C03K.A0C(str2, "_", str);
        return vrNotifBuilder;
    }

    public static com.oculus.vrshell.SystemUXRoute A0Z(String str, String str2, int i) {
        return new com.oculus.vrshell.SystemUXRoute(str, i, str2);
    }

    public static Long A0b() {
        return 0L;
    }

    public static Object A0e() {
        return new Object();
    }

    public static Object A0f(Object obj, Object obj2, Object obj3) {
        Throwable th;
        return (!(obj instanceof C09002Qw) || (th = ((C09002Qw) obj2).exception) == null) ? obj3 : new C156730a(false, th);
    }

    public static String A0p(AudioCallProvider audioCallProvider) {
        return audioCallProvider.mImplementation.getContext().getPackageManager().getNameForUid(Binder.getCallingUid());
    }

    public static String A0q(AndroidPanelApp androidPanelApp) {
        return androidPanelApp.mEnvironmentArgs.getOrDefault("_oc_userid", "");
    }

    public static UnsupportedOperationException A0t(String str) {
        return new UnsupportedOperationException(str);
    }

    public static JSONObject A11() {
        return new JSONObject();
    }

    public static void A15(Icon icon, AbstractVrNotifBuilder abstractVrNotifBuilder) {
        abstractVrNotifBuilder.mAppIcon = icon;
        abstractVrNotifBuilder.mWantsToast = true;
        abstractVrNotifBuilder.mWantsFeed = false;
        abstractVrNotifBuilder.mWantsSound = true;
    }

    public static void A1A(ANRReport aNRReport, String str) {
        ErrorReporter.putCustomDataInternal(str, aNRReport.mANRProcessErrorProperties.get(str));
    }

    public static void A1B(C1RN c1rn, AnonymousClass146 anonymousClass146) {
        anonymousClass146.A8Y(new FbMessengerVrApi$$ExternalSyntheticLambda68(c1rn));
    }

    /* JADX WARN: Multi-variable type inference failed */
    public static void A1C(MailboxNullable mailboxNullable, InterfaceC067913r interfaceC067913r, Object obj) {
        ((Number) obj).longValue();
        interfaceC067913r.onSuccess(Long.valueOf(((Number) mailboxNullable.value).longValue()));
    }

    public static void A1E(ClickEventButtonId clickEventButtonId, SocialTabletPanelApp socialTabletPanelApp) {
        socialTabletPanelApp.logButtonClick(clickEventButtonId, SurfaceType.THREAD_VIEW);
    }

    public static void A1G(UserAgentBuilder userAgentBuilder, Object obj, StringBuilder sb) {
        sb.append(StringFormatUtil.formatStrLocaleSafe("%s/%s;", obj, userAgentBuilder.sanitize(userAgentBuilder.mProperties.get(obj))));
    }

    public static void A1I(FBMessengerMessage.Builder builder, Long l, String str) {
        builder.mSenderId = l;
        builder.mSenderName = str;
        builder.mSenderProfilePictureUrl = TestMessengerAPI.sMockProfilePicUri;
    }

    public static void A1J(DialogDefinitionCustom dialogDefinitionCustom, String str, String str2) {
        dialogDefinitionCustom.mDialogPrimaryButton = new DialogButtonText(str, str2);
    }

    public static void A1K(AndroidPanelApp androidPanelApp) {
        androidPanelApp.mFrameCommandChannel.playAudio(SoundType.HOVER);
    }

    public static void A1L(Object obj) {
        if (DeviceConfigUtil.sHasSubscribed.get()) {
            return;
        }
        C0P1.A0B(DeviceConfigUtil.TAG, "Try to get config param \"%s\" before Device Config has subscribed to the service.", obj);
    }

    public static void A1P(String str, InterfaceC067913r interfaceC067913r) {
        interfaceC067913r.onError(new Throwable(str));
    }

    public static void A1Q(String str, List list, ByteString byteString) {
        list.add(new Header(byteString, str));
    }

    public static boolean A1R() {
        return -319084279 != Build.DEVICE.hashCode();
    }

    public static boolean A1W(IInterface iInterface, Parcel parcel, Parcelable parcelable) {
        parcel.writeInterfaceToken(IProviderManager.DESCRIPTOR);
        parcel.writeStrongInterface(iInterface);
        IProviderManager._Parcel.writeTypedObject(parcel, parcelable, 0);
        return false;
    }

    public static int A02(Context context) {
        return context.getResources().getDimensionPixelSize(R.dimen.abc_action_bar_elevation_material);
    }

    public static int A03(Parcel parcel) {
        int dataPosition = parcel.dataPosition();
        parcel.writeInt(0);
        return dataPosition;
    }

    public static int A04(View view, int i) {
        ViewGroup.MarginLayoutParams marginLayoutParams = (ViewGroup.MarginLayoutParams) view.getLayoutParams();
        return i + marginLayoutParams.getMarginStart() + marginLayoutParams.getMarginEnd();
    }

    public static int A06(File file, File file2) {
        return Long.valueOf(file.lastModified()).compareTo(Long.valueOf(file2.lastModified()));
    }

    public static int A07(String str) {
        BreakIterator characterInstance = BreakIterator.getCharacterInstance();
        characterInstance.setText(str);
        return characterInstance.last();
    }

    public static int A08(List list) {
        return list.size() - 1;
    }

    public static long A09(Stopwatch stopwatch) {
        stopwatch.stop();
        return stopwatch.elapsed(TimeUnit.MILLISECONDS);
    }

    public static Configuration A0C(Context context) {
        return context.getResources().getConfiguration();
    }

    public static Resources A0D(AndroidPanelApp androidPanelApp) {
        return androidPanelApp.getContext().getResources();
    }

    public static Drawable A0E(Context context, Resources resources, int i) {
        return resources.getDrawable(i, context.getTheme());
    }

    public static Uri.Builder A0G(String str) {
        return Uri.parse(str).buildUpon();
    }

    public static Handler A0I(Context context) {
        return new Handler(context.getMainLooper());
    }

    public static AbstractC02510am A0J(AbstractC02510am abstractC02510am, Class cls) {
        return abstractC02510am.getTree("node", cls);
    }

    public static Present A0L(boolean z) {
        return new Present(Boolean.valueOf(z));
    }

    public static ImmutableList A0M(Parcel parcel, Class cls) {
        return ImmutableList.A0A(parcel.readArrayList(cls.getClassLoader()));
    }

    public static ImmutableMap A0P(ImmutableMap.Builder builder, Object obj, Object obj2) {
        builder.put(obj, obj2);
        return builder.build();
    }

    public static SingletonImmutableSet A0Q(ImmutableMap.Builder builder, Object obj, Object obj2, Object obj3) {
        builder.put(obj, obj2);
        return new SingletonImmutableSet(obj3);
    }

    public static OCMergedThreadListForSidebarQueryResponse.MergedThreadList.MergedThreads.Participants.Edges.Node.InlineUser A0T(Optional optional) {
        return ((OCMergedThreadListForSidebarQueryResponse.MergedThreadList.MergedThreads.Participants.Edges.Node) optional.get()).asInlineUser();
    }

    public static ThreadKey A0V(IMessengerAPI iMessengerAPI) {
        return iMessengerAPI.getCurrentThread().getThreadKey();
    }

    public static IGroup A0X(Parcel parcel) {
        return IGroup.Stub.asInterface(parcel.readStrongBinder());
    }

    public static AbstractC04200jz A0a(AbstractC04200jz abstractC04200jz, C13L c13l) {
        return abstractC04200jz.A0J(c13l).A0K(new OcMessengerManagerUpdateResult(0L, OcMessengerManagerUpdateResult.UpdateResultType.NONE));
    }

    public static Long A0c(CQLResultSet cQLResultSet, int i, int i2) {
        return Long.valueOf(cQLResultSet.getLong(i, i2));
    }

    public static Long A0d(String str) {
        return Long.valueOf(Long.parseLong(str));
    }

    public static Object A0g(Stream stream) {
        return stream.collect(Collectors.toList());
    }

    public static String A0l(ContentValues contentValues, String str) {
        return (String) contentValues.get(str);
    }

    public static String A0m(Context context, int i) {
        return context.getResources().getString(i);
    }

    public static String A0n(Context context, Object obj, int i) {
        return context.getString(i, obj);
    }

    public static String A0o(AbstractC02510am abstractC02510am) {
        return abstractC02510am.getNullableString("uri");
    }

    public static String A0r(Object obj) {
        return Integer.toHexString(System.identityHashCode(obj));
    }

    public static String A0s(Object obj, Optional optional) {
        return (String) optional.orElse(obj);
    }

    public static Iterator A0u(Map map) {
        return map.keySet().iterator();
    }

    public static List A0v(String str) {
        return Arrays.asList(str);
    }

    public static Optional A0x(Object obj) {
        return Optional.ofNullable(obj).map(new Function() { // from class: com.oculus.socialplatform.provider.PartiesApiProvider$2$$ExternalSyntheticLambda7
            @Override // java.util.function.Function
            public final Object apply(Object obj2) {
                return ((OCGroupCreateMutationResponse) obj2).getXocGroupCreate();
            }
        }).map(new Function() { // from class: com.oculus.socialplatform.provider.PartiesApiProvider$2$$ExternalSyntheticLambda6
            @Override // java.util.function.Function
            public final Object apply(Object obj2) {
                return ((OCGroupCreateMutationResponse.XocGroupCreate) obj2).getGroup();
            }
        });
    }

    public static Optional A0y(Predicate predicate, Stream stream) {
        return stream.filter(predicate).findFirst();
    }

    public static Set A0z(Function function, Stream stream) {
        return (Set) stream.map(function).collect(Collectors.toSet());
    }

    public static Request A10(String str, HttpUrl.Builder builder, JSONObject jSONObject) {
        builder.addPathSegment(str);
        RequestBody create = RequestBody.create(MediaType.parse("application/json"), jSONObject.toString());
        Request.Builder builder2 = new Request.Builder();
        builder2.url(builder.build());
        builder2.post(create);
        return builder2.build();
    }

    public static void A12(Context context, TypedValue typedValue, int i) {
        context.getTheme().resolveAttribute(i, typedValue, true);
    }

    public static void A13(Context context, AndroidPanelApp androidPanelApp, int i) {
        context.setTheme(i);
        androidPanelApp.configureLayerSurfaceGeometryBorderRadius(AndroidPanelApp.MAIN_LAYER, AndroidPanelLayer.BorderRadiusType.All, OCConstants.getPanelBorderRadiusPx(androidPanelApp.getContext().getTheme()));
    }

    public static void A14(Context context, String str, StringBuilder sb) {
        sb.append(str);
        String packageName = context.getPackageName();
        if (TextUtils.isEmpty(packageName)) {
            return;
        }
        sb.append('.');
        sb.append(packageName);
    }

    public static void A16(Uri.Builder builder, MessengerCallLaunchHelper.CallApp callApp, AndroidPanelApp androidPanelApp, String str, String str2) {
        CallCommonUtil.qplMarkerStart(androidPanelApp.getContext(), str, str2);
        MessengerCallLaunchHelper.navigate(androidPanelApp, callApp.getRoute(), builder.build());
    }

    public static void A18(Parcel parcel, String str, String str2, String str3) {
        parcel.writeInterfaceToken(str);
        parcel.writeString(str2);
        parcel.writeString(str3);
    }

    public static void A1D(C2X7 c2x7, C2XB c2xb, TimeUnit timeUnit, long j) {
        C2XB.A00(c2x7, c2xb, SystemClock.elapsedRealtime() + timeUnit.toMillis(j));
    }

    public static void A1F(OcPymkLoggerEventName ocPymkLoggerEventName, SocialUser socialUser, PeopleTabletPanelApp peopleTabletPanelApp) {
        peopleTabletPanelApp.logOcPymkUserEvent(ocPymkLoggerEventName, socialUser.getDisplayProfileID());
    }

    public static void A1H(FBMessengerMessage.Builder builder, Boolean bool, long j) {
        builder.mTimestampMs = Long.valueOf(j);
        builder.mIsAdminMessage = bool;
    }

    public static void A1M(Object obj, Object obj2, Object obj3, Object obj4, Map map) {
        map.put("target_user_id", obj);
        map.put(SocialNotificationsConstants.DATA_INPUT_TARGET_USER_ALIAS_KEY, obj2);
        map.put("notif_type", obj3);
        map.put("notif_fbid", obj4);
    }

    public static void A1N(Object obj, Object obj2, Method method) {
        method.invoke(obj2, obj);
    }

    public static void A1O(Object obj, Map map, int i) {
        map.put(obj, Integer.valueOf(i));
    }

    public static boolean A1V(Uri uri, String str) {
        return str.contains(uri.toString());
    }

    public static boolean A1X(SocialUser socialUser, Context context) {
        return socialUser.getIsActive(context.getResources());
    }

    public static boolean A1Y(Boolean bool, Object obj, Object obj2) {
        boolean booleanValue = bool.booleanValue();
        ApiConfig$Builder$$ExternalSyntheticBackport0.m(obj, "Must set ongoingCallState");
        ApiConfig$Builder$$ExternalSyntheticBackport0.m(obj2, "Must set readStatus");
        return booleanValue;
    }

    public static Object[] A1a(Object obj, Object obj2, int i) {
        return new Object[]{obj, obj2, Integer.valueOf(i)};
    }

    public static String[] A1b(List list) {
        return (String[]) list.toArray(new String[list.size()]);
    }
}
