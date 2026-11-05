package com.oculus.horizon.accountlinking.google.interceptor;

import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.horizon.linkedaccounts.database.LinkedAccountsSQLiteHelper;
import com.oculus.horizon.linkedaccounts.model.ServiceProvider;
import java.io.IOException;
import java.util.Set;
import kotlin.AnonymousClass123;
import kotlin.C04660fM;
import kotlin.C06P;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C08540qd;
import kotlin.C0BM;
import kotlin.C0BT;
import kotlin.C0Tp;
import kotlin.C0fC;
import kotlin.C0fL;
import kotlin.C0fN;
import kotlin.InterfaceC04230eN;
import kotlin.InterfaceC04240eO;
import kotlin.InterfaceC04580f4;
import kotlin.InterfaceC04590f5;
import org.json.JSONException;

@Dependencies({})
/* loaded from: classes2.dex */
public class GoogleAuthorizationInterceptor implements InterfaceC04590f5 {
    public static final Set<String> ERRORS_UNAUTHORIZED;
    public C0Tp _UL_mInjectionContext;
    public final InterfaceC04230eN<LinkedAccountsSQLiteHelper> mLinkedAccountsSQLiteHelper = C08530qc.A0G(AnonymousClass123.A0i);

    @Override // kotlin.InterfaceC04590f5
    public final C04660fM intercept(InterfaceC04580f4 interfaceC04580f4) throws IOException {
        boolean zContains;
        C04660fM c04660fMA6N = interfaceC04580f4.A6N(((C0BM) interfaceC04580f4).A01);
        C0fN c0fN = c04660fMA6N.A0B;
        String strA01 = c0fN.A01();
        try {
            zContains = ERRORS_UNAUTHORIZED.contains(C08540qd.A12(strA01).optString("error"));
        } catch (JSONException unused) {
            zContains = false;
        }
        if (zContains) {
            this.mLinkedAccountsSQLiteHelper.get().A00(ServiceProvider.GOOGLE);
        }
        C0fL c0fL = new C0fL(c04660fMA6N);
        C0fC c0fCA02 = c0fN.A02();
        byte[] bytes = strA01.getBytes();
        C06P c06p = new C06P();
        c06p.A0M(bytes);
        c0fL.A0B = new C0BT(c0fCA02, c06p, bytes.length);
        return c0fL.A00();
    }

    static {
        String[] strArrA1b = C08540qd.A1b();
        strArrA1b[0] = "invalid_grant";
        ERRORS_UNAUTHORIZED = C08520qb.A0r("invalid_token", strArrA1b, 1);
    }

    @Inject
    public GoogleAuthorizationInterceptor(InterfaceC04240eO interfaceC04240eO) {
        this._UL_mInjectionContext = C08520qb.A0N(interfaceC04240eO);
    }
}
