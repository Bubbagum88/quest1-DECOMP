package X;

import android.content.ContentValues;
import android.content.Context;
import android.content.UriMatcher;
import android.content.res.Configuration;
import android.content.res.Resources;
import android.database.Cursor;
import android.database.sqlite.SQLiteDatabase;
import android.graphics.Bitmap;
import android.graphics.Color;
import android.graphics.Path;
import android.graphics.RectF;
import android.net.Uri;
import android.os.BaseBundle;
import android.os.IBinder;
import android.os.Parcel;
import android.os.Parcelable;
import android.text.TextUtils;
import android.util.Log;
import android.util.Pair;
import android.util.TypedValue;
import android.view.View;
import android.view.ViewGroup;
import android.widget.TextView;
import com.facebook.common.stringformat.StringFormatUtil;
import com.facebook.graphql.calls.GraphQlCallInput;
import com.facebook.hermes.intl.IPlatformDateTimeFormatter;
import com.facebook.hermes.intl.JSRangeErrorException;
import com.facebook.hermes.intl.LocaleMatcher;
import com.facebook.hermes.intl.OptionHelpers;
import com.oculus.appmanager.info.model.InstallerResult;
import com.oculus.appmanager.info.model.InstallerResultError;
import com.oculus.deviceconfigclient.shared.Constants;
import com.oculus.fitnesstracker.FitnessBMREstimator;
import com.oculus.fitnesstracker.FitnessToaster$$ExternalSyntheticBackport0;
import com.oculus.fitnesstracker.database.FitnessDatabaseAPI;
import com.oculus.fitnesstracker.database.FitnessDatabaseConstants;
import com.oculus.fitnesstracker.database.FitnessTrackerMoveContract;
import com.oculus.fitnesstracker.database.FitnessUserContract;
import com.oculus.fitnesstracker.database.FitnessUserInfo;
import com.oculus.fitnesstracker.provider.ContentType;
import com.oculus.fitnesstracker.provider.FitnessDataContract;
import com.oculus.http.useragent.UserAgentBuilder;
import com.oculus.library.database.contract.LibraryDBContract;
import com.oculus.libraryapi.OVRLibrary;
import com.oculus.ocms.library.provider.contract.OCMSLibraryContract;
import com.oculus.ocui.OCConstants;
import com.oculus.vrshell.panels.FrameCommandChannel;
import java.io.IOException;
import java.lang.reflect.Method;
import java.net.ProtocolException;
import java.security.GeneralSecurityException;
import java.util.AbstractCollection;
import java.util.AbstractList;
import java.util.AbstractMap;
import java.util.ArrayList;
import java.util.Calendar;
import java.util.List;
import java.util.Locale;
import java.util.Map;
import okio.Buffer;
import okio.RealBufferedSource;
import okio.Segment;
import okio.SegmentPool;

