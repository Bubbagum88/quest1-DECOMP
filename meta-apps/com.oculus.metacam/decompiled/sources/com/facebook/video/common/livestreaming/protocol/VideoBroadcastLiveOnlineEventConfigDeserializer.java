package com.facebook.video.common.livestreaming.protocol;

import com.facebook.common.json.FbJsonDeserializer;
import com.facebook.common.json.FbJsonField;
import com.fasterxml.jackson.core.type.TypeReference;
import com.google.common.base.Throwables;
import java.util.HashMap;
import java.util.Map;

/* loaded from: classes.dex */
public class VideoBroadcastLiveOnlineEventConfigDeserializer extends FbJsonDeserializer {
    public static Map<String, FbJsonField> sSchema;

    public VideoBroadcastLiveOnlineEventConfigDeserializer() {
        this.mClass = VideoBroadcastLiveOnlineEventConfig.class;
    }

    @Override // com.facebook.common.json.FbJsonDeserializer
    public FbJsonField getField(String str) {
        synchronized (VideoBroadcastLiveOnlineEventConfigDeserializer.class) {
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
                if (str.hashCode() == 2015319165 && str.equals("creationEntryPoint")) {
                    c = 0;
                }
                if (c != 0) {
                    return super.getField(str);
                }
                FbJsonField jsonField = FbJsonField.jsonField(VideoBroadcastLiveOnlineEventConfig.class.getDeclaredField("creationEntryPoint"), (Class<?>) String.class, (TypeReference<?>) null);
                sSchema.put(str, jsonField);
                return jsonField;
            } catch (Exception e) {
                Throwables.propagate(e);
                throw new RuntimeException("Redex: Unreachable code after no-return invoke");
            }
        }
    }
}
