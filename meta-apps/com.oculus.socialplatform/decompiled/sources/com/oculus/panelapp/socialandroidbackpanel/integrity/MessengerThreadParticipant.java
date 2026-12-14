package com.oculus.panelapp.socialandroidbackpanel.integrity;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class MessengerThreadParticipant {
    public final String mId;
    public final String mName;
    public final String mProfilePictureUri;

    public String getId() {
        return this.mId;
    }

    public String getName() {
        return this.mName;
    }

    public String getProfilePictureUri() {
        return this.mProfilePictureUri;
    }

    public MessengerThreadParticipant(String str, String str2, String str3) {
        this.mId = str;
        this.mProfilePictureUri = str2;
        this.mName = str3;
    }
}
