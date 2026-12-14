package com.oculus.common.socialtablet.navbar;

import androidx.annotation.Nullable;
import com.facebook.hyperspace.api2.models.CallInfo$$ExternalSyntheticBackport0;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.oculus.common.socialtablet.facepile.SocialTabletFacepileBadgeType;
import java.util.Arrays;
import java.util.List;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GroupListAdapterItem {

    @Nullable
    public final SocialTabletFacepileBadgeType mBadgeType;

    @Nullable
    public final String mGroupId;
    public final boolean mIsCommunicatorThread;
    public Boolean mIsSelected;
    public final Boolean mIsSpinner;

    @Nullable
    public final int mNumParticipants;

    @Nullable
    public final List<String> mOtherParticipantProfilePhotoUris;

    @Nullable
    public final List<String> mParticipantAliases;
    public final String mThreadId;

    public boolean equals(@Nullable Object obj) {
        if (!(obj instanceof GroupListAdapterItem)) {
            return false;
        }
        GroupListAdapterItem groupListAdapterItem = (GroupListAdapterItem) obj;
        return this.mThreadId.equals(groupListAdapterItem.mThreadId) && CallInfo$$ExternalSyntheticBackport0.m(this.mGroupId, groupListAdapterItem.mGroupId) && CallInfo$$ExternalSyntheticBackport0.m(Integer.valueOf(this.mNumParticipants), Integer.valueOf(groupListAdapterItem.mNumParticipants)) && CallInfo$$ExternalSyntheticBackport0.m(this.mOtherParticipantProfilePhotoUris, groupListAdapterItem.mOtherParticipantProfilePhotoUris) && CallInfo$$ExternalSyntheticBackport0.m(this.mBadgeType, groupListAdapterItem.mBadgeType) && CallInfo$$ExternalSyntheticBackport0.m(this.mParticipantAliases, groupListAdapterItem.mParticipantAliases) && this.mIsCommunicatorThread == groupListAdapterItem.mIsCommunicatorThread && CallInfo$$ExternalSyntheticBackport0.m(this.mIsSpinner, groupListAdapterItem.mIsSpinner) && CallInfo$$ExternalSyntheticBackport0.m(this.mIsSelected, groupListAdapterItem.mIsSelected);
    }

    @Nullable
    public SocialTabletFacepileBadgeType getBadgeType() {
        return this.mBadgeType;
    }

    @Nullable
    public String getGroupId() {
        return this.mGroupId;
    }

    public int getNumParticipants() {
        return this.mNumParticipants;
    }

    public ImmutableList<String> getParticipantAliases() {
        List<String> list = this.mParticipantAliases;
        return list == null ? ImmutableList.of() : ImmutableList.A0A(list);
    }

    public ImmutableList<String> getParticipantProfilePhotoUris() {
        List<String> list = this.mOtherParticipantProfilePhotoUris;
        return list == null ? ImmutableList.of() : ImmutableList.A0A(list);
    }

    public String getThreadId() {
        return this.mThreadId;
    }

    public int hashCode() {
        return Arrays.hashCode(new Object[]{this.mThreadId, this.mGroupId, Integer.valueOf(this.mNumParticipants), this.mOtherParticipantProfilePhotoUris, this.mBadgeType, this.mParticipantAliases, Boolean.valueOf(this.mIsCommunicatorThread), this.mIsSpinner, this.mIsSelected});
    }

    public boolean isCommunicatorThread() {
        return this.mIsCommunicatorThread;
    }

    public boolean isSelected() {
        return this.mIsSelected.booleanValue();
    }

    public boolean isSpinner() {
        return this.mIsSpinner.booleanValue();
    }

    /* JADX WARN: Code restructure failed: missing block: B:31:0x006a, code lost:
    
        if (r0.booleanValue() == false) goto L30;
     */
    /* JADX WARN: Code restructure failed: missing block: B:35:0x0076, code lost:
    
        if (r0.booleanValue() == false) goto L35;
     */
    /* JADX WARN: Code restructure failed: missing block: B:39:0x0082, code lost:
    
        if (r0.booleanValue() == false) goto L40;
     */
    /* JADX WARN: Code restructure failed: missing block: B:6:0x0020, code lost:
    
        if (r9.booleanValue() == false) goto L8;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public GroupListAdapterItem(@androidx.annotation.Nullable com.oculus.common.socialtablet.fetchers.models.SlimSideNavThread r8, @androidx.annotation.Nullable java.lang.Boolean r9, @androidx.annotation.Nullable java.lang.Boolean r10) {
        /*
            r7 = this;
            r7.<init>()
            java.lang.String r2 = ""
            r1 = 0
            r6 = 1
            r0 = 0
            if (r8 != 0) goto L4a
            r7.mThreadId = r2
            r7.mGroupId = r1
            r7.mNumParticipants = r0
            r7.mOtherParticipantProfilePhotoUris = r1
            r7.mParticipantAliases = r1
            r7.mIsCommunicatorThread = r0
            r5 = 0
            r4 = 0
            r3 = 0
        L19:
            if (r9 == 0) goto L22
            boolean r2 = r9.booleanValue()
            r0 = 1
            if (r2 != 0) goto L23
        L22:
            r0 = 0
        L23:
            java.lang.Boolean r0 = java.lang.Boolean.valueOf(r0)
            r7.mIsSpinner = r0
            if (r10 == 0) goto L48
            boolean r0 = r10.booleanValue()
            if (r0 == 0) goto L48
        L31:
            java.lang.Boolean r0 = java.lang.Boolean.valueOf(r6)
            r7.mIsSelected = r0
            if (r5 == 0) goto L43
            if (r4 == 0) goto L40
            com.oculus.common.socialtablet.facepile.SocialTabletFacepileBadgeType r0 = com.oculus.common.socialtablet.facepile.SocialTabletFacepileBadgeType.PARTY_ACTIVE
        L3d:
            r7.mBadgeType = r0
            return
        L40:
            com.oculus.common.socialtablet.facepile.SocialTabletFacepileBadgeType r0 = com.oculus.common.socialtablet.facepile.SocialTabletFacepileBadgeType.PARTY
            goto L3d
        L43:
            if (r3 == 0) goto L8e
            com.oculus.common.socialtablet.facepile.SocialTabletFacepileBadgeType r0 = com.oculus.common.socialtablet.facepile.SocialTabletFacepileBadgeType.UNREAD_MESSAGE
            goto L3d
        L48:
            r6 = 0
            goto L31
        L4a:
            java.lang.String r0 = r8.id
            if (r0 == 0) goto L4f
            r2 = r0
        L4f:
            r7.mThreadId = r2
            java.lang.String r0 = r8.groupId
            r7.mGroupId = r0
            int r0 = r8.numParticipants
            r7.mNumParticipants = r0
            com.google.common.collect.ImmutableList<java.lang.String> r0 = r8.participantUris
            r7.mOtherParticipantProfilePhotoUris = r0
            com.google.common.collect.ImmutableList<java.lang.String> r0 = r8.participantAliases
            r7.mParticipantAliases = r0
            java.lang.Boolean r0 = r8.hasOngoingParty
            if (r0 == 0) goto L6c
            boolean r0 = r0.booleanValue()
            r5 = 1
            if (r0 != 0) goto L6d
        L6c:
            r5 = 0
        L6d:
            java.lang.Boolean r0 = r8.isViewerInParty
            if (r0 == 0) goto L78
            boolean r0 = r0.booleanValue()
            r4 = 1
            if (r0 != 0) goto L79
        L78:
            r4 = 0
        L79:
            java.lang.Boolean r0 = r8.isUnread
            if (r0 == 0) goto L84
            boolean r0 = r0.booleanValue()
            r3 = 1
            if (r0 != 0) goto L85
        L84:
            r3 = 0
        L85:
            java.lang.Boolean r0 = r8.isCommunicatorThread
            boolean r0 = r0.booleanValue()
            r7.mIsCommunicatorThread = r0
            goto L19
        L8e:
            r7.mBadgeType = r1
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.common.socialtablet.navbar.GroupListAdapterItem.<init>(com.oculus.common.socialtablet.fetchers.models.SlimSideNavThread, java.lang.Boolean, java.lang.Boolean):void");
    }

    public void setSelected(boolean z) {
        this.mIsSelected = Boolean.valueOf(z);
    }
}
