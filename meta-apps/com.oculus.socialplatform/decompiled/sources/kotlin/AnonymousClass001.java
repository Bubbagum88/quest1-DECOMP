package kotlin;

import android.content.Context;
import android.os.Bundle;
import android.os.IBinder;
import android.os.Parcel;
import android.text.TextUtils;
import android.view.View;
import androidx.fragment.app.Fragment;
import com.facebook.breakpad.BreakpadManager;
import com.facebook.mobileconfigservice.service.IMobileConfig;
import com.google.common.collect.MapMakerInternalMap;
import com.google.common.collect.RegularImmutableSortedSet;
import com.oculus.common.follow.actions.AcceptFollowRequestAction$$ExternalSyntheticLambda1;
import com.oculus.common.follow.actions.FollowUserActionCallback;
import com.oculus.common.follow.util.FollowTabletUtil;
import com.oculus.common.funnellogger.model.LogInfo;
import com.oculus.common.gatekeepers.SystemUXDeviceConfig;
import com.oculus.deviceconfigclient.DeviceConfigClientBase;
import com.oculus.deviceconfigclient.ValueInfo;
import com.oculus.deviceconfigclient.shared.logging.DeviceConfigClientEvent;
import com.oculus.deviceconfigclient.shared.logging.DeviceConfigClientSubEvent;
import com.oculus.deviceconfigclient.shared.logging.DeviceConfigTelemetryLogger;
import com.oculus.graphql.oculus.follower.fragments.OculusUser;
import com.oculus.socialplatform.R;
import java.io.EOFException;
import java.io.IOException;
import java.io.PrintWriter;
import java.lang.reflect.Constructor;
import java.lang.reflect.Method;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Collections;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Iterator;
import java.util.LinkedHashMap;
import java.util.List;
import java.util.Locale;
import java.util.Map;
import java.util.NavigableMap;
import java.util.Optional;
import java.util.Set;
import java.util.TreeMap;
import java.util.concurrent.TimeUnit;
import java.util.function.Function;
import java.util.stream.Collectors;
import java.util.stream.Stream;
import okhttp3.CertificatePinner;
import okhttp3.internal.http2.Header;
import okio.Buffer;
import okio.BufferedSink;
import okio.RealBufferedSource;
import okio.Segment;
import okio.SegmentPool;

