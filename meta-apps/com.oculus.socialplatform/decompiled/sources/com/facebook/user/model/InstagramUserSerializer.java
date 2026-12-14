package com.facebook.user.model;

import com.fasterxml.jackson.databind.JsonSerializer;
import java.io.IOException;
import kotlin.C0q2;
import kotlin.C0qR;
import kotlin.C19n;
import kotlin.C1rx;
import kotlin.C1sS;

/* loaded from: classes2.dex */
public class InstagramUserSerializer extends JsonSerializer<InstagramUser> {
    static {
        C1rx.A06.putIfAbsent(InstagramUser.class, new InstagramUserSerializer());
    }

    @Override // com.fasterxml.jackson.databind.JsonSerializer
    public final /* bridge */ /* synthetic */ void serialize(InstagramUser instagramUser, C0qR c0qR, C0q2 c0q2) throws IOException, C19n {
        InstagramUser instagramUser2 = instagramUser;
        if (instagramUser2 == null) {
            c0qR.A0K();
        }
        c0qR.A0M();
        C1sS.A03(c0qR, "instagramUserId", instagramUser2.instagramUserId);
        C1sS.A03(c0qR, "userName", instagramUser2.userName);
        C1sS.A03(c0qR, "profilePictureUrl", instagramUser2.profilePictureUrl);
        c0qR.A0J();
    }
}
