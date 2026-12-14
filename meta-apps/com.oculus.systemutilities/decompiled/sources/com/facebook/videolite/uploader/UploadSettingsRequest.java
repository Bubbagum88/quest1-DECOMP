package com.facebook.videolite.uploader;

import com.facebook.infer.annotation.Nullsafe;
import java.util.List;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class UploadSettingsRequest {

    public interface UploadSettingsListener {
        void onComplete(List<StrategyConfig> list);
    }
}
