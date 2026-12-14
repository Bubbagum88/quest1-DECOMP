package com.oculus.horizoncontent.horizon;

import com.oculus.horizoncontent.horizon.HorizonContent;
import kotlin.AnonymousClass001;

/* loaded from: classes2.dex */
public final class FriendListRowData {
    public final String displayName;
    public final String id;
    public HorizonContent.FriendList.UserInviteState inviteState;
    public final String presenceStatus;
    public final String profilePhotoURL;

    public String toString() {
        StringBuilder A0j = AnonymousClass001.A0j("id ");
        A0j.append(this.id);
        A0j.append(" displayName: ");
        A0j.append(this.displayName);
        A0j.append(" presence: ");
        A0j.append(this.presenceStatus);
        A0j.append(" profile photo: ");
        A0j.append(this.profilePhotoURL);
        A0j.append(" inviteState: ");
        return AnonymousClass001.A0W(this.inviteState, A0j);
    }

    public FriendListRowData(String str, String str2, String str3, String str4, HorizonContent.FriendList.UserInviteState userInviteState) {
        this.id = str;
        this.displayName = str2;
        this.presenceStatus = str3;
        this.profilePhotoURL = str4;
        this.inviteState = userInviteState;
    }
}
