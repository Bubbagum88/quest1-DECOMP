package com.facebook.video.common.livestreaming.protocol;

import com.facebook.common.json.FbJsonDeserializer;
import com.facebook.common.json.FbJsonField;
import com.fasterxml.jackson.core.type.TypeReference;
import com.google.common.base.Throwables;
import java.util.HashMap;
import java.util.Map;

/* loaded from: classes.dex */
public class VideoBroadcastLiveWithConfigDeserializer extends FbJsonDeserializer {
    public static Map<String, FbJsonField> sSchema;

    public VideoBroadcastLiveWithConfigDeserializer() {
        this.mClass = VideoBroadcastLiveWithConfig.class;
    }

    @Override // com.facebook.common.json.FbJsonDeserializer
    public FbJsonField getField(String str) {
        FbJsonField jsonField;
        synchronized (VideoBroadcastLiveWithConfigDeserializer.class) {
            Map<String, FbJsonField> map = sSchema;
            if (map == null) {
                sSchema = new HashMap();
            } else {
                FbJsonField fbJsonField = map.get(str);
                if (fbJsonField != null) {
                    return fbJsonField;
                }
            }
            char c = 65535;
            try {
                int hashCode = str.hashCode();
                if (hashCode != 540947080) {
                    if (hashCode != 1137806104) {
                        if (hashCode == 1328403556 && str.equals("isCenterCropOutputFrameEnabled")) {
                            c = 1;
                        }
                    } else if (str.equals("isMuteModerationEnabled")) {
                        c = 2;
                    }
                } else if (str.equals("isUseRtmpDimensionsForLiveswapEnabled")) {
                    c = 0;
                }
                if (c == 0) {
                    jsonField = FbJsonField.jsonField(VideoBroadcastLiveWithConfig.class.getDeclaredField("isUseRtmpDimensionsForLiveSwapEnabled"), (Class<?>) null, (TypeReference<?>) null);
                } else if (c == 1) {
                    jsonField = FbJsonField.jsonField(VideoBroadcastLiveWithConfig.class.getDeclaredField("isCenterCropOutputFrameEnabled"), (Class<?>) null, (TypeReference<?>) null);
                } else {
                    if (c != 2) {
                        return super.getField(str);
                    }
                    jsonField = FbJsonField.jsonField(VideoBroadcastLiveWithConfig.class.getDeclaredField("isMuteModerationEnabled"), (Class<?>) null, (TypeReference<?>) null);
                }
                sSchema.put(str, jsonField);
                return jsonField;
            } catch (Exception e) {
                Throwables.propagate(e);
                throw new RuntimeException("Redex: Unreachable code after no-return invoke");
            }
        }
    }
}
