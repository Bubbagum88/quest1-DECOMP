package com.facebook.video.heroplayer.client.vrheroplayer;

import com.facebook.infer.annotation.Assertions;
import com.facebook.video.heroplayer.common.oculus.VrPlaybackSettings;
import java.util.Map;

/* loaded from: classes.dex */
public final class VrHeroUtil {
    public static VrPlaybackSettings getVrPlaybackSettings(Map<String, Boolean> map) {
        VrPlaybackSettings vrPlaybackSettings = new VrPlaybackSettings();
        for (String str : map.keySet()) {
            Boolean bool = map.get(str);
            Assertions.assertNotNull(bool);
            vrPlaybackSettings.configure(str, bool.booleanValue());
        }
        return vrPlaybackSettings;
    }
}
