package X;

import android.net.Uri;
import android.provider.ContactsContract;
import com.oculus.fitnesstracker.FitnessNetworkRequest;

/* renamed from: X.13m, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C145913m {
    public static final Uri A00 = Uri.withAppendedPath(ContactsContract.AUTHORITY_URI, "display_photo");

    public static boolean A00(Uri uri) {
        String scheme = uri == null ? null : uri.getScheme();
        return FitnessNetworkRequest.OCULUS_GRAPHAPI_SCHEME.equals(scheme) || "http".equals(scheme);
    }
}
