package com.oculus.ocms.net_nodi;

import android.content.Context;
import android.content.pm.PackageManager;
import android.os.Build;
import com.oculus.appmanager.info.ApkUpdateStorage;
import com.oculus.ocms.net_nodi.OculusUserAgent;
import com.oculus.util.constants.OculusConstants;
import java.util.LinkedHashMap;
import java.util.Locale;
import java.util.Map;
import java.util.concurrent.locks.LockSupport;
import kotlin.AnonymousClass000;
import kotlin.C00P;
import kotlin.C01410Iu;
import kotlin.C04790l0;
import kotlin.C05891au;
import kotlin.C06051bm;
import kotlin.C06281cy;
import kotlin.C0AO;
import kotlin.C0YW;
import kotlin.C0Z0;
import kotlin.C0a6;
import kotlin.C1Rl;
import kotlin.C1SU;
import kotlin.C1b7;
import kotlin.C1bJ;
import kotlin.C1bR;
import kotlin.C1cc;
import kotlin.EnumC05911aw;
import kotlin.InterfaceC06341dg;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000(\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010$\n\u0000\bÆ\u0002\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002J\u0016\u0010\t\u001a\u00020\n2\u0006\u0010\u000b\u001a\u00020\f2\u0006\u0010\r\u001a\u00020\u0004J\u001a\u0010\u000e\u001a\u000e\u0012\u0004\u0012\u00020\u0004\u0012\u0004\u0012\u00020\u00040\u000f2\u0006\u0010\u000b\u001a\u00020\fR\u000e\u0010\u0003\u001a\u00020\u0004X\u0082T¢\u0006\u0002\n\u0000R\u000e\u0010\u0005\u001a\u00020\u0004X\u0082T¢\u0006\u0002\n\u0000R\u000e\u0010\u0006\u001a\u00020\u0004X\u0082T¢\u0006\u0002\n\u0000R\u000e\u0010\u0007\u001a\u00020\u0004X\u0082T¢\u0006\u0002\n\u0000R\u000e\u0010\b\u001a\u00020\u0004X\u0082T¢\u0006\u0002\n\u0000¨\u0006\u0010"}, d2 = {"Lcom/oculus/ocms/net_nodi/NetworkConfigurator;", "", "()V", "TAG", "", "acceptKey", "authorizationKey", "buildVersionKey", "userAgentKey", "getOkHttpClient", "Lokhttp3/OkHttpClient;", "context", "Landroid/content/Context;", "apiUrl", "getRequestCommonHeaders", "", "fbandroid.java.com.oculus.ocms.net_nodi.net_nodi"}, k = 1, mv = {1, 7, 1}, xi = 48)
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
    public static final Map<String, String> A00(@NotNull Context context) {
        C1bJ c1bJA00;
        C1Rl c1Rl;
        String string;
        String string2;
        C0Z0.A06(context, 0);
        LinkedHashMap linkedHashMapA0v = C04790l0.A0v();
        String str = Build.VERSION.INCREMENTAL;
        if (str == null) {
            C0Z0.A09("STATIC_FIELD");
            throw null;
        }
        linkedHashMapA0v.put("X-Build-Version-Incremental", str);
        NetworkConfigurator$getRequestCommonHeaders$1 networkConfigurator$getRequestCommonHeaders$1 = new NetworkConfigurator$getRequestCommonHeaders$1(context, linkedHashMapA0v, null);
        C0a6 c0a6A58 = C01410Iu.A00;
        Thread threadCurrentThread = Thread.currentThread();
        if (c0a6A58.A2X(C0AO.A00) == null) {
            c1bJA00 = C06281cy.A00();
            c1Rl = new C1SU() { // from class: X.1Rl
                @Override // kotlin.C1SU
                @NotNull
                /* renamed from: A2n */
                public final C0a6 getA00() {
                    return C01410Iu.A00;
                }
            };
            c0a6A58 = c0a6A58.A58(c1bJA00);
        } else {
            c1bJA00 = C06281cy.A00.get();
            c1Rl = new C1SU() { // from class: X.1Rl
                @Override // kotlin.C1SU
                @NotNull
                /* renamed from: A2n */
                public final C0a6 getA00() {
                    return C01410Iu.A00;
                }
            };
        }
        C1bR c1bR = new C1bR(threadCurrentThread, C05891au.A01(c0a6A58, c1Rl), c1bJA00);
        EnumC05911aw.DEFAULT.invoke(networkConfigurator$getRequestCommonHeaders$1, c1bR, c1bR);
        C1bJ c1bJ = c1bR.A01;
        if (c1bJ != null) {
            c1bJ.A00++;
            c1bJ.A02 = true;
        }
        while (!Thread.interrupted()) {
            try {
                long jA05 = c1bJ == null ? Long.MAX_VALUE : c1bJ.A05();
                if (AnonymousClass000.A1B(c1bR.A0C() instanceof InterfaceC06341dg ? 1 : 0)) {
                    if (c1bJ != null) {
                        c1bJ.A08(false);
                    }
                    Object objA00 = C1cc.A00(c1bR.A0C());
                    C06051bm c06051bm = objA00 instanceof C06051bm ? (C06051bm) objA00 : null;
                    if (c06051bm != null) {
                        throw c06051bm.A00;
                    }
                    String property = System.getProperty("http.agent");
                    C0Z0.A03(property);
                    LinkedHashMap linkedHashMapA0v2 = C04790l0.A0v();
                    LinkedHashMap linkedHashMapA0v3 = C04790l0.A0v();
                    LinkedHashMap linkedHashMapA0v4 = C04790l0.A0v();
                    linkedHashMapA0v2.put("FBAN", OculusConstants.OCMS_USER_AGENT_APP_NAME);
                    try {
                        linkedHashMapA0v2.put("FBAV", String.valueOf(context.getPackageManager().getPackageInfo(context.getPackageName(), 0).getLongVersionCode()));
                        String str2 = Build.MODEL;
                        if (str2 == null) {
                            str2 = OculusUserAgent.nullString;
                        }
                        linkedHashMapA0v2.put("FBDV", str2);
                        linkedHashMapA0v2.put("FBCR", OculusUserAgent.nullString);
                        Locale locale = context.getResources().getConfiguration().getLocales().get(0);
                        if (locale == null || (string = locale.toString()) == null) {
                            string = Locale.getDefault().toString();
                            C0Z0.A03(string);
                        }
                        linkedHashMapA0v2.put("FBLC", string);
                        String str3 = Build.VERSION.RELEASE;
                        if (str3 == null) {
                            C0Z0.A09("STATIC_FIELD");
                            throw null;
                        }
                        linkedHashMapA0v2.put("FBSV", str3);
                        String str4 = Build.BRAND;
                        if (str4 == null) {
                            str4 = OculusUserAgent.nullString;
                        }
                        linkedHashMapA0v3.put("FBBD", str4);
                        String str5 = Build.MODEL;
                        if (str5 == null) {
                            str5 = OculusUserAgent.nullString;
                        }
                        linkedHashMapA0v3.put("FBBV", str5);
                        String[] strArr = Build.SUPPORTED_ABIS;
                        if (strArr != null) {
                            StringBuilder sbA0U = AnonymousClass000.A0U();
                            sbA0U.append((CharSequence) "");
                            int i = 0;
                            for (String str6 : strArr) {
                                i++;
                                if (i > 1) {
                                    sbA0U.append((CharSequence) ApkUpdateStorage.LIST_DELIMITER);
                                }
                                C0YW.A0D(sbA0U, str6, null);
                            }
                            sbA0U.append((CharSequence) "");
                            string2 = sbA0U.toString();
                            C0Z0.A03(string2);
                        } else {
                            string2 = OculusUserAgent.nullString;
                        }
                        linkedHashMapA0v3.put("FBCA", string2);
                        String str7 = Build.MANUFACTURER;
                        if (str7 == null) {
                            str7 = OculusUserAgent.nullString;
                        }
                        linkedHashMapA0v3.put("FBMF", str7);
                        String packageName = context.getPackageName();
                        C0Z0.A03(packageName);
                        linkedHashMapA0v3.put("FBPN", packageName);
                        linkedHashMapA0v4.put("FBDW", "");
                        linkedHashMapA0v4.put("FBVM", "");
                        StringBuilder sbA0U2 = AnonymousClass000.A0U();
                        C00P.A0C(sbA0U2, property, " [");
                        for (Object obj : OculusUserAgent.requiredAgentKeys) {
                            C00P.A0C(sbA0U2, obj, "/", OculusUserAgent.Companion.A00((String) linkedHashMapA0v2.get(obj)), ";");
                        }
                        for (Object obj2 : OculusUserAgent.optionalAgentKeys) {
                            C00P.A0C(sbA0U2, obj2, "/", OculusUserAgent.Companion.A00((String) linkedHashMapA0v3.get(obj2)), ";");
                        }
                        for (Object obj3 : OculusUserAgent.skippableAgentKeys) {
                            C00P.A0C(sbA0U2, obj3, "/", OculusUserAgent.Companion.A00((String) linkedHashMapA0v4.get(obj3)), ";");
                        }
                        String strA0Q = AnonymousClass000.A0Q("]", sbA0U2);
                        C0Z0.A03(strA0Q);
                        linkedHashMapA0v.put("User-Agent", strA0Q);
                        linkedHashMapA0v.put("Accept", "application/octet-stream");
                        return linkedHashMapA0v;
                    } catch (PackageManager.NameNotFoundException e) {
                        throw new RuntimeException(e);
                    }
                }
                LockSupport.parkNanos(c1bR, jA05);
            } catch (Throwable th) {
                if (c1bJ != null) {
                    c1bJ.A08(false);
                }
                throw th;
            }
        }
        InterruptedException interruptedException = new InterruptedException();
        C1b7.A0B(interruptedException, c1bR);
        throw interruptedException;
    }
}
