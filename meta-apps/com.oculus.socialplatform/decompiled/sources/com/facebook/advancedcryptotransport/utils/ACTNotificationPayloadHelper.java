package com.facebook.advancedcryptotransport.utils;

import java.util.HashMap;
import java.util.Iterator;
import java.util.LinkedHashMap;
import kotlin.C09022Qy;
import kotlin.C09032Qz;
import kotlin.C09242Rv;
import kotlin.C0P1;
import kotlin.C1Ge;
import kotlin.C1Gf;
import kotlin.C2PO;
import kotlin.C2R8;
import kotlin.C2RZ;
import kotlin.Metadata;
import kotlin.Pair;
import kotlin.jvm.JvmStatic;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;
import org.json.JSONException;
import org.json.JSONObject;

@Metadata(d1 = {"\u0000\u0018\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\u0010\u000e\n\u0002\b\u0002\bÆ\u0002\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002J \u0010\u0003\u001a\u0010\u0012\u0004\u0012\u00020\u0005\u0012\u0004\u0012\u00020\u0005\u0018\u00010\u00042\b\u0010\u0006\u001a\u0004\u0018\u00010\u0005H\u0007¨\u0006\u0007"}, d2 = {"Lcom/facebook/advancedcryptotransport/utils/ACTNotificationPayloadHelper;", "", "()V", "decodeArmadilloPayloadString", "Ljava/util/HashMap;", "", "payloadStr", "fbandroid.native.advanced-crypto-transport.java.com.facebook.advancedcryptotransport.utils.utils"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class ACTNotificationPayloadHelper {

    @NotNull
    public static final ACTNotificationPayloadHelper INSTANCE = new ACTNotificationPayloadHelper();

    @JvmStatic
    @Nullable
    public static final HashMap<String, String> decodeArmadilloPayloadString(@Nullable String payloadStr) {
        if (payloadStr != null) {
            try {
                JSONObject A0t = C1Ge.A0t(payloadStr);
                Iterator<String> keys = A0t.keys();
                C2PO.A0E(keys);
                C09242Rv<Pair> c09242Rv = new C09242Rv(new ACTNotificationPayloadHelper$decodeArmadilloPayloadString$1$2(A0t), new C2R8(new ACTNotificationPayloadHelper$decodeArmadilloPayloadString$1$1(A0t), new C09032Qz(new C09022Qy(keys))));
                LinkedHashMap A0S = C1Gf.A0S();
                for (Pair pair : c09242Rv) {
                    A0S.put(pair.first, pair.second);
                }
                return new HashMap<>(C2RZ.A02(A0S));
            } catch (JSONException e) {
                C0P1.A04(ACTNotificationPayloadHelperKt.TAG, "Failed to parse notification payload into HashMap.", e);
            }
        }
        return null;
    }
}
