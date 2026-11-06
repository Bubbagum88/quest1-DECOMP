package com.oculus.appmanager.patcher;

import android.app.Application;
import com.facebook.inject.ScopedOn;
import com.facebook.ultralight.Dependencies;
import javax.inject.Inject;

@Dependencies({"_UL__ULSEP_com_oculus_appmanager_patcher_RsyncNativeLibrary_ULSEP_BINDING_ID"})
@ScopedOn(allowAtInject = true, allowUnscopedInjector = true, value = Application.class)
/* loaded from: classes2.dex */
public class Patcher {
    public static volatile Patcher _UL__ULSEP_com_oculus_appmanager_patcher_Patcher_ULSEP_INSTANCE;
    public RsyncNativeLibrary mRsyncNativeLibrary;

    @Inject
    public Patcher(RsyncNativeLibrary rsyncNativeLibrary) {
        this.mRsyncNativeLibrary = rsyncNativeLibrary;
    }
}
