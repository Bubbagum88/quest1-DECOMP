package com.oculus.horizon.accountlinking.google;

import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.errorreporting.interfaces.IErrorReporter;
import kotlin.AnonymousClass123;
import kotlin.C08520qb;
import kotlin.C0Tp;
import kotlin.InterfaceC04230eN;
import kotlin.InterfaceC04240eO;

@Dependencies({})
/* loaded from: classes2.dex */
public class GoogleAPIHelper {
    public static final String TAG = "GoogleAPIHelper";
    public C0Tp _UL_mInjectionContext;
    public final InterfaceC04230eN<IErrorReporter> mErrorReporter;
    public final InterfaceC04230eN<GoogleAPIMethods> mGoogleAPIMethods;

    @Inject
    public GoogleAPIHelper(InterfaceC04240eO interfaceC04240eO) {
        this.mErrorReporter = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A4g);
        this.mGoogleAPIMethods = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A1K);
        this._UL_mInjectionContext = C08520qb.A0N(interfaceC04240eO);
    }
}
