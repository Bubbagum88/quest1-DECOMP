package com.oculus.common.packagescache;

import android.app.Application;
import android.content.pm.PackageInfo;
import android.content.pm.PackageManager;
import android.os.DeadObjectException;
import com.facebook.inject.ScopedOn;
import com.facebook.ultralight.Dependencies;
import javax.inject.Inject;
import kotlin.AnonymousClass123;
import kotlin.C08520qb;
import kotlin.C0Tp;
import kotlin.InterfaceC04230eN;
import kotlin.InterfaceC04240eO;

@Dependencies({})
@ScopedOn(allowAtInject = true, allowUnscopedInjector = true, value = Application.class)
/* loaded from: classes2.dex */
public class PackageManagerUtils {
    public static volatile PackageManagerUtils _UL__ULSEP_com_oculus_common_packagescache_PackageManagerUtils_ULSEP_INSTANCE;
    public C0Tp _UL_mInjectionContext;
    public final InterfaceC04230eN<PackageManager> mPackageManager;

    public final synchronized long A00(String str, long j) {
        try {
            PackageInfo packageInfo = this.mPackageManager.get().getPackageInfo(str, 0);
            if (packageInfo != null) {
                j = packageInfo.versionCode;
            }
        } catch (PackageManager.NameNotFoundException unused) {
        } catch (RuntimeException e) {
            if (!(e.getCause() instanceof DeadObjectException)) {
                throw e;
            }
        }
        return j;
    }

    @Inject
    public PackageManagerUtils(InterfaceC04240eO interfaceC04240eO) {
        this.mPackageManager = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A4T);
        this._UL_mInjectionContext = C08520qb.A0N(interfaceC04240eO);
    }
}
