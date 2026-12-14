package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.oculus.calls.OCLivingRoomSupportedTypesEnum;
import com.oculus.messengervr.interfaces.MqttClientTypes;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLMessengerAssistantGenericMemoryLabelSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{"EMAIL", "ADDRESS", "PHONE_NUMBER", "NICKNAME", "CITY_MENTION", "ANSWER", "WEB_LINK", OCLivingRoomSupportedTypesEnum.PHOTO, "TODO", "SHOPPING_ITEM", "WORKPLACE_FILE", "EVENT_CATEGORY", MqttClientTypes.DEFAULT_CLIENT_TYPE, "PII_LOGGING_ENABLED_", "HUMAN_REVIEW_ENABLED_"});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}
