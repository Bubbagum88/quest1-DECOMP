package kotlin;

import android.net.Uri;
import android.provider.ContactsContract;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.accountcenter.launcher.AccountsCenterWebtaskURIBuilder;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.STRICT)
/* renamed from: X.2QU, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2QU {
    public static final Uri A00 = Uri.withAppendedPath(ContactsContract.AUTHORITY_URI, "display_photo");

    public static boolean A00(@Nullable Uri uri) {
        String scheme = uri == null ? null : uri.getScheme();
        return AccountsCenterWebtaskURIBuilder.AC_URI_SCHEME.equals(scheme) || "http".equals(scheme);
    }
}