/* renamed from: X.001, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass001 {
    public static float A00(float[] fArr, float f, float f2) {
        return (f * fArr[0]) + (f2 * fArr[1]);
    }

    public static Bundle A0A(Parcel parcel) {
        if (parcel.readInt() != 0) {
            return (Bundle) Bundle.CREATOR.createFromParcel(parcel);
        }
        return null;
    }

    public static TimeUnit A10(DeviceConfigClientBase deviceConfigClientBase) {
        deviceConfigClientBase.mSessionBasedLoggingIdsToLogExposure = new HashSet();
        deviceConfigClientBase.mSessionlessLoggingIdsToLogExposure = new HashSet();
        deviceConfigClientBase.mParamsToPrefetch = new HashSet();
        deviceConfigClientBase.mAsyncFetchInstance = null;
        TimeUnit timeUnit = TimeUnit.SECONDS;
        deviceConfigClientBase.mAsyncWorkerScheduledDelayTimeMillis = timeUnit.toMillis(5L);
        return timeUnit;
    }

    public static void A14(int i, int i2, Object obj, Object obj2) {
        System.arraycopy(obj, i + 1, obj2, i, (i2 - i) - 1);
    }

    public static void A1H(String str, List list, String[] strArr) {
        list.add(new CertificatePinner.Pin(str, strArr[0]));
    }

    public static boolean A1O(int i) {
        return i != 0;
    }

    public static boolean A1P(int i) {
        return i == 0;
    }

    public static boolean A1Q(int i) {
        return i >= 0;
    }

    public static boolean A1R(int i) {
        return i > 0;
    }

    public static boolean A1S(int i, int i2) {
        return i == i2;
    }

    public static boolean A1T(int i, int i2) {
        return i < i2;
    }

    public static boolean A1U(IBinder iBinder, Parcel parcel, int i) {
        return iBinder.transact(i, parcel, null, 1);
    }

    public static boolean A1W(Object obj) {
        return obj != null;
    }

    public static boolean A1X(Object obj) {
        return obj == null;
    }

    public static boolean A1Z(Object obj, Object obj2) {
        return obj == obj2;
    }

    public static int A01(int i, int i2) {
        int i3 = i + (i >> 1) + 1;
        if (i3 >= i2) {
            return i3;
        }
        int highestOneBit = Integer.highestOneBit(i2 - 1) << 1;
        if (highestOneBit < 0) {
            return Integer.MAX_VALUE;
        }
        return highestOneBit;
    }

    public static int A03(Object obj) {
        if (obj == null) {
            return 0;
        }
        return obj.hashCode();
    }

    public static int A04(Object obj) {
        if (obj != null) {
            return obj.hashCode();
        }
        return 0;
    }

    public static int A05(String str) {
        if (str.equals("spo")) {
            return Runtime.getRuntime().availableProcessors();
        }
        return 1;
    }

    public static long A08(Buffer buffer, RealBufferedSource realBufferedSource) {
        return realBufferedSource.source.read(buffer, BreakpadManager.MD_FB_PROC_SMAPS);
    }

    public static long A09(Segment segment) {
        return segment.limit - segment.pos;
    }

    public static MapMakerInternalMap.Segment A0D(MapMakerInternalMap mapMakerInternalMap, int i) {
        return mapMakerInternalMap.A06[(i >>> mapMakerInternalMap.A04) & mapMakerInternalMap.A03];
    }

    public static RegularImmutableSortedSet A0E(Object obj, Object obj2, boolean z) {
        RegularImmutableSortedSet regularImmutableSortedSet = (RegularImmutableSortedSet) obj;
        return regularImmutableSortedSet.A0O(regularImmutableSortedSet.A0N(obj2, z), regularImmutableSortedSet.size());
    }

    public static SystemUXDeviceConfig A0F(String str, String str2, int i) {
        return new SystemUXDeviceConfig(str, i, str2);
    }

    public static DeviceConfigClientEvent A0G(Context context) {
        return new DeviceConfigClientEvent(context, DeviceConfigTelemetryLogger.sLoggingRateError);
    }

    public static EOFException A0I(StringBuilder sb, Buffer buffer, Buffer buffer2, long j) {
        sb.append(Math.min(buffer.size, j));
        sb.append(" content=");
        sb.append(buffer2.readByteString().hex());
        sb.append((char) 8230);
        return new EOFException(sb.toString());
    }

    public static IOException A0J(String str) {
        return new IOException(str);
    }

    public static AssertionError A0K() {
        return new AssertionError();
    }

    public static AssertionError A0L(Object obj) {
        return new AssertionError(obj);
    }

    public static IllegalArgumentException A0M(String str) {
        return new IllegalArgumentException(str);
    }

    public static IllegalStateException A0N(String str) {
        return new IllegalStateException(str);
    }

    public static NullPointerException A0O(String str) {
        return new NullPointerException(str);
    }

    public static String A0Y(String str, Object obj) {
        return str + obj;
    }

    public static String A0b(String str, Object[] objArr) {
        return String.format(Locale.US, str, objArr);
    }

    public static String A0c(StringBuilder sb) {
        sb.append('}');
        return sb.toString();
    }

    public static StringBuilder A0g() {
        return new StringBuilder();
    }

    public static StringBuilder A0h(Object obj, String str) {
        StringBuilder sb = new StringBuilder(str);
        sb.append(obj);
        return sb;
    }

    public static StringBuilder A0i(String str) {
        StringBuilder sb = new StringBuilder();
        sb.append(str);
        return sb;
    }

    public static StringBuilder A0j(String str) {
        return new StringBuilder(str);
    }

    public static UnsupportedOperationException A0k() {
        return new UnsupportedOperationException();
    }

    public static ArrayList A0m() {
        return new ArrayList();
    }

    public static ArrayList A0n(int i) {
        return new ArrayList(i);
    }

    public static HashMap A0p() {
        return new HashMap();
    }

    public static HashSet A0q() {
        return new HashSet();
    }

    public static Header A11(String str, String str2) {
        return new Header(str, str2);
    }

    public static Buffer A12() {
        return new Buffer();
    }

    public static void A17(Parcel parcel, byte[] bArr, byte[] bArr2, byte[] bArr3) {
        parcel.writeInterfaceToken(IMobileConfig.DESCRIPTOR);
        parcel.writeByteArray(bArr);
        parcel.writeByteArray(bArr2);
        parcel.writeByteArray(bArr3);
    }

    public static void A18(LogInfo logInfo, StringBuilder sb) {
        sb.append('\'');
        sb.append(", mContentType=");
        sb.append(logInfo.mContentType);
        sb.append(", mPosX=");
        sb.append(logInfo.mPosX);
        sb.append(", mPosy=");
        sb.append(logInfo.mPosY);
        sb.append(", mGlobalPos=");
        sb.append(logInfo.mGlobalPos);
        sb.append(", mSurface=");
        sb.append(logInfo.mSurface);
        sb.append(", mSubSurface=");
        sb.append(logInfo.mSubSurface);
    }

    public static void A1M(int[] iArr, int i) {
        iArr[i] = iArr[i] + 1;
    }

    public static boolean A1Y(Object obj) {
        return ((Boolean) obj).booleanValue();
    }

    public static int A02(Parcel parcel, String str) {
        parcel.enforceInterface(str);
        return parcel.readInt();
    }

    public static int A06(List list, int i) {
        return ((Integer) list.get(i)).intValue();
    }

    public static long A07(long j) {
        return System.currentTimeMillis() - j;
    }

    public static C0Ch A0B(View view) {
        return (C0Ch) view.getLayoutParams();
    }

    public static Fragment A0C(Iterator it) {
        return (Fragment) it.next();
    }

    public static OculusUser A0H(Optional optional, Function function) {
        return (OculusUser) optional.map(function).map(AcceptFollowRequestAction$$ExternalSyntheticLambda1.INSTANCE).orElse(null);
    }

    public static Object A0P(Object obj, Object obj2, Method method) {
        return method.invoke(obj2, obj);
    }

    public static Object A0Q(Object obj, Constructor constructor) {
        return constructor.newInstance(obj);
    }

    public static Object A0R(Optional optional, Function function) {
        return optional.map(function).orElse(null);
    }

    public static String A0S(DeviceConfigClientEvent deviceConfigClientEvent, DeviceConfigClientSubEvent deviceConfigClientSubEvent, String str) {
        deviceConfigClientEvent.setClientSubEvent(deviceConfigClientSubEvent);
        deviceConfigClientEvent.setErrorMessage(str);
        deviceConfigClientEvent.log();
        return DeviceConfigTelemetryLogger.TAG;
    }

    public static String A0T(Object obj) {
        return obj.getClass().getSimpleName();
    }

    public static String A0U(Object obj) {
        return obj.getClass().getName();
    }

    public static String A0V(Object obj, String str, StringBuilder sb) {
        sb.append(str);
        sb.append(obj);
        return sb.toString();
    }

    public static String A0W(Object obj, StringBuilder sb) {
        sb.append(obj);
        return sb.toString();
    }

    public static String A0X(Object obj, StringBuilder sb) {
        sb.append(obj);
        sb.append('}');
        return sb.toString();
    }

    public static String A0Z(String str, StringBuilder sb) {
        sb.append(str);
        return sb.toString();
    }

    public static String A0a(String str, StringBuilder sb, int i) {
        sb.append(str);
        sb.append(i);
        return sb.toString();
    }

    public static String A0d(Iterator it) {
        return (String) it.next();
    }

    public static String A0e(List list, int i) {
        return (String) list.get(i);
    }

    public static String A0f(Map.Entry entry) {
        return (String) entry.getKey();
    }

    public static Method A0l(Class cls, Class cls2, String str) {
        return cls2.getMethod(str, cls);
    }

    public static ArrayList A0o(List list) {
        return new ArrayList(list.size());
    }

    public static Iterator A0r(HashMap hashMap) {
        return hashMap.values().iterator();
    }

    public static Iterator A0s(LinkedHashMap linkedHashMap) {
        return linkedHashMap.values().iterator();
    }

    public static Iterator A0t(Map map) {
        return map.entrySet().iterator();
    }

    public static List A0u(Object obj, Map map) {
        return (List) map.get(obj);
    }

    public static List A0v(Stream stream) {
        return (List) stream.collect(Collectors.toList());
    }

    public static Map.Entry A0w(Iterator it) {
        return (Map.Entry) it.next();
    }

    public static NavigableMap A0x(Object obj, Map map) {
        NavigableMap navigableMap = (NavigableMap) map.get(obj);
        if (navigableMap != null) {
            return navigableMap;
        }
        TreeMap treeMap = new TreeMap();
        map.put(obj, treeMap);
        return treeMap;
    }

    public static Set A0y(C16N c16n) {
        return C16M.A01(c16n);
    }

    public static Set A0z(Object[] objArr) {
        return Collections.unmodifiableSet(new HashSet(Arrays.asList(objArr)));
    }

    public static void A13() {
        Thread.currentThread().interrupt();
    }

    public static void A15(Context context, FollowUserActionCallback followUserActionCallback, String str) {
        FollowTabletUtil.sendToast(context, str, R.string.follow_generic_error_message);
        if (followUserActionCallback != null) {
            followUserActionCallback.onError("User ID is empty");
        }
    }

    public static void A16(Parcel parcel, Map map) {
        map.put(parcel.readString(), parcel.readString());
    }

    public static void A19(DeviceConfigClientBase deviceConfigClientBase, Object obj, String str, Locale locale) {
        DeviceConfigTelemetryLogger.logNotSubscribedError(deviceConfigClientBase.mContext, String.format(locale, str, obj));
    }

    public static void A1A(DeviceConfigClientEvent deviceConfigClientEvent, DeviceConfigClientSubEvent deviceConfigClientSubEvent, String str, String str2) {
        deviceConfigClientEvent.setClientSubEvent(deviceConfigClientSubEvent);
        deviceConfigClientEvent.setErrorMessage(str);
        deviceConfigClientEvent.setParamName(str2);
        deviceConfigClientEvent.log();
        C0P1.A0A(DeviceConfigTelemetryLogger.TAG, "%s: %s", str, str2);
    }

    public static void A1B(PrintWriter printWriter, int i) {
        printWriter.print(Integer.toHexString(i));
    }

    public static void A1C(Class cls, StringBuilder sb) {
        sb.append(cls.getName());
    }

    public static void A1D(Object obj, String str, StringBuilder sb) {
        sb.append(str);
        sb.append(Integer.toHexString(System.identityHashCode(obj)));
    }

    public static void A1E(String str, String str2, String str3, StringBuilder sb) {
        sb.append(str);
        sb.append(str2);
        sb.append(str3);
    }

    public static void A1F(String str, String str2, StringBuilder sb, int i) {
        sb.append(str);
        sb.append(i);
        sb.append(str2);
    }

    public static void A1G(String str, StringBuilder sb, int i) {
        sb.append(str);
        sb.append(Integer.toHexString(i));
    }

    public static void A1I(String str, BufferedSink bufferedSink, int i) {
        bufferedSink.writeUtf8(str).writeByte(i);
    }

    public static void A1J(StringBuilder sb, String str) {
        sb.append(str);
        sb.append(Integer.MIN_VALUE);
        sb.append(" - ");
        sb.append(Integer.MAX_VALUE);
    }

    public static void A1K(Iterator it, Map map) {
        Map.Entry entry = (Map.Entry) it.next();
        map.put(entry.getKey(), ((ValueInfo) entry.getValue()).mPairToReturn.mValue);
    }

    public static void A1L(Buffer buffer, Segment segment) {
        buffer.head = segment.pop();
        SegmentPool.recycle(segment);
    }

    public static boolean A1V(OculusUser oculusUser) {
        return TextUtils.isEmpty(oculusUser.getId());
    }

    public static Object[] A1a(int i) {
        return new Object[]{Integer.valueOf(i)};
    }

    public static Object[] A1b(Object obj, int i) {
        return new Object[]{obj, Integer.valueOf(i)};
    }

    public static void A1N(long[] jArr, int i, int i2, long j) {
        jArr[i2] = (j & (-4294967296L)) | (i & 4294967295L);
    }
}
