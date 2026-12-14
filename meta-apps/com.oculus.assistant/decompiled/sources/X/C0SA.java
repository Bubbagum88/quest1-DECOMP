package X;

import android.content.SharedPreferences;
import android.graphics.Rect;
import android.view.View;
import androidx.recyclerview.widget.RecyclerView;
import com.facebook.assistant.clientplatform.logger.AssistantLogger;
import com.facebook.hyperthrift.HyperThriftBase;
import com.fasterxml.jackson.databind.JsonDeserializer;
import com.fasterxml.jackson.databind.annotation.JacksonStdImpl;
import com.oculus.assistant.assistantutils.SystemUXUtil;
import com.oculus.assistant.panel.AssistantPanelManager;
import com.oculus.assistant.panel.components.ButtonComponentBuilder;
import com.oculus.assistant.panel.components.TextComponentBuilder;
import com.oculus.assistantcontextusered.AssistantContextualTipNavigationUtil;
import java.lang.annotation.Annotation;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import java.util.Locale;
import java.util.Map;
import java.util.UUID;
import kotlin.jvm.internal.KtLambdaShape1S0000000;
import org.json.JSONObject;

/* renamed from: X.0SA, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C0SA {
    public static int A01(int i, int i2, int i3) {
        return Math.max(i3, i + i2);
    }

    public static int A02(int i, int i2, int i3) {
        return Math.max(i3, i - i2);
    }

    public static ButtonComponentBuilder A0D(String str) {
        return new ButtonComponentBuilder(str, true);
    }

    public static C0k7 A0V(Throwable th) {
        return new C0k7(th, false);
    }

    public static void A0a(C0VQ c0vq) {
        AssistantPanelManager assistantPanelManager = AssistantPanelManager.A0A;
        AssistantPanelManager.A04();
        assistantPanelManager.A0B(c0vq, false);
    }

    public static void A0f(List list, int i) {
        list.add(Long.valueOf(i));
    }

    public static boolean A0h(int i, int i2) {
        return i >= i2;
    }

    public static boolean A0j(Object obj, Object obj2) {
        return obj != obj2;
    }

    public static Object[] A0k(Object obj, Object[] objArr, int i) {
        objArr[0] = obj;
        Object[] objArr2 = new Object[i];
        System.arraycopy(objArr, 0, objArr2, 0, i);
        return objArr2;
    }

    public static int A00() {
        return SystemUXUtil.A00("com.oculus.assistant.panel.version", AssistantContextualTipNavigationUtil.SYSTEM_UX_PACKAGE_NAME);
    }

    public static int A05(Object obj) {
        return ((Integer) obj).intValue();
    }

    public static long A06(Object obj) {
        return ((Long) obj).longValue();
    }

    public static SharedPreferences.Editor A07() {
        return C0UW.A00.edit();
    }

    public static Rect A08() {
        return new Rect();
    }

    /* JADX WARN: Multi-variable type inference failed */
    public static JsonDeserializer A0C(InterfaceC138418r interfaceC138418r, C19e c19e, JsonDeserializer jsonDeserializer) {
        return jsonDeserializer instanceof C19B ? ((C19B) jsonDeserializer).A1i(interfaceC138418r, c19e) : jsonDeserializer;
    }

    public static TextComponentBuilder A0E(int i) {
        return new TextComponentBuilder(i);
    }

    public static AssertionError A0F(Object obj) {
        return new AssertionError(obj);
    }

    public static Double A0G() {
        return Double.valueOf(0.0d);
    }

    public static Long A0I() {
        return 0L;
    }

    public static RuntimeException A0K(String str) {
        return new RuntimeException(str);
    }

    public static RuntimeException A0L(Throwable th) {
        return new RuntimeException(th);
    }

    public static String A0P(String str) {
        return str.toLowerCase(Locale.US);
    }

    public static UnsupportedOperationException A0R(String str) {
        return new UnsupportedOperationException(str);
    }

    public static C09L A0U(int i) {
        return C09M.A00(new KtLambdaShape1S0000000(i));
    }

    public static JSONObject A0W() {
        return new JSONObject();
    }

    public static void A0Y(C0E4 c0e4, String str) {
        c0e4.A01("error_message", str);
        c0e4.A00();
    }

    public static void A0Z(AssistantLogger assistantLogger, String str, String str2) {
        assistantLogger.logNuxEvent(AnonymousClass002.A04(str, str2, '_'));
    }

    public static void A0e(StringBuilder sb) {
        sb.append(", ");
    }

    public static boolean A0g() {
        return C0LX.A01.A3m(2);
    }

    public static int A03(long j) {
        return (int) (j & 65535);
    }

    public static int A04(View view, int i) {
        return View.combineMeasuredStates(i, view.getMeasuredState());
    }

    public static C1H7 A09(ArrayList arrayList, int i) {
        return (C1H7) arrayList.get(i);
    }

    public static C1L6 A0A(ArrayList arrayList, int i) {
        return (C1L6) arrayList.get(i);
    }

    public static HyperThriftBase A0B(HyperThriftBase hyperThriftBase, int i) {
        return (HyperThriftBase) hyperThriftBase.A00(i);
    }

    public static Integer A0H(HyperThriftBase hyperThriftBase, int i) {
        return (Integer) hyperThriftBase.A00(i);
    }

    public static Long A0J(String str) {
        return Long.valueOf(Long.parseLong(str));
    }

    public static String A0M() {
        return UUID.randomUUID().toString();
    }

    public static String A0N(RecyclerView recyclerView, String str) {
        return AnonymousClass002.A02(str, recyclerView.exceptionLabel());
    }

    public static String A0O(Object obj) {
        return Integer.toHexString(System.identityHashCode(obj));
    }

    public static String A0Q(String str, Object[] objArr) {
        String format = String.format(str, objArr);
        C02940Rv.A03(format);
        return format;
    }

    public static Annotation A0S(Object obj) {
        return obj.getClass().getAnnotation(JacksonStdImpl.class);
    }

    public static Iterator A0T(Map map) {
        return map.values().iterator();
    }

    public static void A0X(SharedPreferences.Editor editor, String str, long j) {
        editor.putLong(str, j).apply();
    }

    public static void A0b(Object obj, Map map, int i) {
        map.put(obj, Integer.valueOf(i));
    }

    public static void A0c(String str, StringBuilder sb) {
        sb.append(str);
        sb.append(":");
    }

    public static void A0d(String str, StringBuilder sb) {
        sb.append(str);
        sb.append(' ');
    }

    public static boolean A0i(Class cls, Object obj) {
        return cls.getName().equals(obj);
    }
}
