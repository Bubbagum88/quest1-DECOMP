package com.facebook.mobileconfig.ui;

import androidx.core.app.NotificationCompat$CarExtender;
import com.facebook.common.json.AutoGenJsonDeserializer;
import com.facebook.common.json.AutoGenJsonSerializer;
import com.fasterxml.jackson.annotation.JsonProperty;

@AutoGenJsonDeserializer
@AutoGenJsonSerializer
/* loaded from: classes2.dex */
public class TroubleshootingResponse {

    @JsonProperty(NotificationCompat$CarExtender.KEY_TEXT)
    public String text = null;

    @JsonProperty("error")
    public String error = null;
}
