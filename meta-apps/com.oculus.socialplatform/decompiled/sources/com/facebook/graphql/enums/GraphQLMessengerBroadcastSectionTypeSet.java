package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLMessengerBroadcastSectionTypeSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{"RECENTS", "TOP_CONTACTS", "TOP_FRIENDS", "NEEDY_CONTACTS", "ACTIVE_NOW", "TOP_CLIENT_CONTACTS", "CLIENT_NEEDY_SUGGESTIONS", "CLIENT_NEEDY_RECONNECT", "GROUPS", "CONTACTS", "BLENDED_CONTACTS"});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}
