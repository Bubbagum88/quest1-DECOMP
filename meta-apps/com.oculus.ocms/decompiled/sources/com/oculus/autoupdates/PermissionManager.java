package com.oculus.autoupdates;

import android.app.Application;
import android.content.pm.PackageManager;
import com.facebook.inject.ScopedOn;
import com.facebook.ultralight.Dependencies;
import javax.inject.Inject;

@Dependencies({"_UL__ULSEP_android_content_pm_PackageManager_ULSEP_BINDING_ID"})
@ScopedOn(allowAtInject = true, allowUnscopedInjector = true, value = Application.class)
/* loaded from: classes2.dex */
public class PermissionManager {
    public static volatile PermissionManager _UL__ULSEP_com_oculus_autoupdates_PermissionManager_ULSEP_INSTANCE;
    public final PackageManager mPackageManager;

    @Inject
    public PermissionManager(PackageManager packageManager) {
        this.mPackageManager = packageManager;
    }
}
