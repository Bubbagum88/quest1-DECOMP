package com.oculus.ocms.net_nodi;

import android.content.Context;
import android.content.pm.PackageManager;
import android.os.Build;
import com.oculus.aidl.OVRServiceInterface;
import com.oculus.ocms.net_nodi.OculusUserAgent;
import com.oculus.util.constants.OculusConstants;
import java.util.LinkedHashMap;
import java.util.Locale;
import java.util.Map;
import java.util.concurrent.locks.LockSupport;
import kotlin.AbstractC099326q;
import kotlin.AnonymousClass000;
import kotlin.C00O;
import kotlin.C03900dT;
import kotlin.C04150e2;
import kotlin.C06s;
import kotlin.C08530qc;
import kotlin.C08540qd;
import kotlin.C098126c;
import kotlin.C099426r;
import kotlin.C0CU;
import kotlin.C101627s;
import kotlin.C1zG;
import kotlin.C1zH;
import kotlin.C26E;
import kotlin.C26G;
import kotlin.C27A;
import kotlin.C27T;
import kotlin.C28f;
import kotlin.InterfaceC03320bf;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000(\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010$\n\u0000\bÆ\u0002\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002J\u0016\u0010\t\u001a\u00020\n2\u0006\u0010\u000b\u001a\u00020\f2\u0006\u0010\r\u001a\u00020\u0004J\u001a\u0010\u000e\u001a\u000e\u0012\u0004\u0012\u00020\u0004\u0012\u0004\u0012\u00020\u00040\u000f2\u0006\u0010\u000b\u001a\u00020\fR\u000e\u0010\u0003\u001a\u00020\u0004X\u0082T¢\u0006\u0002\n\u0000R\u000e\u0010\u0005\u001a\u00020\u0004X\u0082T¢\u0006\u0002\n\u0000R\u000e\u0010\u0006\u001a\u00020\u0004X\u0082T¢\u0006\u0002\n\u0000R\u000e\u0010\u0007\u001a\u00020\u0004X\u0082T¢\u0006\u0002\n\u0000R\u000e\u0010\b\u001a\u00020\u0004X\u0082T¢\u0006\u0002\n\u0000¨\u0006\u0010"}, d2 = {"Lcom/oculus/ocms/net_nodi/NetworkConfigurator;", "", "()V", "TAG", "", "acceptKey", "authorizationKey", "buildVersionKey", "userAgentKey", "getOkHttpClient", "Lokhttp3/OkHttpClient;", "context", "Landroid/content/Context;", "apiUrl", "getRequestCommonHeaders", "", "fbandroid.java.com.oculus.ocms.net_nodi.net_nodi"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* loaded from: classes2.dex */
public final class NetworkConfigurator {

    @NotNull
    public static final NetworkConfigurator INSTANCE = new NetworkConfigurator();

    @NotNull
    public static final String TAG = "NetworkConfigurator";

    @NotNull
    public static final String acceptKey = "Accept";

    @NotNull
    public static final String authorizationKey = "Authorization";

    @NotNull
    public static final String buildVersionKey = "X-Build-Version-Incremental";

    @NotNull
    public static final String userAgentKey = "User-Agent";

    /* JADX WARN: Multi-variable type inference failed */
    @NotNull
    public static final Map<String, String> A00(@NotNull Context context) throws Throwable {
        AbstractC099326q abstractC099326qA00;
        C1zG c1zG;
        String string;
        String string2;
        C03900dT.A01(0, context);
        LinkedHashMap linkedHashMapA0r = C08540qd.A0r();
        String str = Build.VERSION.INCREMENTAL;
        C03900dT.A04(str);
        linkedHashMapA0r.put("X-Build-Version-Incremental", str);
        NetworkConfigurator$getRequestCommonHeaders$1 networkConfigurator$getRequestCommonHeaders$1 = new NetworkConfigurator$getRequestCommonHeaders$1(context, linkedHashMapA0r, null);
        InterfaceC03320bf interfaceC03320bfA6E = C0CU.A00;
        Thread threadCurrentThread = Thread.currentThread();
        if (interfaceC03320bfA6E.A2X(C06s.A00) == null) {
            abstractC099326qA00 = C101627s.A00();
            c1zG = new C1zH() { // from class: X.1zG
                @Override // kotlin.C1zH
                @NotNull
                /* renamed from: A2k */
                public final InterfaceC03320bf getA00() {
                    return C0CU.A00;
                }
            };
            interfaceC03320bfA6E = interfaceC03320bfA6E.A6E(abstractC099326qA00);
        } else {
            abstractC099326qA00 = C101627s.A00.get();
            c1zG = new C1zH() { // from class: X.1zG
                @Override // kotlin.C1zH
                @NotNull
                /* renamed from: A2k */
                public final InterfaceC03320bf getA00() {
                    return C0CU.A00;
                }
            };
        }
        C099426r c099426r = new C099426r(threadCurrentThread, C26G.A01(interfaceC03320bfA6E, c1zG), abstractC099326qA00);
        C26E.DEFAULT.invoke(networkConfigurator$getRequestCommonHeaders$1, c099426r, c099426r);
        AbstractC099326q abstractC099326q = c099426r.A01;
        if (abstractC099326q != null) {
            abstractC099326q.A00++;
            abstractC099326q.A02 = true;
        }
        while (!Thread.interrupted()) {
            try {
                long jA05 = abstractC099326q == null ? Long.MAX_VALUE : abstractC099326q.A05();
                if (AnonymousClass000.A1N(c099426r.A0C() instanceof C28f ? 1 : 0)) {
                    if (abstractC099326q != null) {
                        abstractC099326q.A08(false);
                    }
                    Object objA00 = C27T.A00(c099426r.A0C());
                    C27A c27a = objA00 instanceof C27A ? (C27A) objA00 : null;
                    if (c27a != null) {
                        throw c27a.A00;
                    }
                    String property = System.getProperty("http.agent");
                    C03900dT.A03(property);
                    LinkedHashMap linkedHashMapA0r2 = C08540qd.A0r();
                    LinkedHashMap linkedHashMapA0r3 = C08540qd.A0r();
                    LinkedHashMap linkedHashMapA0r4 = C08540qd.A0r();
                    linkedHashMapA0r2.put("FBAN", OculusConstants.OCMS_USER_AGENT_APP_NAME);
                    try {
                        linkedHashMapA0r2.put("FBAV", String.valueOf(context.getPackageManager().getPackageInfo(context.getPackageName(), 0).getLongVersionCode()));
                        String str2 = Build.MODEL;
                        if (str2 == null) {
                            str2 = OculusUserAgent.nullString;
                        }
                        linkedHashMapA0r2.put("FBDV", str2);
                        linkedHashMapA0r2.put("FBCR", OculusUserAgent.nullString);
                        Locale locale = context.getResources().getConfiguration().getLocales().get(0);
                        if (locale == null || (string = locale.toString()) == null) {
                            string = Locale.getDefault().toString();
                            C03900dT.A03(string);
                        }
                        linkedHashMapA0r2.put("FBLC", string);
                        String str3 = Build.VERSION.RELEASE;
                        C03900dT.A04(str3);
                        linkedHashMapA0r2.put("FBSV", str3);
                        String str4 = Build.BRAND;
                        if (str4 == null) {
                            str4 = OculusUserAgent.nullString;
                        }
                        linkedHashMapA0r3.put("FBBD", str4);
                        String str5 = Build.MODEL;
                        if (str5 == null) {
                            str5 = OculusUserAgent.nullString;
                        }
                        linkedHashMapA0r3.put("FBBV", str5);
                        String[] strArr = Build.SUPPORTED_ABIS;
                        if (strArr != null) {
                            StringBuilder sbA0b = AnonymousClass000.A0b();
                            sbA0b.append((CharSequence) "");
                            int i = 0;
                            for (String str6 : strArr) {
                                i++;
                                if (i > 1) {
                                    sbA0b.append((CharSequence) ":");
                                }
                                C04150e2.A0B(sbA0b, str6, null);
                            }
                            sbA0b.append((CharSequence) "");
                            string2 = sbA0b.toString();
                            C03900dT.A03(string2);
                        } else {
                            string2 = OculusUserAgent.nullString;
                        }
                        linkedHashMapA0r3.put("FBCA", string2);
                        String str7 = Build.MANUFACTURER;
                        if (str7 == null) {
                            str7 = OculusUserAgent.nullString;
                        }
                        linkedHashMapA0r3.put("FBMF", str7);
                        String packageName = context.getPackageName();
                        C03900dT.A03(packageName);
                        linkedHashMapA0r3.put("FBPN", packageName);
                        linkedHashMapA0r4.put("FBDW", "");
                        linkedHashMapA0r4.put("FBVM", "");
                        StringBuilder sbA0b2 = AnonymousClass000.A0b();
                        C00O.A0A(sbA0b2, property, " [");
                        for (Object obj : OculusUserAgent.requiredAgentKeys) {
                            C00O.A0A(sbA0b2, obj, "/", OculusUserAgent.Companion.A00(C08530qc.A0k(obj, linkedHashMapA0r2)), ";");
                        }
                        for (Object obj2 : OculusUserAgent.optionalAgentKeys) {
                            C00O.A0A(sbA0b2, obj2, "/", OculusUserAgent.Companion.A00(C08530qc.A0k(obj2, linkedHashMapA0r3)), ";");
                        }
                        for (Object obj3 : OculusUserAgent.skippableAgentKeys) {
                            C00O.A0A(sbA0b2, obj3, "/", OculusUserAgent.Companion.A00(C08530qc.A0k(obj3, linkedHashMapA0r4)), ";");
                        }
                        String strA0U = AnonymousClass000.A0U("]", sbA0b2);
                        C03900dT.A03(strA0U);
                        linkedHashMapA0r.put("User-Agent", strA0U);
                        linkedHashMapA0r.put("Accept", "application/octet-stream");
                        return linkedHashMapA0r;
                    } catch (PackageManager.NameNotFoundException e) {
                        throw C08540qd.A0j(e);
                    }
                }
                LockSupport.parkNanos(c099426r, jA05);
            } catch (Throwable th) {
                if (abstractC099326q != null) {
                    abstractC099326q.A08(false);
                }
                throw th;
            }
        }
        InterruptedException interruptedException = new InterruptedException();
        C098126c.A0B(interruptedException, c099426r);
        throw interruptedException;
    }
}
