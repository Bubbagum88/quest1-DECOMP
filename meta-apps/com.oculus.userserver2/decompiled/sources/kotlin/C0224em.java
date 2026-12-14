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
/* renamed from: X.em, reason: case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C0224em {
    public static final Pattern A03 = Pattern.compile("^[0-9]+L$");
    public final String A00;
    public final Context A01;
    public final C0226eo A02;

    public static String A00(C0224em c0224em, String str, String str2) {
        Bundle bundle;
        Object obj;
        C0226eo c0226eo = c0224em.A02;
        String str3 = null;
        try {
            ApplicationInfo applicationInfo = c0226eo.A00.getPackageManager().getApplicationInfo(str2, 128);
            if (applicationInfo != null && (bundle = applicationInfo.metaData) != null && (obj = bundle.get(str)) != null) {
                str3 = obj.toString();
            }
        } catch (PackageManager.NameNotFoundException e) {
            Log.e(C0226eo.class.getName(), "Error reading <meta-data> from AndroidManifest.xml.", e);
        } catch (RuntimeException e2) {
            if (!(e2.getCause() instanceof DeadObjectException)) {
                throw e2;
            }
            Log.e(C0226eo.class.getName(), "Error reading <meta-data> from AndroidManifest.xml.", e2);
        }
        return str3 == null ? "" : str3;
    }

    public C0224em(Context context, C0226eo c0226eo) {
        this.A01 = context;
        if (c0226eo == null) {
            throw null;
        }
        this.A02 = c0226eo;
        this.A00 = context.getPackageName();
    }
}
