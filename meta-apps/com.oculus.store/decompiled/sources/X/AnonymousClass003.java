package X;

import android.content.SharedPreferences;
import android.database.Cursor;
import android.graphics.Point;
import android.graphics.RectF;
import android.media.MediaCodecInfo;
import android.os.Parcel;
import android.os.Parcelable;
import android.util.SparseArray;
import android.view.View;
import android.view.inputmethod.InputMethodManager;
import androidx.media3.common.DrmInitData;
import androidx.media3.common.util.Util;
import com.facebook.quicklog.reliability.UserFlowLoggerImpl;
import com.facebook.react.bridge.WritableNativeMap;
import com.facebook.react.common.mapbuffer.ReadableMapBuffer;
import com.google.common.collect.CompactHashMap;
import java.io.File;
import java.io.InputStream;
import java.lang.reflect.Array;
import java.lang.reflect.Executable;
import java.lang.reflect.Modifier;
import java.math.RoundingMode;
import java.nio.ByteBuffer;
import java.nio.ByteOrder;
import java.security.InvalidAlgorithmParameterException;
import java.security.InvalidKeyException;
import java.security.Key;
import java.security.spec.AlgorithmParameterSpec;
import java.util.AbstractMap;
import java.util.Arrays;
import java.util.HashMap;
import java.util.List;
import java.util.Map;
import java.util.Set;
import javax.crypto.Cipher;
import org.json.JSONObject;

