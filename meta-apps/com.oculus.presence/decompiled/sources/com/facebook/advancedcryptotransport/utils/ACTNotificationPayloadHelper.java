package com.facebook.advancedcryptotransport.utils;

import X.C0Ki;
import java.util.HashMap;
import java.util.Iterator;
import kotlin.Pair;
import kotlin.collections.MapsKt__MapsKt;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.Intrinsics;
import kotlin.sequences.SequencesKt__SequencesKt;
import kotlin.sequences.SequencesKt___SequencesKt;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public final class ACTNotificationPayloadHelper {
    public static final ACTNotificationPayloadHelper INSTANCE = new ACTNotificationPayloadHelper();

    public static final HashMap decodeArmadilloPayloadString(String str) {
        if (str == null) {
            return null;
        }
        try {
            final JSONObject jSONObject = new JSONObject(str);
            Iterator<String> keys = jSONObject.keys();
            Intrinsics.A01(keys);
            return new HashMap(MapsKt__MapsKt.toMap(SequencesKt___SequencesKt.map(SequencesKt___SequencesKt.filter(SequencesKt__SequencesKt.asSequence(keys), new Function1() { // from class: com.facebook.advancedcryptotransport.utils.ACTNotificationPayloadHelper$decodeArmadilloPayloadString$1$1
                /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
                {
                    super(1);
                }

                @Override // kotlin.jvm.functions.Function1
                public final Boolean invoke(String str2) {
                    JSONObject jSONObject2 = jSONObject;
                    Intrinsics.checkNotNull(str2, "null cannot be cast to non-null type kotlin.String");
                    return Boolean.valueOf(jSONObject2.get(str2) instanceof String);
                }
            }), new Function1() { // from class: com.facebook.advancedcryptotransport.utils.ACTNotificationPayloadHelper$decodeArmadilloPayloadString$1$2
                /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
                {
                    super(1);
                }

                @Override // kotlin.jvm.functions.Function1
                public final Pair invoke(String str2) {
                    Intrinsics.checkNotNull(str2, "null cannot be cast to non-null type kotlin.String");
                    Object obj = jSONObject.get(str2);
                    Intrinsics.checkNotNull(obj, "null cannot be cast to non-null type kotlin.String");
                    return new Pair(str2, obj);
                }
            })));
        } catch (JSONException e) {
            C0Ki.A04(ACTNotificationPayloadHelperKt.TAG, "Failed to parse notification payload into HashMap.", e);
            return null;
        }
    }
}
