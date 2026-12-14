package com.oculus.horizoncontent.social;

import androidx.annotation.Nullable;
import com.facebook.acra.LogCatCollector;
import com.facebook.hyperspace.api2.models.CallInfo$$ExternalSyntheticBackport0;
import com.facebook.infer.annotation.Nullsafe;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.HashSet;
import java.util.Iterator;
import java.util.List;
import java.util.Locale;
import java.util.Map;
import java.util.function.Predicate;
import java.util.stream.Collectors;
import kotlin.AnonymousClass001;
import kotlin.C03K;
import kotlin.C1Gd;
import kotlin.C1Ge;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class SocialParty {
    public boolean mAreAllPartyMembersUsingQuest;

    @Nullable
    public List<SocialUser> mBlockedInvitedUsers;

    @Nullable
    public List<SocialUser> mBlockedMembers;

    @Nullable
    public String mCallDoorId;
    public boolean mDoesSocialActivitySupportGroupLaunch;

    @Nullable
    public String mGroupThreadID;
    public boolean mHasLinkSharing;
    public String mID;
    public List<SocialUser> mInvitedUsers;

    @Nullable
    public SocialUser mInviter;
    public SocialPartyType mJoinType;
    public int mMaxPartySize;

    @Nullable
    public SocialUser mPartyLeader;
    public List<SocialUser> mPartyMembers;
    public String mSocialActivityApplicationDisplayName;
    public String mSocialActivityApplicationId;
    public String mSocialActivityApplicationPackageName;
    public String mSocialActivityDeeplink;
    public String mSocialActivityIconUrl;
    public String mSocialActivityId;
    public String mSocialActivityTitle;

    @Nullable
    public SocialGroupLaunchAppDestination mSocialProposedGroupLaunchAppDestination;
    public HashSet<String> mUsersMutedByViewer;

    public enum PartyMembership {
        BLOCKED_INVITED,
        BLOCKED_MEMBER,
        INVITED,
        MEMBER,
        NONE
    }

    public boolean equals(SocialParty socialParty) {
        Map<String, SocialGroupLaunchResponse> map;
        SocialGroupLaunchState socialGroupLaunchState;
        SocialGroupLaunchState socialGroupLaunchState2;
        if (this == socialParty) {
            return true;
        }
        if (socialParty == null) {
            return false;
        }
        SocialGroupLaunchAppDestination socialGroupLaunchAppDestination = this.mSocialProposedGroupLaunchAppDestination;
        Map<String, SocialGroupLaunchResponse> map2 = null;
        if (socialGroupLaunchAppDestination != null) {
            map = socialGroupLaunchAppDestination.mUserResponses;
            socialGroupLaunchState = socialGroupLaunchAppDestination.mGroupLaunchState;
        } else {
            map = null;
            socialGroupLaunchState = null;
        }
        SocialGroupLaunchAppDestination socialGroupLaunchAppDestination2 = socialParty.mSocialProposedGroupLaunchAppDestination;
        if (socialGroupLaunchAppDestination2 != null) {
            map2 = socialGroupLaunchAppDestination2.mUserResponses;
            socialGroupLaunchState2 = socialGroupLaunchAppDestination2.mGroupLaunchState;
        } else {
            socialGroupLaunchState2 = null;
        }
        return this.mPartyMembers.equals(socialParty.mPartyMembers) && this.mID.equals(socialParty.mID) && CallInfo$$ExternalSyntheticBackport0.m(this.mJoinType, socialParty.mJoinType) && CallInfo$$ExternalSyntheticBackport0.m(Boolean.valueOf(this.mHasLinkSharing), Boolean.valueOf(socialParty.mHasLinkSharing)) && CallInfo$$ExternalSyntheticBackport0.m(this.mInvitedUsers, socialParty.mInvitedUsers) && CallInfo$$ExternalSyntheticBackport0.m(this.mBlockedMembers, socialParty.mBlockedMembers) && CallInfo$$ExternalSyntheticBackport0.m(this.mBlockedInvitedUsers, socialParty.mBlockedInvitedUsers) && CallInfo$$ExternalSyntheticBackport0.m(this.mUsersMutedByViewer, socialParty.mUsersMutedByViewer) && CallInfo$$ExternalSyntheticBackport0.m(this.mPartyLeader, socialParty.mPartyLeader) && CallInfo$$ExternalSyntheticBackport0.m(this.mInviter, socialParty.mInviter) && CallInfo$$ExternalSyntheticBackport0.m(this.mSocialProposedGroupLaunchAppDestination, socialParty.mSocialProposedGroupLaunchAppDestination) && CallInfo$$ExternalSyntheticBackport0.m(map, map2) && CallInfo$$ExternalSyntheticBackport0.m(socialGroupLaunchState, socialGroupLaunchState2) && CallInfo$$ExternalSyntheticBackport0.m(this.mSocialActivityId, socialParty.mSocialActivityId) && CallInfo$$ExternalSyntheticBackport0.m(this.mGroupThreadID, socialParty.mGroupThreadID) && CallInfo$$ExternalSyntheticBackport0.m(this.mCallDoorId, socialParty.mCallDoorId);
    }

    public void addInvitedUser(SocialUser socialUser) {
        this.mInvitedUsers.add(socialUser);
    }

    public boolean getAreAllPartyMembersUsingQuest() {
        return this.mAreAllPartyMembersUsingQuest;
    }

    public List<SocialUser> getBlockedInvitedUsers() {
        List<SocialUser> list = this.mBlockedInvitedUsers;
        return list == null ? AnonymousClass001.A0m() : list;
    }

    public List<SocialUser> getBlockedMembers() {
        List<SocialUser> list = this.mBlockedMembers;
        return list == null ? AnonymousClass001.A0m() : list;
    }

    @Nullable
    public String getCallDoorId() {
        return this.mCallDoorId;
    }

    public boolean getDoesSocialActivitySupportGroupLaunch() {
        return this.mDoesSocialActivitySupportGroupLaunch;
    }

    @Nullable
    public SocialUser getGroupLaunchCreator() {
        if (this.mSocialProposedGroupLaunchAppDestination != null) {
            Iterator<SocialUser> it = this.mPartyMembers.iterator();
            while (it.hasNext()) {
                SocialUser A0Q = C1Ge.A0Q(it);
                String displayProfileID = A0Q.getDisplayProfileID();
                if (displayProfileID != null && displayProfileID.equals(this.mSocialProposedGroupLaunchAppDestination.mCreatorUserID)) {
                    return A0Q;
                }
            }
        }
        return null;
    }

    @Nullable
    public String getGroupThreadID() {
        return this.mGroupThreadID;
    }

    public boolean getHasLinkSharing() {
        return this.mHasLinkSharing;
    }

    public String getID() {
        return this.mID;
    }

    public List<SocialUser> getInvitedUsers() {
        List<SocialUser> list = this.mInvitedUsers;
        return list == null ? AnonymousClass001.A0m() : list;
    }

    public boolean getIsUserMutedByViewer(String str) {
        return this.mUsersMutedByViewer.contains(str);
    }

    public SocialPartyType getJoinType() {
        return this.mJoinType;
    }

    public int getMaxPartySize() {
        return this.mMaxPartySize;
    }

    @Nullable
    public SocialUser getPartyLeader() {
        return this.mPartyLeader;
    }

    public List<SocialUser> getPartyMembers() {
        return this.mPartyMembers;
    }

    @Nullable
    public SocialGroupLaunchAppDestination getProposedGroupLaunchAppDestination() {
        return this.mSocialProposedGroupLaunchAppDestination;
    }

    public int getSize() {
        List<SocialUser> list = this.mPartyMembers;
        int size = list == null ? 0 : list.size();
        List<SocialUser> list2 = this.mBlockedMembers;
        return size + (list2 != null ? list2.size() : 0);
    }

    public String getSocialActivityApplicationDisplayName() {
        return this.mSocialActivityApplicationDisplayName;
    }

    public String getSocialActivityApplicationId() {
        return this.mSocialActivityApplicationId;
    }

    public String getSocialActivityApplicationPackageName() {
        return this.mSocialActivityApplicationPackageName;
    }

    public String getSocialActivityDeeplink() {
        return this.mSocialActivityDeeplink;
    }

    public String getSocialActivityIconUrl() {
        return this.mSocialActivityIconUrl;
    }

    public String getSocialActivityId() {
        return this.mSocialActivityId;
    }

    public String getSocialActivityTitle() {
        return this.mSocialActivityTitle;
    }

    public PartyMembership getUserPartyMembership(String str) {
        Iterator<SocialUser> it = this.mPartyMembers.iterator();
        while (it.hasNext()) {
            if (C1Ge.A1a(str, C1Ge.A0Q(it))) {
                return PartyMembership.MEMBER;
            }
        }
        Iterator<SocialUser> it2 = this.mInvitedUsers.iterator();
        while (it2.hasNext()) {
            if (C1Ge.A1a(str, C1Ge.A0Q(it2))) {
                return PartyMembership.INVITED;
            }
        }
        List<SocialUser> list = this.mBlockedMembers;
        if (list != null) {
            Iterator<SocialUser> it3 = list.iterator();
            while (it3.hasNext()) {
                if (C1Ge.A1a(str, C1Ge.A0Q(it3))) {
                    return PartyMembership.BLOCKED_MEMBER;
                }
            }
        }
        List<SocialUser> list2 = this.mBlockedInvitedUsers;
        if (list2 != null) {
            Iterator<SocialUser> it4 = list2.iterator();
            while (it4.hasNext()) {
                if (C1Ge.A1a(str, C1Ge.A0Q(it4))) {
                    return PartyMembership.BLOCKED_INVITED;
                }
            }
        }
        return PartyMembership.NONE;
    }

    public int hashCode() {
        return Arrays.hashCode(new Object[]{this.mPartyMembers, this.mID, this.mJoinType, Boolean.valueOf(this.mHasLinkSharing), this.mInvitedUsers, this.mBlockedMembers, this.mBlockedInvitedUsers, this.mPartyLeader, this.mInviter, Integer.valueOf(this.mMaxPartySize)});
    }

    public boolean isFull() {
        return C1Gd.A1S(this.mPartyMembers.size(), this.mMaxPartySize);
    }

    public boolean isUserPartyLeader(String str) {
        SocialUser socialUser = this.mPartyLeader;
        if (socialUser == null) {
            return false;
        }
        return socialUser.getDisplayProfileID().equals(str);
    }

    public void removeInvitedUser(final String str) {
        this.mInvitedUsers.removeIf(new Predicate() { // from class: com.oculus.horizoncontent.social.SocialParty$$ExternalSyntheticLambda0
            @Override // java.util.function.Predicate
            public final boolean test(Object obj) {
                return ((SocialUser) obj).getDisplayProfileID().equals(str);
            }
        });
    }

    public void removePartyMember(final String str) {
        this.mPartyMembers.removeIf(new Predicate() { // from class: com.oculus.horizoncontent.social.SocialParty$$ExternalSyntheticLambda1
            @Override // java.util.function.Predicate
            public final boolean test(Object obj) {
                return ((SocialUser) obj).getDisplayProfileID().equals(str);
            }
        });
    }

    public void setID(String str) {
        this.mID = str;
    }

    public void setInviter(SocialUser socialUser) {
        this.mInviter = socialUser;
    }

    public void setJoinType(SocialPartyType socialPartyType) {
        this.mJoinType = socialPartyType;
    }

    public void setPartyMembers(List<SocialUser> list) {
        this.mPartyMembers = list;
    }

    public boolean getIsUserInvitedByLocalUserToParty(String str, SocialUser socialUser) {
        String str2;
        String displayProfileID = socialUser.getDisplayProfileID();
        Iterator<SocialUser> it = this.mInvitedUsers.iterator();
        while (it.hasNext()) {
            SocialUser A0Q = C1Ge.A0Q(it);
            if (C1Ge.A1a(displayProfileID, A0Q) && (str2 = A0Q.mInvitedToLocalPartyBySenderID) != null && str2.equals(str)) {
                return true;
            }
        }
        return false;
    }

    public String getPartyMemberNamesString() {
        ArrayList A0m = AnonymousClass001.A0m();
        Iterator<SocialUser> it = this.mPartyMembers.iterator();
        while (it.hasNext()) {
            A0m.add(C1Ge.A0Q(it).getAlias());
        }
        return (String) A0m.stream().collect(Collectors.joining(", "));
    }

    public String toString() {
        StringBuilder A0g = AnonymousClass001.A0g();
        Locale locale = Locale.ROOT;
        String str = this.mID;
        Integer valueOf = Integer.valueOf(this.mMaxPartySize);
        List<SocialUser> list = this.mPartyMembers;
        Integer valueOf2 = Integer.valueOf(list != null ? list.size() : 0);
        SocialPartyType socialPartyType = this.mJoinType;
        SocialUser socialUser = this.mPartyLeader;
        String displayProfileID = socialUser != null ? socialUser.getDisplayProfileID() : "";
        SocialUser socialUser2 = this.mInviter;
        String displayProfileID2 = socialUser2 != null ? socialUser2.getDisplayProfileID() : "";
        List<SocialUser> list2 = this.mInvitedUsers;
        Integer valueOf3 = Integer.valueOf(list2 != null ? list2.size() : 0);
        List<SocialUser> list3 = this.mBlockedMembers;
        Integer valueOf4 = Integer.valueOf(list3 != null ? list3.size() : 0);
        List<SocialUser> list4 = this.mBlockedInvitedUsers;
        C1Ge.A1O("%s: id: %s max capacity: %d, member_size: %d, join_status: %s, leader_id: %s, inviter: %s invited_size: %d, blocked_member_size: %d, blocked_invited_size: %d\nmembers:", A0g, locale, new Object[]{"SocialParty", str, valueOf, valueOf2, socialPartyType, displayProfileID, displayProfileID2, valueOf3, valueOf4, Integer.valueOf(list4 != null ? list4.size() : 0)});
        Iterator<SocialUser> it = this.mPartyMembers.iterator();
        while (it.hasNext()) {
            A0g.append(C03K.A05(LogCatCollector.NEWLINE, C1Ge.A0Q(it).toString()));
        }
        List<SocialUser> list5 = this.mBlockedMembers;
        if (list5 != null) {
            A0g.append("\nblocked_members:");
            Iterator<SocialUser> it2 = list5.iterator();
            while (it2.hasNext()) {
                A0g.append(C03K.A05(LogCatCollector.NEWLINE, C1Ge.A0Q(it2).toString()));
            }
        }
        return A0g.toString();
    }

    public SocialParty(String str, List<SocialUser> list, SocialPartyType socialPartyType, boolean z, SocialUser socialUser, List<SocialUser> list2, List<SocialUser> list3, List<SocialUser> list4, HashSet<String> hashSet, SocialUser socialUser2, int i, SocialGroupLaunchAppDestination socialGroupLaunchAppDestination, boolean z2, String str2, String str3, boolean z3, String str4, String str5, String str6, String str7, String str8, String str9, String str10) {
        String str11 = str2;
        String str12 = str7;
        String str13 = str6;
        String str14 = str5;
        String str15 = str4;
        String str16 = str3;
        this.mID = str;
        this.mPartyMembers = list;
        this.mJoinType = socialPartyType;
        this.mHasLinkSharing = z;
        this.mPartyLeader = socialUser;
        this.mInvitedUsers = list2;
        this.mBlockedMembers = list3;
        this.mBlockedInvitedUsers = list4;
        this.mUsersMutedByViewer = hashSet;
        this.mInviter = socialUser2;
        this.mMaxPartySize = i;
        this.mSocialProposedGroupLaunchAppDestination = socialGroupLaunchAppDestination;
        this.mAreAllPartyMembersUsingQuest = z2;
        this.mSocialActivityIconUrl = str2 == null ? "" : str11;
        this.mSocialActivityApplicationId = str3 == null ? "" : str16;
        this.mDoesSocialActivitySupportGroupLaunch = z3;
        this.mSocialActivityApplicationPackageName = str4 == null ? "" : str15;
        this.mSocialActivityApplicationDisplayName = str5 == null ? "" : str14;
        this.mSocialActivityDeeplink = str6 == null ? "" : str13;
        this.mSocialActivityTitle = str7 == null ? "" : str12;
        this.mSocialActivityId = str8 != null ? str8 : "";
        this.mGroupThreadID = str9;
        this.mCallDoorId = str10;
    }

    public PartyMembership getUserPartyMembership(SocialUser socialUser) {
        return getUserPartyMembership(socialUser.getDisplayProfileID());
    }
}
