package X;

import android.app.Activity;
import android.content.Intent;
import android.net.Uri;
import android.os.Parcelable;
import horizonos.app.ActivityExt;

/* renamed from: X.0uF, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C19060uF {
    public static final C19060uF A00 = new C19060uF();

    public final Intent A00(Activity activity, Uri uri) {
        String queryParameter = uri.getQueryParameter("uri");
        Intent intent = new Intent("com.oculus.action.WEBTASK");
        intent.setPackage("com.oculus.browser");
        if (queryParameter != null) {
            intent.setData(AbstractC05680Ns.A00(AbstractC11310eY.A06("ovrweb://webtask?uri=", queryParameter)));
        }
        if (activity != null) {
            intent.putExtra("source_panel_token", (Parcelable) ActivityExt.getVolumetricWindowToken(activity));
        }
        return intent;
    }
}
