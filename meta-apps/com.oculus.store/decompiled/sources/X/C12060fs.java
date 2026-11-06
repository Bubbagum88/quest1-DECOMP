package X;

import android.content.Context;
import android.view.View;
import android.view.ViewGroup;
import android.webkit.WebSettings;
import java.util.AbstractCollection;
import java.util.Arrays;
import java.util.Iterator;
import java.util.Map;
import org.json.JSONException;
import org.json.JSONObject;

/* renamed from: X.0fs, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C12060fs {
    public static int A00(C08S c08s, String str, int i) {
        A0P(str, 0);
        int iA01 = C08R.A01(c08s, str, "none", true);
        return iA01 > 0 ? iA01 : i;
    }

    public static int A01(Object obj, Map map) {
        String str = (String) map.get(obj);
        A0O(str);
        return Integer.parseInt(str);
    }

    public static int A02(JSONObject jSONObject) {
        String strOptString = jSONObject.optString("__typename");
        A0L(strOptString);
        return strOptString.hashCode();
    }

    public static Context A03(View view) {
        Context context = view.getContext();
        A0L(context);
        return context;
    }

    public static Context A04(Object obj) {
        Context context = (Context) obj;
        A0P(context, 0);
        return context;
    }

    public static View A05(int i, ViewGroup viewGroup) {
        View childAt = viewGroup.getChildAt(i);
        A0L(childAt);
        return childAt;
    }

    public static WebSettings A06(C21480z9 c21480z9) {
        A0P(c21480z9, 0);
        return c21480z9.A00.getSettings();
    }

    public static C0CB A07(C0CB c0cb) {
        A0P(c0cb, 0);
        return c0cb instanceof C0BZ ? c0cb : new C02650Bn(c0cb);
    }

    public static C1H7 A08(View view) {
        Context context = view.getContext();
        A0Y(context, "null cannot be cast to non-null type com.facebook.react.uimanager.ThemedReactContext");
        return (C1H7) context;
    }

    public static C1H7 A09(View view) {
        Context context = view.getContext();
        A0Y(context, "null cannot be cast to non-null type com.facebook.react.bridge.ReactContext");
        return (C1H7) context;
    }

    public static AnonymousClass208 A0A(View view) {
        C1H7 c1h7 = (C1H7) view.getContext();
        A0P(c1h7, 0);
        return C1HA.A04(c1h7);
    }

    public static C21390yz A0B(C21480z9 c21480z9) {
        A0P(c21480z9, 0);
        return c21480z9.A00;
    }

    public static Object A0C(Iterator it) {
        Object next = it.next();
        A0L(next);
        return next;
    }

    public static String A0D(CharSequence charSequence, String str, C12750hO c12750hO) {
        String strReplaceAll = c12750hO.nativePattern.matcher(charSequence).replaceAll(str);
        A0L(strReplaceAll);
        return strReplaceAll;
    }

    public static String A0E(Object obj) {
        String string = obj.toString();
        A0L(string);
        return string;
    }

    public static String A0F(String str, JSONObject jSONObject) throws JSONException {
        String string = jSONObject.getString(str);
        A0L(string);
        return string;
    }

    public static String A0G(String str, Object[] objArr, int i) {
        String strA00 = AbstractC25841Lg.A00(str, Arrays.copyOf(objArr, i));
        A0O(strA00);
        return strA00;
    }

    public static Iterator A0H(AbstractCollection abstractCollection) {
        Iterator it = abstractCollection.iterator();
        A0L(it);
        return it;
    }

    public static Map A0I(C1Jc c1Jc, Object obj) {
        A0P(obj, 0);
        return c1Jc.A00;
    }

    public static void A0J(C18930u0 c18930u0, InterfaceC18640tX interfaceC18640tX, Object obj, String str) {
        interfaceC18640tX.ALh(obj, str);
        Object value = c18930u0.A02.getValue();
        A0L(value);
        ((InterfaceC18670ta) value).AKd(interfaceC18640tX, false);
    }

    public static void A0K(Object obj) {
        if (obj == null) {
            A0Z("INSTANCE_FIELD");
            throw C008403u.createAndThrow();
        }
    }

    public static void A0L(Object obj) {
        if (obj == null) {
            A0Z("INVOKE_RETURN");
            throw C008403u.createAndThrow();
        }
    }

    public static void A0M(Object obj) {
        if (obj == null) {
            A0Z("STATIC_FIELD");
            throw C008403u.createAndThrow();
        }
    }

    public static void A0N(Object obj) {
        if (obj == null) {
            A0Z("UNKNOWN");
            throw C008403u.createAndThrow();
        }
    }

    public static void A0O(Object obj) {
        if (obj == null) {
            NullPointerException nullPointerException = new NullPointerException();
            A0b(C12060fs.class.getName(), nullPointerException);
            throw nullPointerException;
        }
    }

    public static void A0P(Object obj, int i) {
        if (obj == null) {
            String strA0G = AbstractC10410d4.A0G("param at index = ", Integer.toString(i));
            StackTraceElement[] stackTrace = Thread.currentThread().getStackTrace();
            String name = C12060fs.class.getName();
            int i2 = 0;
            while (!stackTrace[i2].getClassName().equals(name)) {
                i2++;
            }
            while (stackTrace[i2].getClassName().equals(name)) {
                i2++;
            }
            StackTraceElement stackTraceElement = stackTrace[i2];
            NullPointerException nullPointerException = new NullPointerException(AbstractC10410d4.A0Z("Parameter specified as non-null is null: method ", stackTraceElement.getClassName(), ".", stackTraceElement.getMethodName(), ", parameter ", strA0G));
            A0b(name, nullPointerException);
            throw nullPointerException;
        }
    }

    public static void A0Q(Object obj, int i, Object obj2) {
        A0P(obj, i);
        A0P(obj2, 2);
    }

    public static void A0R(Object obj, int i, Object obj2) {
        A0P(obj, i);
        A0P(obj2, 3);
    }

    public static void A0S(Object obj, int i, Object obj2) {
        A0P(obj, i);
        A0P(obj2, 4);
    }

    public static void A0T(Object obj, Object obj2) {
        A0P(obj, 0);
        A0P(obj2, 1);
    }

    public static void A0U(Object obj, Object obj2) {
        A0P(obj, 0);
        A0P(obj2, 2);
    }

    public static void A0V(Object obj, Object obj2) {
        A0P(obj, 1);
        A0P(obj2, 2);
    }

    public static void A0W(Object obj, Object obj2, Object obj3) {
        A0P(obj, 0);
        A0P(obj2, 1);
        A0P(obj3, 2);
    }

    public static void A0X(Object obj, Object obj2, Object obj3, int i) {
        A0P(obj, i);
        A0P(obj2, 7);
        A0P(obj3, 8);
    }

    public static void A0Y(Object obj, String str) {
        if (obj == null) {
            NullPointerException nullPointerException = new NullPointerException(str);
            A0b(C12060fs.class.getName(), nullPointerException);
            throw nullPointerException;
        }
    }

    public static void A0Z(String str) {
        NullPointerException nullPointerException = new NullPointerException(AbstractC10410d4.A0G(str, " must not be null"));
        A0b(C12060fs.class.getName(), nullPointerException);
        throw nullPointerException;
    }

    public static void A0a(String str) {
        C12070fu c12070fu = new C12070fu(AbstractC10410d4.A0O("lateinit property ", str, " has not been initialized"));
        A0b(C12060fs.class.getName(), c12070fu);
        throw c12070fu;
    }

    /* JADX WARN: Incorrect return type in method signature: <T:Ljava/lang/Throwable;>(TT;Ljava/lang/String;)TT; */
    public static void A0b(String str, Throwable th) {
        StackTraceElement[] stackTrace = th.getStackTrace();
        int length = stackTrace.length;
        int i = -1;
        for (int i2 = 0; i2 < length; i2++) {
            if (str.equals(stackTrace[i2].getClassName())) {
                i = i2;
            }
        }
        th.setStackTrace((StackTraceElement[]) Arrays.copyOfRange(stackTrace, i + 1, length));
    }

    public static boolean A0c(Object obj, Object obj2) {
        A0P(obj, 0);
        A0P(obj2, 1);
        return false;
    }

    public static boolean A0d(Object obj, Object obj2) {
        A0P(obj, 0);
        A0P(obj2, 1);
        return true;
    }

    public static boolean A0e(Object obj, Object obj2) {
        A0P(obj, 0);
        A0P(obj2, 1);
        return true;
    }

    public static boolean areEqual(Object obj, Object obj2) {
        return obj == null ? obj2 == null : obj.equals(obj2);
    }
}
