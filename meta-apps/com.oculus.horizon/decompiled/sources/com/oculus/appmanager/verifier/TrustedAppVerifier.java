package com.oculus.appmanager.verifier;

import android.content.pm.ApplicationInfo;
import android.content.pm.PackageInfo;
import android.content.pm.PackageManager;
import android.text.TextUtils;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.util.device.DeviceUtils;
import javax.annotation.Nullable;
import kotlin.AnonymousClass123;
import kotlin.C08520qb;
import kotlin.C0Tp;
import kotlin.C0UQ;
import kotlin.InterfaceC04240eO;

@Dependencies({})
/* loaded from: classes2.dex */
public class TrustedAppVerifier {
    public C0Tp _UL_mInjectionContext;
    public final DeviceUtils mDeviceUtils;
    public final PackageManager mPackageManager;

    public static boolean A00(@Nullable TrustedAppVerifier trustedAppVerifier, String str, String str2) throws PackageManager.NameNotFoundException {
        ApplicationInfo applicationInfo;
        if (!trustedAppVerifier.mDeviceUtils.A04() || !TextUtils.equals(str2, str)) {
            return false;
        }
        try {
            PackageInfo packageInfo = trustedAppVerifier.mPackageManager.getPackageInfo(str, 0);
            return (packageInfo == null || (applicationInfo = packageInfo.applicationInfo) == null || (applicationInfo.flags & 1) == 0) ? false : true;
        } catch (PackageManager.NameNotFoundException unused) {
            return false;
        }
    }

    @Inject
    public TrustedAppVerifier(InterfaceC04240eO interfaceC04240eO) {
        this.mPackageManager = (PackageManager) C0UQ.A00(null, this._UL_mInjectionContext, AnonymousClass123.A4T);
        this.mDeviceUtils = (DeviceUtils) C0UQ.A00(null, this._UL_mInjectionContext, AnonymousClass123.A5A);
        this._UL_mInjectionContext = C08520qb.A0N(interfaceC04240eO);
    }
}
