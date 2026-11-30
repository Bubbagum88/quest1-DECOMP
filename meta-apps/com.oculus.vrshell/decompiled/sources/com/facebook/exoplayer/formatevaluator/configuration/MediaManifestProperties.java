package com.facebook.exoplayer.formatevaluator.configuration;

import android.util.Pair;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class MediaManifestProperties {
    public final boolean isAudioAbrEligible;
    public final Pair<String, String> uploadMosScoreWithConfidence;

    public static MediaManifestProperties create(boolean z, Pair<String, String> pair) {
        return new MediaManifestProperties(z, pair);
    }

    private MediaManifestProperties(boolean z, Pair<String, String> pair) {
        this.isAudioAbrEligible = z;
        this.uploadMosScoreWithConfidence = pair;
    }
}
