package androidx.core.content.pm;

import android.content.pm.PermissionInfo;

/* loaded from: classes.dex */
public final class PermissionInfoCompat {
    public static int getProtection(PermissionInfo permissionInfo) {
        return permissionInfo.getProtection();
    }

    public static int getProtectionFlags(PermissionInfo permissionInfo) {
        return permissionInfo.getProtectionFlags();
    }
}
