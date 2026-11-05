package com.oculus.signature.inject;

import android.app.Application;
import android.content.Context;
import com.facebook.common.stringformat.StringFormatUtil;
import com.facebook.inject.ScopedOn;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import kotlin.AnonymousClass123;
import kotlin.C08520qb;
import kotlin.C0Tp;
import kotlin.InterfaceC04230eN;
import kotlin.InterfaceC04240eO;

@Dependencies({})
@ScopedOn(allowAtInject = true, allowUnscopedInjector = true, value = Application.class)
/* loaded from: classes2.dex */
public class SignatureChecker {
    public static volatile SignatureChecker _UL__ULSEP_com_oculus_signature_inject_SignatureChecker_ULSEP_INSTANCE;
    public C0Tp _UL_mInjectionContext;
    public final InterfaceC04230eN<Context> mContext;
    public final SignatureCheckProvider mSignatureCheckProvider;

    public static class NotFirstPartySignatureException extends RuntimeException {
        public NotFirstPartySignatureException(SignatureCheck signatureCheck) {
            super(StringFormatUtil.formatStrLocaleSafe("First party signature check failed! %s", signatureCheck));
        }
    }

    @Inject
    public SignatureChecker(InterfaceC04240eO interfaceC04240eO) {
        this.mContext = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A3Z);
        this.mSignatureCheckProvider = (SignatureCheckProvider) C08520qb.A0i(this._UL_mInjectionContext, AnonymousClass123.A4D);
        this._UL_mInjectionContext = C08520qb.A0N(interfaceC04240eO);
    }
}
