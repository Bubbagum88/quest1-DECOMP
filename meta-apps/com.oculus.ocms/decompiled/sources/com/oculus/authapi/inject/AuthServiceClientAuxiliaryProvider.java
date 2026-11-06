package com.oculus.authapi.inject;

import android.content.Context;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import kotlin.C04780kz;
import kotlin.C0NL;
import kotlin.C0xV;
import kotlin.InterfaceC02590Uh;
import kotlin.InterfaceC02600Ui;

@Dependencies({})
/* loaded from: classes2.dex */
public class AuthServiceClientAuxiliaryProvider {
    public C0NL _UL_mInjectionContext;
    public final InterfaceC02590Uh<Context> mContext;

    @Inject
    public AuthServiceClientAuxiliaryProvider(InterfaceC02600Ui interfaceC02600Ui) {
        this.mContext = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A0M);
        this._UL_mInjectionContext = C04780kz.A0K(interfaceC02600Ui);
    }
}
