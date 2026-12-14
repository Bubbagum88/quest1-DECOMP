package com.oculus.panelapp.messengercall.models;

import androidx.annotation.Nullable;
import androidx.annotation.RequiresApi;
import com.facebook.hyperspace.api2.models.CallInfo;
import com.facebook.hyperspace.api2.models.Participant;
import com.facebook.hyperspace.api2.models.Utils;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.socialtablet.fetchers.models.StrangerSocialUser$$ExternalSyntheticBackport0;
import com.oculus.graphql.oculus.messengercall.MessengerCallGroupLaunchQueryResponse;
import java.util.Arrays;
import java.util.LinkedHashMap;
import java.util.Map;
import kotlin.AnonymousClass001;
import kotlin.C1Ge;
import kotlin.C1Gf;

@RequiresApi(api = 24)
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class MessengerCallState {
    public final long callHandle;
    public final ConnectionState connectionState;
    public final String fbViewerId;

    @Nullable
    public final Location groupLaunch;
    public boolean isCallIncomingTransfer;
    public final boolean isIncomingCall;
    public final boolean is_e2ee_encrypted;
    public boolean mOpenToFriends;
    public final LinkedHashMap<String, CallParticipantState> participants;
    public float playbackVolume;
    public final String sharedCallId;
    public final int status;

    @Nullable
    public final String threadKey;

    public boolean equals(@Nullable Object obj) {
        if (obj == this) {
            return true;
        }
        if (!(obj instanceof MessengerCallState)) {
            return false;
        }
        MessengerCallState messengerCallState = (MessengerCallState) obj;
        return StrangerSocialUser$$ExternalSyntheticBackport0.m(messengerCallState.sharedCallId, this.sharedCallId) && messengerCallState.callHandle == this.callHandle && messengerCallState.status == this.status && StrangerSocialUser$$ExternalSyntheticBackport0.m(messengerCallState.fbViewerId, this.fbViewerId) && StrangerSocialUser$$ExternalSyntheticBackport0.m(Float.valueOf(messengerCallState.playbackVolume), Float.valueOf(this.playbackVolume)) && StrangerSocialUser$$ExternalSyntheticBackport0.m(messengerCallState.participants, this.participants) && StrangerSocialUser$$ExternalSyntheticBackport0.m(messengerCallState.groupLaunchId(), groupLaunchId()) && StrangerSocialUser$$ExternalSyntheticBackport0.m(Boolean.valueOf(messengerCallState.isCallIncomingTransfer), Boolean.valueOf(this.isCallIncomingTransfer));
    }

    public final ConnectionState connectionState() {
        return this.connectionState;
    }

    public final String fbViewerId() {
        return this.fbViewerId;
    }

    public final float getPlaybackVolume() {
        return this.playbackVolume;
    }

    public final String getSharedCallId() {
        return this.sharedCallId;
    }

    @Nullable
    public final String groupLaunchId() {
        Location location = this.groupLaunch;
        if (location == null) {
            return null;
        }
        return location.id;
    }

    @Nullable
    public final String groupLaunchLocationAppName() {
        Location location = this.groupLaunch;
        if (location == null) {
            return null;
        }
        return location.appName;
    }

    @Nullable
    public final String groupLaunchLocationDestinationName() {
        Location location = this.groupLaunch;
        if (location == null) {
            return null;
        }
        return location.displayName;
    }

    @Nullable
    public final String groupLaunchLocationIconUri() {
        Location location = this.groupLaunch;
        if (location == null) {
            return null;
        }
        return location.imageUri;
    }

    public int hashCode() {
        return Arrays.hashCode(new Object[]{Long.valueOf(this.callHandle), this.sharedCallId, this.fbViewerId});
    }

    public final boolean isEncrypted() {
        return this.is_e2ee_encrypted;
    }

    public final boolean isGroupCall() {
        return C1Ge.A1V(this.participants.values().size(), 2);
    }

    public final boolean isIncomingCall() {
        return this.isIncomingCall;
    }

    public final boolean isIncomingTransfer() {
        return this.isCallIncomingTransfer;
    }

    public boolean isOpenToFriends() {
        return this.mOpenToFriends;
    }

    public final LinkedHashMap<String, CallParticipantState> participants() {
        return this.participants;
    }

    public void setOpenToFriends(boolean z) {
        this.mOpenToFriends = z;
    }

    public final int status() {
        return this.status;
    }

    @Nullable
    public final String threadKey() {
        return this.threadKey;
    }

    public MessengerCallState(CallInfo callInfo, @Nullable MessengerCallInfo messengerCallInfo, @Nullable MessengerCallGroupLaunchQueryResponse messengerCallGroupLaunchQueryResponse, @Nullable HomeState homeState, Map<String, PresenceState> map, boolean z) {
        CallParticipantState callParticipantState;
        this.playbackVolume = 1.0f;
        this.isCallIncomingTransfer = false;
        LinkedHashMap<String, CallParticipantState> A0S = C1Gf.A0S();
        ConnectionState connectionState = ConnectionState.DISCONNECTED;
        for (Participant participant : callInfo.remoteParticipants) {
            CallParticipantState callParticipantState2 = A0S.get(participant.userId);
            if (callParticipantState2 == null) {
                callParticipantState2 = new CallParticipantState();
                A0S.put(participant.userId, callParticipantState2);
            }
            callParticipantState2.setHyperspaceParticipantInfo(participant);
            ConnectionState connectionState2 = ConnectionState.CONNECTED;
            if (connectionState != connectionState2) {
                if (participant.state == 7) {
                    connectionState = connectionState2;
                    this.playbackVolume = participant.playbackVolume;
                } else if (callParticipantState2.isRinging()) {
                    connectionState = ConnectionState.RINGING;
                }
            }
            if (connectionState == ConnectionState.DISCONNECTED && callInfo.status == 3 && callInfo.selfParticipant.state == 7) {
                connectionState = ConnectionState.CONNECTED;
            }
        }
        int i = callInfo.threadType;
        this.is_e2ee_encrypted = i == 3 || i == 4;
        this.connectionState = connectionState;
        CallParticipantState callParticipantState3 = A0S.get(callInfo.selfParticipant.userId);
        if (callParticipantState3 == null) {
            callParticipantState3 = new CallParticipantState();
            A0S.put(callInfo.selfParticipant.userId, callParticipantState3);
        }
        callParticipantState3.setHyperspaceParticipantInfo(callInfo.selfParticipant);
        if (messengerCallInfo != null) {
            for (CallParticipantState callParticipantState4 : messengerCallInfo.mCallParticipants) {
                CallParticipantState callParticipantState5 = A0S.get(callParticipantState4.userId);
                if (callParticipantState5 != null) {
                    callParticipantState5.setGraphQlUserInfo(callParticipantState4.name, callParticipantState4.shortName, callParticipantState4.profileImageUri, callParticipantState4.blockedByViewerStatus, callParticipantState4.vrPresence, callParticipantState4.isActiveOnMessenger, callParticipantState4.oculusId, callParticipantState4.userId);
                    String str = callParticipantState4.oculusId;
                    if (str != null) {
                        callParticipantState5.presenceInfo = map.get(str);
                    }
                }
            }
            this.mOpenToFriends = messengerCallInfo.mIsVisibleToFriends;
        }
        if (homeState != null && (callParticipantState = A0S.get(String.valueOf(homeState.mOwnerID))) != null) {
            callParticipantState.homeState = homeState;
        }
        this.threadKey = messengerCallInfo == null ? null : messengerCallInfo.mThreadKey;
        this.isIncomingCall = callInfo.isIncomingRing();
        this.callHandle = callInfo.callHandle;
        this.sharedCallId = callInfo.sharedCallId;
        this.fbViewerId = callInfo.selfParticipant.userId;
        this.status = callInfo.status;
        this.participants = A0S;
        this.groupLaunch = LocationResponseHelper.convertFromGroupLaunchResponse(messengerCallGroupLaunchQueryResponse);
        this.isCallIncomingTransfer = z;
    }

    public String toString() {
        StringBuilder A0j = AnonymousClass001.A0j("{");
        A0j.append("callHandle=");
        A0j.append(this.callHandle);
        A0j.append(", ");
        A0j.append("sharedCallId=");
        A0j.append(this.sharedCallId);
        A0j.append(", ");
        A0j.append("fbViewerId=");
        A0j.append(this.fbViewerId);
        A0j.append(", ");
        A0j.append("status=");
        A0j.append(Utils.callStatusToString(this.status));
        A0j.append(", ");
        A0j.append("participants=");
        A0j.append(this.participants);
        A0j.append(", ");
        A0j.append("playbackVolume=");
        A0j.append(this.playbackVolume);
        A0j.append(", ");
        A0j.append("threadKey=");
        A0j.append(this.threadKey);
        A0j.append(", ");
        A0j.append("isCallIncomingTransfer=");
        A0j.append(this.isCallIncomingTransfer);
        A0j.append("}");
        A0j.append("groupLaunch=");
        return AnonymousClass001.A0Z(groupLaunchId(), A0j);
    }

    public MessengerCallState(CallInfo callInfo, @Nullable MessengerCallInfo messengerCallInfo, @Nullable MessengerCallGroupLaunchQueryResponse messengerCallGroupLaunchQueryResponse, @Nullable HomeState homeState, Map<String, PresenceState> map) {
        this(callInfo, messengerCallInfo, messengerCallGroupLaunchQueryResponse, homeState, map, false);
    }
}
