package X;

import android.R;
import android.graphics.Bitmap;
import android.graphics.Path;
import android.graphics.Rect;
import android.graphics.RectF;
import android.os.BadParcelableException;
import android.os.Bundle;
import android.util.SparseArray;
import android.view.View;
import android.view.ViewGroup;
import com.facebook.react.bridge.Dynamic;
import com.facebook.react.bridge.ReadableArray;
import com.facebook.react.bridge.WritableNativeMap;
import com.horcrux.svg.RenderableView;
import java.io.File;
import java.io.IOException;
import java.lang.reflect.Method;
import java.nio.ByteBuffer;
import java.nio.charset.Charset;
import java.security.GeneralSecurityException;
import java.util.AbstractCollection;
import java.util.ArrayDeque;
import java.util.ArrayList;
import java.util.Collection;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Iterator;
import java.util.LinkedHashMap;
import java.util.LinkedHashSet;
import java.util.concurrent.ConcurrentHashMap;
import java.util.concurrent.atomic.AtomicBoolean;
import org.json.JSONObject;

/* renamed from: X.000, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class AnonymousClass000 {
    public static float A00(View view) {
        return view.getWidth();
    }

    public static float A01(View view) {
        return view.getHeight();
    }

    public static int A02(int i, int i2, int i3) {
        return Math.max(i3, i - i2);
    }

    public static int A03(int i, int i2, int i3) {
        return Math.min(i3, i - i2);
    }

    public static int A04(long j) {
        return (int) (j >>> 32);
    }

    public static int A05(Object obj) {
        return obj.hashCode() * 31;
    }

    public static int A06(Object obj, int i) {
        return i + obj.hashCode();
    }

    public static int A07(String str) {
        return str.hashCode() * 31;
    }

    public static int A08(ByteBuffer byteBuffer, int i) {
        return byteBuffer.get(i) & 255;
    }

    public static int A09(AbstractCollection abstractCollection, int i) {
        return abstractCollection.size() - i;
    }

    public static int A0A(String[] strArr, int i) {
        return Integer.parseInt(strArr[i]);
    }

    public static long A0B(double d, double d2) {
        return Math.round(d * d2);
    }

    public static long A0C(long j) {
        return j / 1000;
    }

    public static long A0D(byte[] bArr, int i) {
        return bArr[i] & 255;
    }

    public static Bitmap A0E(AbstractC40081ut abstractC40081ut) {
        return (Bitmap) abstractC40081ut.A06();
    }

    public static Path A0F() {
        return new Path();
    }

    public static Rect A0G() {
        return new Rect();
    }

    public static RectF A0H() {
        return new RectF();
    }

    public static BadParcelableException A0I() {
        return new BadParcelableException("Overflow in the size of parcelable");
    }

    public static Bundle A0J() {
        return new Bundle();
    }

    public static SparseArray A0K() {
        return new SparseArray();
    }

    public static ViewGroup.MarginLayoutParams A0L(View view) {
        return (ViewGroup.MarginLayoutParams) view.getLayoutParams();
    }

    public static ViewGroup A0M(C2FA c2fa) {
        C2FA.A0C(c2fa);
        return (ViewGroup) c2fa.A09.findViewById(R.id.content);
    }

    public static C0SU A0N(C06750Sa c06750Sa) {
        return new C0SU(c06750Sa);
    }

    public static C08430Yp A0O() {
        return new C08430Yp();
    }

    public static C37441pi A0P(Iterator it) {
        return (C37441pi) it.next();
    }

    public static WritableNativeMap A0Q() {
        return new WritableNativeMap();
    }

    public static File A0R(File file, String str) {
        return new File(file, str);
    }

    public static File A0S(String str) {
        return new File(str);
    }

    public static IOException A0T(String str) {
        return new IOException(str);
    }

    public static IllegalArgumentException A0U() {
        return new IllegalArgumentException();
    }

    public static IllegalArgumentException A0V(String str) {
        return new IllegalArgumentException(str);
    }

    public static IllegalStateException A0W() {
        return new IllegalStateException("call to 'resume' before 'invoke' with coroutine");
    }

    public static IllegalStateException A0X() {
        return new IllegalStateException();
    }

    public static IllegalStateException A0Y(String str) {
        return new IllegalStateException(str);
    }

    public static Integer A0Z(int[] iArr, int i) {
        return Integer.valueOf(iArr[i]);
    }

    public static NullPointerException A0a(String str) {
        return new NullPointerException(str);
    }

    public static Object A0b() {
        return new Object();
    }

    public static Object A0c(Object obj, Method method) {
        return method.invoke(obj, new Object[0]);
    }

    public static RuntimeException A0d(String str) {
        return new RuntimeException(str);
    }

    public static RuntimeException A0e(String str, Throwable th) {
        return new RuntimeException(str, th);
    }

    public static RuntimeException A0f(Throwable th) {
        return new RuntimeException(th);
    }

    public static String A0g(Object obj) {
        return obj.getClass().getSimpleName();
    }

    public static String A0h(String str, int i) {
        return str.substring(i + 1);
    }

    public static String A0i(String str, StringBuilder sb) {
        sb.append(str);
        return sb.toString();
    }

    public static String A0j(Charset charset, byte[] bArr, int i, int i2) {
        return new String(bArr, i, i2, charset);
    }

    public static String A0k(String[] strArr, int i) {
        return strArr[i].trim();
    }

    public static StringBuilder A0l() {
        return new StringBuilder();
    }

    public static StringBuilder A0m(int i) {
        return new StringBuilder(i);
    }

    public static StringBuilder A0n(Object obj, String str) {
        StringBuilder sb = new StringBuilder(str);
        sb.append(obj);
        return sb;
    }

    public static StringBuilder A0o(String str) {
        return new StringBuilder(str);
    }

    public static UnsupportedOperationException A0p() {
        return new UnsupportedOperationException();
    }

    public static UnsupportedOperationException A0q(String str) {
        return new UnsupportedOperationException(str);
    }

    public static GeneralSecurityException A0r(String str) {
        return new GeneralSecurityException(str);
    }

    public static ArrayDeque A0s() {
        return new ArrayDeque();
    }

    public static ArrayList A0t() {
        return new ArrayList();
    }

    public static ArrayList A0u(int i) {
        return new ArrayList(i);
    }

    public static ArrayList A0v(Collection collection) {
        return new ArrayList(collection);
    }

    public static HashMap A0w() {
        return new HashMap();
    }

    public static HashSet A0x() {
        return new HashSet();
    }

    public static LinkedHashMap A0y() {
        return new LinkedHashMap();
    }

    public static LinkedHashSet A0z() {
        return new LinkedHashSet();
    }

    public static ConcurrentHashMap A10() {
        return new ConcurrentHashMap();
    }

    public static AtomicBoolean A11(boolean z) {
        return new AtomicBoolean(z);
    }

    public static C36411nq A12(Class cls) {
        return new C36411nq(cls);
    }

    public static JSONObject A13() {
        return new JSONObject();
    }

    public static void A14() {
        Thread.currentThread().interrupt();
    }

    public static void A15(int i, byte[] bArr, int i2, int i3) {
        bArr[i3] = (byte) (i | i2);
    }

    public static void A16(long j, byte[] bArr, int i, int i2) {
        bArr[i2] = (byte) (j >> i);
    }

    public static void A17(Dynamic dynamic, Object obj) {
        ((RenderableView) obj).setStrokeWidth(dynamic);
    }

    public static void A18(Dynamic dynamic, Object obj) {
        ((RenderableView) obj).setStrokeDasharray(dynamic);
    }

    public static void A19(ReadableArray readableArray, Object obj) {
        ((RenderableView) obj).setPropList(readableArray);
    }

    public static void A1A(Object obj, float f) {
        ((RenderableView) obj).setStrokeDashoffset(f);
    }

    public static void A1B(Object obj, float f) {
        ((RenderableView) obj).setStrokeMiterlimit(f);
    }

    public static void A1C(Object obj, float f) {
        ((RenderableView) obj).setFillOpacity(f);
    }

    public static void A1D(Object obj, float f) {
        ((RenderableView) obj).setStrokeOpacity(f);
    }

    public static void A1E(Object obj, int i) {
        ((RenderableView) obj).setVectorEffect(i);
    }

    public static void A1F(Object obj, int i) {
        ((RenderableView) obj).setStrokeLinejoin(i);
    }

    public static void A1G(Object obj, int i) {
        ((C2EH) obj).setClipRule(i);
    }

    public static void A1H(Object obj, int i) {
        ((RenderableView) obj).setFillRule(i);
    }

    public static void A1I(Object obj, int i) {
        ((RenderableView) obj).setStrokeLinecap(i);
    }

    public static void A1J(Object obj, String str) {
        ((C2EH) obj).setMask(str);
    }

    public static void A1K(Object obj, String str) {
        ((C2EH) obj).setName(str);
    }

    public static void A1L(Object obj, String str) {
        ((C2EH) obj).setClipPath(str);
    }

    public static void A1M(Object obj, String str) {
        ((C2EH) obj).setMarkerStart(str);
    }

    public static void A1N(Object obj, String str) {
        ((C2EH) obj).setMarkerEnd(str);
    }

    public static void A1O(Object obj, String str) {
        ((C2EH) obj).setMarkerMid(str);
    }

    public static void A1P(Object obj, String str) {
        ((C2EH) obj).setDisplay(str);
    }

    public static void A1Q(StringBuilder sb) {
        sb.append(", ");
    }

    public static void A1R(AbstractCollection abstractCollection, int i) {
        abstractCollection.add(Integer.valueOf(i));
    }

    public static void A1S(boolean z, Object obj) {
        ((C2EH) obj).setResponsible(z);
    }

    public static void A1T(byte[] bArr, int i, int i2) {
        bArr[i2] = (byte) (i & 255);
    }

    public static boolean A1U(int i) {
        return i == 0;
    }

    public static boolean A1V(Object obj) {
        return obj != null;
    }

    public static boolean A1W(Object obj) {
        return ((Boolean) obj).booleanValue();
    }

    public static boolean A1X(Object obj, Object obj2) {
        return obj == obj2;
    }

    public static boolean A1Y(String str) {
        return str.equals("name");
    }

    public static boolean A1Z(String str) {
        return str.equals("opacity");
    }

    public static boolean A1a(String str) {
        return str.equals("pointerEvents");
    }

    public static Object[] A1b() {
        return new Object[0];
    }
}
