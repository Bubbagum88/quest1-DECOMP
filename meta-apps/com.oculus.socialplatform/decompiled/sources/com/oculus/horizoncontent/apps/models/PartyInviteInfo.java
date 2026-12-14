package com.oculus.horizoncontent.apps.models;

import android.database.Cursor;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.horizoncontent.apps.models.GroupLaunchDestination;
import com.oculus.horizoncontent.social.SocialUser;
import java.util.LinkedList;
import java.util.List;
import kotlin.C03K;
import kotlin.C1Gc;

/* loaded from: classes2.dex */
public class PartyInviteInfo {
    public static final String TAG = LoggingUtil.tag(PartyInviteInfo.class);
    public String mCurrentPartyId;
    public GroupLaunchDestination mGroupLaunchDestination;
    public String mId;
    public SocialUser mInvitedBy;
    public SocialUser mPartyLeader;
    public PartyType mPartyType;
    public List<SocialUser> mInvitedUsers = new LinkedList();
    public List<SocialUser> mPartyUsers = new LinkedList();
    public List<SocialUser> mBlockedPartyUsers = new LinkedList();
    public List<SocialUser> mBlockedInvitedUsers = new LinkedList();

    public enum PartyType {
        UNKNOWN,
        CLOSED,
        JOINABLE_BY_FRIENDS,
        OPEN
    }

    public static PartyInviteInfo fromCursor(Cursor cursor) {
        List<SocialUser> list;
        SocialUser.UserRowType userRowType;
        cursor.moveToPosition(-1);
        int columnIndexOrThrow = cursor.getColumnIndexOrThrow("row_type");
        int columnIndexOrThrow2 = cursor.getColumnIndexOrThrow("party_id");
        GroupLaunchDestination groupLaunchDestination = new GroupLaunchDestination();
        PartyInviteInfo partyInviteInfo = new PartyInviteInfo();
        while (cursor.moveToNext()) {
            switch (cursor.getInt(columnIndexOrThrow)) {
                case 0:
                    partyInviteInfo.mId = C1Gc.A0r(cursor, columnIndexOrThrow2, null);
                    partyInviteInfo.mPartyType = getPartyTypeFromCursor(cursor);
                    break;
                case 1:
                    partyInviteInfo.mPartyLeader = getSocialUserFromCursor(cursor, SocialUser.UserRowType.PARTY_MEMBER);
                    break;
                case 2:
                    partyInviteInfo.mInvitedBy = getSocialUserFromCursor(cursor, SocialUser.UserRowType.PARTY_MEMBER);
                    break;
                case 3:
                    list = partyInviteInfo.mInvitedUsers;
                    userRowType = SocialUser.UserRowType.INVITED;
                    list.add(getSocialUserFromCursor(cursor, userRowType));
                    break;
                case 4:
                    list = partyInviteInfo.mPartyUsers;
                    userRowType = SocialUser.UserRowType.PARTY_MEMBER;
                    list.add(getSocialUserFromCursor(cursor, userRowType));
                    break;
                case 5:
                    groupLaunchDestination.mApplication = getApplicationFromCursor(cursor);
                    partyInviteInfo.mGroupLaunchDestination = groupLaunchDestination;
                    break;
                case 6:
                    setGroupLaunchDestination(groupLaunchDestination, cursor);
                    partyInviteInfo.mGroupLaunchDestination = groupLaunchDestination;
                    break;
                case 7:
                    list = partyInviteInfo.mBlockedPartyUsers;
                    userRowType = SocialUser.UserRowType.PARTY_MEMBER;
                    list.add(getSocialUserFromCursor(cursor, userRowType));
                    break;
                case 8:
                    list = partyInviteInfo.mBlockedInvitedUsers;
                    userRowType = SocialUser.UserRowType.INVITED;
                    list.add(getSocialUserFromCursor(cursor, userRowType));
                    break;
                case 9:
                    partyInviteInfo.mCurrentPartyId = C1Gc.A0r(cursor, columnIndexOrThrow2, null);
                    break;
            }
        }
        return partyInviteInfo;
    }

