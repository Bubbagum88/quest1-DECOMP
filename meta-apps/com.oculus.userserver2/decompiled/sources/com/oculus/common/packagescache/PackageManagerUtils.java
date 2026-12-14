package com.oculus.common.packagescache;

import android.app.Application;
import android.content.pm.PackageManager;
import com.facebook.inject.ScopedOn;
import com.facebook.ultralight.Dependencies;
import com.oculus.common.build.BuildConfig;
import javax.inject.Inject;
import kotlin.AnonymousClass79;
import kotlin.C0228fR;
import kotlin.GK;
import kotlin.GL;
import kotlin.Oe;

@Dependencies({})
@ScopedOn(allowAtInject = BuildConfig.IS_NATIVE_MULTIDEX, allowUnscopedInjector = BuildConfig.IS_NATIVE_MULTIDEX, value = Application.class)
/* loaded from: classes.dex */
public class PackageManagerUtils {
    public static volatile PackageManagerUtils _UL__ULSEP_com_oculus_common_packagescache_PackageManagerUtils_ULSEP_INSTANCE;
    public Oe _UL_mInjectionContext;
    public final GK<PackageManager> mPackageManager;

    @Inject
    public PackageManagerUtils(GL gl) {
        this.mPackageManager = new AnonymousClass79(this._UL_mInjectionContext, C0228fR.A0B);
        this._UL_mInjectionContext = Oe.A00(gl);
    }
}
