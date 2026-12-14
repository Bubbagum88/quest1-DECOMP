package com.facebook.video.common.livestreaming.protocol;

import com.facebook.common.json.FbJsonDeserializer;
import com.facebook.common.json.FbJsonField;
import com.fasterxml.jackson.core.type.TypeReference;
import com.google.common.base.Throwables;
import java.util.HashMap;
import java.util.Map;

/* loaded from: classes.dex */
public class LiveWithSocialTabDeserializer extends FbJsonDeserializer {
    public static Map<String, FbJsonField> sSchema;

    public LiveWithSocialTabDeserializer() {
        this.mClass = LiveWithSocialTab.class;
    }

    @Override // com.facebook.common.json.FbJsonDeserializer
    public FbJsonField getField(String str) {
        FbJsonField jsonField;
        synchronized (LiveWithSocialTabDeserializer.class) {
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
                if (hashCode != 40834) {
                    if (hashCode == 110371416 && str.equals("title")) {
                        c = 0;
                    }
                } else if (str.equals("'id")) {
                    c = 1;
                }
                if (c == 0) {
                    jsonField = FbJsonField.jsonField(LiveWithSocialTab.class.getDeclaredField("title"), (Class<?>) null, (TypeReference<?>) null);
                } else {
                    if (c != 1) {
                        return super.getField(str);
                    }
                    jsonField = FbJsonField.jsonField(LiveWithSocialTab.class.getDeclaredField("id"), (Class<?>) null, (TypeReference<?>) null);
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
