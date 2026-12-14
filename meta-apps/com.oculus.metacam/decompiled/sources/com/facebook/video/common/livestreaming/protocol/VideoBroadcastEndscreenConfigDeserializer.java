package com.facebook.video.common.livestreaming.protocol;

import com.facebook.common.json.FbJsonDeserializer;
import com.facebook.common.json.FbJsonField;
import com.fasterxml.jackson.core.type.TypeReference;
import com.google.common.base.Throwables;
import java.util.HashMap;
import java.util.Map;

/* loaded from: classes.dex */
public class VideoBroadcastEndscreenConfigDeserializer extends FbJsonDeserializer {
    public static Map<String, FbJsonField> sSchema;

    public VideoBroadcastEndscreenConfigDeserializer() {
        this.mClass = VideoBroadcastEndscreenConfig.class;
    }

    @Override // com.facebook.common.json.FbJsonDeserializer
    public FbJsonField getField(String str) {
        FbJsonField jsonField;
        synchronized (VideoBroadcastEndscreenConfigDeserializer.class) {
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
                if (hashCode != 1258788430) {
                    if (hashCode == 1941006174 && str.equals("wasLiveDeletionEnabled")) {
                        c = 1;
                    }
                } else if (str.equals("bottomSheetEndscreenEnabled")) {
                    c = 0;
                }
                if (c == 0) {
                    jsonField = FbJsonField.jsonField(VideoBroadcastEndscreenConfig.class.getDeclaredField("bottomSheetEndscreenEnabled"), (Class<?>) null, (TypeReference<?>) null);
                } else {
                    if (c != 1) {
                        return super.getField(str);
                    }
                    jsonField = FbJsonField.jsonField(VideoBroadcastEndscreenConfig.class.getDeclaredField("wasLiveDeletionEnabled"), (Class<?>) null, (TypeReference<?>) null);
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
