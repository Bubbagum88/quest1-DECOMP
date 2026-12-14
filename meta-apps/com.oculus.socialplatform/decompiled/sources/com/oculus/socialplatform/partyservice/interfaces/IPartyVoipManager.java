package com.oculus.socialplatform.partyservice.interfaces;

import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableMap;
import com.oculus.util.constants.MicrophoneButtonState;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public interface IPartyVoipManager {
    long getCurrentPartyId();

    long[] getExternalVoipConnectionIds();

    boolean getIsActive();

    boolean getIsUsingMicrophoneExclusively();

    int getMicState();

    long getMsSinceLastSpoken();

    ImmutableMap<Long, MicrophoneButtonState> getRemoteParticipantMicStates();

    String getSystemVoipStatus();

    float getSystemVoipVolume();

    void partyChatStop();

    boolean partyHasParticipantRecentlySpoken(long j);

    void setExternalVoipConnectionId(long j);

    void setMicState(int i);

    void setSystemVoipSuppressed(boolean z);

    void setSystemVoipVolume(float f);

    void tearDown();
}