    public static GroupLaunchDestination.Application getApplicationFromCursor(Cursor cursor) {
        return new GroupLaunchDestination.Application(C1Gc.A0r(cursor, cursor.getColumnIndexOrThrow("id"), null), C1Gc.A0r(cursor, cursor.getColumnIndexOrThrow("alias"), null), C1Gc.A0r(cursor, cursor.getColumnIndexOrThrow("image_url"), null));
    }

    public static PartyType getPartyTypeFromCursor(Cursor cursor) {
        String A0r = C1Gc.A0r(cursor, cursor.getColumnIndexOrThrow("alias"), null);
        try {
            return PartyType.valueOf(A0r);
        } catch (Exception e) {
            C03K.A0K("getPartyTypeFromCursor: unknown party_type: ", A0r, e, TAG);
            return PartyType.UNKNOWN;
        }
    }

    public static SocialUser getSocialUserFromCursor(Cursor cursor, SocialUser.UserRowType userRowType) {
        return new SocialUser(C1Gc.A0r(cursor, cursor.getColumnIndexOrThrow("id"), ""), null, C1Gc.A0r(cursor, cursor.getColumnIndexOrThrow("alias"), ""), null, C1Gc.A0r(cursor, cursor.getColumnIndexOrThrow("image_url"), ""), false, userRowType);
    }

    public static void setGroupLaunchDestination(GroupLaunchDestination groupLaunchDestination, Cursor cursor) {
        int columnIndexOrThrow = cursor.getColumnIndexOrThrow("id");
        int columnIndexOrThrow2 = cursor.getColumnIndexOrThrow("alias");
        int columnIndexOrThrow3 = cursor.getColumnIndexOrThrow("image_url");
        groupLaunchDestination.setId(C1Gc.A0r(cursor, columnIndexOrThrow, null));
        groupLaunchDestination.setDisplayName(C1Gc.A0r(cursor, columnIndexOrThrow2, null));
        groupLaunchDestination.setImageUrl(C1Gc.A0r(cursor, columnIndexOrThrow3, null));
    }

    public List<SocialUser> getBlockedInvitedUsers() {
        return this.mBlockedInvitedUsers;
    }

    public List<SocialUser> getBlockedPartyUsers() {
        return this.mBlockedPartyUsers;
    }

    public String getCurrentPartyId() {
        return this.mCurrentPartyId;
    }

    public GroupLaunchDestination getGroupLaunchDestination() {
        return this.mGroupLaunchDestination;
    }

    public String getId() {
        return this.mId;
    }

    public SocialUser getInvitedBy() {
        return this.mInvitedBy;
    }

    public List<SocialUser> getInvitedUsers() {
        return this.mInvitedUsers;
    }

    public SocialUser getPartyLeader() {
        return this.mPartyLeader;
    }

    public PartyType getPartyType() {
        return this.mPartyType;
    }

    public List<SocialUser> getPartyUsers() {
        return this.mPartyUsers;
    }

    public String toString() {
        StringBuffer stringBuffer = new StringBuffer("PartyInviteInfo{");
        stringBuffer.append("mId='");
        stringBuffer.append(this.mId);
        stringBuffer.append('\'');
        stringBuffer.append(", mCurrentPartyId='");
        stringBuffer.append(this.mCurrentPartyId);
        stringBuffer.append('\'');
        stringBuffer.append(", mPartyType=");
        stringBuffer.append(this.mPartyType);
        stringBuffer.append(", mPartyLeader=");
        stringBuffer.append(this.mPartyLeader);
        stringBuffer.append(", mInvitedBy=");
        stringBuffer.append(this.mInvitedBy);
        stringBuffer.append(", mInvitedUsers=");
        stringBuffer.append(this.mInvitedUsers);
        stringBuffer.append(", mPartyUsers=");
        stringBuffer.append(this.mPartyUsers);
        stringBuffer.append(", mBlockedPartyUsers=");
        stringBuffer.append(this.mBlockedPartyUsers);
        stringBuffer.append(", mBlockedInvitedUsers=");
        stringBuffer.append(this.mBlockedInvitedUsers);
        stringBuffer.append(", mGroupLaunchDestination=");
        stringBuffer.append(this.mGroupLaunchDestination);
        stringBuffer.append('}');
        return stringBuffer.toString();
    }
}