/* renamed from: X.003, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class AnonymousClass003 {
    public static byte A00(int i, long j) {
        return (byte) ((i >>> ((int) ((j & 3) << 3))) & 255);
    }

    public static int A01(int i, int i2, int i3) {
        int i4 = (i & 3) << 3;
        return ((255 & i3) << i4) | (i2 & ((255 << i4) ^ (-1)));
    }

    public static int A02(Cursor cursor, Object obj, Map map) {
        return cursor.getInt(((Integer) map.get(obj)).intValue());
    }

    public static int A03(Parcelable parcelable) {
        if (parcelable != null) {
            return parcelable.describeContents();
        }
        return 0;
    }

    public static int A04(View view, int i) {
        return (i - view.getPaddingTop()) - view.getPaddingBottom();
    }

    public static int A05(C08430Yp c08430Yp) {
        c08430Yp.A0Q(8);
        int iA05 = c08430Yp.A05();
        byte[] bArr = AbstractC08510Yx.A00;
        return (iA05 >> 24) & 255;
    }

    public static int A06(C08430Yp c08430Yp) {
        c08430Yp.A0Q(8);
        return (c08430Yp.A05() >> 24) & 255;
    }

    public static int A07(ReadableMapBuffer readableMapBuffer, int i) {
        return readableMapBuffer.offsetToMapBuffer + 2 + (readableMapBuffer.count * 12) + readableMapBuffer.buffer.getInt(i);
    }

    public static int A08(InputStream inputStream) {
        byte[] bArr = new byte[1];
        if (inputStream.read(bArr, 0, 1) != -1) {
            return bArr[0] & 255;
        }
        return -1;
    }

    public static int A09(Number number, String str, int i) {
        return (i + str.hashCode() + number.intValue()) * 31;
    }

    public static int A0A(Object obj) {
        return (527 + obj.hashCode()) * 31;
    }

    public static int A0B(Object obj, Map map) {
        Number number = (Number) map.get(obj);
        if (number != null) {
            return number.intValue();
        }
        return -1;
    }

    public static int A0C(byte[] bArr, int i) {
        return (bArr[3] & 255) | i | ((bArr[2] & 255) << 8);
    }

    public static int A0D(byte[] bArr, int i) {
        return ((bArr[i + 3] & 255) << 24) | (bArr[i] & 255) | ((bArr[i + 1] & 255) << 8) | ((bArr[i + 2] & 255) << 16);
    }

    public static long A0E(long j) {
        return (j >> 63) ^ (j << 1);
    }

    public static long A0F(long j) {
        return (((-1) ^ j) << 7) & j;
    }

    public static long A0G(C08430Yp c08430Yp, int i) {
        return i == 0 ? c08430Yp.A0F() : c08430Yp.A0G();
    }

    public static long A0H(C08430Yp c08430Yp, RoundingMode roundingMode, long j) {
        return Util.A0H(roundingMode, c08430Yp.A0F(), 1000L, j);
    }

    public static long A0I(long[] jArr, int i) {
        int i2 = i >> 3;
        int i3 = (i & 7) << 3;
        return ((jArr[i2 + 1] << (64 - i3)) & ((-i3) >> 63)) | (jArr[i2] >>> i3);
    }

    public static Point A0J(MediaCodecInfo.VideoCapabilities videoCapabilities, int i, int i2) {
        int widthAlignment = videoCapabilities.getWidthAlignment();
        int heightAlignment = videoCapabilities.getHeightAlignment();
        return new Point((((i + widthAlignment) - 1) / widthAlignment) * widthAlignment, (((i2 + heightAlignment) - 1) / heightAlignment) * heightAlignment);
    }

    public static InputMethodManager A0K(View view) {
        return (InputMethodManager) view.getContext().getSystemService("input_method");
    }

    public static DrmInitData A0L(String str, List list) {
        return new DrmInitData(str, (DrmInitData.SchemeData[]) list.toArray(new DrmInitData.SchemeData[0]), false);
    }

    public static WritableNativeMap A0M(int i, int i2) {
        WritableNativeMap writableNativeMap = new WritableNativeMap();
        writableNativeMap.putInt("width", i);
        writableNativeMap.putInt("height", i2);
        return writableNativeMap;
    }

    public static C441229i A0N(float f) {
        if (Float.isNaN(f)) {
            return null;
        }
        return new C441229i(C1VU.A00, AbstractC46112Ji.A00(f));
    }

    public static IllegalArgumentException A0O(String str, StringBuilder sb) {
        sb.append(str);
        return new IllegalArgumentException(sb.toString());
    }

    public static IllegalStateException A0P(Object obj, Object obj2, int i) {
        Class<?> cls = obj.getClass();
        StringBuilder sb = new StringBuilder("Expected ");
        sb.append(obj2);
        sb.append(" for key: ");
        sb.append(i);
        sb.append(", found ");
        sb.append(cls);
        sb.append(" instead.");
        return new IllegalStateException(sb.toString());
    }

    public static IllegalStateException A0Q(Object obj, String str) {
        StringBuilder sb = new StringBuilder(str);
        sb.append(obj);
        return new IllegalStateException(sb.toString());
    }

    public static IllegalStateException A0R(String str, StringBuilder sb) {
        sb.append(str);
        return new IllegalStateException(sb.toString());
    }

    public static Object A0S(SparseArray sparseArray, int i, int i2) {
        if (i == 1) {
            return sparseArray.valueAt(0);
        }
        Object obj = sparseArray.get(i2);
        obj.getClass();
        return obj;
    }

    public static Object A0T(Class cls) {
        return cls.getConstructor(new Class[0]).newInstance(new Object[0]);
    }

    public static Object A0U(Class cls) {
        return cls.getDeclaredConstructor(new Class[0]).newInstance(new Object[0]);
    }

    public static Object A0V(Object obj, int i) {
        return Array.newInstance(obj.getClass().getComponentType(), i);
    }

    public static Object A0W(Object obj, Map map) {
        Object obj2 = map.get(obj);
        if (obj2 != null) {
            return obj2;
        }
        HashMap map2 = new HashMap();
        map.put(obj, map2);
        return map2;
    }

    public static String A0X(Object obj, StringBuilder sb) {
        sb.append(obj);
        sb.append(')');
        return sb.toString();
    }

    public static String A0Y(Object obj, StringBuilder sb) {
        sb.append(obj);
        sb.append(")");
        return sb.toString();
    }

    public static String A0Z(Object obj, Map map) {
        map.put(obj, "Color");
        map.put("borderBottomColor", "Color");
        map.put("borderBottomLeftRadius", "Dynamic");
        map.put("borderBottomRightRadius", "Dynamic");
        map.put("borderBottomWidth", "number");
        map.put("borderColor", "Color");
        return "number";
    }

    public static String A0a(String str) {
        int i = AbstractC36541o3.A00;
        File parentFile = new File(str).getParentFile();
        if (parentFile != null) {
            return parentFile.getAbsolutePath();
        }
        return null;
    }

    public static String A0b(String str, Object obj) {
        StringBuilder sb = new StringBuilder(str);
        sb.append(obj.getClass());
        return sb.toString();
    }

    public static String A0c(String str, Object obj) {
        StringBuilder sb = new StringBuilder(str);
        sb.append(obj);
        return sb.toString();
    }

    public static String A0d(String str, StringBuilder sb) {
        sb.append(str);
        sb.append(')');
        return sb.toString();
    }

    public static String A0e(String str, StringBuilder sb) {
        sb.append(str);
        sb.append(")");
        return sb.toString();
    }

    public static String A0f(String str, StringBuilder sb, long j) {
        sb.append(str);
        sb.append(j);
        sb.append(")");
        return sb.toString();
    }

    public static String A0g(String str, StringBuilder sb, boolean z) {
        sb.append(str);
        sb.append(z);
        sb.append(")");
        return sb.toString();
    }

    public static String A0h(String str, JSONObject jSONObject) {
        if (jSONObject.isNull(str)) {
            return null;
        }
        return jSONObject.optString(str);
    }

    public static String A0i(StringBuilder sb) {
        sb.setLength(sb.length() - 3);
        return sb.toString();
    }

    public static String A0j(Map map) {
        map.put("accessibilityActions", "Array");
        map.put("accessibilityCollection", "Map");
        map.put("accessibilityCollectionItem", "Map");
        return "Map";
    }

    public static String A0k(Map map) {
        map.put("decelerationRate", "number");
        map.put("disableIntervalMomentum", "boolean");
        map.put("elevation", "number");
        map.put("endFillColor", "Color");
        map.put("experimental_onSafeAreaInsetsChange", "boolean");
        map.put("fadingEdgeLength", "Dynamic");
        map.put("filter", "Filter");
        map.put("horizontal", "boolean");
        map.put("importantForAccessibility", "String");
        return "boolean";
    }

    public static String A0l(Map map) {
        map.put("accessibilityHint", "String");
        map.put("accessibilityLabel", "String");
        map.put("accessibilityLabelledBy", "Dynamic");
        map.put("accessibilityLiveRegion", "String");
        map.put("accessibilityRole", "String");
        map.put("accessibilityState", "Map");
        map.put("accessibilityValue", "Map");
        map.put("backgroundColor", "Color");
        map.put("boxShadow", "BoxShadow");
        return "Color";
    }

    public static String A0m(Map map) {
        map.put("accessibilityHint", "String");
        map.put("accessibilityLabel", "String");
        map.put("accessibilityLabelledBy", "Dynamic");
        map.put("accessibilityLiveRegion", "String");
        map.put("accessibilityRole", "String");
        map.put("accessibilityState", "Map");
        map.put("accessibilityValue", "Map");
        return "Dynamic";
    }

    public static ByteBuffer A0n(int i) {
        return ByteBuffer.allocateDirect(i).order(ByteOrder.nativeOrder());
    }

    public static short A0o(short[] sArr, int i, int i2, int i3, int i4) {
        return (short) (((sArr[i] * (i2 - i3)) + (sArr[i4] * i3)) / i2);
    }

    public static void A0p(SharedPreferences sharedPreferences, String str) {
        sharedPreferences.edit().putBoolean(str, true).apply();
    }

    public static void A0q(RectF rectF, View view) {
        rectF.set(0.0f, 0.0f, view.getWidth(), view.getHeight());
    }

    public static void A0r(Parcel parcel, int i) {
        int iDataPosition = parcel.dataPosition();
        parcel.setDataPosition(i);
        parcel.writeInt(iDataPosition - i);
        parcel.setDataPosition(iDataPosition);
    }

    public static void A0s(C2FA c2fa) {
        if (c2fa.A0L.getParent() instanceof View) {
            ((View) c2fa.A0L.getParent()).requestApplyInsets();
        }
    }

    public static void A0t(C1PD c1pd) {
        c1pd.A05("actionType");
        c1pd.A09("query");
        c1pd.A09("referencedQualifiedId");
        c1pd.A05("resultRankInBlock");
        c1pd.A05("resultRankGlobal");
    }

    public static void A0u(C0V6 c0v6, int i, final int i2, final int i3) {
        if (i >= 0) {
            C0WR c0wr = c0v6.A05;
            IllegalStateException illegalStateException = new IllegalStateException(i2, i3) { // from class: X.0Vo
                public final int stuckType;
                public final int timeoutMs;

                {
                    super(AbstractC10410d4.A0K(i2 != 1 ? i2 != 2 ? i2 != 3 ? "Player stuck suppressed for " : "Player stuck playing without ending for " : "Player stuck playing with no progress for " : "Player stuck buffering with no progress for ", " ms", i3));
                    this.stuckType = i2;
                    this.timeoutMs = i3;
                }

                public final boolean equals(Object obj) {
                    if (this != obj) {
                        if (obj != null && getClass() == obj.getClass()) {
                            C07650Vo c07650Vo = (C07650Vo) obj;
                            if (this.stuckType != c07650Vo.stuckType || this.timeoutMs != c07650Vo.timeoutMs) {
                            }
                        }
                        return false;
                    }
                    return true;
                }

                public final int hashCode() {
                    return ((527 + this.stuckType) * 31) + this.timeoutMs;
                }
            };
            C07280Ub.A0C(C01T.A01(illegalStateException, 1003), ((SurfaceHolderCallbackC07340Ui) c0wr).A00);
        }
    }

    public static void A0v(C2G4 c2g4, float f, int i, int i2) {
        c2g4.setTargetOffsetTopAndBottom((i2 + ((int) ((i - i2) * f))) - c2g4.A0G.getTop());
    }

    public static void A0w(UserFlowLoggerImpl userFlowLoggerImpl, long j) {
        Set<Long> set = userFlowLoggerImpl._ongoingFlows;
        Long lValueOf = Long.valueOf(j);
        set.remove(lValueOf);
        userFlowLoggerImpl.ongoingBgCancellableFlows.remove(lValueOf);
        userFlowLoggerImpl.flowMetadata.remove(lValueOf);
    }

    public static void A0x(C1YO c1yo, int i, long j) {
        if (i != 0) {
            c1yo.A02("<T");
            c1yo.A02(Long.toString(j));
            c1yo.A02(">");
        }
    }

    public static void A0y(CompactHashMap compactHashMap, int i, int i2) {
        compactHashMap.A00 = Math.min(Math.max(i, i2), 1073741823);
    }

    public static void A0z(Object obj, Object obj2, Map map) {
        map.put(obj, obj2);
        map.put("experimental_onSafeAreaInsetsChange", "boolean");
        map.put("filter", "Filter");
    }

    public static void A10(Object obj, Map map) {
        map.put(obj, "boolean");
        map.put("onMoveShouldSetResponder", "boolean");
        map.put("onMoveShouldSetResponderCapture", "boolean");
        map.put("onPointerEnter", "boolean");
        map.put("onPointerEnterCapture", "boolean");
        map.put("onPointerLeave", "boolean");
        map.put("onPointerLeaveCapture", "boolean");
        map.put("onPointerMove", "boolean");
        map.put("onPointerMoveCapture", "boolean");
        map.put("onPointerOut", "boolean");
        map.put("onPointerOutCapture", "boolean");
        map.put("onPointerOver", "boolean");
        map.put("onPointerOverCapture", "boolean");
        map.put("onResponderEnd", "boolean");
        map.put("onResponderGrant", "boolean");
        map.put("onResponderMove", "boolean");
        map.put("onResponderReject", "boolean");
        map.put("onResponderRelease", "boolean");
        map.put("onResponderStart", "boolean");
        map.put("onResponderTerminate", "boolean");
        map.put("onResponderTerminationRequest", "boolean");
    }

    public static void A11(Object obj, Map map) {
        map.put(obj, "String");
        map.put("transform", "Array");
        map.put("transformOrigin", "Array");
        map.put("translateX", "number");
        map.put("translateY", "number");
    }

    public static void A12(String str, String str2, StringBuilder sb, int i, int i2) {
        sb.append(str);
        sb.append(i);
        sb.append(str2);
        sb.append(i2);
    }

    public static void A13(StringBuilder sb) {
        if (sb.length() > 0) {
            sb.append(";");
        }
    }

    public static void A14(StringBuilder sb, Object obj) {
        String strDeepToString = Arrays.deepToString(new Object[]{obj});
        sb.append((CharSequence) strDeepToString, 1, strDeepToString.length() - 1);
    }

    public static void A15(Executable executable, AbstractMap abstractMap, AbstractMap abstractMap2) {
        if (Modifier.isPublic(executable.getModifiers()) && executable.getParameterTypes().length == 0) {
            if (executable.getName().startsWith("has")) {
                abstractMap.put(executable.getName(), executable);
            } else if (executable.getName().startsWith("get")) {
                abstractMap2.put(executable.getName(), executable);
            }
        }
    }

    public static void A16(ByteBuffer byteBuffer, ByteBuffer byteBuffer2, int i) {
        short sMax = (short) (Math.max(-1.0f, Math.min(byteBuffer.getFloat(i), 1.0f)) * 32767.0f);
        byteBuffer2.put((byte) (sMax & 255));
        byteBuffer2.put((byte) ((sMax >> 8) & 255));
    }

    public static void A17(Key key, AlgorithmParameterSpec algorithmParameterSpec, Cipher cipher, byte[] bArr, int i) throws InvalidKeyException, InvalidAlgorithmParameterException {
        cipher.init(i, key, algorithmParameterSpec);
        if (bArr == null || bArr.length == 0) {
            return;
        }
        cipher.updateAAD(bArr);
    }

    public static void A18(Map map) {
        map.put("scrollEnabled", "boolean");
        map.put("scrollEventThrottle", "number");
        map.put("scrollPerfTag", "String");
        map.put("scrollsChildToFocus", "boolean");
        map.put("sendMomentumEvents", "boolean");
        map.put("shadowColor", "Color");
    }

    public static void A19(Map map) {
        map.put("onShouldBlockNativeResponder", "boolean");
        map.put("onStartShouldSetResponder", "boolean");
        map.put("onStartShouldSetResponderCapture", "boolean");
        map.put("onTouchCancel", "boolean");
        map.put("onTouchEnd", "boolean");
        map.put("onTouchMove", "boolean");
        map.put("onTouchStart", "boolean");
        map.put("opacity", "number");
        map.put("outlineColor", "Color");
        map.put("outlineOffset", "number");
        map.put("outlineStyle", "String");
        map.put("outlineWidth", "number");
    }

    public static void A1A(Map map) {
        map.put("role", "String");
        map.put("rotation", "number");
        map.put("scaleX", "number");
        map.put("scaleY", "number");
        map.put("screenReaderFocusable", "boolean");
    }

    public static void A1B(Map map) {
        map.put("secureTextEntry", "boolean");
        map.put("selectTextOnFocus", "boolean");
        map.put("selectionColor", "Color");
        map.put("selectionHandleColor", "Color");
        map.put("shadowColor", "Color");
        map.put("showSoftInputOnFocus", "boolean");
        map.put("submitBehavior", "String");
        map.put("testID", "String");
        map.put("textAlign", "String");
        map.put("textAlignVertical", "String");
    }

    public static void A1C(Map map) {
        map.put("overScrollMode", "String");
        map.put("overflow", "String");
        map.put("pagingEnabled", "boolean");
        map.put("persistentScrollbar", "boolean");
        map.put("pointerEvents", "String");
        map.put("removeClippedSubviews", "boolean");
        map.put("renderToHardwareTextureAndroid", "boolean");
    }

    public static void A1D(Map map) {
        map.put("snapToAlignment", "String");
        map.put("snapToEnd", "boolean");
        map.put("snapToInterval", "number");
        map.put("snapToOffsets", "Array");
        map.put("snapToStart", "boolean");
    }

    public static void A1E(Map map) {
        map.put("maxFontSizeMultiplier", "number");
        map.put("maxLength", "number");
        map.put("mixBlendMode", "String");
        map.put("multiline", "boolean");
        map.put("nativeID", "String");
        map.put("numberOfLines", "number");
        map.put("onClick", "boolean");
        map.put("onClickCapture", "boolean");
        map.put("onContentSizeChange", "boolean");
    }

    public static void A1F(Map map) {
        map.put("borderStyle", "String");
        map.put("borderTopColor", "Color");
        map.put("borderTopLeftRadius", "Dynamic");
        map.put("borderTopRightRadius", "Dynamic");
        map.put("borderTopWidth", "number");
        map.put("borderWidth", "number");
        map.put("boxShadow", "BoxShadow");
    }

    public static void A1G(Map map) {
        map.put("borderLeftColor", "Color");
        map.put("borderLeftWidth", "number");
        map.put("borderRadius", "Dynamic");
        map.put("borderRightColor", "Color");
        map.put("borderRightWidth", "number");
    }

    public static void A1H(float[] fArr, float f, float f2, float f3) {
        fArr[4] = f;
        fArr[5] = f2;
        fArr[6] = f3;
    }

    public static boolean A1I(Object obj, Object obj2) {
        return obj.getClass().equals(obj2.getClass());
    }

    public static Object[] A1J(Object obj, int i, int i2) {
        return new Object[]{obj, Integer.valueOf(i), Integer.valueOf(i2)};
    }
}
