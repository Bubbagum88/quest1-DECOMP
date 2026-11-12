package com.oculus.common.packagescache;

import android.app.Application;
import android.content.pm.ApplicationInfo;
import android.content.pm.PackageInfo;
import android.content.pm.PackageManager;
import android.os.DeadObjectException;
import com.facebook.inject.ScopedOn;
import com.facebook.ultralight.Dependencies;
import javax.annotation.Nullable;
import javax.inject.Inject;
import kotlin.AnonymousClass000;
import kotlin.C04780kz;
import kotlin.C0NL;
import kotlin.C0xV;
import kotlin.InterfaceC02590Uh;
import kotlin.InterfaceC02600Ui;

@Dependencies({})
@ScopedOn(allowAtInject = true, allowUnscopedInjector = true, value = Application.class)
/* loaded from: classes2.dex */
public class PackageManagerUtils {
    public static volatile PackageManagerUtils _UL__ULSEP_com_oculus_common_packagescache_PackageManagerUtils_ULSEP_INSTANCE;
    public C0NL _UL_mInjectionContext;
    public final InterfaceC02590Uh<PackageManager> mPackageManager;

    @Nullable
    public static PackageInfo A00(PackageManagerUtils packageManagerUtils, String str) {
        try {
            return packageManagerUtils.mPackageManager.get().getPackageInfo(str, 0);
        } catch (PackageManager.NameNotFoundException unused) {
            return null;
        } catch (RuntimeException e) {
            if (e.getCause() instanceof DeadObjectException) {
                return null;
            }
            throw e;
        }
    }

    public final synchronized long A01(String str, long j) {
        PackageInfo packageInfoA03 = A03(str);
        if (packageInfoA03 != null) {
            j = packageInfoA03.versionCode;
        }
        return j;
    }

    @Nullable
    public final synchronized ApplicationInfo A02(String str) {
        try {
        } catch (PackageManager.NameNotFoundException unused) {
            return null;
        }
        return this.mPackageManager.get().getApplicationInfo(str, 0);
    }

    @Nullable
    public final synchronized PackageInfo A03(String str) {
        return A00(this, str);
    }

    public final synchronized boolean A04(String str) {
        return AnonymousClass000.A1I(A00(this, str));
    }

    @Inject
    public PackageManagerUtils(InterfaceC02600Ui interfaceC02600Ui) {
        this.mPackageManager = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A1K);
        this._UL_mInjectionContext = C04780kz.A0K(interfaceC02600Ui);
    }
}
