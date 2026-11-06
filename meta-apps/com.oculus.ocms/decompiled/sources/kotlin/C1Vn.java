package kotlin;

import android.content.ComponentName;
import android.content.Context;
import android.content.pm.PackageManager;
import androidx.annotation.NonNull;
import com.oculus.userserver.api.sharing.SharingManagerContract;

/* renamed from: X.1Vn, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1Vn {
    public static final String A00 = C1WM.A01("PackageManagerHelper");

    public static void A00(@NonNull Context context, @NonNull Class<?> cls, boolean z) {
        String str = SharingManagerContract.EXTRA_IS_ENABLED;
        try {
            PackageManager packageManager = context.getPackageManager();
            String name = cls.getName();
            packageManager.setComponentEnabledSetting(new ComponentName(context, name), z ? 1 : 2, 1);
            C1WM c1wmA00 = C1WM.A00();
            String str2 = A00;
            Object[] objArr = new Object[2];
            objArr[0] = name;
            objArr[1] = z ? SharingManagerContract.EXTRA_IS_ENABLED : "disabled";
            C1WM.A02(c1wmA00, "%s %s", str2, objArr);
        } catch (Exception e) {
            C1WM c1wmA002 = C1WM.A00();
            String str3 = A00;
            Object[] objArr2 = new Object[2];
            objArr2[0] = cls.getName();
            if (!z) {
                str = "disabled";
            }
            objArr2[1] = str;
            c1wmA002.A05(str3, String.format("%s could not be %s", objArr2), e);
        }
    }
}
