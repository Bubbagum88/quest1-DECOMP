package com.facebook.user.profilepic;

import com.fasterxml.jackson.databind.JsonSerializer;
import java.io.IOException;
import kotlin.C0q2;
import kotlin.C0qR;
import kotlin.C19n;
import kotlin.C1rx;
import kotlin.C1sS;

/* loaded from: classes2.dex */
public class ProfilePicUriWithFilePathSerializer extends JsonSerializer<ProfilePicUriWithFilePath> {
    static {
        C1rx.A06.putIfAbsent(ProfilePicUriWithFilePath.class, new ProfilePicUriWithFilePathSerializer());
    }

    @Override // com.fasterxml.jackson.databind.JsonSerializer
    public final /* bridge */ /* synthetic */ void serialize(ProfilePicUriWithFilePath profilePicUriWithFilePath, C0qR c0qR, C0q2 c0q2) throws IOException, C19n {
        ProfilePicUriWithFilePath profilePicUriWithFilePath2 = profilePicUriWithFilePath;
        if (profilePicUriWithFilePath2 == null) {
            c0qR.A0K();
        }
        c0qR.A0M();
        C1sS.A03(c0qR, "profilePicUri", profilePicUriWithFilePath2.profilePicUri);
        C1sS.A03(c0qR, "filePath", profilePicUriWithFilePath2.filePath);
        c0qR.A0J();
    }
}
