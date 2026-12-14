package kotlin;

import android.content.Context;
import android.content.pm.ApplicationInfo;
import android.content.pm.PackageManager;
import android.os.Bundle;
import android.os.DeadObjectException;
import android.util.Log;
import com.facebook.infer.annotation.Nullsafe;
import java.util.regex.Pattern;
import javax.annotation.concurrent.ThreadSafe;

@ThreadSafe
@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.1zr, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1zr {
    public static final Pattern A03 = Pattern.compile("^[0-9]+L$");
    public final String A00;
    public final Context A01;
    public final C1zz A02;

    public static String A00(C1zr c1zr, String str, String str2) {
        Bundle bundle;
        Object obj;
        C1zz c1zz = c1zr.A02;
        String str3 = null;
        try {
            ApplicationInfo applicationInfo = c1zz.A00.getPackageManager().getApplicationInfo(str2, 128);
            if (applicationInfo != null && (bundle = applicationInfo.metaData) != null && (obj = bundle.get(str)) != null) {
                str3 = obj.toString();
            }
        } catch (PackageManager.NameNotFoundException e) {
            Log.e(C1zz.class.getName(), "Error reading <meta-data> from AndroidManifest.xml.", e);
        } catch (RuntimeException e2) {
            if (!(e2.getCause() instanceof DeadObjectException)) {
                throw e2;
            }
            Log.e(C1zz.class.getName(), "Error reading <meta-data> from AndroidManifest.xml.", e2);
        }
        return str3 == null ? "" : str3;
    }

    public C1zr(Context context, C1zz c1zz) {
        this.A01 = context;
        this.A02 = c1zz;
        this.A00 = context.getPackageName();
    }
}
