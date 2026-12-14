package kotlin;

import android.annotation.TargetApi;
import android.content.Context;
import android.content.pm.PackageManager;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import com.google.android.gms.common.annotation.KeepForSdk;

@KeepForSdk
/* renamed from: X.2rG, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C12002rG {

    @Nullable
    public static Boolean A00;

    @Nullable
    public static Boolean A01;

    @Nullable
    public static Boolean A02;

    @Nullable
    public static Boolean A03;

    @KeepForSdk
    @TargetApi(26)
    public static void A00(@NonNull Context context) {
        PackageManager packageManager = context.getPackageManager();
        Boolean bool = A00;
        if (bool == null) {
            bool = Boolean.valueOf(packageManager.hasSystemFeature("android.hardware.type.watch"));
            A00 = bool;
        }
        if (bool.booleanValue() && A01 == null) {
            A01 = Boolean.valueOf(context.getPackageManager().hasSystemFeature("cn.google"));
        }
    }
}
