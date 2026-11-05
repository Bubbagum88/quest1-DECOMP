package com.oculus.debug;

import android.app.Application;
import com.facebook.inject.ScopedOn;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.debug.MC;
import com.oculus.debug.interfaces.IDebugMode;
import kotlin.AnonymousClass123;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C0Tp;
import kotlin.InterfaceC04230eN;
import kotlin.InterfaceC04240eO;
import kotlin.InterfaceC08630ra;

@Dependencies({})
@ScopedOn(allowAtInject = true, allowUnscopedInjector = true, value = Application.class)
/* loaded from: classes2.dex */
public class DebugMode implements IDebugMode {
    public static final String DEBUG_ROADBLOCK_FILE = "oculus_debug_roadblock.test";
    public static volatile DebugMode _UL__ULSEP_com_oculus_debug_DebugMode_ULSEP_INSTANCE;
    public C0Tp _UL_mInjectionContext;
    public final InterfaceC04230eN<InterfaceC08630ra> mMobileConfig = C08530qc.A0G(AnonymousClass123.A4b);

    @Inject
    public DebugMode(InterfaceC04240eO interfaceC04240eO) {
        this._UL_mInjectionContext = C08520qb.A0N(interfaceC04240eO);
    }

    @Override // com.oculus.debug.interfaces.IDebugMode
    public final boolean A4M() {
        if (C08530qc.A1W()) {
            return true;
        }
        return this.mMobileConfig.get().A2b(MC.oculus_shared_core.is_trusted_user);
    }
}
