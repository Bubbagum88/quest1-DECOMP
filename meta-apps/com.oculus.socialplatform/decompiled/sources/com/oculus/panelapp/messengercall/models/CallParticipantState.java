package com.oculus.panelapp.messengercall.models;

import androidx.annotation.RequiresApi;
import com.facebook.hyperspace.api2.models.Participant;
import com.facebook.hyperspace.api2.models.Utils;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableSet;
import com.oculus.common.socialtablet.fetchers.models.StrangerSocialUser$$ExternalSyntheticBackport0;
import java.util.Set;
import javax.annotation.Nullable;
import kotlin.AnonymousClass001;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class CallParticipantState {
    public static final Set<Integer> RINGING_STATES = ImmutableSet.A04(new Object[]{3, 2, 6, 5, 1}, 5);
    public int audioState;

    @Nullable
    public String backgroundImageUri;
    public BlockedByViewerStatus blockedByViewerStatus = BlockedByViewerStatus.UNKNOWN;

    @Nullable
    public HomeState homeState;
    public boolean isActiveOnMessenger;
    public boolean isCaller;

    @Nullable
    public String name;

    @Nullable
    public String oculusId;
    public float playbackVolume;

    @Nullable
    public PresenceState presenceInfo;

    @Nullable
    public String profileImageUri;

    @Nullable
    public String shortName;
    public int state;

    @Nullable
    public String userId;

    @Nullable
    public String vrPresence;

    @RequiresApi(api = 19)
    public boolean equals(@Nullable Object obj) {
        if (obj == this) {
            return true;
        }
        if (!(obj instanceof CallParticipantState)) {
            return false;
        }
        CallParticipantState callParticipantState = (CallParticipantState) obj;
        return StrangerSocialUser$$ExternalSyntheticBackport0.m(callParticipantState.userId, this.userId) && callParticipantState.isCaller == this.isCaller && callParticipantState.state == this.state && callParticipantState.audioState == this.audioState && callParticipantState.playbackVolume == this.playbackVolume && StrangerSocialUser$$ExternalSyntheticBackport0.m(callParticipantState.name, this.name) && StrangerSocialUser$$ExternalSyntheticBackport0.m(callParticipantState.profileImageUri, this.profileImageUri) && StrangerSocialUser$$ExternalSyntheticBackport0.m(callParticipantState.backgroundImageUri, this.backgroundImageUri) && StrangerSocialUser$$ExternalSyntheticBackport0.m(callParticipantState.blockedByViewerStatus, this.blockedByViewerStatus) && StrangerSocialUser$$ExternalSyntheticBackport0.m(callParticipantState.presenceInfo, this.presenceInfo) && StrangerSocialUser$$ExternalSyntheticBackport0.m(callParticipantState.oculusId, this.oculusId) && StrangerSocialUser$$ExternalSyntheticBackport0.m(callParticipantState.vrPresence, this.vrPresence) && StrangerSocialUser$$ExternalSyntheticBackport0.m(Boolean.valueOf(callParticipantState.isActiveOnMessenger), Boolean.valueOf(this.isActiveOnMessenger)) && StrangerSocialUser$$ExternalSyntheticBackport0.m(callParticipantState.homeState, this.homeState);
    }

    public final int audioState() {
        return this.audioState;
    }

    @Nullable
    public final String backgroundImageUri() {
        return this.backgroundImageUri;
    }

    public final BlockedByViewerStatus blockedByViewerStatus() {
        return this.blockedByViewerStatus;
    }

    @Nullable
    public final String getCurrentApplication() {
        PresenceState presenceState = this.presenceInfo;
        if (presenceState != null) {
            return presenceState.mCurrentApplication;
        }
        return null;
    }

    public int hashCode() {
        return AnonymousClass001.A03(this.userId);
    }

    @Nullable
    public final HomeState homeState() {
        return this.homeState;
    }

    public final boolean isActiveOnMessenger() {
        return this.isActiveOnMessenger;
    }

    public final boolean isBlockedByViewer() {
        BlockedByViewerStatus blockedByViewerStatus = this.blockedByViewerStatus;
        return blockedByViewerStatus == BlockedByViewerStatus.FULLY_BLOCKED || blockedByViewerStatus == BlockedByViewerStatus.MESSAGE_BLOCKED;
    }

    public final boolean isCaller() {
        return this.isCaller;
    }

    public final boolean isConnected() {
        return AnonymousClass001.A1S(this.state, 7);
    }

    public final boolean isHomeOwner() {
        HomeState homeState = this.homeState;
        return homeState != null && String.valueOf(homeState.mOwnerID).equals(this.userId);
    }

    public final boolean isRinging() {
        return RINGING_STATES.contains(Integer.valueOf(this.state));
    }

    @Nullable
    public final String name() {
        return this.name;
    }

    @Nullable
    public final String oculusId() {
        return this.oculusId;
    }

    public final float playbackVolume() {
        return this.playbackVolume;
    }

    @Nullable
    public PresenceState presenceInfo() {
        return this.presenceInfo;
    }

    @Nullable
    public final String profileImageUri() {
        return this.profileImageUri;
    }

    public CallParticipantState setHomeState(@Nullable HomeState homeState) {
        this.homeState = homeState;
        return this;
    }

    public CallParticipantState setHyperspaceParticipantInfo(Participant participant) {
        this.isCaller = participant.isCaller;
        this.userId = participant.userId;
        this.state = participant.state;
        this.audioState = participant.audioState;
        this.playbackVolume = participant.playbackVolume;
        return this;
    }

    public void setPresenceInfo(@Nullable PresenceState presenceState) {
        this.presenceInfo = presenceState;
    }

    @Nullable
    public final String shortName() {
        return this.shortName;
    }

    public final int state() {
        return this.state;
    }

    @Nullable
    public final String userId() {
        return this.userId;
    }

    @Nullable
    public final String vrPresence() {
        return this.vrPresence;
    }

    /* JADX WARN: Code restructure failed: missing block: B:18:0x006b, code lost:
    
        if (r3.getLastActiveMessagesStatus().getIsCurrentlyActive() == false) goto L20;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public com.oculus.panelapp.messengercall.models.CallParticipantState setGraphQlUserInfo(com.oculus.graphql.facebook.messengercall.CallParticipantsFragment.Node r3) {
        /*
            r2 = this;
            java.lang.String r0 = r3.getName()
            r2.name = r0
            java.lang.String r0 = r3.getShortName()
            r2.shortName = r0
            com.oculus.graphql.facebook.messengercall.CallParticipantsFragment$Node$ProfilePicture r0 = r3.getProfilePicture()
            r1 = 0
            if (r0 != 0) goto L7d
            r0 = r1
        L14:
            r2.profileImageUri = r0
            com.oculus.graphql.facebook.messengercall.CallParticipantsFragment$Node$BackgroundImage r0 = r3.getBackgroundImage()
            if (r0 == 0) goto L24
            com.oculus.graphql.facebook.messengercall.CallParticipantsFragment$Node$BackgroundImage r0 = r3.getBackgroundImage()
            java.lang.String r1 = r0.getDownloadableUri()
        L24:
            r2.backgroundImageUri = r1
            boolean r0 = r3.getIsBlockedByViewer()
            if (r0 == 0) goto L71
            com.oculus.panelapp.messengercall.models.BlockedByViewerStatus r0 = com.oculus.panelapp.messengercall.models.BlockedByViewerStatus.FULLY_BLOCKED
        L2e:
            r2.blockedByViewerStatus = r0
            com.oculus.graphql.facebook.messengercall.CallParticipantsFragment$Node$VrData r0 = r3.getVrData()
            if (r0 == 0) goto L5c
            com.oculus.graphql.facebook.messengercall.CallParticipantsFragment$Node$VrData r0 = r3.getVrData()
            com.oculus.graphql.facebook.messengercall.CallParticipantsFragment$Node$VrData$VrPersona r0 = r0.getVrPersona()
            if (r0 == 0) goto L5c
            com.oculus.graphql.facebook.messengercall.CallParticipantsFragment$Node$VrData r0 = r3.getVrData()
            com.oculus.graphql.facebook.messengercall.CallParticipantsFragment$Node$VrData$VrPersona r0 = r0.getVrPersona()
            java.lang.String r0 = r0.getOcId()
            r2.oculusId = r0
            com.oculus.graphql.facebook.messengercall.CallParticipantsFragment$Node$VrData r0 = r3.getVrData()
            com.oculus.graphql.facebook.messengercall.CallParticipantsFragment$Node$VrData$VrPersona r0 = r0.getVrPersona()
            java.lang.String r0 = r0.getVrPresence()
            r2.vrPresence = r0
        L5c:
            com.oculus.graphql.facebook.messengercall.CallParticipantsFragment$Node$LastActiveMessagesStatus r0 = r3.getLastActiveMessagesStatus()
            if (r0 == 0) goto L6d
            com.oculus.graphql.facebook.messengercall.CallParticipantsFragment$Node$LastActiveMessagesStatus r0 = r3.getLastActiveMessagesStatus()
            boolean r1 = r0.getIsCurrentlyActive()
            r0 = 1
            if (r1 != 0) goto L6e
        L6d:
            r0 = 0
        L6e:
            r2.isActiveOnMessenger = r0
            return r2
        L71:
            boolean r0 = r3.getIsMessageBlockedByViewer()
            if (r0 == 0) goto L7a
            com.oculus.panelapp.messengercall.models.BlockedByViewerStatus r0 = com.oculus.panelapp.messengercall.models.BlockedByViewerStatus.MESSAGE_BLOCKED
            goto L2e
        L7a:
            com.oculus.panelapp.messengercall.models.BlockedByViewerStatus r0 = com.oculus.panelapp.messengercall.models.BlockedByViewerStatus.UNBLOCKED
            goto L2e
        L7d:
            com.oculus.graphql.facebook.messengercall.CallParticipantsFragment$Node$ProfilePicture r0 = r3.getProfilePicture()
            java.lang.String r0 = r0.getDownloadableUri()
            goto L14
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.messengercall.models.CallParticipantState.setGraphQlUserInfo(com.oculus.graphql.facebook.messengercall.CallParticipantsFragment$Node):com.oculus.panelapp.messengercall.models.CallParticipantState");
    }

    public String toString() {
        StringBuilder A0j = AnonymousClass001.A0j("{");
        A0j.append("userId=");
        A0j.append(this.userId);
        A0j.append(", ");
        A0j.append("name=");
        A0j.append(this.name);
        A0j.append(", ");
        A0j.append("profileImageUri=");
        A0j.append(this.profileImageUri);
        A0j.append(", ");
        A0j.append("backgroundImageUri=");
        A0j.append(this.backgroundImageUri);
        A0j.append(", ");
        A0j.append("isCaller=");
        A0j.append(this.isCaller);
        A0j.append(", ");
        A0j.append("state=");
        A0j.append(Utils.participantStateToString(this.state));
        A0j.append(", ");
        A0j.append("audioState=");
        A0j.append(Utils.audioStateToString(this.audioState));
        A0j.append(", ");
        A0j.append("playbackVolume=");
        A0j.append(this.playbackVolume);
        A0j.append(", ");
        A0j.append("block=");
        A0j.append(this.blockedByViewerStatus.toString());
        A0j.append(", ");
        A0j.append("presenceInfo=");
        A0j.append(this.presenceInfo);
        A0j.append(", ");
        A0j.append("oculusId=");
        A0j.append(this.oculusId);
        A0j.append(", ");
        A0j.append("vrPresence=");
        A0j.append(this.vrPresence);
        A0j.append(", ");
        A0j.append("isActiveOnMessenger=");
        A0j.append(this.isActiveOnMessenger);
        A0j.append(", ");
        A0j.append("homeState=");
        A0j.append(this.homeState);
        return AnonymousClass001.A0Z("}", A0j);
    }

    public CallParticipantState setGraphQlUserInfo(@Nullable String str, @Nullable String str2, @Nullable String str3, BlockedByViewerStatus blockedByViewerStatus, @Nullable String str4, boolean z, @Nullable String str5, @Nullable String str6) {
        this.name = str;
        this.shortName = str2;
        this.profileImageUri = str3;
        this.blockedByViewerStatus = blockedByViewerStatus;
        this.vrPresence = str4;
        this.isActiveOnMessenger = z;
        this.oculusId = str5;
        if (str6 != null) {
            this.userId = str6;
        }
        return this;
    }
}
