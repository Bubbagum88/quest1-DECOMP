package com.oculus.mediaupload.api;

import com.facebook.infer.annotation.Nullsafe;
import java.util.Map;
import kotlin.C08530qc;
import kotlin.C08540qd;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class FacebookGetUserIdResponse {
    public Object data;

    public final String A00() {
        Map mapA0w;
        try {
            Map map = (Map) this.data;
            if (map != null && map.containsKey("me") && (mapA0w = C08540qd.A0w("me", map)) != null && mapA0w.containsKey("id")) {
                return C08530qc.A0k("id", mapA0w);
            }
        } catch (ClassCastException unused) {
        }
        return "";
    }
}
