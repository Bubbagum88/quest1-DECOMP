package com.facebook.video.heroplayer.exocustom;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public interface OculusExtractorEventListener {
    void onFindVideoSeekTimestamp(long j);

    void onMovieMetadataXml(String str);

    void onSphericalV1Xml(String str);
}
