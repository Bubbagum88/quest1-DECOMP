package com.oculus.autoupdates.dumper;

import com.facebook.ultralight.Dependencies;
import com.oculus.autoupdates.AutoUpdatesManager;
import javax.inject.Inject;
import kotlin.C0mv;

@Dependencies({"_UL__ULSEP_com_oculus_autoupdates_AutoUpdatesManager_ULSEP_BINDING_ID"})
/* loaded from: classes2.dex */
public class AutoUpdatesDumperPlugin implements C0mv {
    public static final String CMD_CHECK_AND_INSTALL = "check_and_install";
    public static final String NAME = "autoupdates";
    public static final String TAG = "AutoUpdatesDumperPlugin";
    public final AutoUpdatesManager mAutoUpdatesManager;

    @Inject
    public AutoUpdatesDumperPlugin(AutoUpdatesManager autoUpdatesManager) {
        this.mAutoUpdatesManager = autoUpdatesManager;
    }
}
