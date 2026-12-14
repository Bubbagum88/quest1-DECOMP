package kotlin;

import android.content.ComponentName;
import android.content.ContentValues;
import android.content.Context;
import android.content.Intent;
import android.content.res.Resources;
import android.database.Cursor;
import android.graphics.Outline;
import android.graphics.Path;
import android.graphics.RectF;
import android.net.Uri;
import android.os.Build;
import android.os.Handler;
import android.os.IBinder;
import android.os.Looper;
import android.os.Parcel;
import android.os.Parcelable;
import android.os.ResultReceiver;
import android.text.TextUtils;
import android.util.DisplayMetrics;
import android.util.Log;
import android.util.Pair;
import android.util.SparseIntArray;
import android.view.View;
import com.facebook.common.json.FbJsonField;
import com.facebook.msys.mci.TraceInfo;
import com.google.common.collect.ImmutableMap;
import com.google.gson.internal.Excluder;
import com.oculus.androidsystemproperties.AndroidSystemProperties;
import com.oculus.authapi.OVRAuth;
import com.oculus.certificatepinning.FbCertificatePinnerFactory;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.messengervrlogger.ActionId;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.messengervrlogger.LoggingConstants;
import com.oculus.common.messengervrlogger.SurfaceType;
import com.oculus.common.securityutil.SigCertVerifier$SigCertInfo$$ExternalSyntheticBackport0;
import com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC;
import com.oculus.common.socialtablet.navbar.SocialTabletSlimSideNav;
import com.oculus.deviceconfigclient.DeviceConfigMC;
import com.oculus.graphql.executor.GraphQLExecutor;
import com.oculus.horizon.api.graphql.GraphQLParamsHelper;
import com.oculus.horizoncontent.horizon.HorizonContentProviderHelper;
import com.oculus.horizoncontent.social.SocialUser;
import com.oculus.horizoncontent.utils.AsyncQueryHandle;
import com.oculus.horizoncontent.utils.AsyncQueryHandlerBase;
import com.oculus.legacygraphql.methods.api.response.PartyInfoResponse;
import com.oculus.messengervr.fb.ApiConfig$Builder$$ExternalSyntheticBackport0;
import com.oculus.messengervr.fb.FbMessengerVrApi$$ExternalSyntheticLambda68;
import com.oculus.messengervr.fb.GraphQLUtil;
import com.oculus.messengervr.fbshared.models.FBMessengerMessage;
import com.oculus.messengervr.fbshared.msysbootstrap.MsysLocalizationIdentifier;
import com.oculus.messengervr.fbshared.msysbootstrap.MsysLocalizationResolver;
import com.oculus.messengervr.interfaces.EncryptionType;
import com.oculus.messengervr.interfaces.MessengerThread;
import com.oculus.messengervr.interfaces.MessengerVrApi;
import com.oculus.notifications.UserAgentBuilder;
import com.oculus.ocui.OCTooltip;
import com.oculus.panelapp.messenger.BuildConfig;
import com.oculus.panelapp.messenger.MessengerPanelApp;
import com.oculus.panelapp.messenger.api.IMessengerAPI;
import com.oculus.panelapp.parties.utils.JoinPartyHandler;
import com.oculus.panelapp.people.PeopleTabletPanelApp;
import com.oculus.socialplatform.R;
import com.oculus.systemdialog.DialogButton;
import com.oculus.systemdialog.DialogButtonText;
import com.oculus.systemdialog.DialogDefinitionCustom;
import com.oculus.vrnotifications.builder.AbstractVrNotifBuilder;
import com.oculus.vrnotifications.properties.NotificationsProperties;
import com.oculus.vrshell.panels.AndroidPanelApp;
import com.oculus.vrshell.panels.DensityUtils;
import com.oculus.vrshell.panels.ShellFeatureSets;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Collections;
import java.util.HashSet;
import java.util.Iterator;
import java.util.List;
import java.util.Locale;
import java.util.Map;
import java.util.Optional;
import java.util.UUID;
import java.util.function.Function;
import java.util.stream.Collectors;
import java.util.stream.Stream;
import okhttp3.HttpUrl;
import okhttp3.OkHttpClient;
import org.json.JSONObject;
import retrofit.converter.GsonConverter;

