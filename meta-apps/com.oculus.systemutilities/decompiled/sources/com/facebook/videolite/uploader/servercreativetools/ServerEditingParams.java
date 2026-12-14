package com.facebook.videolite.uploader.servercreativetools;

import android.net.Uri;
import com.facebook.infer.annotation.Nullsafe;
import java.util.List;
import java.util.Map;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public interface ServerEditingParams {
    List<Uri> getLocalAssets();

    String getServerEditSpec(Map<Uri, ServerCreativeToolAssetParams> map);
}
