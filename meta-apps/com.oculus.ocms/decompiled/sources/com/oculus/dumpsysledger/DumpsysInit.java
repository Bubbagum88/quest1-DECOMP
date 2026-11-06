package com.oculus.dumpsysledger;

import android.app.Application;
import android.content.Context;
import android.content.Intent;
import com.facebook.inject.ScopedOn;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.common.init.INeedInit;
import com.oculus.os.DumpsysProxyClientService;
import com.oculus.os.Version;
import kotlin.AnonymousClass000;
import kotlin.C04780kz;
import kotlin.C0NL;
import kotlin.C0xV;
import kotlin.C1T1;
import kotlin.InterfaceC02590Uh;
import kotlin.InterfaceC02600Ui;

@Dependencies({})
@ScopedOn(allowAtInject = true, allowUnscopedInjector = true, value = Application.class)
/* loaded from: classes2.dex */
public class DumpsysInit implements INeedInit {
    public static volatile DumpsysInit _UL__ULSEP_com_oculus_dumpsysledger_DumpsysInit_ULSEP_INSTANCE;
    public C0NL _UL_mInjectionContext;
    public final InterfaceC02590Uh<Context> mContext;
    public final InterfaceC02590Uh<DumpsysLedgerMapper> mDumpsysLedgerMapper = C04780kz.A0J(C0xV.A11);

    @Override // com.oculus.common.init.INeedInit
    public final void A3p() {
        DumpsysLedgerMapper dumpsysLedgerMapper = this.mDumpsysLedgerMapper.get();
        if (DumpsysLedgerMapper.sDumpsysLedgerMapper != null) {
            throw AnonymousClass000.A0H("setSingletonMapper already called");
        }
        DumpsysLedgerMapper.sDumpsysLedgerMapper = dumpsysLedgerMapper;
        int i = Version.CURRENT_SDK_VERSION;
        InterfaceC02590Uh<Context> interfaceC02590Uh = this.mContext;
        if (i >= 92) {
            DumpsysProxyClientService.register(C04780kz.A0B(interfaceC02590Uh), DumpsysLedgerService.class, DumpsysLedgerService.computeAppName());
        } else {
            C1T1.A00(C04780kz.A0B(this.mContext), new Intent(C04780kz.A0B(interfaceC02590Uh), (Class<?>) DumpsysLedgerService.class));
        }
    }

    @Inject
    public DumpsysInit(InterfaceC02600Ui interfaceC02600Ui) {
        this.mContext = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A0M);
        this._UL_mInjectionContext = C04780kz.A0K(interfaceC02600Ui);
    }
}
