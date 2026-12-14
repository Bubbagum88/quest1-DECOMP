package com.facebook.video.common.livestreaming.protocol;

import com.facebook.common.json.FbJsonDeserializer;
import com.facebook.common.json.FbJsonField;
import com.fasterxml.jackson.core.type.TypeReference;
import com.google.common.base.Throwables;
import java.util.HashMap;
import java.util.Map;

/* loaded from: classes.dex */
public class VideoBroadcastAudioStreamingConfigDeserializer extends FbJsonDeserializer {
    public static Map<String, FbJsonField> sSchema;

    public VideoBroadcastAudioStreamingConfigDeserializer() {
        this.mClass = VideoBroadcastAudioStreamingConfig.class;
    }

    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue */
    @Override // com.facebook.common.json.FbJsonDeserializer
    public FbJsonField getField(String str) {
        FbJsonField jsonField;
        synchronized (VideoBroadcastAudioStreamingConfigDeserializer.class) {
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
                    case -2037875358:
                        if (str.equals("useAudioASC")) {
                            c = 4;
                            break;
                        }
                        break;
                    case -309425751:
                        if (str.equals("profile")) {
                            c = 3;
                            break;
                        }
                        break;
                    case -103223411:
                        if (str.equals("bitRate")) {
                            c = 1;
                            break;
                        }
                        break;
                    case 143085994:
                        if (str.equals("sampleRate")) {
                            c = 0;
                            break;
                        }
                        break;
                    case 1432626128:
                        if (str.equals("channels")) {
                            c = 2;
                            break;
                        }
                        break;
                }
                if (c == 0) {
                    jsonField = FbJsonField.jsonField(VideoBroadcastAudioStreamingConfig.class.getDeclaredField("sampleRate"), (Class<?>) null, (TypeReference<?>) null);
                } else if (c == 1) {
                    jsonField = FbJsonField.jsonField(VideoBroadcastAudioStreamingConfig.class.getDeclaredField("bitRate"), (Class<?>) null, (TypeReference<?>) null);
                } else if (c == 2) {
                    jsonField = FbJsonField.jsonField(VideoBroadcastAudioStreamingConfig.class.getDeclaredField("channels"), (Class<?>) null, (TypeReference<?>) null);
                } else if (c == 3) {
                    jsonField = FbJsonField.jsonField(VideoBroadcastAudioStreamingConfig.class.getDeclaredField("profile"), (Class<?>) null, (TypeReference<?>) null);
                } else {
                    if (c != 4) {
                        return super.getField(str);
                    }
                    jsonField = FbJsonField.jsonField(VideoBroadcastAudioStreamingConfig.class.getDeclaredField("useAudioASC"), (Class<?>) null, (TypeReference<?>) null);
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
