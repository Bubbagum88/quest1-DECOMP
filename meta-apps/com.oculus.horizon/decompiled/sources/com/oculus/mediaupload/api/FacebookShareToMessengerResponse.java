package com.oculus.mediaupload.api;

import com.oculus.ocms.db_schema.ConstantKt;
import java.util.Map;
import javax.annotation.Nullable;
import kotlin.C08530qc;
import kotlin.C08540qd;

/* loaded from: classes2.dex */
public class FacebookShareToMessengerResponse {
    public Object data;

    @Nullable
    public final String A00() {
        Map mapA0w;
        try {
            Map map = (Map) this.data;
            if (map != null && map.containsKey("oculus_share_to_messenger_message_send") && (mapA0w = C08540qd.A0w("oculus_share_to_messenger_message_send", map)) != null && mapA0w.containsKey(ConstantKt.colJobId)) {
                return C08530qc.A0k(ConstantKt.colJobId, mapA0w);
            }
        } catch (ClassCastException unused) {
        }
        return null;
    }
}
