package com.oculus.mobileconfig.init;

import com.facebook.ultralight.Dependencies;
import com.oculus.auth.handler.LogoutHandler;
import javax.inject.Inject;
import kotlin.AnonymousClass160;
import kotlin.C02660Uo;
import kotlin.C04780kz;
import kotlin.C05061Fk;
import kotlin.C0F1;
import kotlin.C0LP;
import kotlin.C0NL;
import kotlin.C0PN;
import kotlin.C0xV;
import kotlin.C15o;
import kotlin.C16c;
import kotlin.InterfaceC02590Uh;
import kotlin.InterfaceC02600Ui;
import kotlin.InterfaceC03370bJ;

@Dependencies({"_UL__ULSEP_com_facebook_mobileconfig_factory_MobileConfig_ULSEP_BINDING_ID", "_UL__ULSEP_com_oculus_mobileconfig_init_MobileConfigInit_ULSEP_BINDING_ID"})
/* loaded from: classes2.dex */
public class MobileConfigLogoutHandler implements LogoutHandler {
    public static final int NUM_USERS_DATA_TO_SAVE = 5;
    public C0NL _UL_mInjectionContext;
    public final C16c mMobileConfigApi = (C16c) C02660Uo.A00(C0xV.A3f);
    public final InterfaceC03370bJ<C0F1> mMobileConfigFactoryProvider;
    public final InterfaceC02590Uh<MobileConfigInit> mMobileConfigInitLazy;

    @Override // com.oculus.auth.handler.LogoutHandler
    public final void beforeLogout() {
        C0PN c0pnA38 = this.mMobileConfigApi.A38();
        MobileConfigInit mobileConfigInit = this.mMobileConfigInitLazy.get();
        c0pnA38.deleteOldUserData(5);
        synchronized (mobileConfigInit) {
            C0LP.A0G(MobileConfigInit.TAG, "Switching to MobileConfigManagerHolderNoop");
            C05061Fk c05061FkA00 = AnonymousClass160.A00(mobileConfigInit.mMobileConfigFactoryProvider);
            if (c05061FkA00 != null) {
                c05061FkA00.A0A(new C15o());
            }
        }
        C05061Fk c05061FkA002 = AnonymousClass160.A00(this.mMobileConfigFactoryProvider);
        if (c05061FkA002 != null) {
            c05061FkA002.A09();
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Inject
    public MobileConfigLogoutHandler(InterfaceC02600Ui interfaceC02600Ui, InterfaceC03370bJ<C0F1> interfaceC03370bJ, InterfaceC02590Uh<MobileConfigInit> interfaceC02590Uh) {
        this._UL_mInjectionContext = C04780kz.A0K(interfaceC02600Ui);
        this.mMobileConfigFactoryProvider = interfaceC02590Uh;
        this.mMobileConfigInitLazy = interfaceC03370bJ;
    }
}
