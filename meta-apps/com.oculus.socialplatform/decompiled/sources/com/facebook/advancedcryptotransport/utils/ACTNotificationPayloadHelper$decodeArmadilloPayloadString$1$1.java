package com.facebook.advancedcryptotransport.utils;

import kotlin.C2PO;
import kotlin.C2T7;
import kotlin.C34h;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.json.JSONObject;

@Metadata(d1 = {"\u0000\u0010\n\u0000\n\u0002\u0010\u000b\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0003\u0010\u0000\u001a\u00020\u00012\u000e\u0010\u0002\u001a\n \u0004*\u0004\u0018\u00010\u00030\u0003H\n¢\u0006\u0004\b\u0005\u0010\u0006"}, d2 = {"<anonymous>", "", "key", "", "kotlin.jvm.PlatformType", "invoke", "(Ljava/lang/String;)Ljava/lang/Boolean;"}, k = 3, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class ACTNotificationPayloadHelper$decodeArmadilloPayloadString$1$1 extends C2T7 implements C34h<String, Boolean> {
    public final /* synthetic */ JSONObject $jObject;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public ACTNotificationPayloadHelper$decodeArmadilloPayloadString$1$1(JSONObject jSONObject) {
        super(1);
        this.$jObject = jSONObject;
    }

    @Override // kotlin.C34h
    @NotNull
    public final Boolean invoke(String str) {
        JSONObject jSONObject = this.$jObject;
        C2PO.A0S(str, "null cannot be cast to non-null type kotlin.String");
        return Boolean.valueOf(jSONObject.get(str) instanceof String);
    }
}
