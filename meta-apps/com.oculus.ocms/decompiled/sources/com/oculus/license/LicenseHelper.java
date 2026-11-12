package com.oculus.license;

import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import kotlin.C04780kz;
import kotlin.C0NL;
import kotlin.C0xV;
import kotlin.InterfaceC02590Uh;
import kotlin.InterfaceC02600Ui;

@Dependencies({})
/* loaded from: classes2.dex */
public class LicenseHelper {
    public C0NL _UL_mInjectionContext;
    public final InterfaceC02590Uh<LicenseMethods> mLicenseMethods;

    @Inject
    public LicenseHelper(InterfaceC02600Ui interfaceC02600Ui) {
        this.mLicenseMethods = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A2F);
        this._UL_mInjectionContext = C04780kz.A0K(interfaceC02600Ui);
    }

    public static class LicenseCheckException extends Exception {
        public LicenseCheckException(String str) {
            super(str);
        }
    }
}