/* renamed from: X.0gm, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C06910gm {
    public static int A01(int i, int i2, int i3) {
        return Math.max(i3, i + i2);
    }

    public static int A02(int i, int i2, int i3) {
        return Math.min(Math.max(0, i - i2), i3);
    }

    public static Bitmap A0M(int i) {
        return Bitmap.createBitmap(1, (int) Math.ceil(i / 2.0d), Bitmap.Config.RGB_565);
    }

    public static C1LR A0R(String str, String str2) {
        C1LR A00 = C1LR.A00(str, 1);
        if (str2 == null) {
            A00.A1P(1);
            return A00;
        }
        A00.A1Q(1, str2);
        return A00;
    }

    public static Object A0d(Class cls) {
        return cls.getDeclaredConstructor(new Class[0]).newInstance(new Object[0]);
    }

    public static void A12(IBinder iBinder, Parcel parcel, Parcel parcel2, int i) {
        iBinder.transact(i, parcel, parcel2, 0);
        parcel2.readException();
    }

    public static void A17(C0Lp c0Lp, Object obj) {
        c0Lp.A08 = null;
        c0Lp.A07 = null;
        c0Lp.A05.add(obj);
    }

    public static void A1D(Object obj, Object obj2) {
        C0U5.A04(obj, 0);
        C0U5.A04(obj2, 1);
    }

    public static void A1E(Object obj, Object obj2) {
        C0U5.A04(obj, 1);
        C0U5.A04(obj2, 2);
    }

    public static void A1F(Object obj, Object obj2, Object obj3, Object obj4) {
        C0U5.A04(obj, 1);
        C0U5.A04(obj2, 2);
        C0U5.A04(obj3, 3);
        C0U5.A04(obj4, 4);
    }

    public static boolean A1U(int i) {
        return (i & 1) == 1;
    }

    public static boolean A1V(int i, int i2) {
        return i >= i2;
    }

    public static boolean A1W(int i, int i2) {
        return i <= i2;
    }

    public static int A00(int i) {
        return i != 0 ? 0 : 8;
    }

    public static int A03(int i, long j) {
        return (i + ((int) (j ^ (j >>> 32)))) * 31;
    }

    public static int A04(Resources.Theme theme, TypedValue typedValue) {
        return TypedValue.complexToDimensionPixelSize(typedValue.data, theme.getResources().getDisplayMetrics());
    }

    public static int A06(Path path, float[] fArr, float f, float f2, int i) {
        int i2 = i + 1;
        float f3 = f * fArr[i];
        int i3 = i2 + 1;
        float f4 = f * fArr[i2];
        int i4 = i3 + 1;
        float f5 = f * fArr[i3];
        int i5 = i4 + 1;
        int i6 = i5 + 1;
        path.cubicTo(f2 * f, f3, f4, f5, f * fArr[i4], fArr[i5] * f);
        return i6;
    }

    public static int A09(Object obj) {
        if (obj != null) {
            return obj.hashCode();
        }
        return 0;
    }

    public static int A0C(String str) {
        if (str == null) {
            return 0;
        }
        return str.hashCode();
    }

    public static int A0E(byte[] bArr, int i) {
        return ((bArr[i + 3] & 255) << 24) | (bArr[i] & 255) | ((bArr[i + 1] & 255) << 8) | ((bArr[i + 2] & 255) << 16);
    }

    public static int A0F(float[] fArr, float[] fArr2, int i, int i2) {
        fArr2[i2] = fArr[(i << 2) + 5 + i2];
        int i3 = (i2 << 2) + 5;
        return Color.argb((int) (fArr[i3 + 3] * 255.0f), (int) (fArr[i3] * 255.0f), (int) (fArr[i3 + 1] * 255.0f), (int) (fArr[i3 + 2] * 255.0f));
    }

    public static long A0I(Buffer buffer, RealBufferedSource realBufferedSource) {
        return realBufferedSource.source.read(buffer, 8192L);
    }

    public static long A0J(Segment segment) {
        return segment.limit - segment.pos;
    }

    public static Uri.Builder A0N() {
        return new Uri.Builder().scheme(FitnessDataContract.SCHEME_NAME).authority(OCMSLibraryContract.AUTHORITY);
    }

    public static Uri.Builder A0O() {
        return new Uri.Builder().scheme(FitnessDataContract.SCHEME_NAME).encodedAuthority(FitnessDataContract.AUTHORITY);
    }

    public static IPlatformDateTimeFormatter.HourCycle A0S(String str) {
        return str.contains(String.valueOf('h')) ? IPlatformDateTimeFormatter.HourCycle.H12 : str.contains(String.valueOf('K')) ? IPlatformDateTimeFormatter.HourCycle.H11 : str.contains(String.valueOf('H')) ? IPlatformDateTimeFormatter.HourCycle.H23 : IPlatformDateTimeFormatter.HourCycle.H24;
    }

    public static C1EE A0V(Object obj) {
        return C1E9.A02.A00(obj.getClass());
    }

    public static InstallerResult A0W(String str, Throwable th) {
        Log.e(OVRLibrary.TAG, "interrupted!", th);
        return InstallerResult.createForError(str, System.currentTimeMillis(), InstallerResultError.UNKNOWN_ERROR);
    }

    public static LibraryDBContract.Column A0X(String str, String str2) {
        return new LibraryDBContract.Column(str, str2);
    }

    public static IOException A0Y(String str) {
        return new IOException(str);
    }

    public static IllegalArgumentException A0a() {
        return new IllegalArgumentException();
    }

    public static Object A0e(Object obj, Object obj2, Object obj3) {
        Throwable th;
        return (!(obj instanceof C0wV) || (th = ((C0wV) obj2).exception) == null) ? obj3 : new C12950yQ(th, false);
    }

    public static String A0h(SQLiteDatabase sQLiteDatabase, long j) {
        FitnessUserInfo fitnessUserInfo = new FitnessUserInfo();
        fitnessUserInfo.sex = FitnessBMREstimator.MALE_STR;
        fitnessUserInfo.dateOfBirth = "2000-01-01";
        fitnessUserInfo.heightUnit = FitnessUserInfo.HeightUnitType.valueOf("cm");
        fitnessUserInfo.weightUnit = FitnessUserInfo.WeightUnitType.valueOf("kg");
        fitnessUserInfo.caloriesUnit = FitnessUserInfo.CaloriesUnitType.valueOf("kcal");
        FitnessDatabaseAPI.sFitnessUserDataAPI.insertOrUpdateUserInfo(fitnessUserInfo);
        ContentValues contentValues = new ContentValues();
        contentValues.put(FitnessUserContract.Goals.ACTIVE_TIME_GOAL, (Integer) 2700);
        contentValues.put(FitnessUserContract.Goals.CALORIES_GOAL, (Integer) 300);
        contentValues.put(FitnessUserContract.Goals.WEEKLY_GOAL, (Integer) 3);
        Long valueOf = Long.valueOf(j);
        contentValues.put("creationTime", valueOf);
        sQLiteDatabase.insert(FitnessUserContract.Goals.TABLE_NAME, null, contentValues);
        ContentValues contentValues2 = new ContentValues();
        contentValues2.put("height", (Integer) 180);
        contentValues2.put(FitnessUserContract.Metrics.WEIGHT, (Integer) 75);
        contentValues2.put("creationTime", valueOf);
        sQLiteDatabase.insert(FitnessUserContract.Metrics.TABLE_NAME, null, contentValues2);
        return null;
    }

    public static String A0m(StringBuilder sb) {
        sb.append(String.valueOf(FitnessDatabaseConstants.SECS_PER_ENTRY));
        sb.append(" AS activeTime, ");
        sb.append(FitnessTrackerMoveContract.Calories.SESSION_ID);
        sb.append(" FROM ");
        sb.append("calories");
        sb.append(" WHERE ");
        sb.append("setDate");
        sb.append(" >= ?  AND ");
        sb.append("setDate");
        return FitnessTrackerMoveContract.Calories.SESSION_ID;
    }

    public static String A0n(StringBuilder sb) {
        sb.append("calories");
        sb.append(" INNER JOIN ");
        sb.append(FitnessTrackerMoveContract.Session.TABLE_NAME);
        sb.append(" ON ");
        sb.append(FitnessTrackerMoveContract.Calories.SESSION_ID);
        sb.append(" = ");
        sb.append(FitnessTrackerMoveContract.Session.TABLE_NAME);
        sb.append("._id WHERE ");
        return FitnessTrackerMoveContract.Calories.SESSION_ID;
    }

    public static String A0r(Map map) {
        map.put("accessibilityCollection", "Map");
        map.put("accessibilityCollectionItem", "Map");
        map.put("accessibilityHint", "String");
        map.put("accessibilityLabel", "String");
        map.put("accessibilityLabelledBy", "Dynamic");
        map.put("accessibilityLiveRegion", "String");
        map.put("accessibilityRole", "String");
        map.put("accessibilityState", "Map");
        map.put("accessibilityValue", "Map");
        map.put("alphaPadding", "Dynamic");
        return "String";
    }

    public static UnsupportedOperationException A0s() {
        return new UnsupportedOperationException("Operation is not supported for read-only collection");
    }

    public static GeneralSecurityException A0w(String str) {
        return new GeneralSecurityException(str);
    }

    public static void A0z(UriMatcher uriMatcher, ContentType.QueryMethod queryMethod, String str, AbstractMap abstractMap) {
        ContentType contentType = new ContentType(FitnessDataContract.AUTHORITY, str, queryMethod);
        abstractMap.put(contentType.queryMethod, contentType);
        contentType.addToMatcher(uriMatcher);
    }

    public static void A10(Path path, RectF rectF) {
        path.addCircle(rectF.centerX(), rectF.centerY(), Math.min(rectF.width(), rectF.height()) / 2.0f, Path.Direction.CW);
    }

    public static void A11(BaseBundle baseBundle, Enum r3) {
        if (r3 != null) {
            baseBundle.putString(OCMSLibraryContract.EXTRA_REQUEST_ORIGIN, r3.name());
        }
    }

    public static void A14(Parcel parcel, Parcelable parcelable, int i) {
        if (parcelable == null) {
            parcel.writeInt(0);
        } else {
            parcel.writeInt(1);
            parcelable.writeToParcel(parcel, i);
        }
    }

    public static void A16(TextView textView, double d) {
        textView.setText(String.format(Locale.getDefault(), "%.0f", Double.valueOf(Math.floor(d))));
    }

    public static void A18(UserAgentBuilder userAgentBuilder, Object obj, StringBuilder sb) {
        sb.append(StringFormatUtil.formatStrLocaleSafe("%s/%s;", obj, userAgentBuilder.sanitize((String) userAgentBuilder.mProperties.get(obj))));
    }

    public static void A1H(Object obj, Object obj2, AbstractCollection abstractCollection) {
        abstractCollection.add(new Pair(obj, obj2));
    }

    public static void A1J(String str, GraphQlCallInput graphQlCallInput) {
        graphQlCallInput.put("client_mutation_id", str);
    }

    public static void A1L(StringBuilder sb, String str) {
        sb.append(str);
        sb.append(FitnessTrackerMoveContract.Calories.SESSION_ID);
        sb.append(") sub  INNER JOIN ");
        sb.append(FitnessTrackerMoveContract.Session.TABLE_NAME);
        sb.append(" ON sub.");
        sb.append(FitnessTrackerMoveContract.Calories.SESSION_ID);
        sb.append(" = ");
        sb.append(FitnessTrackerMoveContract.Session.TABLE_NAME);
        sb.append(".");
        sb.append("_id");
    }

    public static void A1P(Calendar calendar) {
        calendar.set(11, 23);
        calendar.set(12, 59);
        calendar.set(13, 59);
        calendar.set(14, 999);
    }

    public static void A1Q(Map map) {
        map.put("opacity", "number");
        map.put("stroke", "Array");
        map.put("strokeCap", "number");
        map.put("strokeDash", "Array");
        map.put("strokeJoin", "number");
        map.put("strokeWidth", "number");
        map.put("transform", "Array");
    }

    public static void A1R(Map map) {
        map.put("overScrollMode", "String");
        map.put("overflow", "String");
        map.put("pagingEnabled", Constants.BOOLEAN_TYPE_JSON_VALUE);
        map.put("persistentScrollbar", Constants.BOOLEAN_TYPE_JSON_VALUE);
        map.put("pointerEvents", "String");
        map.put("removeClippedSubviews", Constants.BOOLEAN_TYPE_JSON_VALUE);
        map.put("renderToHardwareTextureAndroid", Constants.BOOLEAN_TYPE_JSON_VALUE);
        map.put("rotation", "number");
        map.put("scaleX", "number");
        map.put("scaleY", "number");
        map.put("scrollEnabled", Constants.BOOLEAN_TYPE_JSON_VALUE);
        map.put("scrollEventThrottle", "number");
        map.put("scrollIndicatorInsets", "Inset");
        map.put("scrollPerfTag", "String");
        map.put("sendMomentumEvents", Constants.BOOLEAN_TYPE_JSON_VALUE);
        map.put("shadowColor", "Color");
    }

    public static String[] A1a(Object obj, List list) {
        String str = (String) OptionHelpers.GetOption(obj, com.facebook.hermes.intl.Constants.LOCALEMATCHER, OptionHelpers.OptionType.STRING, com.facebook.hermes.intl.Constants.LOCALEMATCHER_POSSIBLE_VALUES, com.facebook.hermes.intl.Constants.LOCALEMATCHER_BESTFIT);
        String[] strArr = new String[list.size()];
        boolean equals = str.equals(com.facebook.hermes.intl.Constants.LOCALEMATCHER_BESTFIT);
        String[] strArr2 = (String[]) list.toArray(strArr);
        return equals ? LocaleMatcher.bestFitSupportedLocales(strArr2) : LocaleMatcher.lookupSupportedLocales(strArr2);
    }

    public static int A05(Cursor cursor, String str) {
        return cursor.getInt(cursor.getColumnIndexOrThrow(str));
    }

    public static int A07(View view, int i) {
        ViewGroup.MarginLayoutParams marginLayoutParams = (ViewGroup.MarginLayoutParams) view.getLayoutParams();
        return i + marginLayoutParams.getMarginStart() + marginLayoutParams.getMarginEnd();
    }

    public static int A08(CharSequence charSequence) {
        return TextUtils.isEmpty(charSequence) ? 8 : 0;
    }

    public static int A0A(Object obj, int i) {
        return (i + obj.hashCode()) * 31;
    }

    public static int A0B(Object obj, AbstractMap abstractMap) {
        return ((Number) abstractMap.get(obj)).intValue();
    }

    public static int A0D(List list, int i) {
        return ((Number) list.get(i)).intValue();
    }

    public static long A0G() {
        return Math.min(Runtime.getRuntime().maxMemory(), 2147483647L);
    }

    public static long A0H(ContentValues contentValues, String str) {
        return contentValues.getAsLong(str).longValue();
    }

    public static Configuration A0K(Context context) {
        return context.getResources().getConfiguration();
    }

    public static Cursor A0L(SQLiteDatabase sQLiteDatabase, String str, String str2, long j) {
        return sQLiteDatabase.rawQuery(str2, new String[]{str, String.valueOf(j)});
    }

    public static C19V A0P(AbstractList abstractList, int i) {
        return (C19V) abstractList.get(i);
    }

    public static C07150hI A0Q(View view) {
        return (C07150hI) view.getLayoutParams();
    }

    public static JSRangeErrorException A0T(String str, Object[] objArr) {
        return new JSRangeErrorException(String.format(str, objArr));
    }

    public static C1Al A0U(AbstractMap abstractMap) {
        return abstractMap.isEmpty() ? new C1Al() : new C1Al(abstractMap);
    }

    public static Double A0Z(Cursor cursor, int i) {
        return Double.valueOf(cursor.getDouble(i));
    }

    public static IndexOutOfBoundsException A0b(String str, String str2, int i, int i2) {
        return new IndexOutOfBoundsException(C000200j.A0G(str, str2, i, i2));
    }

    public static Integer A0c(AbstractMap abstractMap, int i) {
        Integer valueOf = Integer.valueOf(i);
        if (!abstractMap.containsKey(valueOf)) {
            abstractMap.put(valueOf, new AnonymousClass197());
        }
        return valueOf;
    }

    public static String A0f(ContentValues contentValues, String str, AbstractCollection abstractCollection) {
        if (contentValues.containsKey(str)) {
            return contentValues.getAsString(str);
        }
        abstractCollection.add(str);
        return null;
    }

    public static String A0g(Cursor cursor, String str) {
        return cursor.getString(cursor.getColumnIndexOrThrow(str));
    }

    public static String A0i(Object obj) {
        return Integer.toHexString(System.identityHashCode(obj));
    }

    public static String A0j(Object obj, String str, StringBuilder sb) {
        sb.append(str);
        sb.append(obj);
        return sb.toString();
    }

    public static String A0k(String str, String str2, String str3, String str4, String str5) {
        return FitnessToaster$$ExternalSyntheticBackport0.m(",", new String[]{str, str2, str3, str4, str5});
    }

    public static String A0l(String str, StringBuilder sb) {
        sb.append(str);
        sb.append("calories");
        sb.append(") AS calories, COUNT(CASE WHEN ");
        sb.append(FitnessTrackerMoveContract.Calories.IS_ACTIVE);
        sb.append(" = 1 THEN 1 END) * ");
        sb.append(String.valueOf(FitnessDatabaseConstants.SECS_PER_ENTRY));
        sb.append(" AS activeTime, ");
        sb.append(FitnessTrackerMoveContract.Calories.SESSION_ID);
        sb.append(" FROM ");
        sb.append("calories");
        sb.append(" WHERE ");
        sb.append("setDate");
        sb.append(" >= ?  AND ");
        sb.append("setDate");
        return FitnessTrackerMoveContract.Calories.SESSION_ID;
    }

    public static String A0o(StringBuilder sb, char c) {
        sb.append(c);
        return sb.toString();
    }

    public static String A0p(StringBuilder sb, int i) {
        sb.append(i);
        return sb.toString();
    }

    public static String A0q(List list, int i) {
        return (String) list.get(i);
    }

    public static Method A0t(Class cls, Class cls2, String str) {
        return cls2.getMethod(str, cls);
    }

    public static ProtocolException A0u(String str, String str2) {
        return new ProtocolException(C000200j.A0E(str, str2));
    }

    public static ProtocolException A0v(StringBuilder sb, long j, long j2) {
        sb.append(j);
        sb.append(" bytes but received ");
        sb.append(j2);
        return new ProtocolException(sb.toString());
    }

    public static ArrayList A0x(Cursor cursor) {
        return new ArrayList(cursor.getCount());
    }

    public static void A0y(ContentValues contentValues, String str, long j) {
        contentValues.put(str, Long.valueOf(j));
    }

    public static void A13(Parcel parcel, int i) {
        int dataPosition = parcel.dataPosition();
        parcel.setDataPosition(i);
        parcel.writeInt(dataPosition - i);
        parcel.setDataPosition(dataPosition);
    }

    public static void A15(View view, boolean z) {
        view.setAlpha(OCConstants.getOpacity(view.getResources(), z));
    }

    public static void A19(FrameCommandChannel frameCommandChannel, StringBuilder sb, float f) {
        sb.append(f);
        frameCommandChannel.sendCommand(sb.toString());
    }

    public static void A1A(Enum r1, int[] iArr) {
        iArr[r1.ordinal()] = 4;
    }

    public static void A1B(Enum r1, int[] iArr) {
        iArr[r1.ordinal()] = 5;
    }

    public static void A1C(Enum r0, int[] iArr, int i) {
        iArr[r0.ordinal()] = i;
    }

    public static void A1G(Object obj, Object obj2, Method method) {
        method.invoke(obj2, obj);
    }

    public static void A1I(Object obj, StringBuilder sb) {
        sb.append(obj.getClass().getSimpleName());
        sb.append('@');
        sb.append(Integer.toHexString(System.identityHashCode(obj)));
    }

    public static void A1K(String str, String str2, String str3, StringBuilder sb) {
        sb.append(str);
        sb.append(str2);
        sb.append(str3);
    }

    public static void A1M(Throwable th, String str) {
        Log.e("QplPayloadAdapter", C000200j.A0E(str, th.getMessage()), th);
    }

    public static void A1N(AbstractMap abstractMap, double d) {
        abstractMap.put("calories", Double.valueOf(d));
    }

    public static void A1O(AbstractMap abstractMap, double d) {
        abstractMap.put(FitnessTrackerMoveContract.Days.ACTIVE_TIME, Double.valueOf(d));
    }

    public static void A1S(Buffer buffer, Segment segment) {
        buffer.head = segment.pop();
        SegmentPool.recycle(segment);
    }

    public static void A1T(boolean z) {
        C0G7.A01(Boolean.valueOf(z));
    }

    public static boolean A1X(ContentValues contentValues, String str, AbstractCollection abstractCollection) {
        if (contentValues.containsKey(str)) {
            return contentValues.getAsBoolean(str).booleanValue();
        }
        abstractCollection.add(str);
        return false;
    }

    public static Object[] A1Y(Object obj, int i) {
        return new Object[]{obj, Integer.valueOf(i)};
    }

    public static Object[] A1Z(Object obj, int i, int i2) {
        return new Object[]{obj, Integer.valueOf(i), Integer.valueOf(i2)};
    }

    public static String[] A1b(AbstractCollection abstractCollection) {
        return (String[]) abstractCollection.toArray(new String[abstractCollection.size()]);
    }
}
