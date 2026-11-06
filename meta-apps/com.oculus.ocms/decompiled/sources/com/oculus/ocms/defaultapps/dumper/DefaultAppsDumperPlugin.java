package com.oculus.ocms.defaultapps.dumper;

import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.ocms.defaultapps.DefaultAppsPrefs;
import com.oculus.ocms.defaultapps.DefaultAppsSetupListener;
import kotlin.C04780kz;
import kotlin.C0NL;
import kotlin.C0mv;
import kotlin.C0xV;
import kotlin.InterfaceC02590Uh;
import kotlin.InterfaceC02600Ui;

@Dependencies({})
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class DefaultAppsDumperPlugin implements C0mv {
    public static final String CMD_INSTALL = "install";
    public static final String CMD_LIST_APP_IDS = "list";
    public static final String CMD_RUN_POST_NUX_SETUP = "run_post_nux_setup";
    public static final String NAME = "setupinstall";
    public C0NL _UL_mInjectionContext;
    public final InterfaceC02590Uh<Context> mContext;
    public final InterfaceC02590Uh<DefaultAppsPrefs> mDefaultAppsPrefs;
    public final InterfaceC02590Uh<DefaultAppsSetupListener> mDefaultAppsSetupListener;

    @Inject
    public DefaultAppsDumperPlugin(InterfaceC02600Ui interfaceC02600Ui) {
        this.mContext = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A0M);
        this.mDefaultAppsSetupListener = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A4Q);
        this.mDefaultAppsPrefs = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A3b);
        this._UL_mInjectionContext = C04780kz.A0K(interfaceC02600Ui);
    }
}
