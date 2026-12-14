package com.oculus.panelapp.messengercall.models;

import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class BlockedCallParticipantState {
    public final String mId;
    public final String mName;

    @Nullable
    public final String mProfilePic;

    public String getId() {
        return this.mId;
    }

    public String getName() {
        return this.mName;
    }

    @Nullable
    public String getProfilePic() {
        return this.mProfilePic;
    }

    public BlockedCallParticipantState(String str, String str2, @Nullable String str3) {
        this.mId = str;
        this.mName = str2;
        this.mProfilePic = str3;
    }
}
