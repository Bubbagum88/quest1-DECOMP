package com.oculus.debug;

import android.app.Application;
import android.os.Build;
import com.facebook.inject.ScopedOn;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.debug.MC;
import com.oculus.debug.interfaces.IDebugMode;
import kotlin.C04780kz;
import kotlin.C0F1;
import kotlin.C0NL;
import kotlin.C0xV;
import kotlin.InterfaceC02590Uh;
import kotlin.InterfaceC02600Ui;

@Dependencies({})
@ScopedOn(allowAtInject = true, allowUnscopedInjector = true, value = Application.class)
/* loaded from: classes2.dex */
public class DebugMode implements IDebugMode {
    public static final String DEBUG_ROADBLOCK_FILE = "oculus_debug_roadblock.test";
    public static volatile DebugMode _UL__ULSEP_com_oculus_debug_DebugMode_ULSEP_INSTANCE;
    public C0NL _UL_mInjectionContext;
    public final InterfaceC02590Uh<C0F1> mMobileConfig = C04780kz.A0J(C0xV.A1W);

    public final boolean A00() {
        if (!Build.TYPE.equals("user")) {
            return true;
        }
        return C04780kz.A0N(this.mMobileConfig).A2e(MC.oculus_shared_core.is_trusted_user);
    }

    @Inject
    public DebugMode(InterfaceC02600Ui interfaceC02600Ui) {
        this._UL_mInjectionContext = C04780kz.A0K(interfaceC02600Ui);
    }
}
