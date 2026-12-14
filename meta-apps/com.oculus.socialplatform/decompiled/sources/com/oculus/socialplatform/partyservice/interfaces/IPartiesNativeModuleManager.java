package com.oculus.socialplatform.partyservice.interfaces;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.inject.RequiresBinding;
import com.google.common.collect.ImmutableMap;
import com.oculus.util.constants.MicrophoneButtonState;
import javax.annotation.Nullable;

@RequiresBinding
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public interface IPartiesNativeModuleManager {

    public enum InitState {
        UNINITIALIZED,
        INITIALIZED,
        INITIALIZATION_ERROR,
        UNKNOWN
    }

    void callNativePartyChatStart(long j, @Nullable String str);

    void callNativePartyChatStop();

    void callNativeStartOrResume(long j, @Nullable String str);

    long getCurrentPartyId();

    @Nullable
    long[] getExternalVoipConnectionIdsAsFlatMap();

    boolean getHasParticipantRecentlySpoken(long j);

    InitState getInitState();

    long getMsSinceLastSpoken();

    float getPartyChatVolumeX();

    MicrophoneButtonState getPartyMicrophoneState();

    ImmutableMap<Long, MicrophoneButtonState> getRemoteParticipantMicStates();

    String getSystemVoipStatusX();

    boolean is3pAppMicRecordingBlocked();

    void setExternalVoipConnectionId(long j);

    void setPartyChatVolumeX(float f);

    void setPartyMicrophoneState(MicrophoneButtonState microphoneButtonState, @Nullable String str, boolean z);
}