/* renamed from: X.1Gc, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1Gc {
    public static C2lW A0P(String str, String str2) {
        C2lW A00 = C2lW.A00(str, 1);
        if (str2 == null) {
            A00.A1N(1);
            return A00;
        }
        A00.A1O(1, str2);
        return A00;
    }

    public static AsyncQueryHandle A0X(ContentValues contentValues, Uri uri, AsyncQueryHandlerBase asyncQueryHandlerBase, Object obj, Object obj2) {
        asyncQueryHandlerBase.startUpdate(obj, uri, contentValues, null, null);
        return new AsyncQueryHandle(asyncQueryHandlerBase, obj2);
    }

    public static Boolean A0h() {
        return false;
    }

    public static Boolean A0i() {
        return true;
    }

    public static Object A0o(Object[] objArr) {
        return objArr[3];
    }

    public static GsonConverter A18(C06D c06d, Excluder excluder, List list, List list2, Map map) {
        ArrayList arrayList = new ArrayList(list.size() + list2.size() + 3);
        arrayList.addAll(list);
        Collections.reverse(arrayList);
        ArrayList arrayList2 = new ArrayList(list2);
        Collections.reverse(arrayList2);
        arrayList.addAll(arrayList2);
        return new GsonConverter(new C06E(c06d, excluder, list, list2, arrayList, map));
    }

    public static void A1E(IBinder iBinder, Parcel parcel, int i) {
        iBinder.transact(i, parcel, null, 1);
    }

    public static void A1F(IBinder iBinder, Parcel parcel, Parcel parcel2, int i) {
        iBinder.transact(i, parcel, parcel2, 0);
        parcel2.readException();
    }

    public static void A1K(C1RK c1rk, TraceInfo traceInfo, String str, int i) {
        if (i == 0) {
            c1rk.cancel(false);
            C1Qo.A02(traceInfo, str);
        }
    }

    public static void A1M(HorizonContentProviderHelper.SingleIDCallback singleIDCallback, Object obj, int i) {
        if (i == 1) {
            singleIDCallback.onSuccess((String) obj);
        } else {
            singleIDCallback.onError();
        }
    }

    public static void A1N(FBMessengerMessage.Builder builder, EncryptionType encryptionType, Integer num, List list) {
        builder.setAttachmentType(0);
        builder.mAttachmentImageUrls = new String[0];
        builder.setPreviewWidth(num);
        builder.setPreviewHeight(num);
        builder.mEncryptionType = encryptionType;
        builder.setIsUnsent(false);
        list.add(builder.build());
    }

    public static void A1P(PeopleTabletPanelApp peopleTabletPanelApp, ClickEventButtonId clickEventButtonId) {
        peopleTabletPanelApp.logButtonClick(clickEventButtonId, new String[0]);
    }

    public static boolean A1W(int i) {
        return i == 1;
    }

    public static boolean A1Y(Parcel parcel) {
        return parcel.readInt() == 1;
    }

    public static boolean A1a(Object obj, Object obj2) {
        System.arraycopy(obj, 0, obj2, 0, 27);
        return false;
    }

    public static int A00(int i) {
        return i != 0 ? 0 : 8;
    }

    public static int A01(int i, long j) {
        return (i + ((int) (j ^ (j >>> 32)))) * 31;
    }

    public static int A05(AbstractC02510am abstractC02510am) {
        return abstractC02510am.mRawModel.optString("__typename").hashCode();
    }

    public static int A07(Object obj) {
        return ((Integer) obj).intValue();
    }

    public static int A08(String str) {
        if (str == null) {
            return 0;
        }
        return str.hashCode();
    }

    public static int A09(String str) {
        if (str != null) {
            return str.hashCode();
        }
        return 0;
    }

    public static long A0C(NotificationsProperties notificationsProperties) {
        if (TextUtils.isEmpty(notificationsProperties.mFBid)) {
            return 0L;
        }
        return Long.parseLong(notificationsProperties.mFBid);
    }

    public static long A0D(Long l, Object obj, Object obj2) {
        ApiConfig$Builder$$ExternalSyntheticBackport0.m(obj, "Must set threadType");
        ApiConfig$Builder$$ExternalSyntheticBackport0.m(l, "Must set lastActivityTimestampMs.");
        long longValue = l.longValue();
        ApiConfig$Builder$$ExternalSyntheticBackport0.m(obj2, "Must set isUnread.");
        return longValue;
    }

    public static Resources A0E(MsysLocalizationResolver msysLocalizationResolver) {
        return msysLocalizationResolver.context.getResources();
    }

    public static Uri.Builder A0F() {
        return new Uri.Builder().encodedPath("").appendPath("mailbox");
    }

    public static Uri.Builder A0G(String str) {
        return new Uri.Builder().encodedPath("").appendPath("mailbox").appendPath(str).appendPath("thread");
    }

    public static Uri A0I(String str, String str2) {
        return C16T.A00(C03K.A0C("content://", str, str2));
    }

    public static Pair A0N(AbstractVrNotifBuilder abstractVrNotifBuilder, Object obj, int i, int i2) {
        abstractVrNotifBuilder.mSystemIconId = i;
        abstractVrNotifBuilder.mWantsToast = true;
        abstractVrNotifBuilder.mWantsFeed = false;
        abstractVrNotifBuilder.mWantsSound = true;
        abstractVrNotifBuilder.show();
        return new Pair(obj, Integer.valueOf(i2));
    }

    public static SparseIntArray A0O() {
        return new SparseIntArray();
    }

    public static ActionId A0R(String str, int i) {
        return new ActionId(str, i, str);
    }

    public static ClickEventButtonId A0S(String str, String str2, int i) {
        return new ClickEventButtonId(str, i, str2);
    }

    public static SurfaceType A0T(JoinPartyHandler joinPartyHandler) {
        return joinPartyHandler.mSurfaceTypeMap.getOrDefault(joinPartyHandler.mSource, SurfaceType.JOIN_PARTY);
    }

    public static DeviceConfigSocialPlatformMC A0U(String str, String str2, int i) {
        return new DeviceConfigSocialPlatformMC(str, i, str2);
    }

    public static GraphQLExecutor A0V() {
        return BuildConfig.DEBUG ? new GraphQLExecutor(AndroidSystemProperties.getSystemPropertyString("debug.oculus.graphtier", null)) : new GraphQLExecutor();
    }

    public static FBMessengerMessage.Builder A0Z(Object obj, int i, int i2) {
        FBMessengerMessage.Builder builder = new FBMessengerMessage.Builder();
        builder.mMessageId = "message_" + i + "_" + obj + i2;
        return builder;
    }

    public static com.oculus.tablet.logging.ClickEventButtonId A0b(String str, String str2, int i) {
        return new com.oculus.tablet.logging.ClickEventButtonId(str, i, str2);
    }

    public static ShellFeatureSets A0c(AndroidPanelApp androidPanelApp) {
        ShellFeatureSets shellFeatureSets = new ShellFeatureSets(androidPanelApp.getEnvironmentArg(ShellFeatureSets.ENVIRONMENT_KEY_FEATURE_SETS));
        if (shellFeatureSets.mShellFeatureSets.contains(ShellFeatureSets.FEATURE_SET_LOADING_STATE_V1)) {
            androidPanelApp.mMainLayerLoadingStateEnabled = true;
        }
        return shellFeatureSets;
    }

    public static C0k3 A0d(final AnonymousClass144 anonymousClass144) {
        return C12U.A00(new C0k3(anonymousClass144) { // from class: X.0Dh
            public final AnonymousClass144 A00;

            @Override // kotlin.C0k3
            public final void A04(AnonymousClass145 anonymousClass145) {
                C03790jG c03790jG = new C03790jG(anonymousClass145);
                anonymousClass145.onSubscribe(c03790jG);
                try {
                    this.A00.subscribe(c03790jG);
                } catch (Throwable th) {
                    C067013a.A01(th);
                    c03790jG.onError(th);
                }
            }

            {
                this.A00 = anonymousClass144;
            }
        });
    }

    public static C0k3 A0e(String str) {
        return C12U.A00(new C0DB(new Throwable(str)));
    }

    public static IllegalArgumentException A0j(Object obj, String str) {
        return new IllegalArgumentException(str + obj);
    }

    public static IllegalStateException A0k() {
        return new IllegalStateException("call to 'resume' before 'invoke' with coroutine");
    }

    public static String A0r(Cursor cursor, int i, String str) {
        return i >= 0 ? cursor.getString(i) : str;
    }

    public static String A0t(AbstractC02510am abstractC02510am) {
        return abstractC02510am.getNullableString("id");
    }

    public static String A0v(NotificationsProperties notificationsProperties) {
        return TextUtils.isEmpty(notificationsProperties.mNDID) ? "NO_NDID" : notificationsProperties.mNDID;
    }

    public static String A0w(NotificationsProperties notificationsProperties) {
        return TextUtils.isEmpty(notificationsProperties.mUUID) ? "NO_UUID" : notificationsProperties.mUUID;
    }

    public static String A0x(StringBuilder sb) {
        sb.append(')');
        return sb.toString();
    }

    public static String A0y(StringBuilder sb) {
        sb.append(']');
        return sb.toString();
    }

    public static UnsupportedOperationException A10() {
        return new UnsupportedOperationException("Operation is not supported for read-only collection");
    }

    public static OkHttpClient A17() {
        OkHttpClient.Builder builder = new OkHttpClient.Builder();
        builder.certificatePinner(FbCertificatePinnerFactory.create(Build.TIME));
        return new OkHttpClient(builder);
    }

    public static void A1A(Intent intent, String str, String str2) {
        intent.setComponent(new ComponentName(str, str2));
    }

    public static void A1B(Resources resources, DialogDefinitionCustom dialogDefinitionCustom, String str, String str2) {
        dialogDefinitionCustom.mDialogPrimaryButton = new DialogButtonText(str, str2);
        dialogDefinitionCustom.mDialogSecondaryButton = new DialogButtonText("cancel", resources.getString(R.string.social_dialogs_cancel));
        dialogDefinitionCustom.mDialogControllerBackButton = new DialogButton("cancel");
    }

    public static void A1D(Path path, RectF rectF) {
        path.addCircle(rectF.centerX(), rectF.centerY(), Math.min(rectF.width(), rectF.height()) / 2.0f, Path.Direction.CW);
    }

    public static void A1H(Parcel parcel, Parcelable parcelable, int i) {
        if (parcelable == null) {
            parcel.writeInt(0);
        } else {
            parcel.writeInt(1);
            parcelable.writeToParcel(parcel, i);
        }
    }

    public static void A1I(View view, SocialTabletSlimSideNav socialTabletSlimSideNav, OCTooltip.OCTooltipPosition oCTooltipPosition, OCTooltip oCTooltip, CharSequence charSequence) {
        oCTooltip.configureTooltip(charSequence, oCTooltipPosition, view, socialTabletSlimSideNav.mSocialTabletPanelApp, null);
        OCTooltip oCTooltip2 = socialTabletSlimSideNav.mSlimSideNavTooltip;
        if (oCTooltip2 == null || oCTooltip2.isShowing()) {
            return;
        }
        socialTabletSlimSideNav.mSlimSideNavTooltip.show(0, 0);
    }

    public static void A1J(C1RN c1rn, InterfaceC067913r interfaceC067913r) {
        interfaceC067913r.A8Y(new FbMessengerVrApi$$ExternalSyntheticLambda68(c1rn));
    }

    public static void A1O(UserAgentBuilder userAgentBuilder, Object obj, StringBuilder sb) {
        sb.append(String.format(null, "%s/%s;", obj, userAgentBuilder.sanitize(userAgentBuilder.mProperties.get(obj))));
    }

    public static void A1Q(DialogDefinitionCustom dialogDefinitionCustom, String str) {
        dialogDefinitionCustom.mDialogSecondaryButton = new DialogButtonText("cancel", str);
        dialogDefinitionCustom.mDialogControllerBackButton = new DialogButton("cancel");
    }

    public static void A1R(AndroidPanelApp androidPanelApp, JSONObject jSONObject) {
        androidPanelApp.mFrameCommandChannel.sendCommand(String.format(Locale.ROOT, "controlBarState %s", jSONObject.toString()));
    }

    public static int A02(Context context) {
        return context.getResources().getDimensionPixelSize(R.dimen.abc_button_padding_horizontal_material);
    }

    public static int A03(Context context) {
        return context.getResources().getDimensionPixelSize(R.dimen.banner_margin);
    }

    public static int A04(Parcel parcel, int i) {
        return parcel.dataPosition() - i;
    }

    public static int A06(CharSequence charSequence) {
        return TextUtils.isEmpty(charSequence) ? 8 : 0;
    }

    public static int A0A(String str, int i) {
        return (i + str.hashCode()) * 31;
    }

    public static long A0B(MessengerThread messengerThread) {
        return messengerThread.getThreadKey().mThreadKeyValue.longValue();
    }

    public static Uri A0H(Uri.Builder builder, String str, String str2) {
        return builder.appendQueryParameter(str, str2).build();
    }

    public static Uri A0J(String str, String str2) {
        return Uri.parse(C03K.A05(str, str2));
    }

    public static Handler A0K() {
        return new Handler(Looper.getMainLooper());
    }

    public static Parcelable A0L(Parcel parcel, Class cls) {
        return parcel.readParcelable(cls.getClassLoader());
    }

    public static DisplayMetrics A0M(Context context) {
        return context.getResources().getDisplayMetrics();
    }

    public static FbJsonField A0Q(Class cls, String str) {
        return FbJsonField.jsonField(cls.getDeclaredField(str), (Class<?>) null, (C1AP<?>) null);
    }

    public static AsyncQueryHandle A0W(ContentValues contentValues, Context context, Uri uri, AsyncQueryHandlerBase asyncQueryHandlerBase, Object obj) {
        asyncQueryHandlerBase.startUpdate(1, uri.buildUpon().appendQueryParameter("caller_package", context.getPackageName()).build(), contentValues, null, null);
        return new AsyncQueryHandle(asyncQueryHandlerBase, obj);
    }

    public static AsyncQueryHandle A0Y(Uri.Builder builder, AsyncQueryHandlerBase asyncQueryHandlerBase, Object obj) {
        asyncQueryHandlerBase.startQuery("", builder.build(), null, null, null, null);
        return new AsyncQueryHandle(asyncQueryHandlerBase, obj);
    }

    public static IMessengerAPI A0a(MessengerPanelApp messengerPanelApp) {
        return messengerPanelApp.getAPIManager().mCurrentAPI;
    }

    public static AbstractC04200jz A0f(MessengerThread messengerThread, MessengerVrApi messengerVrApi) {
        return C12U.A03(new C003604w(messengerVrApi.getThreadObservable(messengerThread.getThreadKey()), 2L)).A0C(C10242av.A00());
    }

    public static AbstractC04140jt A0g(AbstractC04140jt abstractC04140jt) {
        return abstractC04140jt.A09(C10242av.A00());
    }

    public static IllegalStateException A0l(Object obj) {
        return new IllegalStateException(obj.toString());
    }

    public static IllegalStateException A0m(String str, String str2) {
        return new IllegalStateException(C03K.A05(str, str2));
    }

    public static Object A0n(Parcel parcel, Parcelable.Creator creator) {
        if (parcel.readInt() != 0) {
            return creator.createFromParcel(parcel);
        }
        return null;
    }

    public static String A0p() {
        return UUID.randomUUID().toString();
    }

    public static String A0q(Resources resources, Object obj, int i) {
        return resources.getString(i, obj);
    }

    public static String A0s(Uri.Builder builder) {
        return builder.build().toString();
    }

    public static String A0u(ImmutableMap.Builder builder, Object obj, Object obj2) {
        builder.put(obj, obj2);
        return GraphQLParamsHelper.encodeMutationParams(builder.build());
    }

    public static String A0z(Stream stream) {
        return SigCertVerifier$SigCertInfo$$ExternalSyntheticBackport0.m(",", (Iterable) stream.collect(Collectors.toList()));
    }

    public static ArrayList A11(Object[] objArr) {
        return new ArrayList(Arrays.asList(objArr));
    }

    public static HashSet A12(Object[] objArr) {
        return new HashSet(Arrays.asList(objArr));
    }

    public static Iterator A13(Map map) {
        return map.values().iterator();
    }

    public static Map A14(MsysLocalizationIdentifier msysLocalizationIdentifier, Object obj, Map map, int i) {
        map.put(obj, Integer.valueOf(i));
        return msysLocalizationIdentifier.mLocalizationIdentifierMap;
    }

    public static Optional A15(Object obj) {
        return Optional.ofNullable(obj).map(new Function() { // from class: com.oculus.socialplatform.partyservice.HyperspacePartyVoipManager$$ExternalSyntheticLambda12
            @Override // java.util.function.Function
            public final Object apply(Object obj2) {
                return ((PartyInfoResponse) obj2).viewer;
            }
        }).map(new Function() { // from class: com.oculus.socialplatform.partyservice.HyperspacePartyVoipManager$$ExternalSyntheticLambda11
            @Override // java.util.function.Function
            public final Object apply(Object obj2) {
                return ((PartyInfoResponse.Viewer) obj2).user;
            }
        }).map(new Function() { // from class: com.oculus.socialplatform.partyservice.HyperspacePartyVoipManager$$ExternalSyntheticLambda10
            @Override // java.util.function.Function
            public final Object apply(Object obj2) {
                return ((PartyInfoResponse.User) obj2).current_party;
            }
        });
    }

    public static HttpUrl.Builder A16(String str) {
        HttpUrl.Builder newBuilder = HttpUrl.parse(str).newBuilder();
        newBuilder.addPathSegment("graphql");
        newBuilder.addQueryParameter("method", GraphQLUtil.GRAPHQL_QUERY_PARAM_VALUE_POST);
        return newBuilder;
    }

    public static void A19(Intent intent, ResultReceiver resultReceiver, OVRAuth oVRAuth) {
        intent.putExtra("receiver", oVRAuth.getReceiverForSending(resultReceiver));
        oVRAuth.startAuthService(intent);
    }

    public static void A1C(Outline outline, DisplayMetrics displayMetrics, View view, float f) {
        outline.setRoundRect(0, 0, view.getWidth(), view.getHeight(), DensityUtils.dipToPixelsInt(f, displayMetrics));
    }

    public static void A1G(Parcel parcel, int i) {
        int dataPosition = parcel.dataPosition();
        parcel.setDataPosition(i);
        parcel.writeInt(dataPosition - i);
        parcel.setDataPosition(dataPosition);
    }

    public static void A1L(ClickEventButtonId clickEventButtonId, SocialUser socialUser, PeopleTabletPanelApp peopleTabletPanelApp) {
        peopleTabletPanelApp.logButtonClick(clickEventButtonId, LoggingConstants.TARGET_USERID, socialUser.getDisplayProfileID());
    }

    public static void A1S(Object obj, StringBuilder sb) {
        sb.append(obj.getClass().getSimpleName());
        sb.append('@');
        sb.append(Integer.toHexString(System.identityHashCode(obj)));
    }

    public static void A1T(String str, String str2, String str3) {
        Log.e(str3, C03K.A05(str, str2));
    }

    public static void A1U(Iterator it, List list, int i) {
        Integer num;
        Object obj;
        List list2 = (List) it.next();
        if (list2 == null || list2.size() < 2 || (num = (Integer) list2.get(0)) == null || num.intValue() != i || (obj = list2.get(1)) == null) {
            return;
        }
        list.add(obj);
    }

    public static void A1V(boolean z) {
        C0No.A01(Boolean.valueOf(z));
    }

    public static boolean A1X(Uri uri, String str) {
        return str.equals(uri.getPath());
    }

    public static boolean A1Z(DeviceConfigMC deviceConfigMC, AndroidPanelApp androidPanelApp) {
        return DeviceConfigHelper.getBoolean(androidPanelApp.getContext(), deviceConfigMC);
    }

    public static Object[] A1b(long j) {
        return new Object[]{Long.valueOf(j)};
    }
}
