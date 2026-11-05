package com.oculus.horizoncontent.social;

import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import java.util.Locale;
import java.util.Map;
import java.util.Objects;
import java.util.function.Predicate;
import java.util.stream.Collectors;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class SocialParty {
    private boolean mAreAllPartyMembersUsingQuest;

    @Nullable
    private List<SocialUser> mBlockedInvitedUsers;

    @Nullable
    private List<SocialUser> mBlockedMembers;

    @Nullable
    private String mCallDoorId;
    private boolean mDoesSocialActivitySupportGroupLaunch;

    @Nullable
    private String mGroupThreadID;
    private boolean mHasLinkSharing;
    private String mID;
    private List<SocialUser> mInvitedUsers;

    @Nullable
    private SocialUser mInviter;
    private SocialPartyType mJoinType;
    private int mMaxPartySize;

    @Nullable
    private SocialUser mPartyLeader;
    private List<SocialUser> mPartyMembers;
    private String mSocialActivityApplicationDisplayName;
    private String mSocialActivityApplicationId;
    private String mSocialActivityApplicationPackageName;
    private String mSocialActivityDeeplink;
    private String mSocialActivityIconUrl;
    private String mSocialActivityId;
    private String mSocialActivityTitle;

    @Nullable
    private SocialGroupLaunchAppDestination mSocialProposedGroupLaunchAppDestination;

    public enum PartyMembership {
        BLOCKED_INVITED,
        BLOCKED_MEMBER,
        INVITED,
        MEMBER,
        NONE
    }

    public SocialParty(String str, List<SocialUser> list, SocialPartyType socialPartyType, boolean z, SocialUser socialUser, List<SocialUser> list2, List<SocialUser> list3, List<SocialUser> list4, SocialUser socialUser2, int i, SocialGroupLaunchAppDestination socialGroupLaunchAppDestination, boolean z2, String str2, String str3, boolean z3, String str4, String str5, String str6, String str7, String str8, String str9, String str10) {
        this.mID = str;
        this.mPartyMembers = list;
        this.mJoinType = socialPartyType;
        this.mHasLinkSharing = z;
        this.mPartyLeader = socialUser;
        this.mInvitedUsers = list2;
        this.mBlockedMembers = list3;
        this.mBlockedInvitedUsers = list4;
        this.mInviter = socialUser2;
        this.mMaxPartySize = i;
        this.mSocialProposedGroupLaunchAppDestination = socialGroupLaunchAppDestination;
        this.mAreAllPartyMembersUsingQuest = z2;
        this.mSocialActivityIconUrl = str2 == null ? "" : str2;
        this.mSocialActivityApplicationId = str3 == null ? "" : str3;
        this.mDoesSocialActivitySupportGroupLaunch = z3;
        this.mSocialActivityApplicationPackageName = str4 == null ? "" : str4;
        this.mSocialActivityApplicationDisplayName = str5 == null ? "" : str5;
        this.mSocialActivityDeeplink = str6 == null ? "" : str6;
        this.mSocialActivityTitle = str7 == null ? "" : str7;
        this.mSocialActivityId = str8 != null ? str8 : "";
        this.mGroupThreadID = str9;
        this.mCallDoorId = str10;
    }

    public List<SocialUser> getPartyMembers() {
        return this.mPartyMembers;
    }

    public String toString() {
        StringBuilder sb = new StringBuilder();
        Locale locale = Locale.ROOT;
        Object[] objArr = new Object[11];
        objArr[0] = SocialParty.class.getSimpleName();
        objArr[1] = this.mID;
        objArr[2] = Integer.valueOf(this.mMaxPartySize);
        List<SocialUser> list = this.mPartyMembers;
        objArr[3] = Integer.valueOf(list != null ? list.size() : 0);
        objArr[4] = this.mJoinType;
        SocialUser socialUser = this.mPartyLeader;
        objArr[5] = socialUser != null ? socialUser.getDisplayProfileID() : "";
        SocialUser socialUser2 = this.mInviter;
        objArr[6] = socialUser2 != null ? socialUser2.getDisplayProfileID() : "";
        List<SocialUser> list2 = this.mInvitedUsers;
        objArr[7] = Integer.valueOf(list2 != null ? list2.size() : 0);
        List<SocialUser> list3 = this.mBlockedMembers;
        objArr[8] = Integer.valueOf(list3 != null ? list3.size() : 0);
        List<SocialUser> list4 = this.mBlockedInvitedUsers;
        objArr[9] = Integer.valueOf(list4 != null ? list4.size() : 0);
        SocialGroupLaunchAppDestination socialGroupLaunchAppDestination = this.mSocialProposedGroupLaunchAppDestination;
        objArr[10] = socialGroupLaunchAppDestination == null ? "null" : socialGroupLaunchAppDestination.toString();
        sb.append(String.format(locale, "%s: id: %s max capacity: %d, member_size: %d, join_status: %s, leader_id: %s, inviter: %s invited_size: %d, blocked_member_size: %d, blocked_invited_size: %d, dest: %s\nmembers:", objArr));
        Iterator<SocialUser> it = this.mPartyMembers.iterator();
        while (it.hasNext()) {
            sb.append("\n" + it.next().toString());
        }
        if (this.mBlockedMembers != null) {
            sb.append("\nblocked_members:");
            Iterator<SocialUser> it2 = this.mBlockedMembers.iterator();
            while (it2.hasNext()) {
                sb.append("\n" + it2.next().toString());
            }
        }
        return sb.toString();
    }

    public String getID() {
        return this.mID;
    }

    @Nullable
    public String getCallDoorId() {
        return this.mCallDoorId;
    }

    public boolean equals(SocialParty socialParty) {
        Map<String, SocialGroupLaunchResponse> allUserResponses;
        SocialGroupLaunchState groupLaunchState;
        SocialGroupLaunchState groupLaunchState2;
        if (this == socialParty) {
            return true;
        }
        if (socialParty == null) {
            return false;
        }
        SocialGroupLaunchAppDestination socialGroupLaunchAppDestination = this.mSocialProposedGroupLaunchAppDestination;
        Map<String, SocialGroupLaunchResponse> allUserResponses2 = null;
        if (socialGroupLaunchAppDestination != null) {
            allUserResponses = socialGroupLaunchAppDestination.getAllUserResponses();
            groupLaunchState = this.mSocialProposedGroupLaunchAppDestination.getGroupLaunchState();
        } else {
            allUserResponses = null;
            groupLaunchState = null;
        }
        SocialGroupLaunchAppDestination socialGroupLaunchAppDestination2 = socialParty.mSocialProposedGroupLaunchAppDestination;
        if (socialGroupLaunchAppDestination2 != null) {
            allUserResponses2 = socialGroupLaunchAppDestination2.getAllUserResponses();
            groupLaunchState2 = socialParty.mSocialProposedGroupLaunchAppDestination.getGroupLaunchState();
        } else {
            groupLaunchState2 = null;
        }
        return this.mPartyMembers.equals(socialParty.mPartyMembers) && this.mID.equals(socialParty.mID) && Objects.equals(this.mJoinType, socialParty.mJoinType) && Objects.equals(Boolean.valueOf(this.mHasLinkSharing), Boolean.valueOf(socialParty.mHasLinkSharing)) && Objects.equals(this.mInvitedUsers, socialParty.mInvitedUsers) && Objects.equals(this.mBlockedMembers, socialParty.mBlockedMembers) && Objects.equals(this.mBlockedInvitedUsers, socialParty.mBlockedInvitedUsers) && Objects.equals(this.mPartyLeader, socialParty.mPartyLeader) && Objects.equals(this.mInviter, socialParty.mInviter) && Objects.equals(this.mSocialProposedGroupLaunchAppDestination, socialParty.mSocialProposedGroupLaunchAppDestination) && Objects.equals(allUserResponses, allUserResponses2) && Objects.equals(groupLaunchState, groupLaunchState2) && Objects.equals(this.mSocialActivityId, socialParty.mSocialActivityId) && Objects.equals(this.mGroupThreadID, socialParty.mGroupThreadID) && Objects.equals(this.mCallDoorId, socialParty.mCallDoorId);
    }

    public int hashCode() {
        return Objects.hash(this.mPartyMembers, this.mID, this.mJoinType, Boolean.valueOf(this.mHasLinkSharing), this.mInvitedUsers, this.mBlockedMembers, this.mBlockedInvitedUsers, this.mPartyLeader, this.mInviter, Integer.valueOf(this.mMaxPartySize));
    }

    public SocialPartyType getJoinType() {
        return this.mJoinType;
    }

    public boolean getHasLinkSharing() {
        return this.mHasLinkSharing;
    }

    public int getMaxPartySize() {
        return this.mMaxPartySize;
    }

    @Nullable
    public SocialUser getPartyLeader() {
        return this.mPartyLeader;
    }

    public List<SocialUser> getInvitedUsers() {
        List<SocialUser> list = this.mInvitedUsers;
        return list == null ? new ArrayList() : list;
    }

    public List<SocialUser> getBlockedMembers() {
        List<SocialUser> list = this.mBlockedMembers;
        return list == null ? new ArrayList() : list;
    }

    public List<SocialUser> getBlockedInvitedUsers() {
        List<SocialUser> list = this.mBlockedInvitedUsers;
        return list == null ? new ArrayList() : list;
    }

    public PartyMembership getUserPartyMembership(SocialUser socialUser) {
        return getUserPartyMembership(socialUser.getDisplayProfileID());
    }

    public PartyMembership getUserPartyMembership(String str) {
        Iterator<SocialUser> it = this.mPartyMembers.iterator();
        while (it.hasNext()) {
            if (str.equals(it.next().getDisplayProfileID())) {
                return PartyMembership.MEMBER;
            }
        }
        Iterator<SocialUser> it2 = this.mInvitedUsers.iterator();
        while (it2.hasNext()) {
            if (str.equals(it2.next().getDisplayProfileID())) {
                return PartyMembership.INVITED;
            }
        }
        List<SocialUser> list = this.mBlockedMembers;
        if (list != null) {
            Iterator<SocialUser> it3 = list.iterator();
            while (it3.hasNext()) {
                if (str.equals(it3.next().getDisplayProfileID())) {
                    return PartyMembership.BLOCKED_MEMBER;
                }
            }
        }
        List<SocialUser> list2 = this.mBlockedInvitedUsers;
        if (list2 != null) {
            Iterator<SocialUser> it4 = list2.iterator();
            while (it4.hasNext()) {
                if (str.equals(it4.next().getDisplayProfileID())) {
                    return PartyMembership.BLOCKED_INVITED;
                }
            }
        }
        return PartyMembership.NONE;
    }

    public boolean getIsUserInvitedByLocalUserToParty(String str, SocialUser socialUser) {
        String invitedToLocalPartyBySenderID;
        String displayProfileID = socialUser.getDisplayProfileID();
        for (SocialUser socialUser2 : this.mInvitedUsers) {
            if (displayProfileID.equals(socialUser2.getDisplayProfileID()) && (invitedToLocalPartyBySenderID = socialUser2.getInvitedToLocalPartyBySenderID()) != null && invitedToLocalPartyBySenderID.equals(str)) {
                return true;
            }
        }
        return false;
    }

    public boolean isFull() {
        return this.mPartyMembers.size() >= this.mMaxPartySize;
    }

    public String getPartyMemberNamesString() {
        ArrayList arrayList = new ArrayList();
        Iterator<SocialUser> it = this.mPartyMembers.iterator();
        while (it.hasNext()) {
            arrayList.add(it.next().getAlias());
        }
        return (String) arrayList.stream().collect(Collectors.joining(", "));
    }

    public int getSize() {
        List<SocialUser> list = this.mPartyMembers;
        int size = list == null ? 0 : list.size();
        List<SocialUser> list2 = this.mBlockedMembers;
        return size + (list2 != null ? list2.size() : 0);
    }

    @Nullable
    public SocialGroupLaunchAppDestination getProposedGroupLaunchAppDestination() {
        return this.mSocialProposedGroupLaunchAppDestination;
    }

    public String getSocialActivityApplicationId() {
        return this.mSocialActivityApplicationId;
    }

    public String getSocialActivityIconUrl() {
        return this.mSocialActivityIconUrl;
    }

    public boolean getDoesSocialActivitySupportGroupLaunch() {
        return this.mDoesSocialActivitySupportGroupLaunch;
    }

    public String getSocialActivityApplicationPackageName() {
        return this.mSocialActivityApplicationPackageName;
    }

    public String getSocialActivityApplicationDisplayName() {
        return this.mSocialActivityApplicationDisplayName;
    }

    public String getSocialActivityDeeplink() {
        return this.mSocialActivityDeeplink;
    }

    public String getSocialActivityTitle() {
        return this.mSocialActivityTitle;
    }

    public String getSocialActivityId() {
        return this.mSocialActivityId;
    }

    public boolean getAreAllPartyMembersUsingQuest() {
        return this.mAreAllPartyMembersUsingQuest;
    }

    public void setPartyMembers(List<SocialUser> list) {
        this.mPartyMembers = list;
    }

    public void setID(String str) {
        this.mID = str;
    }

    public void setJoinType(SocialPartyType socialPartyType) {
        this.mJoinType = socialPartyType;
    }

    public void setInviter(SocialUser socialUser) {
        this.mInviter = socialUser;
    }

    @Nullable
    public String getGroupThreadID() {
        return this.mGroupThreadID;
    }

    public void removeInvitedUser(final String str) {
        this.mInvitedUsers.removeIf(new Predicate() { // from class: com.oculus.horizoncontent.social.-$$Lambda$SocialParty$pJQh5ZdJJUUofPSDeo1YrcF_ZqE
            @Override // java.util.function.Predicate
            public final boolean test(Object obj) {
                return ((SocialUser) obj).getDisplayProfileID().equals(str);
            }
        });
    }

    public void addInvitedUser(SocialUser socialUser) {
        this.mInvitedUsers.add(socialUser);
    }

    public void removePartyMember(final String str) {
        this.mPartyMembers.removeIf(new Predicate() { // from class: com.oculus.horizoncontent.social.-$$Lambda$SocialParty$BmTN1ZWgvu_HR1q6cHiilhnG3mI
            @Override // java.util.function.Predicate
            public final boolean test(Object obj) {
                return ((SocialUser) obj).getDisplayProfileID().equals(str);
            }
        });
    }

    public boolean isUserPartyLeader(String str) {
        SocialUser socialUser = this.mPartyLeader;
        if (socialUser == null) {
            return false;
        }
        return socialUser.getDisplayProfileID().equals(str);
    }

    @Nullable
    public SocialUser getGroupLaunchCreator() {
        if (this.mSocialProposedGroupLaunchAppDestination == null) {
            return null;
        }
        for (SocialUser socialUser : this.mPartyMembers) {
            if (socialUser.getDisplayProfileID() != null && socialUser.getDisplayProfileID().equals(this.mSocialProposedGroupLaunchAppDestination.getCreatorUserID())) {
                return socialUser;
            }
        }
        return null;
    }
}
