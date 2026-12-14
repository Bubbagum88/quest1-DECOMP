package kotlin;

import android.content.Context;
import android.content.res.Resources;
import android.net.Uri;
import android.os.Build;
import android.os.IBinder;
import android.os.Parcel;
import android.util.Log;
import android.util.Pair;
import android.util.SparseArray;
import android.util.SparseIntArray;
import android.view.View;
import android.widget.FrameLayout;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.messengervrlogger.SurfaceType;
import com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC;
import com.oculus.common.socialtablet.panelapp.SocialTabletPanelApp;
import com.oculus.graphql.oculus.enums.GraphQLOCSearchCategory;
import com.oculus.messengervr.interfaces.MessengerParticipant;
import com.oculus.panelapp.parties.PartiesTabletPanelApp;
import com.oculus.panelapp.people.PeopleTabletPanelApp;
import com.oculus.panelapp.people.views.actions.PeopleUserActionHandler;
import com.oculus.presence.stable.IPresenceServiceApi;
import com.oculus.presence.stable.party.IPartyManager;
import com.oculus.socialplatform.R;
import com.oculus.vrnotifications.builder.AbstractVrNotifBuilder;
import com.oculus.vrshell.SystemUXRoute;
import com.oculus.vrshell.panels.ShellFeatureSets;
import java.lang.reflect.Field;
import java.lang.reflect.Method;
import java.util.Arrays;
import java.util.Collection;
import java.util.LinkedHashMap;
import java.util.List;
import java.util.Map;
import java.util.function.Consumer;
import java.util.regex.Pattern;
import retrofit.client.Header;

/* renamed from: X.1Gf, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1Gf {
    public static SparseIntArray A0A() {
        return new SparseIntArray(0);
    }

    public static FrameLayout.LayoutParams A0B() {
        return new FrameLayout.LayoutParams(-1, -1);
    }

    public static Object A0F(Object obj, Method method) {
        return method.invoke(obj, new Object[0]);
    }

    public static String A0P(String str, int i) {
        return str.substring(0, i);
    }

    public static void A0V(SparseArray sparseArray, Object obj, Field field) {
        sparseArray.put(field.getInt(null), obj);
    }

    public static void A0X(PeopleTabletPanelApp peopleTabletPanelApp, ClickEventButtonId clickEventButtonId) {
        peopleTabletPanelApp.logButtonClick(clickEventButtonId, new String[0]);
    }

    public static int A00() {
        return Build.DEVICE.hashCode();
    }

    public static int A03(Object obj) {
        return ((Number) obj).intValue();
    }

    public static IBinder A08(Parcel parcel, IPresenceServiceApi.Stub.Proxy proxy) {
        parcel.writeInterfaceToken(IPresenceServiceApi.DESCRIPTOR);
        return proxy.mRemote;
    }

    public static Pair A09(Object obj, Object obj2) {
        return new Pair(obj, obj2);
    }

    public static GraphQLOCSearchCategory A0C(String str, int i) {
        return new GraphQLOCSearchCategory(str, i);
    }

    public static RuntimeException A0H(Throwable th) {
        return new RuntimeException(th);
    }

    public static String A0I(int i, String str) {
        return str.substring(i + 1);
    }

    public static String A0K(AbstractC02510am abstractC02510am) {
        return abstractC02510am.getNullableString("alias");
    }

    public static LinkedHashMap A0S() {
        return new LinkedHashMap();
    }

    public static void A0T(Uri uri, PartiesTabletPanelApp partiesTabletPanelApp) {
        partiesTabletPanelApp.actionNavigate(SystemUXRoute.SOCIAL_OVERLAY_PANEL, uri.toString());
    }

    public static void A0U(Parcel parcel) {
        parcel.writeInterfaceToken(IPartyManager.DESCRIPTOR);
    }

    public static void A0W(ClickEventButtonId clickEventButtonId, SocialTabletPanelApp socialTabletPanelApp) {
        socialTabletPanelApp.logButtonClick(clickEventButtonId, SurfaceType.CHAT_SETTINGS);
    }

    public static void A0Y(PeopleUserActionHandler peopleUserActionHandler) {
        peopleUserActionHandler.onError("");
    }

    public static void A0Z(AbstractVrNotifBuilder abstractVrNotifBuilder, String str) {
        abstractVrNotifBuilder.mNotifTag = str;
        abstractVrNotifBuilder.mNotifType = str;
        abstractVrNotifBuilder.mNotifCategory = "social";
    }

    public static void A0b(String str, String str2, List list) {
        list.add(new Header(str, str2));
    }

    public static void A0d(String str, Consumer consumer) {
        consumer.accept(new Throwable(str));
    }

    public static void A0e(StringBuilder sb) {
        sb.append(", ");
    }

    public static boolean A0f(Context context) {
        return DeviceConfigHelper.getBoolean(context, DeviceConfigSocialPlatformMC.OCULUS_REBRANDING_TO_META);
    }

    public static boolean A0g(ShellFeatureSets shellFeatureSets, Object obj) {
        return shellFeatureSets.mShellFeatureSets.contains(obj);
    }

    public static int A01(Resources resources) {
        return resources.getDimensionPixelSize(R.dimen.abc_floating_window_z);
    }

    public static int A02(View view, int i) {
        return View.combineMeasuredStates(i, view.getMeasuredState());
    }

    public static int A04(Object obj, int i) {
        return i + obj.hashCode();
    }

    public static int A05(Object obj, Object obj2) {
        return Arrays.hashCode(new Object[]{obj, obj2});
    }

    public static int A06(List list, int i) {
        return list.size() - i;
    }

    public static Resources A07(View view) {
        return view.getContext().getResources();
    }

    public static AbstractC04140jt A0D(InterfaceC067713p interfaceC067713p) {
        return AbstractC04140jt.A00(interfaceC067713p).A08();
    }

    public static Long A0E() {
        return Long.valueOf(System.currentTimeMillis());
    }

    public static Object A0G(String str) {
        return Class.forName(str).newInstance();
    }

    public static String A0J(Resources resources, Integer num) {
        return resources.getString(num.intValue());
    }

    public static String A0L(MessengerParticipant messengerParticipant) {
        return String.valueOf(messengerParticipant.getParticipantId());
    }

    public static String A0M(MessengerParticipant messengerParticipant) {
        return Long.toString(messengerParticipant.getParticipantId());
    }

    public static String A0N(Class cls, String str) {
        return C03K.A05(str, cls.getName());
    }

    public static String A0O(Object obj, Map map) {
        return (String) map.get(obj);
    }

    public static String A0Q(String str, Throwable th) {
        return C03K.A05(str, th.toString());
    }

    public static String A0R(StringBuilder sb, long j) {
        sb.append(j);
        return sb.toString();
    }

    public static void A0a(Object obj, StringBuilder sb) {
        sb.append(obj.getClass());
    }

    public static void A0c(String str, String str2, Object[] objArr) {
        Log.w(str2, String.format(str, objArr));
    }

    public static boolean A0h(CharSequence charSequence, Pattern pattern) {
        return pattern.matcher(charSequence).matches();
    }

    public static boolean A0i(Collection collection) {
        return !collection.isEmpty();
    }
}
