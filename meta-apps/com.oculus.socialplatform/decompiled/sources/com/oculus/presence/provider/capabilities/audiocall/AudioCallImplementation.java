package com.oculus.presence.provider.capabilities.audiocall;

import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.oculus.presence.IHomeProviderShell;
import com.oculus.presence.grouping.capabilities.audiocall.CallLaunchConfig;
import com.oculus.presence.grouping.capabilities.audiocall.UserMicStatePair;
import com.oculus.presence.provider.capabilities.ICapabilityImplementation;
import java.util.List;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public abstract class AudioCallImplementation implements ICapabilityImplementation {
    public abstract void endCall();

    @Nullable
    public String getCallButtonLabel() {
        return null;
    }

    @Nullable
    public CallLaunchConfig getCallLaunchConfig() {
        return null;
    }

    public abstract Context getContext();

    public abstract int getMicState();

    @Override // com.oculus.presence.provider.capabilities.ICapabilityImplementation
    public final int getType() {
        return 1;
    }

    public float getVolume() {
        return -1.0f;
    }

    public abstract void onExternalVoipConnection(long j);

    public abstract void onMicStateChangeRequest(int i, String str);

    public void onSetShell(IHomeProviderShell iHomeProviderShell) {
    }

    public void onVolumeChangeRequest(float f) {
    }

    public boolean supportsRemoteParticipantMicStateInfo() {
        return false;
    }

    public List<UserMicStatePair> getRemoteParticipantMicStates() {
        return ImmutableList.of();
    }
}
