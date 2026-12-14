package com.oculus.partycontroller;

import android.os.Bundle;
import com.facebook.inject.RequiresBinding;
import com.oculus.platforminitexception.PlatformInitException;
import javax.annotation.Nullable;

@RequiresBinding
/* loaded from: classes2.dex */
public interface PartyController {
    void beginPartyActiveStateEnforcement(long j, String str);

    void endCall();

    void endPartyActiveStateEnforcement();

    long getCurrentPartyId();

    boolean getHasParticipantRecentlySpoken(long j);

    float getPartyChatVolumeX() throws PlatformInitException;

    String getPartyMicrophoneState();

    void setPartyChatVolumeX(float f) throws PlatformInitException;

    void setPartyMicrophoneState(String str, @Nullable String str2);

    Bundle startPartyChat(long j);

    Bundle startPartyChat(long j, @Nullable String str, @Nullable String str2, @Nullable String str3);

    Bundle stopPartyChat();
}
