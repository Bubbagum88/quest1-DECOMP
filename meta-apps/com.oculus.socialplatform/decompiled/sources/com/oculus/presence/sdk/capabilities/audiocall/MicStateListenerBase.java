package com.oculus.presence.sdk.capabilities.audiocall;

import com.oculus.presence.grouping.capabilities.audiocall.IMicStateListener;
import com.oculus.presence.grouping.capabilities.audiocall.UserMicStatePair;
import java.util.List;

/* loaded from: classes2.dex */
public abstract class MicStateListenerBase extends IMicStateListener.Stub {
    public void onMicStateChanged(int i) {
    }

    public void onRemoteParticipantMicStatesChanged(List<UserMicStatePair> list) {
    }

    public void onVolumeChanged(float f) {
    }
}
