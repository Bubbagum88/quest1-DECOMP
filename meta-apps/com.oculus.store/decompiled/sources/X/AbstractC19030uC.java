package X;

import android.app.Activity;
import android.content.Context;
import android.content.Intent;
import android.os.Parcelable;
import horizonos.app.ActivityExt;
import horizonos.view.VolumetricWindowToken;

/* renamed from: X.0uC, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC19030uC {
    public static final void A00(Context context, Intent intent) {
        VolumetricWindowToken volumetricWindowToken;
        if (!(context instanceof Activity) || (volumetricWindowToken = ActivityExt.getVolumetricWindowToken((Activity) context)) == null) {
            return;
        }
        intent.putExtra("source_panel_token", (Parcelable) volumetricWindowToken);
    }
}
