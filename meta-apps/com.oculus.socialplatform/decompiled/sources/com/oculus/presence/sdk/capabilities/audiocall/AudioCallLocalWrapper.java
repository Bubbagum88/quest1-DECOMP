package com.oculus.presence.sdk.capabilities.audiocall;

import android.os.IBinder;
import android.os.RemoteException;
import com.google.common.collect.ImmutableList;
import com.oculus.presence.ALog;
import com.oculus.presence.IHomeProviderShell;
import com.oculus.presence.grouping.capabilities.audiocall.CallLaunchConfig;
import com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability;
import com.oculus.presence.grouping.capabilities.audiocall.IMicStateListener;
import com.oculus.presence.grouping.capabilities.audiocall.UserMicStatePair;
import com.oculus.presence.sdk.capabilities.ICapabilityLocalWrapper;
import com.oculus.qplclient.Utils;
import java.util.Iterator;
import java.util.List;
import java.util.Set;
import javax.annotation.Nullable;
import kotlin.AnonymousClass001;
import kotlin.C1Gd;
import kotlin.C1Ge;

/* loaded from: classes2.dex */
public class AudioCallLocalWrapper extends IMicStateListener.Stub implements IAudioCallCapability, ICapabilityLocalWrapper {
    public long mExternalVoipSessionId;
    public IAudioCallCapability mRemoteAudioCallCapability;
    public boolean mSupportsRemoteParticipantMicStateInfo;
    public int mCurrentMicState = 0;
    public int mPendingMicState = 0;
    public float mCurrentVolume = -1.0f;
    public float mPendingVolume = -1.0f;
    public final Set<IMicStateListener> mMicStateListeners = AnonymousClass001.A0q();

    @Override // com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability
    public synchronized void addMicStateListener(IMicStateListener iMicStateListener) throws RemoteException {
        iMicStateListener.onMicStateChanged(this.mCurrentMicState);
        this.mMicStateListeners.add(iMicStateListener);
    }

    @Override // com.oculus.presence.sdk.capabilities.ICapabilityLocalWrapper
    public synchronized void connect(IBinder iBinder) throws RemoteException {
        if (iBinder == null) {
            throw AnonymousClass001.A0M("connect called with null remote audio call capability!");
        }
        if (this.mRemoteAudioCallCapability != null) {
            disconnect();
        }
        IAudioCallCapability asInterface = IAudioCallCapability.Stub.asInterface(iBinder);
        this.mRemoteAudioCallCapability = asInterface;
        asInterface.asBinder().linkToDeath(new IBinder.DeathRecipient() { // from class: com.oculus.presence.sdk.capabilities.audiocall.AudioCallLocalWrapper.1
            @Override // android.os.IBinder.DeathRecipient
            public void binderDied() {
                AudioCallLocalWrapper.this.disconnect();
            }
        }, 0);
        this.mRemoteAudioCallCapability.addMicStateListener(this);
        long j = this.mExternalVoipSessionId;
        if (j != 0) {
            this.mRemoteAudioCallCapability.setExternalVoipSessionId(j);
        }
        int i = this.mPendingMicState;
        if (i != 0) {
            this.mRemoteAudioCallCapability.setMicState(i);
        }
        float f = this.mPendingVolume;
        if (f >= Utils.MEMORY_PRESSURE_0) {
            this.mRemoteAudioCallCapability.setVolume(f);
        }
        this.mSupportsRemoteParticipantMicStateInfo = this.mRemoteAudioCallCapability.supportsRemoteParticipantMicStateInfo();
    }

    @Override // com.oculus.presence.sdk.capabilities.ICapabilityLocalWrapper
    public synchronized void disconnect() {
        try {
            IAudioCallCapability iAudioCallCapability = this.mRemoteAudioCallCapability;
            if (iAudioCallCapability != null && iAudioCallCapability.asBinder().pingBinder()) {
                this.mRemoteAudioCallCapability.removeMicStateListener(this);
            }
        } catch (RemoteException e) {
            ALog.e(AudioCallLocalWrapper.class, e, "error removing self as listener on disconnect", new Object[0]);
        }
        this.mRemoteAudioCallCapability = null;
        this.mCurrentMicState = 0;
        this.mCurrentVolume = -1.0f;
    }

    @Override // com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability
    public synchronized void endCall() {
        IAudioCallCapability iAudioCallCapability = this.mRemoteAudioCallCapability;
        if (iAudioCallCapability != null) {
            try {
                iAudioCallCapability.endCall();
            } catch (RemoteException e) {
                C1Ge.A1K(AudioCallLocalWrapper.class, "failed to end call", e);
            }
        }
    }

    @Override // com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability
    @Nullable
    public synchronized String getCallButtonLabel() throws RemoteException {
        return this.mRemoteAudioCallCapability.getCallButtonLabel();
    }

    @Override // com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability
    @Nullable
    public synchronized CallLaunchConfig getCallLaunchConfig() throws RemoteException {
        return this.mRemoteAudioCallCapability.getCallLaunchConfig();
    }

