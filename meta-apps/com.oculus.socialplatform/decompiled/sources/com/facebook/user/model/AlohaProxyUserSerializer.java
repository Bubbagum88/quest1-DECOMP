package com.facebook.user.model;

import com.fasterxml.jackson.databind.JsonSerializer;
import java.io.IOException;
import kotlin.C0q2;
import kotlin.C0qR;
import kotlin.C19n;
import kotlin.C1rx;
import kotlin.C1sS;

/* loaded from: classes2.dex */
public class AlohaProxyUserSerializer extends JsonSerializer<AlohaProxyUser> {
    static {
        C1rx.A06.putIfAbsent(AlohaProxyUser.class, new AlohaProxyUserSerializer());
    }

    @Override // com.fasterxml.jackson.databind.JsonSerializer
    public final /* bridge */ /* synthetic */ void serialize(AlohaProxyUser alohaProxyUser, C0qR c0qR, C0q2 c0q2) throws IOException, C19n {
        AlohaProxyUser alohaProxyUser2 = alohaProxyUser;
        if (alohaProxyUser2 == null) {
            c0qR.A0K();
        }
        c0qR.A0M();
        C1sS.A03(c0qR, "fbId", alohaProxyUser2.fbId);
        C1sS.A03(c0qR, "alohaUserName", alohaProxyUser2.alohaUserName);
        c0qR.A0J();
    }
}
