package X;

import android.app.Application;
import android.app.Notification;
import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.content.SharedPreferences;
import android.content.res.Configuration;
import android.content.res.Resources;
import android.net.Uri;
import android.os.Bundle;
import android.os.Handler;
import android.os.IBinder;
import android.os.Looper;
import android.os.Parcel;
import android.os.Parcelable;
import android.preference.PreferenceManager;
import android.util.DisplayMetrics;
import android.util.Pair;
import android.view.View;
import android.view.ViewGroup;
import androidx.recyclerview.widget.RecyclerView;
import com.facebook.assistant.clientplatform.logger.AssistantLogger;
import com.facebook.assistant.oacr.OacrConstants;
import com.facebook.assistant.sdk.thrift.ActionDesc;
import com.facebook.hyperthrift.HyperThriftBase;
import com.facebook.messenger.assistant.thrift.Param;
import com.facebook.papaya.store.Query;
import com.facebook.proxygen.HTTPRequestError;
import com.facebook.redex.IDxBSubscriberShape4S0100000_1;
import com.facebook.systrace.SystraceMessage;
import com.fasterxml.jackson.databind.JsonSerializer;
import com.google.common.base.Throwables;
import com.oculus.aidl.OVRServiceInterface;
import com.oculus.assistant.panel.components.BaseComponentBuilder;
import com.oculus.assistant.panel.components.Icon;
import java.io.IOException;
import java.lang.reflect.Method;
import java.net.URI;
import java.nio.ByteBuffer;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.HashSet;
import java.util.List;
import java.util.Locale;
import java.util.Map;
import java.util.PriorityQueue;

