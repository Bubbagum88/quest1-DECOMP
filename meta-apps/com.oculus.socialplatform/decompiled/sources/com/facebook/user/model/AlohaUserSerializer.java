package com.facebook.user.model;

import com.fasterxml.jackson.databind.JsonSerializer;
import java.io.IOException;
import kotlin.C0q2;
import kotlin.C0qR;
import kotlin.C19n;
import kotlin.C1rx;
import kotlin.C1sS;

/* loaded from: classes2.dex */
public class AlohaUserSerializer extends JsonSerializer<AlohaUser> {
    static {
        C1rx.A06.putIfAbsent(AlohaUser.class, new AlohaUserSerializer());
    }

    @Override // com.fasterxml.jackson.databind.JsonSerializer
    public final /* bridge */ /* synthetic */ void serialize(AlohaUser alohaUser, C0qR c0qR, C0q2 c0q2) throws IOException, C19n {
        AlohaUser alohaUser2 = alohaUser;
        if (alohaUser2 == null) {
            c0qR.A0K();
        }
        c0qR.A0M();
        C1sS.A03(c0qR, "fbId", alohaUser2.fbId);
        Name name = alohaUser2.name;
        if (name != null) {
            c0qR.A0W("name");
            C1sS.A04(name, c0qR, c0q2);
        }
        c0qR.A0J();
    }
}
