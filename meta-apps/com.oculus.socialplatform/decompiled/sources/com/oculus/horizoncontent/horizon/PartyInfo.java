package com.oculus.horizoncontent.horizon;

import kotlin.AnonymousClass001;

/* loaded from: classes2.dex */
public class PartyInfo {
    public final int blockedCurrentMembersCount;
    public final int blockedInvitedUsersCount;
    public final int currentMembersCount;
    public final String id;
    public final String inviteActivityAppId;
    public final String inviteActivityDeeplink;
    public final String inviteActivityID;
    public final String inviteActivityImageUri;
    public final String inviteActivityPackageName;
    public final String inviteActivitySubtitle;
    public final String inviteActivityTitle;
    public final int invitedUsersCount;

    public String toString() {
        StringBuilder A0j = AnonymousClass001.A0j("id: ");
        A0j.append(this.id);
        A0j.append(" blockedInvitedUsersCount: ");
        A0j.append(this.blockedInvitedUsersCount);
        A0j.append(" invitedUsersCount: ");
        A0j.append(this.invitedUsersCount);
        A0j.append(" blockedCurrentMembersCount: ");
        A0j.append(this.blockedCurrentMembersCount);
        A0j.append(" currentMembersCount: ");
        A0j.append(this.currentMembersCount);
        A0j.append(" inviteActivityID: ");
        A0j.append(this.inviteActivityID);
        A0j.append(" inviteActivityTitle: ");
        A0j.append(this.inviteActivityTitle);
        A0j.append(" inviteActivitySubtitle: ");
        A0j.append(this.inviteActivitySubtitle);
        A0j.append(" inviteActivityDeeplink: ");
        A0j.append(this.inviteActivityDeeplink);
        A0j.append(" inviteActivityImageUri: ");
        A0j.append(this.inviteActivityImageUri);
        A0j.append(" inviteActivityPackageName: ");
        A0j.append(this.inviteActivityPackageName);
        A0j.append(" inviteActivityAppId: ");
        return AnonymousClass001.A0Z(this.inviteActivityAppId, A0j);
    }

    public PartyInfo(String str, int i, int i2, int i3, int i4, String str2, String str3, String str4, String str5, String str6, String str7, String str8) {
        this.id = str;
        this.blockedInvitedUsersCount = i;
        this.invitedUsersCount = i2;
        this.blockedCurrentMembersCount = i3;
        this.currentMembersCount = i4;
        this.inviteActivityID = str2;
        this.inviteActivityTitle = str3;
        this.inviteActivitySubtitle = str4;
        this.inviteActivityDeeplink = str5 == null ? "" : str5;
        this.inviteActivityImageUri = str6;
        this.inviteActivityPackageName = str7;
        this.inviteActivityAppId = str8;
    }
}