/* renamed from: X.0S9, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C0S9 {
    public static int A00(int i, long j) {
        return (int) ((j >>> i) & 63);
    }

    public static Notification.Builder A07(Notification.Builder builder, Notification notification) {
        return builder.setWhen(notification.when).setSmallIcon(notification.icon, notification.iconLevel).setContent(notification.contentView).setTicker(notification.tickerText, null).setVibrate(notification.vibrate).setLights(notification.ledARGB, notification.ledOnMS, notification.ledOffMS);
    }

    public static Bundle A0D(IBinder iBinder, Parcel parcel, Parcel parcel2, int i) {
        iBinder.transact(i, parcel, parcel2, 0);
        parcel2.readException();
        Bundle bundle = (Bundle) OVRServiceInterface._Parcel.readTypedObject(parcel2, Bundle.CREATOR);
        parcel2.recycle();
        parcel.recycle();
        return bundle;
    }

    public static ActionDesc A0J(Object[] objArr) {
        HyperThriftBase.Builder.A01(objArr, 3);
        HyperThriftBase.Builder.A01(objArr, 4);
        ActionDesc actionDesc = new ActionDesc();
        actionDesc.A02("com.facebook.assistant.sdk.thrift.ActionDesc", objArr);
        return actionDesc;
    }

    public static Boolean A0Q() {
        return true;
    }

    public static Integer A0T(Object[] objArr, int i) {
        objArr[0] = null;
        return Integer.valueOf(i);
    }

    public static Object A0V(HyperThriftBase hyperThriftBase) {
        return hyperThriftBase.A00(0);
    }

    public static Object A0W(HyperThriftBase hyperThriftBase) {
        return hyperThriftBase.A00(2);
    }

    public static Object A0Y(Object obj, Method method) {
        return method.invoke(obj, new Object[0]);
    }

    public static ByteBuffer A0m(byte[] bArr) {
        ByteBuffer allocateDirect = ByteBuffer.allocateDirect(bArr.length);
        allocateDirect.put(bArr);
        allocateDirect.flip();
        return allocateDirect;
    }

    public static void A0t(IBinder iBinder, Parcel parcel, Parcel parcel2, int i) {
        iBinder.transact(i, parcel, parcel2, 0);
        parcel2.readException();
    }

    public static void A12(C02640Qj c02640Qj, Object obj) {
        c02640Qj.A06 = null;
        c02640Qj.A05 = null;
        c02640Qj.A03.add(obj);
    }

    public static void A1B(Object obj, Object obj2) {
        C02940Rv.A07(obj, 1);
        C02940Rv.A07(obj2, 2);
    }

    public static void A1C(Object obj, Object obj2, Object obj3) {
        C02940Rv.A07(obj, 3);
        C02940Rv.A07(obj2, 4);
        C02940Rv.A07(obj3, 6);
    }

    public static void A1E(Object obj, Object obj2, ArrayList arrayList) {
        Object[] objArr = new Object[2];
        System.arraycopy(new Object[]{obj, obj2}, 0, objArr, 0, 2);
        Param param = new Param();
        param.A02("com.facebook.messenger.assistant.thrift.Param", objArr);
        arrayList.add(param);
    }

    public static void A1F(Object obj, Map map, long j) {
        C02940Rv.A07(obj, 0);
        map.put(obj, Long.valueOf(j));
    }

    public static boolean A1M(int i) {
        return i == 1;
    }

    public static boolean A1N(int i, int i2) {
        return i == i2;
    }

    public static boolean A1O(SharedPreferences sharedPreferences, String str) {
        return sharedPreferences.getBoolean(str, false);
    }

    public static boolean A1Q(Pair pair) {
        Object obj = pair.first;
        C02940Rv.A02(obj);
        if (!((Boolean) obj).booleanValue()) {
            return false;
        }
        Object obj2 = pair.second;
        C02940Rv.A02(obj2);
        return ((Boolean) obj2).booleanValue();
    }

    public static boolean A1T(Object obj, Object obj2) {
        return obj == obj2;
    }

    public static boolean A1U(Object obj, Object obj2) {
        C02940Rv.A07(obj, 0);
        C02940Rv.A07(obj2, 1);
        return false;
    }

    public static boolean A1V(Object obj, Object obj2) {
        C02940Rv.A07(obj, 0);
        C02940Rv.A07(obj2, 1);
        return true;
    }

    public static Object[] A1Y(Object obj) {
        Object[] objArr = new Object[1];
        System.arraycopy(new Object[]{obj}, 0, objArr, 0, 1);
        return objArr;
    }

    public static Object[] A1a(Object obj, Object[] objArr, int i, int i2) {
        objArr[i] = obj;
        Object[] objArr2 = new Object[i2];
        System.arraycopy(objArr, 0, objArr2, 0, i2);
        return objArr2;
    }

    public static int A03(String str) {
        if (str != null) {
            return str.hashCode();
        }
        return 0;
    }

    public static long A04(int i) {
        return i != 0 ? 1L : 0L;
    }

    public static long A05(Object obj) {
        SystraceMessage.A00(SystraceMessage.A00, "HyperThriftWriter.write", 4L).A00(obj, "type");
        return 4L;
    }

    public static Intent A08(String str) {
        Intent intent = new Intent();
        intent.setAction(str);
        intent.setPackage(Icon.ASSISTANT_PACKAGE);
        return intent;
    }

    public static Uri A0B(String str, String str2) {
        return C0RL.A00(AnonymousClass002.A07("content://", str, str2));
    }

    public static Bundle A0C() {
        return new Bundle();
    }

    public static Bundle A0E(Parcel parcel) {
        return (Bundle) OVRServiceInterface._Parcel.readTypedObject(parcel, Bundle.CREATOR);
    }

    public static Query A0K(long j) {
        return new Query.Builder(j).nativeBuild();
    }

    public static HTTPRequestError.ProxygenError A0L(String str, int i) {
        return new HTTPRequestError.ProxygenError(str, i);
    }

    public static C0Qu A0M(C0Qu c0Qu, RunnableC12570zH runnableC12570zH) {
        if (c0Qu != null) {
            return c0Qu;
        }
        C0Qu c0Qu2 = new C0Qu();
        runnableC12570zH.A0F = c0Qu2;
        return c0Qu2;
    }

    public static IDxBSubscriberShape4S0100000_1 A0N(Object obj, int i) {
        return new IDxBSubscriberShape4S0100000_1(obj, i);
    }

    /* JADX WARN: Multi-variable type inference failed */
    public static JsonSerializer A0O(InterfaceC138418r interfaceC138418r, JsonSerializer jsonSerializer, C19l c19l) {
        return jsonSerializer instanceof C1Dn ? ((C1Dn) jsonSerializer).A1j(interfaceC138418r, c19l) : jsonSerializer;
    }

    public static IOException A0P(String str) {
        return new IOException(str);
    }

    public static String A0h(String str, StringBuilder sb, URI uri, int i, boolean z) {
        sb.append(", endpoint: ");
        sb.append(uri.getHost());
        sb.append(", port: ");
        sb.append(i);
        sb.append(", useSsl: ");
        sb.append(z);
        C0LX.A0F(str, sb.toString());
        return uri.getHost();
    }

    public static String A0i(String str, Object[] objArr) {
        return String.format(Locale.US, str, objArr);
    }

    public static HashSet A0n() {
        return new HashSet();
    }

    public static C013009p A0o(Object obj, Object obj2) {
        return new C013009p(obj, obj2);
    }

    public static void A0q(Intent intent, String str, String str2) {
        intent.setComponent(new ComponentName(str, str2));
    }

    public static void A0u(Parcel parcel, Parcelable parcelable, int i) {
        if (parcelable == null) {
            parcel.writeInt(0);
        } else {
            parcel.writeInt(1);
            parcelable.writeToParcel(parcel, i);
        }
    }

    public static void A0w(C01970Eu c01970Eu, AssistantLogger assistantLogger) {
        AbstractC04520be abstractC04520be = assistantLogger.mDeviceContextProvider;
        if (abstractC04520be != null) {
            c01970Eu.A04("device_context", abstractC04520be.toString());
        }
    }

    public static void A0x(AssistantLogger assistantLogger, String str) {
        assistantLogger.logError(str, OacrConstants.AUTO_SPEECH_DOMAIN);
    }

    public static void A11(C02330Mz c02330Mz, C0N4[] c0n4Arr, Object[] objArr, int i) {
        C0N4 c0n4 = c0n4Arr[i];
        Object obj = objArr[i];
        if (obj == null || obj == HyperThriftBase.A02) {
            return;
        }
        C02330Mz.A01(c02330Mz, c0n4, obj);
    }

    public static void A1K(Throwable th) {
        Throwables.propagateIfPossible(th, IOException.class);
        Throwables.propagate(th);
    }

    public static void A1L(Throwable th, C0Gs c0Gs) {
        c0Gs.resumeWith(new C0AP(th));
    }

    public static boolean A1P(Parcel parcel, Parcelable parcelable) {
        parcel.writeInterfaceToken(OVRServiceInterface.DESCRIPTOR);
        OVRServiceInterface._Parcel.writeTypedObject(parcel, parcelable, 0);
        return false;
    }

    public static boolean A1R(Pair pair) {
        Object obj = pair.first;
        C02940Rv.A02(obj);
        return ((Boolean) obj).booleanValue();
    }

    public static boolean A1S(Object obj) {
        return ((Boolean) obj).booleanValue();
    }

    public static C0N4[] A1W(C0N5 c0n5, AbstractC02040Ff abstractC02040Ff) {
        abstractC02040Ff.A0f(new C0FA());
        return c0n5.A02;
    }

    public static int A01(View view, int i) {
        ViewGroup.MarginLayoutParams marginLayoutParams = (ViewGroup.MarginLayoutParams) view.getLayoutParams();
        return i + marginLayoutParams.getMarginStart() + marginLayoutParams.getMarginEnd();
    }

    public static int A02(Object obj, Map map) {
        return ((Integer) map.get(obj)).intValue();
    }

    public static Application A06() {
        Application A00 = C0Hx.A00();
        C02940Rv.A03(A00);
        return A00;
    }

    public static SharedPreferences A09(Context context) {
        SharedPreferences defaultSharedPreferences = PreferenceManager.getDefaultSharedPreferences(context.getApplicationContext());
        C02940Rv.A03(defaultSharedPreferences);
        return defaultSharedPreferences;
    }

    public static Configuration A0A(Context context) {
        return context.getResources().getConfiguration();
    }

    public static Handler A0F() {
        return new Handler(Looper.getMainLooper());
    }

    public static DisplayMetrics A0G(Context context) {
        return context.getResources().getDisplayMetrics();
    }

    public static C15281Jm A0H(ArrayList arrayList, int i) {
        return (C15281Jm) arrayList.get(i);
    }

    public static C1LR A0I(View view) {
        return (C1LR) view.getLayoutParams();
    }

    public static IllegalStateException A0R(Object obj) {
        return new IllegalStateException(obj.toString());
    }

    public static Integer A0S(C01970Eu c01970Eu, Number number, String str, int i) {
        c01970Eu.A03(number, str);
        return Integer.valueOf(i);
    }

    public static Object A0U(Parcel parcel, Parcelable.Creator creator) {
        if (parcel.readInt() != 0) {
            return creator.createFromParcel(parcel);
        }
        return null;
    }

    public static Object A0X(Object obj, Object obj2, Method method) {
        return method.invoke(obj2, obj);
    }

    public static String A0Z() {
        String uuid = C0JR.A00().toString();
        C02940Rv.A03(uuid);
        return uuid;
    }

    public static String A0a(Resources resources, int i) {
        String string = resources.getString(i);
        C02940Rv.A03(string);
        return string;
    }

    public static String A0b(Resources resources, Object obj, int i) {
        return resources.getString(i, obj);
    }

    public static String A0c(HyperThriftBase hyperThriftBase, int i) {
        return (String) hyperThriftBase.A00(i);
    }

    public static String A0d(Class cls, String str) {
        return AnonymousClass002.A02(str, cls.getName());
    }

    public static String A0e(Class cls, String str, String str2, String str3) {
        return AnonymousClass002.A08(str, str2, str3, cls.getName());
    }

    public static String A0f(Object obj) {
        return obj.getClass().getSimpleName();
    }

    public static String A0g(Object obj, Map map) {
        return (String) map.get(obj);
    }

    public static String A0j(List list, int i) {
        return (String) list.get(i);
    }

    public static String A0k(Map.Entry entry) {
        return (String) entry.getKey();
    }

    public static Method A0l(Class cls, Class cls2, String str) {
        return cls2.getMethod(str, cls);
    }

    public static void A0p(Intent intent, Uri.Builder builder, String str, String str2) {
        Uri build = builder.appendQueryParameter(str, str2).build();
        intent.setAction("com.oculus.assistant.LAUNCH");
        intent.putExtra("intent_data", build.toString());
        intent.setComponent(new ComponentName("com.oculus.vrshell", "com.oculus.vrshell.AssistantBroadcastReceiver"));
    }

    public static void A0r(SharedPreferences.Editor editor, String str, String str2) {
        editor.putString(str, str2).apply();
    }

    public static void A0s(SharedPreferences.Editor editor, String str, boolean z) {
        editor.putBoolean(str, z).apply();
    }

    public static void A0v(Parcel parcel, String str, String str2, String str3) {
        parcel.writeInterfaceToken(str);
        parcel.writeString(str2);
        parcel.writeString(str3);
    }

    public static void A0y(AssistantLogger assistantLogger, String str, String str2) {
        assistantLogger.logServiceEvent(AnonymousClass002.A02(str, str2));
    }

    public static void A0z(AssistantLogger assistantLogger, String str, String str2) {
        assistantLogger.logNuxEvent(AnonymousClass002.A02(str, str2));
    }

    public static void A10(HyperThriftBase hyperThriftBase, StringBuilder sb, int i) {
        sb.append(hyperThriftBase.A00(i));
    }

    public static void A13(BaseComponentBuilder baseComponentBuilder, int i) {
        Integer valueOf = Integer.valueOf(i);
        baseComponentBuilder.width = valueOf;
        baseComponentBuilder.height = valueOf;
    }

    public static void A14(BaseComponentBuilder baseComponentBuilder, int i) {
        baseComponentBuilder.width = Integer.valueOf(i);
    }

    public static void A15(BaseComponentBuilder baseComponentBuilder, int i) {
        baseComponentBuilder.setLayoutGravity(Integer.valueOf(i));
    }

    public static void A16(BaseComponentBuilder baseComponentBuilder, int i) {
        baseComponentBuilder.height = Integer.valueOf(i);
    }

    public static void A17(Class cls, Object obj, StringBuilder sb) {
        sb.append(cls.getSimpleName());
        sb.append('@');
        sb.append(Integer.toHexString(System.identityHashCode(obj)));
    }

    public static void A18(Class cls, Object obj, HashMap hashMap) {
        hashMap.put(cls.getName(), obj);
    }

    public static void A19(Class cls, StringBuilder sb) {
        sb.append(cls.getName());
    }

    public static void A1A(Object obj, int i, Object obj2) {
        C02940Rv.A07(obj, i);
        C02940Rv.A07(obj2, 2);
    }

    public static void A1D(Object obj, Object obj2, Method method) {
        method.invoke(obj2, obj);
    }

    public static void A1G(Object obj, PriorityQueue priorityQueue, int i) {
        priorityQueue.add(obj);
        if (priorityQueue.size() > i) {
            priorityQueue.poll();
        }
    }

    public static void A1H(String str, String str2, String str3) {
        C0LX.A0F(str3, AnonymousClass002.A02(str, str2));
    }

    public static void A1I(String str, StringBuilder sb) {
        sb.append(str);
        sb.append(RecyclerView.UNDEFINED_DURATION);
        sb.append(" - ");
        sb.append(Integer.MAX_VALUE);
    }

    public static void A1J(StringBuilder sb, int i) {
        sb.append(Integer.toHexString(i));
    }

    public static Object[] A1X(int i) {
        return new Object[]{Integer.valueOf(i)};
    }

    public static Object[] A1Z(Object obj, int i) {
        return new Object[]{obj, Integer.valueOf(i)};
    }

    public static String[] A1b(String str) {
        return str.isEmpty() ? new String[0] : str.split("[.?!, ]+");
    }
}
