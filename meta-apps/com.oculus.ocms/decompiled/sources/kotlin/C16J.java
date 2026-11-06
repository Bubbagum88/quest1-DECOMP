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
/* renamed from: X.16J, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C16J {
    public static final Pattern A03 = Pattern.compile("^[0-9]+L$");
    public final String A00;
    public final Context A01;
    public final C16W A02;

    public static String A00(C16J c16j, String str, String str2) throws PackageManager.NameNotFoundException {
        Bundle bundle;
        Object obj;
        C16W c16w = c16j.A02;
        String string = null;
        try {
            ApplicationInfo applicationInfo = c16w.A00.getPackageManager().getApplicationInfo(str2, 128);
            if (applicationInfo != null && (bundle = applicationInfo.metaData) != null && (obj = bundle.get(str)) != null) {
                string = obj.toString();
            }
        } catch (PackageManager.NameNotFoundException e) {
            Log.e(C16W.class.getName(), "Error reading <meta-data> from AndroidManifest.xml.", e);
        } catch (RuntimeException e2) {
            if (!(e2.getCause() instanceof DeadObjectException)) {
                throw e2;
            }
            Log.e(C16W.class.getName(), "Error reading <meta-data> from AndroidManifest.xml.", e2);
        }
        return string == null ? "" : string;
    }

    public C16J(Context context, C16W c16w) {
        this.A01 = context;
        if (c16w == null) {
            throw null;
        }
        this.A02 = c16w;
        this.A00 = context.getPackageName();
    }
}
