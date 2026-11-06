package X;

import android.content.Context;
import vros.spatial.media.SpatialMediaManager;

/* renamed from: X.1Ii, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC25331Ii {
    public static final void A00(Context context, String str) {
        SpatialMediaManager spatialMediaManager;
        Object systemService = context.getSystemService("spatial_media_manager");
        if (systemService == null || !(systemService instanceof SpatialMediaManager) || (spatialMediaManager = (SpatialMediaManager) systemService) == null) {
            return;
        }
        EnumC25321Ih enumC25321Ih = EnumC25321Ih.A04;
        if (C12060fs.areEqual(str, enumC25321Ih.audioName)) {
            spatialMediaManager.playEffect(enumC25321Ih.audioName);
        } else {
            spatialMediaManager.playSpatialAudio(str, (String) null, 1.0f, 0.5f, 0.5f, 920031210, false);
        }
    }
}
