package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.frl.calls.MAEntAccountType;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLVideoShareOptionSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{"COPY_LINK", "COWATCH_CONNECTED", "COWATCH_UNCONNECTED", "DISCORD", "FACEBOOK", "INSTAGRAM_DIRECT", "KAKAO_TALK", "LINE", "MESSENGER", "NATIVE_SHARESHEET", "REDDIT", "SHARE_AFTER_LIVE_WITH_RTJ", "SHARE_NOW", "SHARE_TO_GROUP", "SMS", "SNAPCHAT", "TELEGRAM", "TWITTER", MAEntAccountType.WHATSAPP, "WRITE_POST"});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}
