package kotlin;

import android.app.Application;
import android.app.NotificationManager;
import android.content.ContentValues;
import android.content.Context;
import android.content.Intent;
import android.database.Cursor;
import android.database.MatrixCursor;
import android.graphics.Rect;
import android.net.Uri;
import android.os.IBinder;
import android.os.Parcel;
import android.text.TextUtils;
import android.util.Log;
import android.util.Pair;
import android.util.SparseArray;
import android.util.TypedValue;
import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.ImageView;
import com.facebook.hyperspace.api2.HyperspaceClient;
import com.google.common.base.Throwables;
import com.google.common.collect.ImmutableList;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.fbauth.FBAuthManager;
import com.oculus.common.messengervrlogger.ActionId;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.messengervrlogger.LoggingConstants;
import com.oculus.common.messengervrlogger.MessengerVrLogger;
import com.oculus.common.messengervrlogger.SurfaceType;
import com.oculus.common.ocauth.UserAppScopedAuthHelper;
import com.oculus.common.socialtablet.util.NavigationSigner;
import com.oculus.deviceconfigclient.DeviceConfigMC;
import com.oculus.graphql.executor.GraphQLExecutor;
import com.oculus.graphql.oculus.enums.GraphQLUserFriendStatusEnum;
import com.oculus.graphql.oculus.enums.GraphQLXOCHorizonProfileFollowStatus;
import com.oculus.horizon.api.graphql.GraphQLParamsHelper;
import com.oculus.horizoncontent.social.SocialUser;
import com.oculus.legacygraphql.methods.api.response.PartyInfoResponse;
import com.oculus.lifecycleaware.panelapp.LifecycleAwarePanelApp;
import com.oculus.messengervr.interfaces.EncryptionType;
import com.oculus.messengervr.interfaces.MessengerParticipant;
import com.oculus.messengervr.interfaces.MessengerThread;
import com.oculus.ocui.OCButton;
import com.oculus.panelapp.messenger.MessengerPanelApp;
import com.oculus.panelapp.messenger.api.BaseMessengerAPI;
import com.oculus.panelapp.messenger.api.IMessengerAPI;
import com.oculus.panelapp.messenger.api.managers.DraftThreadManager;
import com.oculus.panelapp.messenger.util.ThreadHelper;
import com.oculus.panelapp.messengercall.models.MessengerCallState;
import com.oculus.panelapp.people.PeopleTabletPanelApp;
import com.oculus.panelapp.people.fetchers.BaseFetcher;
import com.oculus.panelapp.people.views.PeopleConnectionListView;
import com.oculus.panelapp.people.views.PeopleViewType;
import com.oculus.panelapp.people.views.actions.PeopleUserActionType;
import com.oculus.panelapp.socialandroidbackpanel.views.party_feedback.PartyFeedbackViewModel;
import com.oculus.partystatemanager.logging.PartyEventFactory;
import com.oculus.partystatemanager.logging.PartyEventFields;
import com.oculus.presence.ALog;
import com.oculus.presence.IdAnonymizer;
import com.oculus.presence.provider.Group;
import com.oculus.systemdialog.DialogManager;
import com.oculus.tablet.utils.ProfilePictureHelperBase;
import com.oculus.vrnotifications.builder.AbstractVrNotifBuilder;
import com.oculus.vrshell.SystemUXRoute;
import com.oculus.vrshell.panels.AndroidPanelApp;
import com.oculus.vrshell.panels.SoundType;
import com.squareup.okhttp.Response;
import com.squareup.okhttp.internal.framed.Header;
import com.squareup.okhttp.internal.http.HttpEngine;
import java.io.File;
import java.io.IOException;
import java.lang.reflect.Array;
import java.time.Clock;
import java.util.ArrayList;
import java.util.Collection;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import java.util.Locale;
import java.util.Map;
import java.util.Optional;
import java.util.concurrent.atomic.AtomicBoolean;
import java.util.concurrent.atomic.AtomicReference;
import java.util.concurrent.locks.ReentrantReadWriteLock;
import java.util.function.Function;
import java.util.stream.Stream;
import okhttp3.HttpUrl;
import okhttp3.OkHttpClient;
import org.json.JSONObject;