    @Override // com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability
    public synchronized int getMicState() {
        IAudioCallCapability iAudioCallCapability;
        if (this.mCurrentMicState == 0 && (iAudioCallCapability = this.mRemoteAudioCallCapability) != null) {
            try {
                this.mCurrentMicState = iAudioCallCapability.getMicState();
            } catch (RemoteException e) {
                C1Ge.A1K(AudioCallLocalWrapper.class, "error trying to fetch latest mic state", e);
            }
        }
        return this.mCurrentMicState;
    }

    @Override // com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability
    public synchronized List<UserMicStatePair> getRemoteParticipantMicStates() {
        List<UserMicStatePair> remoteParticipantMicStates;
        if (!this.mSupportsRemoteParticipantMicStateInfo) {
            throw C1Gd.A0t("this audio call does not support remote user mic states");
        }
        IAudioCallCapability iAudioCallCapability = this.mRemoteAudioCallCapability;
        if (iAudioCallCapability != null) {
            try {
                remoteParticipantMicStates = iAudioCallCapability.getRemoteParticipantMicStates();
            } catch (RemoteException e) {
                C1Ge.A1K(AudioCallLocalWrapper.class, "failed to get remote user mic states", e);
            }
        }
        remoteParticipantMicStates = ImmutableList.of();
        return remoteParticipantMicStates;
    }

    @Override // com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability
    public synchronized float getVolume() {
        IAudioCallCapability iAudioCallCapability;
        if (this.mCurrentVolume < Utils.MEMORY_PRESSURE_0 && (iAudioCallCapability = this.mRemoteAudioCallCapability) != null) {
            try {
                this.mCurrentVolume = iAudioCallCapability.getVolume();
            } catch (RemoteException e) {
                C1Ge.A1K(AudioCallLocalWrapper.class, "error trying to fetch latest volume", e);
            }
        }
        return this.mCurrentVolume;
    }

    @Override // com.oculus.presence.grouping.capabilities.audiocall.IMicStateListener
    public synchronized void onMicStateChanged(int i) throws RemoteException {
        this.mCurrentMicState = i;
        this.mPendingMicState = 0;
        Iterator<IMicStateListener> it = this.mMicStateListeners.iterator();
        while (it.hasNext()) {
            it.next().onMicStateChanged(i);
        }
    }

    @Override // com.oculus.presence.grouping.capabilities.audiocall.IMicStateListener
    public synchronized void onRemoteParticipantMicStatesChanged(List<UserMicStatePair> list) throws RemoteException {
        Iterator<IMicStateListener> it = this.mMicStateListeners.iterator();
        while (it.hasNext()) {
            it.next().onRemoteParticipantMicStatesChanged(list);
        }
    }

    @Override // com.oculus.presence.grouping.capabilities.audiocall.IMicStateListener
    public synchronized void onVolumeChanged(float f) throws RemoteException {
        this.mCurrentVolume = f;
        this.mPendingVolume = -1.0f;
        Iterator<IMicStateListener> it = this.mMicStateListeners.iterator();
        while (it.hasNext()) {
            it.next().onVolumeChanged(f);
        }
    }

    @Override // com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability
    public synchronized void removeMicStateListener(IMicStateListener iMicStateListener) {
        this.mMicStateListeners.remove(iMicStateListener);
    }

    @Override // com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability
    public synchronized void setExternalVoipSessionId(long j) throws RemoteException {
        this.mExternalVoipSessionId = j;
        IAudioCallCapability iAudioCallCapability = this.mRemoteAudioCallCapability;
        if (iAudioCallCapability != null) {
            iAudioCallCapability.setExternalVoipSessionId(j);
        }
    }

    @Override // com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability
    public synchronized void setHomeProviderShell(IHomeProviderShell iHomeProviderShell) {
        IAudioCallCapability iAudioCallCapability = this.mRemoteAudioCallCapability;
        if (iAudioCallCapability != null) {
            try {
                iAudioCallCapability.setHomeProviderShell(iHomeProviderShell);
            } catch (RemoteException e) {
                C1Ge.A1K(AudioCallLocalWrapper.class, "failed to set home provider delegate", e);
            }
        }
    }

    @Override // com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability
    public synchronized void setMicState(int i) throws RemoteException {
        this.mPendingMicState = i;
        IAudioCallCapability iAudioCallCapability = this.mRemoteAudioCallCapability;
        if (iAudioCallCapability != null) {
            iAudioCallCapability.setMicState(i);
        }
    }

    @Override // com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability
    public synchronized void setVolume(float f) throws RemoteException {
        if (f < Utils.MEMORY_PRESSURE_0 || f > 1.0f) {
            throw AnonymousClass001.A0M("volume must be a floating point value between 0 and 1 (inclusive)!");
        }
        this.mPendingVolume = f;
        IAudioCallCapability iAudioCallCapability = this.mRemoteAudioCallCapability;
        if (iAudioCallCapability != null) {
            iAudioCallCapability.setVolume(f);
        }
    }

    @Override // com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability
    public boolean supportsRemoteParticipantMicStateInfo() {
        return this.mSupportsRemoteParticipantMicStateInfo;
    }

    public AudioCallLocalWrapper(IBinder iBinder) throws RemoteException {
        connect(iBinder);
    }
}
