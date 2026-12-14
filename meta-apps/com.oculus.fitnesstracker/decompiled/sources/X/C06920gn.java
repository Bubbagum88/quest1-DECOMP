package X;

import android.content.ContentValues;
import android.database.Cursor;
import android.graphics.Canvas;
import android.graphics.Paint;
import android.graphics.Path;
import android.net.Uri;
import android.os.Bundle;
import android.os.Parcel;
import android.util.TypedValue;
import android.view.View;
import com.facebook.graphql.calls.GraphQlCallInput;
import com.facebook.hermes.intl.JSRangeErrorException;
import com.facebook.react.bridge.Promise;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.uimanager.BaseViewManager;
import com.oculus.fitnesstracker.FitnessLogger;
import com.oculus.fitnesstracker.database.FitnessMoveData;
import com.oculus.graphql.oculus.enums.GraphQLOCSearchCategory;
import java.time.Duration;
import java.util.AbstractCollection;
import java.util.AbstractList;
import java.util.AbstractMap;
import java.util.Arrays;
import java.util.Collections;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import java.util.Locale;
import java.util.Map;
import java.util.concurrent.TimeUnit;
import java.util.concurrent.atomic.AtomicBoolean;
import java.util.concurrent.atomic.AtomicInteger;
import java.util.logging.Logger;
import javax.crypto.Cipher;
import okhttp3.internal.Util;
import okhttp3.internal.http2.Header;
import okio.Buffer;
import okio.BufferedSink;
import org.json.JSONObject;

