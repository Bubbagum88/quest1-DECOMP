package com.facebook.advancedcryptotransport.utils;

import kotlin.C2PO;
import kotlin.C2T7;
import kotlin.C34h;
import kotlin.Metadata;
import kotlin.Pair;
import org.jetbrains.annotations.NotNull;
import org.json.JSONObject;

@Metadata(d1 = {"\u0000\u000e\n\u0000\n\u0002\u0018\u0002\n\u0002\u0010\u000e\n\u0002\b\u0003\u0010\u0000\u001a\u000e\u0012\u0004\u0012\u00020\u0002\u0012\u0004\u0012\u00020\u00020\u00012\u000e\u0010\u0003\u001a\n \u0004*\u0004\u0018\u00010\u00020\u0002H\n¢\u0006\u0002\b\u0005"}, d2 = {"<anonymous>", "Lkotlin/Pair;", "", "it", "kotlin.jvm.PlatformType", "invoke"}, k = 3, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class ACTNotificationPayloadHelper$decodeArmadilloPayloadString$1$2 extends C2T7 implements C34h<String, Pair<? extends String, ? extends String>> {
    public final /* synthetic */ JSONObject $jObject;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public ACTNotificationPayloadHelper$decodeArmadilloPayloadString$1$2(JSONObject jSONObject) {
        super(1);
        this.$jObject = jSONObject;
    }

    @Override // kotlin.C34h
    @NotNull
    public final Pair<String, String> invoke(String str) {
        C2PO.A0S(str, "null cannot be cast to non-null type kotlin.String");
        Object obj = this.$jObject.get(str);
        C2PO.A0S(obj, "null cannot be cast to non-null type kotlin.String");
        return new Pair<>(str, obj);
    }
}
