package com.facebook.messaging.games.model;

import com.fasterxml.jackson.databind.JsonSerializer;
import com.google.common.collect.ImmutableList;
import java.io.IOException;
import kotlin.C0q2;
import kotlin.C0qR;
import kotlin.C19n;
import kotlin.C1rx;
import kotlin.C1sS;

/* loaded from: classes2.dex */
public class InstantGameChannelSerializer extends JsonSerializer<InstantGameChannel> {
    static {
        C1rx.A06.putIfAbsent(InstantGameChannel.class, new InstantGameChannelSerializer());
    }

    @Override // com.fasterxml.jackson.databind.JsonSerializer
    public final /* bridge */ /* synthetic */ void serialize(InstantGameChannel instantGameChannel, C0qR c0qR, C0q2 c0q2) throws IOException, C19n {
        InstantGameChannel instantGameChannel2 = instantGameChannel;
        if (instantGameChannel2 == null) {
            c0qR.A0K();
        }
        c0qR.A0M();
        C1sS.A03(c0qR, "application_id", instantGameChannel2.applicationId);
        C1sS.A03(c0qR, "privacy_text", instantGameChannel2.privacyText);
        ImmutableList<String> immutableList = instantGameChannel2.permissionList;
        if (immutableList != null) {
            c0qR.A0W("permission_list");
            C1sS.A02(c0qR, c0q2, immutableList);
        }
        c0qR.A0J();
    }
}
