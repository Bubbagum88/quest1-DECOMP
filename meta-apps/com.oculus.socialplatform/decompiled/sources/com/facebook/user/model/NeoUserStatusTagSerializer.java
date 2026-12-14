package com.facebook.user.model;

import com.fasterxml.jackson.databind.JsonSerializer;
import java.io.IOException;
import kotlin.C0q2;
import kotlin.C0qR;
import kotlin.C19n;
import kotlin.C1rx;
import kotlin.C1sS;

/* loaded from: classes2.dex */
public class NeoUserStatusTagSerializer extends JsonSerializer<NeoUserStatusTag> {
    static {
        C1rx.A06.putIfAbsent(NeoUserStatusTag.class, new NeoUserStatusTagSerializer());
    }

    @Override // com.fasterxml.jackson.databind.JsonSerializer
    public final /* bridge */ /* synthetic */ void serialize(NeoUserStatusTag neoUserStatusTag, C0qR c0qR, C0q2 c0q2) throws IOException, C19n {
        NeoUserStatusTag neoUserStatusTag2 = neoUserStatusTag;
        if (neoUserStatusTag2 == null) {
            c0qR.A0K();
        }
        c0qR.A0M();
        C1sS.A03(c0qR, "id", neoUserStatusTag2.id);
        C1sS.A03(c0qR, "emoji", neoUserStatusTag2.emoji);
        c0qR.A0J();
    }
}
