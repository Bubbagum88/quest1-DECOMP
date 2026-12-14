package com.facebook.video.common.livestreaming.protocol;

import com.facebook.common.json.FbJsonDeserializer;
import com.facebook.common.json.FbJsonField;
import com.fasterxml.jackson.core.type.TypeReference;
import com.google.common.base.Throwables;
import java.util.HashMap;
import java.util.Map;

/* loaded from: classes.dex */
public class VideoBroadcastLiveTraceConfigDeserializer extends FbJsonDeserializer {
    public static Map<String, FbJsonField> sSchema;

    public VideoBroadcastLiveTraceConfigDeserializer() {
        this.mClass = VideoBroadcastLiveTraceConfig.class;
    }

    @Override // com.facebook.common.json.FbJsonDeserializer
    public FbJsonField getField(String str) {
        FbJsonField jsonField;
        synchronized (VideoBroadcastLiveTraceConfigDeserializer.class) {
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
                if (hashCode != -1621206302) {
                    if (hashCode != -1609594047) {
                        if (hashCode == 304418251 && str.equals("sampleIntervalInSeconds")) {
                            c = 1;
                        }
                    } else if (str.equals("enabled")) {
                        c = 0;
                    }
                } else if (str.equals("samplingSource")) {
                    c = 2;
                }
                if (c == 0) {
                    jsonField = FbJsonField.jsonField(VideoBroadcastLiveTraceConfig.class.getDeclaredField("enabled"), (Class<?>) null, (TypeReference<?>) null);
                } else if (c == 1) {
                    jsonField = FbJsonField.jsonField(VideoBroadcastLiveTraceConfig.class.getDeclaredField("sampleIntervalInSeconds"), (Class<?>) null, (TypeReference<?>) null);
                } else {
                    if (c != 2) {
                        return super.getField(str);
                    }
                    jsonField = FbJsonField.jsonField(VideoBroadcastLiveTraceConfig.class.getDeclaredField("samplingSource"), (Class<?>) null, (TypeReference<?>) null);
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
