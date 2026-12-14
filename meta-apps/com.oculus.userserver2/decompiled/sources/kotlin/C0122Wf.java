package kotlin;

import android.content.Context;
import android.os.IBinder;
import android.os.Parcel;
import android.os.UserManager;
import com.facebook.common.stringformat.StringFormatUtil;
import com.oculus.userserver.managerservice.OculusUserManagerImpl;
import com.oculus.userserver.managerservice.callerverifiers.SignatureVerifier;
import com.squareup.okhttp.Response;
import com.squareup.okhttp.internal.framed.Header;
import com.squareup.okhttp.internal.http.HttpEngine;
import java.io.IOException;
import java.lang.reflect.Method;
import java.net.ProtocolException;
import java.security.cert.X509Certificate;
import java.util.ArrayList;
import java.util.Collection;
import java.util.Collections;
import java.util.Iterator;
import java.util.List;
import java.util.Locale;
import java.util.Map;
import retrofit.converter.GsonConverter;

/* renamed from: X.Wf, reason: case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C0122Wf {
    public static GsonConverter A0J(InterfaceC0275l6 interfaceC0275l6, hJ hJVar, List list, List list2, Map map) {
        ArrayList arrayList = new ArrayList(list.size() + list2.size() + 3);
        arrayList.addAll(list);
        Collections.reverse(arrayList);
        ArrayList arrayList2 = new ArrayList(list2);
        Collections.reverse(arrayList2);
        arrayList.addAll(arrayList2);
        return new GsonConverter(new hM(interfaceC0275l6, hJVar, list, list2, arrayList, map));
    }

    public static void A0K(IBinder iBinder, Parcel parcel, Parcel parcel2, int i) {
        iBinder.transact(i, parcel, parcel2, 0);
        parcel2.readException();
    }

    public static int A00(byte[] bArr, int i, int i2) {
        int i3 = i + 1;
        bArr[i] = (byte) ((i2 >>> 8) & 255);
        int i4 = i3 + 1;
        bArr[i3] = (byte) (i2 & 255);
        return i4;
    }

    public static UserManager A02(OculusUserManagerImpl oculusUserManagerImpl) {
        return (UserManager) oculusUserManagerImpl.mContext.get().getSystemService(UserManager.class);
    }

    public static Header A03(String str, String str2) {
        return new Header(str, str2);
    }

    public static IOException A04() {
        return new IOException("closed");
    }

    public static IOException A05(String str) {
        return new IOException(str);
    }

    public static AssertionError A06() {
        return new AssertionError();
    }

    public static AssertionError A07(Object obj) {
        return new AssertionError(obj);
    }

    public static IllegalStateException A09(int i) {
        return new IllegalStateException(C0Z.A01("state: ", i));
    }

    public static String A0B(String str, Object obj) {
        return str + obj;
    }

    public static String A0D(String str, Object[] objArr) {
        return String.format(Locale.US, str, objArr);
    }

    public static List A0I(Collection collection) {
        return Collections.unmodifiableList(new ArrayList(collection));
    }

    public static void A0L(OculusUserManagerImpl oculusUserManagerImpl) {
        oculusUserManagerImpl.mSignatureVerifier.get().A01(SignatureVerifier.APP_SYSTEM_UTILITIES, SignatureVerifier.APP_HOME, SignatureVerifier.APP_SYSTEMUX);
    }

    public static void A0M(Response.Builder builder, HttpEngine httpEngine) {
        builder.request = httpEngine.userRequest;
        builder.priorResponse(HttpEngine.stripBody(httpEngine.priorResponse));
    }

    public static void A0N(Object obj, StringBuilder sb, Map map) {
        String str;
        String str2;
        String str3 = (String) map.get(obj);
        if (str3 == null || str3.isEmpty()) {
            str = "null";
        } else {
            int length = str3.length();
            StringBuilder sb2 = new StringBuilder(length);
            for (int i = 0; i < length; i++) {
                char charAt = str3.charAt(i);
                if (charAt == '&') {
                    str2 = "&amp;";
                } else if (charAt < ' ' || charAt > '~') {
                    sb2.append("&#");
                    sb2.append(Integer.toString(charAt));
                    str2 = ";";
                } else {
                    sb2.append(charAt);
                }
                sb2.append(str2);
            }
            str = sb2.toString().replace("/", "-").replace(";", "-");
        }
        sb.append(StringFormatUtil.formatStrLocaleSafe("%s/%s;", obj, str));
    }

    public static void A0O(String str, String str2, List list) {
        list.add(new retrofit.client.Header(str, str2));
    }

    public static void A0Q(String str, StringBuilder sb, int i) {
        sb.append(str);
        sb.append(i);
        sb.append(", ");
    }

    public static void A0S(String str, List list, aK aKVar) {
        list.add(new Header(aKVar, str));
    }

    public static Context A01(AnonymousClass98 anonymousClass98) {
        Context A00 = AnonymousClass97.A00();
        AnonymousClass97.A01(anonymousClass98.getScopeAwareInjector().A1B());
        return A00;
    }

    public static IllegalArgumentException A08(String str, String str2) {
        return new IllegalArgumentException(C0Z.A02(str, str2));
    }

    public static IllegalStateException A0A(String str, String str2) {
        return new IllegalStateException(C0Z.A02(str, str2));
    }

    public static String A0C(String str, StringBuilder sb, int i) {
        sb.append(str);
        sb.append(i);
        return sb.toString();
    }

    public static String A0E(List list, int i) {
        return (String) list.get(i);
    }

    public static Method A0F(Class cls, Class cls2, String str) {
        return cls2.getMethod(str, cls);
    }

    public static ProtocolException A0G(String str, String str2) {
        return new ProtocolException(C0Z.A02(str, str2));
    }

    public static ProtocolException A0H(StringBuilder sb, long j) {
        sb.append(j);
        return new ProtocolException(sb.toString());
    }

    public static void A0P(String str, StringBuilder sb) {
        sb.append(str);
        sb.append(":");
    }

    public static void A0R(String str, StringBuilder sb, X509Certificate x509Certificate) {
        sb.append(str);
        sb.append(x509Certificate.getSubjectDN().getName());
    }

    public static void A0T(Iterator it, List list, int i) {
        Integer num;
        Object obj;
        List list2 = (List) it.next();
        if (list2 == null || list2.size() < 2 || (num = (Integer) list2.get(0)) == null || num.intValue() != i || (obj = list2.get(1)) == null) {
            return;
        }
        list.add(obj);
    }

    public static Object[] A0U(Object obj, int i) {
        return new Object[]{obj, Integer.valueOf(i)};
    }
}
