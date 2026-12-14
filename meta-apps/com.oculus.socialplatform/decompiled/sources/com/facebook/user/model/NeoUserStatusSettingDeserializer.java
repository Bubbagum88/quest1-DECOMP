package com.facebook.user.model;

import com.facebook.common.json.FbJsonDeserializer;
import com.facebook.common.json.FbJsonField;
import java.util.Map;

/* loaded from: classes2.dex */
public class NeoUserStatusSettingDeserializer extends FbJsonDeserializer {
    public static Map<String, FbJsonField> A00;

    public NeoUserStatusSettingDeserializer() {
        this.A00 = NeoUserStatusSetting.class;
    }
}