/* renamed from: X.1Ge, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1Ge {
    public static int A00(int i, int i2, int i3) {
        return Math.max(i3, i + i2);
    }

    public static int A02(Cursor cursor) {
        if (cursor.moveToFirst()) {
            return cursor.getInt(0);
        }
        return 0;
    }

    public static int A03(IBinder iBinder, Parcel parcel, Parcel parcel2, int i) {
        iBinder.transact(i, parcel, parcel2, 0);
        parcel2.readException();
        return parcel2.readInt();
    }

    public static View A0I(LayoutInflater layoutInflater, ViewGroup viewGroup, int i) {
        return layoutInflater.inflate(i, viewGroup, false);
    }

    public static C2lW A0K(String str, long j) {
        C2lW A00 = C2lW.A00(str, 1);
        A00.A1M(1, j);
        return A00;
    }

    public static Integer A0Y() {
        return 0;
    }

    public static Object A0d(Object[] objArr) {
        return objArr[0];
    }

    public static String A0m(String str, Object[] objArr) {
        return String.format(null, str, objArr);
    }

    public static AtomicBoolean A0q() {
        return new AtomicBoolean(false);
    }

    public static void A0y(MatrixCursor matrixCursor, Object obj, Object[] objArr) {
        System.arraycopy(obj, 0, objArr, 27, 16);
        matrixCursor.addRow(objArr);
    }

    public static void A16(OCButton oCButton) {
        oCButton.mEventHandler = null;
        oCButton.mOnClickListener = null;
    }

    public static void A19(BaseFetcher baseFetcher) {
        baseFetcher.mEnoughDataFetched = true;
        baseFetcher.notifyPeopleListObservers();
    }

    public static void A1K(Class cls, String str, Throwable th) {
        ALog.e(cls, th, str, new Object[0]);
    }

    public static boolean A1U(int i) {
        return (i & 1) == 1;
    }

    public static boolean A1V(int i, int i2) {
        return i > i2;
    }

    public static boolean A1W(Cursor cursor) {
        cursor.moveToPosition(-1);
        return cursor.moveToNext();
    }

    public static int A05(Collection collection, double[] dArr, int i) {
        collection.add(String.valueOf(dArr[i]));
        return i + 1;
    }

    public static long A06(Object obj) {
        return ((Long) obj).longValue();
    }

    public static ContentValues A08(String str) {
        ContentValues contentValues = new ContentValues();
        contentValues.put("user_id", str);
        return contentValues;
    }

    public static Intent A09(String str) {
        return new Intent(str);
    }

    public static Rect A0B() {
        return new Rect();
    }

    public static Uri.Builder A0C() {
        return new Uri.Builder();
    }

    public static TypedValue A0G() {
        return new TypedValue();
    }

    public static C15G A0L(Context context, Intent intent) {
        C15G c15g = new C15G();
        c15g.A03(intent, context.getClassLoader());
        return c15g;
    }

    public static ClickEventButtonId A0M(String str, int i) {
        return new ClickEventButtonId(str, i, str);
    }

    public static UserAppScopedAuthHelper A0N(Application application, OkHttpClient okHttpClient) {
        return new UserAppScopedAuthHelper(application, "1953748974690454", okHttpClient);
    }

    public static GraphQLUserFriendStatusEnum A0O(AbstractC02510am abstractC02510am) {
        return (GraphQLUserFriendStatusEnum) abstractC02510am.getNullableEnum("friend_status", GraphQLUserFriendStatusEnum.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
    }

    public static GraphQLXOCHorizonProfileFollowStatus A0P(AbstractC02510am abstractC02510am) {
        return (GraphQLXOCHorizonProfileFollowStatus) abstractC02510am.getNullableEnum("follow_status", GraphQLXOCHorizonProfileFollowStatus.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
    }

    public static AbstractVrNotifBuilder.ClientTrackingId A0U(String str, int i) {
        return new AbstractVrNotifBuilder.ClientTrackingId(str, i);
    }

    public static Header A0V(String str, String str2) {
        return new Header(str, str2);
    }

    public static File A0X(String str) {
        return new File(str);
    }

    public static Object A0a(C0q2 c0q2, AbstractC07231Br abstractC07231Br) {
        return c0q2._config.A02().A0Y(abstractC07231Br);
    }

    public static RuntimeException A0e(String str, Throwable th) {
        return new RuntimeException(str, th);
    }

    public static String A0i(AbstractC02510am abstractC02510am) {
        return abstractC02510am.getNullableString("display_name");
    }

    public static String A0j(Object obj) {
        return GraphQLParamsHelper.GSON_CONVERTER.A06(obj);
    }

    public static HashMap A0p(int i) {
        return new HashMap(i);
    }

    public static Stream A0r(MessengerCallState messengerCallState) {
        return messengerCallState.participants.values().stream();
    }

    public static HttpUrl.Builder A0s() {
        HttpUrl.Builder newBuilder = HttpUrl.parse("https://graph.oculus.com").newBuilder();
        newBuilder.addPathSegment("graphql");
        return newBuilder;
    }

    public static JSONObject A0t(String str) {
        return new JSONObject(str);
    }

    public static void A0u() {
        Log.e(HyperspaceClient.TAG, "Not connected to service yet, try again after sometime");
    }

    public static void A0v(Application application) {
        FBAuthManager.initialize(application, "581956559359077", "3534234083363713");
    }

    public static void A11(ImageView imageView, ProfilePictureHelperBase profilePictureHelperBase, String str) {
        profilePictureHelperBase.setImageViewFromUrl(imageView, str, false, ProfilePictureHelperBase.RenderFlags.V2, true);
    }

    public static void A12(ImageView imageView, ProfilePictureHelperBase profilePictureHelperBase, String str, boolean z) {
        profilePictureHelperBase.setImageViewFromUrl(imageView, str, z, ProfilePictureHelperBase.RenderFlags.V2, true);
    }

    public static void A1D(AbstractVrNotifBuilder abstractVrNotifBuilder, String str, String str2, long j) {
        abstractVrNotifBuilder.mTrackingData = new AbstractVrNotifBuilder.NotificationTrackingData(j, str, str2);
    }

    public static void A1E(AndroidPanelApp androidPanelApp) {
        androidPanelApp.mFrameCommandChannel.sendCommand(PartyFeedbackViewModel.CLOSE_FEEDBACK);
    }

    public static void A1F(AndroidPanelApp androidPanelApp) {
        androidPanelApp.mFrameCommandChannel.playAudio(SoundType.SELECT);
    }

    public static void A1G(AndroidPanelApp androidPanelApp) {
        androidPanelApp.mFrameCommandChannel.playAudio(SoundType.CLOSE);
    }

    public static void A1H(Response.Builder builder, HttpEngine httpEngine) {
        builder.request = httpEngine.userRequest;
        builder.priorResponse(HttpEngine.stripBody(httpEngine.priorResponse));
    }

    public static void A1I(C13R c13r, Object obj) {
        EnumC04080jn.set((AtomicReference) obj, new C04090jo(c13r));
    }

    public static void A1P(String str, List list) {
        list.add(HttpUrl.canonicalize(str, " \"':;<=>@[]^`{}|/\\?#&!$(),~", false, false, true, true));
    }

    public static void A1Q(Throwable th) {
        Throwables.propagateIfPossible(th, IOException.class);
        Throwables.propagate(th);
    }

    public static boolean A1X(AbstractC02510am abstractC02510am) {
        return abstractC02510am.mRawModel.optBoolean("is_blocked_by_viewer");
    }

    public static boolean A1Y(C0q3 c0q3, C0q2 c0q2) {
        return c0q2._config.A0E(c0q3);
    }

    public static int A01(Context context, int i) {
        return context.getResources().getDimensionPixelSize(i);
    }

    public static int A04(String str) {
        return str.hashCode() * 31;
    }

    public static NotificationManager A07(Context context) {
        return (NotificationManager) context.getSystemService("notification");
    }

    public static MatrixCursor A0A(String str, int i) {
        return new MatrixCursor(new String[]{str}, i);
    }

    public static Uri.Builder A0D(Uri.Builder builder, SystemUXRoute systemUXRoute) {
        return builder.appendQueryParameter("returnRoute", systemUXRoute.path());
    }

    public static Uri.Builder A0E(Uri.Builder builder, String str) {
        return builder.appendPath(str).appendPath("thread");
    }

    public static Pair A0F(Object obj, int i) {
        return new Pair(obj, Integer.valueOf(i));
    }

    public static LayoutInflater A0H(Context context) {
        return LayoutInflater.from(context);
    }

    public static C4UY A0J(ArrayList arrayList, int i) {
        return (C4UY) arrayList.get(i);
    }

    public static SocialUser A0Q(Iterator it) {
        return (SocialUser) it.next();
    }

    public static EncryptionType A0R(MessengerThread messengerThread) {
        return messengerThread.getThreadKey().mEncryptionType;
    }

    public static MessengerParticipant A0S(IMessengerAPI iMessengerAPI) {
        return ThreadHelper.getOtherThreadParticipant(iMessengerAPI.getUserID(), iMessengerAPI.getThreadParticipants());
    }

    public static DraftThreadManager A0T(MessengerPanelApp messengerPanelApp) {
        return messengerPanelApp.getAPIManager().mDraftThreadManager;
    }

    public static AbstractC04200jz A0W(AbstractC04200jz abstractC04200jz) {
        return C12U.A03(new C0BF(abstractC04200jz.A0R()));
    }

    public static Integer A0Z(Object obj) {
        return Integer.valueOf(System.identityHashCode(obj));
    }

    public static Object A0b(Object obj, int i) {
        return Array.newInstance(obj.getClass().getComponentType(), i);
    }

    public static Object A0c(Object obj, Optional optional, Function function) {
        return optional.map(function).orElse(obj);
    }

    public static String A0f(Context context, String str) {
        return NavigationSigner.signQuery(context, str, Clock.systemUTC());
    }

    public static String A0g(Cursor cursor, String str) {
        return cursor.getString(cursor.getColumnIndexOrThrow(str));
    }

    public static String A0h(SparseArray sparseArray, int i) {
        return (String) sparseArray.get(i);
    }

    public static String A0k(Object obj, String str) {
        return String.format(str, obj);
    }

    public static String A0l(Object obj, String str, JSONObject jSONObject) {
        jSONObject.put(str, obj);
        return jSONObject.toString();
    }

    public static String A0n(StringBuilder sb, int i) {
        sb.append(i);
        return sb.toString();
    }

    public static String A0o(Map.Entry entry) {
        return (String) entry.getValue();
    }

    public static void A0w(Context context, UserAppScopedAuthHelper userAppScopedAuthHelper, GraphQLExecutor graphQLExecutor, OkHttpClient okHttpClient) {
        graphQLExecutor.initializeOcExecutor(context, okHttpClient, userAppScopedAuthHelper.queryAccessToken());
    }

    public static void A0x(Context context, OCButton oCButton, PeopleUserActionType peopleUserActionType) {
        oCButton.setDrawableCenter(peopleUserActionType.getActionIcon(context.getResources()));
    }

    public static void A0z(Uri uri, ImmutableList.Builder builder) {
        builder.add((ImmutableList.Builder) uri.getPath());
    }

    public static void A10(View view, C4hp c4hp, int i, int i2) {
        c4hp.A09(i, i2, view.getId(), i2);
    }

    public static void A13(C0Nm c0Nm, String str, int i) {
        C0Nm.A00(c0Nm, String.valueOf(i), str);
    }

    public static void A14(DeviceConfigHelper.GetDeviceBooleanCallback getDeviceBooleanCallback, DeviceConfigMC deviceConfigMC, LifecycleAwarePanelApp lifecycleAwarePanelApp) {
        DeviceConfigHelper.getDeviceBooleanAsync(lifecycleAwarePanelApp.getContext(), lifecycleAwarePanelApp.getUiThreadExecutor(), lifecycleAwarePanelApp.mBgThreadExecutor, deviceConfigMC, getDeviceBooleanCallback);
    }

    public static void A15(ActionId actionId, ClickEventButtonId clickEventButtonId, MessengerVrLogger messengerVrLogger, SurfaceType surfaceType, String str) {
        messengerVrLogger.logActionSuccess(actionId, clickEventButtonId, surfaceType, LoggingConstants.TIME_TO_COMPLETE_MS, str);
    }

    public static void A17(BaseMessengerAPI baseMessengerAPI, C0k3 c0k3, C13V c13v, C13Q c13q) {
        baseMessengerAPI.mMutationCompositeDisposable.A1B(c0k3.A03(c13v, c13q));
    }

    public static void A18(PeopleTabletPanelApp peopleTabletPanelApp, PeopleTabletPanelApp peopleTabletPanelApp2, BaseFetcher baseFetcher, PeopleConnectionListView peopleConnectionListView, PeopleViewType peopleViewType) {
        peopleConnectionListView.initialize(peopleTabletPanelApp2, baseFetcher, peopleTabletPanelApp.getEmptyType(peopleViewType), true, "");
    }

    public static void A1A(PartyEventFactory partyEventFactory, PartyEventFields.EventName eventName, PartyEventFields.Extra extra, String str) {
        partyEventFactory.createOculusPartyVoipEvent(eventName, str, extra).log();
    }

    public static void A1B(Group group) {
        IdAnonymizer.get(group.getId());
    }

    public static void A1C(DialogManager dialogManager, AndroidPanelApp androidPanelApp) {
        String dialogIPC = dialogManager.getDialogIPC();
        if (dialogIPC != null) {
            androidPanelApp.mFrameCommandChannel.sendCommand(dialogIPC);
        }
    }

    public static void A1J(Class cls, Object obj, HashMap hashMap) {
        hashMap.put(cls.getName(), obj);
    }

    public static void A1L(Object obj, StringBuilder sb) {
        sb.append(PartyInfoResponse.toStringOrNull(obj));
    }

    public static void A1M(Object obj, Map map, long j) {
        map.put(obj, Long.toString(j));
    }

    public static void A1N(String str, String str2, Throwable th) {
        C0P1.A01(str2, C03K.A05(str, th.getMessage()));
    }

    public static void A1O(String str, StringBuilder sb, Locale locale, Object[] objArr) {
        sb.append(String.format(locale, str, objArr));
    }

    public static void A1R(Map map, long j, long j2) {
        map.put("mqtt_session_id", Long.toString(j));
        map.put("network_session_id", Long.toString(j2));
    }

    public static void A1S(ReentrantReadWriteLock reentrantReadWriteLock) {
        reentrantReadWriteLock.writeLock().unlock();
    }

    public static void A1T(ReentrantReadWriteLock reentrantReadWriteLock) {
        reentrantReadWriteLock.readLock().unlock();
    }

    public static boolean A1Z(CharSequence charSequence) {
        return !TextUtils.isEmpty(charSequence);
    }

    public static boolean A1a(String str, SocialUser socialUser) {
        return str.equals(socialUser.getDisplayProfileID());
    }

    public static Object[] A1b(Throwable th) {
        return new Object[]{th.getMessage()};
    }
}
