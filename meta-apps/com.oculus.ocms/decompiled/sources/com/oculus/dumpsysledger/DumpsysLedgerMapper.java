package com.oculus.dumpsysledger;

import android.app.Application;
import android.content.Context;
import com.facebook.inject.ScopedOn;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import java.util.Collections;
import java.util.Map;
import kotlin.AnonymousClass000;
import kotlin.C04780kz;
import kotlin.C0NL;
import kotlin.C0xV;
import kotlin.InterfaceC02590Uh;
import kotlin.InterfaceC02600Ui;

@Dependencies({})
@ScopedOn(allowAtInject = true, allowUnscopedInjector = true, value = Application.class)
/* loaded from: classes2.dex */
public class DumpsysLedgerMapper {
    public static volatile DumpsysLedgerMapper _UL__ULSEP_com_oculus_dumpsysledger_DumpsysLedgerMapper_ULSEP_INSTANCE;
    public static DumpsysLedgerMapper sDumpsysLedgerMapper;
    public C0NL _UL_mInjectionContext;
    public final InterfaceC02590Uh<Context> mContext;
    public final int MAX_LEDGERS = 5;
    public final Map<String, DumpsysLedger> ledgerMap = Collections.synchronizedMap(AnonymousClass000.A0e());

    @Inject
    public DumpsysLedgerMapper(InterfaceC02600Ui interfaceC02600Ui) {
        this.mContext = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A0M);
        this._UL_mInjectionContext = C04780kz.A0K(interfaceC02600Ui);
    }
}
