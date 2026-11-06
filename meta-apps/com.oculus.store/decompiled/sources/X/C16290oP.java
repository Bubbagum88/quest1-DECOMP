package X;

import android.content.Context;
import android.content.pm.ApplicationInfo;
import java.io.File;

/* renamed from: X.0oP, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C16290oP {
    public static C16290oP A03;
    public static final C16330oT A04 = new C16330oT();
    public String A00;
    public final Context A01;
    public final File A02;

    public C16290oP(Context context) {
        File parentFile;
        String str;
        Context applicationContext = context.getApplicationContext();
        if (applicationContext == null) {
            AbstractC25841Lg.A0B("PathFactory", "applicationContext was null; falling back to provided context on thread=%s", Thread.currentThread().getName());
            applicationContext = context;
        }
        this.A01 = applicationContext;
        ApplicationInfo applicationInfo = context.getApplicationInfo();
        if (applicationInfo == null || (str = applicationInfo.dataDir) == null || str.length() == 0) {
            File cacheDir = context.getCacheDir();
            if (cacheDir == null) {
                throw new IllegalStateException("Path Factory initialised without a valid path");
            }
            parentFile = cacheDir.getParentFile();
        } else {
            parentFile = new File(str);
        }
        this.A02 = parentFile;
    }
}
