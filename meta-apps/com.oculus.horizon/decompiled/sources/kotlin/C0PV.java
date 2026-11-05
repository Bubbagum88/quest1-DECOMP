package kotlin;

import android.content.Context;
import android.content.pm.ApplicationInfo;
import android.content.pm.PackageManager;
import android.os.Bundle;
import android.os.DeadObjectException;
import android.util.Log;
import com.facebook.FacebookSdk;
import com.facebook.infer.annotation.Nullsafe;
import java.util.regex.Pattern;
import javax.annotation.concurrent.ThreadSafe;

@ThreadSafe
@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0PV, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0PV {
    public static final Pattern A03 = Pattern.compile("^[0-9]+L$");
    public final String A00;
    public final Context A01;
    public final C0PZ A02;

    public static String A00(C0PV c0pv, String str, String str2) throws PackageManager.NameNotFoundException {
        Bundle bundle;
        Object obj;
        C0PZ c0pz = c0pv.A02;
        String string = null;
        try {
            ApplicationInfo applicationInfo = c0pz.A00.getPackageManager().getApplicationInfo(str2, FacebookSdk.DEFAULT_MAXIMUM_POOL_SIZE);
            if (applicationInfo != null && (bundle = applicationInfo.metaData) != null && (obj = bundle.get(str)) != null) {
                string = obj.toString();
            }
        } catch (PackageManager.NameNotFoundException e) {
            Log.e(C0PZ.class.getName(), "Error reading <meta-data> from AndroidManifest.xml.", e);
        } catch (RuntimeException e2) {
            if (!(e2.getCause() instanceof DeadObjectException)) {
                throw e2;
            }
            Log.e(C0PZ.class.getName(), "Error reading <meta-data> from AndroidManifest.xml.", e2);
        }
        return string == null ? "" : string;
    }

    public C0PV(Context context, C0PZ c0pz) {
        this.A01 = context;
        if (c0pz == null) {
            throw null;
        }
        this.A02 = c0pz;
        this.A00 = context.getPackageName();
    }
}
