package com.facebook.acra.util;

import android.content.Context;
import android.content.pm.PackageInfo;
import android.content.pm.PackageManager;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class n {
    public final Context a;
    private final String b;

    public n(Context context, String str) {
        this.a = context;
        this.b = str;
    }

    public final PackageInfo a(String str, int i) {
        PackageManager packageManager = this.a.getPackageManager();
        if (packageManager == null) {
            return null;
        }
        try {
            return packageManager.getPackageInfo(str, 0);
        } catch (PackageManager.NameNotFoundException unused) {
            com.facebook.c.a.b.a(this.b, "Failed to find PackageInfo for current App : %s", this.a.getPackageName());
            return null;
        } catch (RuntimeException unused2) {
            return null;
        }
    }

    public final boolean a(String str) {
        PackageManager packageManager = this.a.getPackageManager();
        if (packageManager == null) {
            return false;
        }
        return packageManager.checkPermission(str, this.a.getPackageName()) == 0;
    }
}
