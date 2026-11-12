package kotlin;

import android.os.Build;
import androidx.annotation.ChecksSdkIntAtLeast;
import com.squareup.okhttp.internal.framed.Hpack;

/* renamed from: X.07O, reason: invalid class name */
/* loaded from: classes.dex */
public final class C07O {
    @ChecksSdkIntAtLeast(api = Hpack.PREFIX_5_BITS, codename = "S")
    public static boolean A00() {
        if (Build.VERSION.SDK_INT >= 31) {
            return true;
        }
        String str = Build.VERSION.CODENAME;
        return !"REL".equals(str) && str.compareTo("S") >= 0;
    }
}
