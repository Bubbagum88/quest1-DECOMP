package com.oculus.uploader;

import com.facebook.common.stringformat.StringFormatUtil;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.http.core.interceptor.OculusAuthorizationInterceptor;
import java.io.IOException;
import java.net.URI;
import java.util.Collections;
import java.util.Iterator;
import java.util.Map;
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass123;
import kotlin.C08520qb;
import kotlin.C0BV;
import kotlin.C0BX;
import kotlin.C0Tp;
import kotlin.C0fF;
import kotlin.C0fI;
import kotlin.C0fJ;
import kotlin.C1Eg;
import kotlin.C1Eh;
import kotlin.C1Fr;
import kotlin.C1OT;
import kotlin.InterfaceC04230eN;
import kotlin.InterfaceC04240eO;
import okhttp3.Call;

@Dependencies({})
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class OculusHttpRequestExecutor {
    public static final String FACEBOOK_DOMAIN = "facebook.com";
    public static final String HEADER_AUTHORIZATION = "Authorization";
    public static final Class<?> TAG = OculusHttpRequestExecutor.class;
    public C0Tp _UL_mInjectionContext;
    public final InterfaceC04230eN<OculusAuthorizationInterceptor> mOculusAuthorizationInterceptor;
    public final InterfaceC04230eN<C0BX> mOkHttpClient;
    public final Map<C1Eg, Call> mRequests = Collections.synchronizedMap(AnonymousClass000.A0l());

    /* JADX WARN: Incorrect types in method signature: (LX/1Fr;Ljava/util/Map<Ljava/lang/String;Ljava/lang/String;>;Ljava/net/URI;LX/1OT;LX/1Eh;)LX/1Eg; */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r4v0, types: [X.1Eg, java.lang.Object] */
    public final C1Eg A00(C1Eh c1Eh, C1Fr c1Fr, C1OT c1ot, @Nullable URI uri, Map map) {
        ?? r4 = new Object() { // from class: X.1Eg
        };
        OkHttp3RequestBody okHttp3RequestBody = c1ot == null ? null : new OkHttp3RequestBody(c1Eh, c1ot);
        if (!map.containsKey("Authorization")) {
            try {
                String strA01 = this.mOculusAuthorizationInterceptor.get().A01(null);
                if (strA01 != null) {
                    map.put("Authorization", StringFormatUtil.formatStrLocaleSafe("OAuth %s", strA01));
                }
            } catch (IOException unused) {
            }
        }
        C0fI c0fI = new C0fI();
        c0fI.A04(c1Fr.toString(), okHttp3RequestBody);
        c0fI.A01(uri.toString());
        Iterator itA0n = AnonymousClass000.A0n(map);
        while (itA0n.hasNext()) {
            Map.Entry entryA0p = AnonymousClass000.A0p(itA0n);
            c0fI.A03(AnonymousClass000.A0a(entryA0p), AnonymousClass001.A02(entryA0p));
        }
        C0fJ c0fJA00 = c0fI.A00();
        C0fF c0fF = new C0fF(this.mOkHttpClient.get());
        c0fF.A0L = false;
        C0BV c0bv = new C0BV(new C0BX(c0fF), c0fJA00, false);
        this.mRequests.put(r4, c0bv);
        uri.toString();
        c0bv.A04(new OkHttp3Callback(c1Eh));
        return r4;
    }

    @Inject
    public OculusHttpRequestExecutor(InterfaceC04240eO interfaceC04240eO) {
        this.mOkHttpClient = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A1g);
        this.mOculusAuthorizationInterceptor = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A30);
        this._UL_mInjectionContext = C08520qb.A0N(interfaceC04240eO);
    }
}
