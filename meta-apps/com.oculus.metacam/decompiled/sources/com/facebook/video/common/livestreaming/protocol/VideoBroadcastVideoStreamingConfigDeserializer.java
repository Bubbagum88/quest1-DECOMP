package com.facebook.video.common.livestreaming.protocol;

import com.facebook.common.json.FbJsonDeserializer;
import com.facebook.common.json.FbJsonField;
import com.fasterxml.jackson.core.type.TypeReference;
import com.google.common.base.Throwables;
import java.util.HashMap;
import java.util.Map;

/* loaded from: classes.dex */
public class VideoBroadcastVideoStreamingConfigDeserializer extends FbJsonDeserializer {
    public static Map<String, FbJsonField> sSchema;

    public VideoBroadcastVideoStreamingConfigDeserializer() {
        this.mClass = VideoBroadcastVideoStreamingConfig.class;
    }

    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue */
    @Override // com.facebook.common.json.FbJsonDeserializer
    public FbJsonField getField(String str) {
        FbJsonField jsonField;
        synchronized (VideoBroadcastVideoStreamingConfigDeserializer.class) {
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
                switch (str.hashCode()) {
                    case -1221029593:
                        if (str.equals("height")) {
                            c = 1;
                            break;
                        }
                        break;
                    case -456581970:
                        if (str.equals("videoProfile")) {
                            c = 4;
                            break;
                        }
                        break;
                    case -103223411:
                        if (str.equals("bitRate")) {
                            c = 2;
                            break;
                        }
                        break;
                    case 113126854:
                        if (str.equals("width")) {
                            c = 0;
                            break;
                        }
                        break;
                    case 545057773:
                        if (str.equals("frameRate")) {
                            c = 3;
                            break;
                        }
                        break;
                    case 1538135913:
                        if (str.equals("iFrameInterval")) {
                            c = 5;
                            break;
                        }
                        break;
                }
                if (c == 0) {
                    jsonField = FbJsonField.jsonField(VideoBroadcastVideoStreamingConfig.class.getDeclaredField("width"), (Class<?>) null, (TypeReference<?>) null);
                } else if (c == 1) {
                    jsonField = FbJsonField.jsonField(VideoBroadcastVideoStreamingConfig.class.getDeclaredField("height"), (Class<?>) null, (TypeReference<?>) null);
                } else if (c == 2) {
                    jsonField = FbJsonField.jsonField(VideoBroadcastVideoStreamingConfig.class.getDeclaredField("bitRate"), (Class<?>) null, (TypeReference<?>) null);
                } else if (c == 3) {
                    jsonField = FbJsonField.jsonField(VideoBroadcastVideoStreamingConfig.class.getDeclaredField("frameRate"), (Class<?>) null, (TypeReference<?>) null);
                } else if (c == 4) {
                    jsonField = FbJsonField.jsonField(VideoBroadcastVideoStreamingConfig.class.getDeclaredField("videoProfile"), (Class<?>) null, (TypeReference<?>) null);
                } else {
                    if (c != 5) {
                        return super.getField(str);
                    }
                    jsonField = FbJsonField.jsonField(VideoBroadcastVideoStreamingConfig.class.getDeclaredField("iFrameInterval"), (Class<?>) null, (TypeReference<?>) null);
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