/* renamed from: X.0gn, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C06920gn {
    public static int A02(int i) {
        return Math.round(TypedValue.applyDimension(1, i, C0C2.A01));
    }

    public static int A03(int i, int i2, int i3) {
        return Math.max(i3, i - i2);
    }

    public static long A0C(long j) {
        return (-(j & 1)) ^ (j >>> 1);
    }

    public static C1LR A0L(String str, String str2) {
        C1LR A00 = C1LR.A00(str, 1);
        if (str2 == null) {
            A00.A1P(1);
            return A00;
        }
        A00.A1Q(1, str2);
        return A00;
    }

    public static Object A0R(Object obj, Class cls, String str) {
        return cls.getMethod(str, new Class[0]).invoke(obj, new Object[0]);
    }

    public static String A0S(Cursor cursor, int i) {
        if (i != -1) {
            return cursor.getString(i);
        }
        return null;
    }

    public static Map A0Y(Object obj, Object obj2, Object obj3, Object obj4) {
        HashMap hashMap = new HashMap(2);
        hashMap.put(obj, obj2);
        hashMap.put(obj3, obj4);
        return Collections.unmodifiableMap(hashMap);
    }

    public static AtomicBoolean A0Z() {
        return new AtomicBoolean(false);
    }

    public static AtomicInteger A0a() {
        return new AtomicInteger(0);
    }

    public static void A0i(Cursor cursor, AbstractCollection abstractCollection) {
        abstractCollection.add(cursor.getString(0));
    }

    public static void A0j(Canvas canvas, Paint paint, Path path, String str) {
        if (path == null) {
            canvas.drawText(str, BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER, -paint.ascent(), paint);
        } else {
            canvas.drawTextOnPath(str, path, BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER, BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER, paint);
        }
    }

    public static float A01(Object obj) {
        return ((Number) obj).floatValue();
    }

    public static int A04(int i, byte[] bArr, int i2, int i3) {
        bArr[i2] = (byte) (i & 255);
        return i3 + 1;
    }

    public static long A0E(Object obj) {
        return ((Number) obj).longValue();
    }

    public static Bundle A0G() {
        return new Bundle();
    }

    public static TypedValue A0H() {
        return new TypedValue();
    }

    public static JSRangeErrorException A0M(String str) {
        return new JSRangeErrorException(str);
    }

    public static FitnessLogger.EventType A0N(String str, int i) {
        return new FitnessLogger.EventType(str, i);
    }

    public static GraphQLOCSearchCategory A0O(String str, int i) {
        return new GraphQLOCSearchCategory(str, i);
    }

    public static String A0W(String str, Object[] objArr) {
        return String.format(Locale.US, str, objArr);
    }

    public static Header A0c(String str, String str2) {
        return new Header(str, str2);
    }

    public static Buffer A0d() {
        return new Buffer();
    }

    public static void A0p(String str, GraphQlCallInput graphQlCallInput) {
        graphQlCallInput.put("actor_id", str);
    }

    public static void A0q(String str, Promise promise) {
        promise.reject(new Exception(str));
    }

    public static void A0s(ThreadLocal threadLocal, byte[] bArr) {
        if (bArr == null || bArr.length == 0) {
            return;
        }
        ((Cipher) threadLocal.get()).updateAAD(bArr);
    }

    public static void A0u(Throwable th) {
        C0H2.A03(FitnessMoveData.TAG, "Exception converting to JSON", th);
    }

    public static byte[] A0w(byte[] bArr) {
        if (bArr == null) {
            return null;
        }
        return Arrays.copyOf(bArr, bArr.length);
    }

    public static double A00(ReadableMap readableMap, String str) {
        if (readableMap.hasKey(str)) {
            return readableMap.getDouble(str);
        }
        return 0.0d;
    }

    public static int A05(ContentValues contentValues, String str) {
        return contentValues.getAsInteger(str).intValue();
    }

    public static int A06(Parcel parcel, int i) {
        return parcel.dataPosition() - i;
    }

    public static int A07(View view, int i) {
        return View.combineMeasuredStates(i, view.getMeasuredState());
    }

    public static int A08(Object obj, int i) {
        return i + obj.hashCode();
    }

    public static int A09(String str, int i) {
        return (i + str.hashCode()) * 31;
    }

    public static int A0A(Duration duration) {
        return Util.checkDuration("timeout", duration.toMillis(), TimeUnit.MILLISECONDS);
    }

    public static int A0B(List list) {
        return list.size() - 1;
    }

    public static long A0D(Cursor cursor, String str) {
        return cursor.getLong(cursor.getColumnIndexOrThrow(str));
    }

    public static Uri A0F(Uri.Builder builder, String str) {
        return builder.path(str).build();
    }

    public static View A0I(View view, int i) {
        View findViewById = view.findViewById(i);
        C0U5.A01(findViewById);
        return findViewById;
    }

    public static C09380of A0J(AbstractList abstractList, int i) {
        return (C09380of) abstractList.get(i);
    }

    public static AbstractC06960gs A0K(AbstractList abstractList, int i) {
        return (AbstractC06960gs) abstractList.get(i);
    }

    public static ClassLoader A0P(Object obj) {
        return obj.getClass().getClassLoader();
    }

    public static Integer A0Q(Object obj) {
        return Integer.valueOf(System.identityHashCode(obj));
    }

    public static String A0T(Object obj, String str) {
        return C000200j.A0E(str, obj.toString());
    }

    public static String A0U(Object obj, String str) {
        return String.format(str, obj);
    }

    public static String A0V(String str, int i, int i2) {
        String substring = str.substring(i, i2);
        C0U5.A01(substring);
        return substring;
    }

    public static Iterator A0X(Map map) {
        return map.keySet().iterator();
    }

    public static Logger A0b(Class cls) {
        return Logger.getLogger(cls.getName());
    }

    public static void A0e() {
        Thread.currentThread().interrupt();
    }

    public static void A0f(ContentValues contentValues, Enum r2, String str) {
        contentValues.put(str, r2.name());
    }

    public static void A0g(ContentValues contentValues, String str, int i) {
        contentValues.put(str, Integer.valueOf(i));
    }

    public static void A0h(ContentValues contentValues, String str, boolean z) {
        contentValues.put(str, Boolean.valueOf(z));
    }

    public static void A0k(C0G5 c0g5, String str, int i) {
        C0G5.A00(c0g5, String.valueOf(i), str);
    }

    public static void A0l(Enum r1, int[] iArr) {
        iArr[r1.ordinal()] = 6;
    }

    public static void A0m(Object obj, String str, JSONObject jSONObject) {
        jSONObject.put(str, obj.toString());
    }

    public static void A0n(Object obj, AbstractCollection abstractCollection) {
        abstractCollection.add(obj.toString());
    }

    public static void A0o(Object obj, AbstractMap abstractMap, int i) {
        abstractMap.put(obj, Integer.valueOf(i));
    }

    public static void A0r(String str, BufferedSink bufferedSink, int i) {
        bufferedSink.writeUtf8(str).writeByte(i);
    }

    public static void A0t(Throwable th) {
        C0GF.A0B(th.getMessage(), th);
    }

    public static void A0v(AbstractCollection abstractCollection, int i) {
        abstractCollection.add(Integer.valueOf(i));
    }

    public static String[] A0x(List list) {
        return (String[]) list.toArray(new String[list.size()]);
    }
}
