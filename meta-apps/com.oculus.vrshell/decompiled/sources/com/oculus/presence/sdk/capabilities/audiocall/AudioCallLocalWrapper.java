package com.oculus.presence.sdk.capabilities.audiocall;

import android.os.IBinder;
import android.os.IInterface;
import android.os.RemoteException;
import com.google.common.collect.RegularImmutableList;
import com.oculus.presence.ALog;
import com.oculus.presence.IHomeProviderShell;
import com.oculus.presence.grouping.capabilities.audiocall.CallLaunchConfig;
import com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability;
import com.oculus.presence.grouping.capabilities.audiocall.IMicStateListener;
import com.oculus.presence.grouping.capabilities.audiocall.UserMicStatePair;
import com.oculus.presence.sdk.capabilities.ICapabilityLocalWrapper;
import java.util.HashSet;
import java.util.Iterator;
import java.util.List;
import java.util.Set;

/* loaded from: classes.dex */
public class AudioCallLocalWrapper extends IMicStateListener.Stub implements IAudioCallCapability, ICapabilityLocalWrapper {
    private long mExternalVoipSessionId;
    private IAudioCallCapability mRemoteAudioCallCapability;
    private boolean mSupportsRemoteParticipantMicStateInfo;
    private int mCurrentMicState = 0;
    private int mPendingMicState = 0;
    private float mCurrentVolume = -1.0f;
    private float mPendingVolume = -1.0f;
    private final Set<IMicStateListener> mMicStateListeners = new HashSet();

    public AudioCallLocalWrapper(IBinder iBinder) throws RemoteException {
        connect(iBinder);
    }

    @Override // com.oculus.presence.sdk.capabilities.ICapabilityLocalWrapper
    public final synchronized void connect(IBinder iBinder) throws RemoteException {
        IAudioCallCapability proxy;
        if (iBinder == null) {
            throw new IllegalArgumentException("connect called with null remote audio call capability!");
        }
        if (this.mRemoteAudioCallCapability != null) {
            disconnect();
        }
        IInterface iInterfaceQueryLocalInterface = iBinder.queryLocalInterface("com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability");
        if (iInterfaceQueryLocalInterface != null && (iInterfaceQueryLocalInterface instanceof IAudioCallCapability)) {
            proxy = (IAudioCallCapability) iInterfaceQueryLocalInterface;
        } else {
            proxy = new IAudioCallCapability.Stub.Proxy(iBinder);
        }
        this.mRemoteAudioCallCapability = proxy;
        this.mRemoteAudioCallCapability.asBinder().linkToDeath(new IBinder.DeathRecipient() { // from class: com.oculus.presence.sdk.capabilities.audiocall.AudioCallLocalWrapper.1
            @Override // android.os.IBinder.DeathRecipient
            public final void binderDied() {
                AudioCallLocalWrapper.this.disconnect();
            }
        }, 0);
        this.mRemoteAudioCallCapability.addMicStateListener(this);
        if (this.mExternalVoipSessionId != 0) {
            this.mRemoteAudioCallCapability.setExternalVoipSessionId(this.mExternalVoipSessionId);
        }
        if (this.mPendingMicState != 0) {
            this.mRemoteAudioCallCapability.setMicState(this.mPendingMicState);
        }
        if (this.mPendingVolume >= 0.0f) {
            this.mRemoteAudioCallCapability.setVolume(this.mPendingVolume);
        }
        this.mSupportsRemoteParticipantMicStateInfo = this.mRemoteAudioCallCapability.supportsRemoteParticipantMicStateInfo();
    }

    @Override // com.oculus.presence.sdk.capabilities.ICapabilityLocalWrapper
    public final synchronized void disconnect() {
        try {
        } catch (RemoteException e) {
            ALog.e(AudioCallLocalWrapper.class, e, "error removing self as listener on disconnect", new Object[0]);
        }
        if (this.mRemoteAudioCallCapability != null && this.mRemoteAudioCallCapability.asBinder().pingBinder()) {
            this.mRemoteAudioCallCapability.removeMicStateListener(this);
            this.mRemoteAudioCallCapability = null;
            this.mCurrentMicState = 0;
            this.mCurrentVolume = -1.0f;
        } else {
            this.mRemoteAudioCallCapability = null;
            this.mCurrentMicState = 0;
            this.mCurrentVolume = -1.0f;
        }
    }

    @Override // com.oculus.presence.grouping.capabilities.audiocall.IMicStateListener
    public final synchronized void onMicStateChanged(int i) throws RemoteException {
        this.mCurrentMicState = i;
        this.mPendingMicState = 0;
        Iterator<IMicStateListener> it = this.mMicStateListeners.iterator();
        while (it.hasNext()) {
            it.next().onMicStateChanged(i);
        }
    }

    @Override // com.oculus.presence.grouping.capabilities.audiocall.IMicStateListener
    public final synchronized void onRemoteParticipantMicStatesChanged(List<UserMicStatePair> list) throws RemoteException {
        Iterator<IMicStateListener> it = this.mMicStateListeners.iterator();
        while (it.hasNext()) {
            it.next().onRemoteParticipantMicStatesChanged(list);
        }
    }

    @Override // com.oculus.presence.grouping.capabilities.audiocall.IMicStateListener
    public final synchronized void onVolumeChanged(float f) throws RemoteException {
        this.mCurrentVolume = f;
        this.mPendingVolume = -1.0f;
        Iterator<IMicStateListener> it = this.mMicStateListeners.iterator();
        while (it.hasNext()) {
            it.next().onVolumeChanged(f);
        }
    }

    @Override // com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability
    public final synchronized int getMicState() {
        if (this.mCurrentMicState == 0 && this.mRemoteAudioCallCapability != null) {
            try {
                this.mCurrentMicState = this.mRemoteAudioCallCapability.getMicState();
            } catch (RemoteException e) {
                ALog.e(AudioCallLocalWrapper.class, e, "error trying to fetch latest mic state", new Object[0]);
            }
        }
        return this.mCurrentMicState;
    }

    @Override // com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability
    public final synchronized void setMicState(int i) throws RemoteException {
        this.mPendingMicState = i;
        if (this.mRemoteAudioCallCapability == null) {
            return;
        }
        this.mRemoteAudioCallCapability.setMicState(i);
    }

    @Override // com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability
    public final synchronized float getVolume() {
        if (this.mCurrentVolume < 0.0f && this.mRemoteAudioCallCapability != null) {
            try {
                this.mCurrentVolume = this.mRemoteAudioCallCapability.getVolume();
            } catch (RemoteException e) {
                ALog.e(AudioCallLocalWrapper.class, e, "error trying to fetch latest volume", new Object[0]);
            }
        }
        return this.mCurrentVolume;
    }

    @Override // com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability
    public final synchronized void setVolume(float f) throws RemoteException {
        if (f < 0.0f || f > 1.0f) {
            throw new IllegalArgumentException("volume must be a floating point value between 0 and 1 (inclusive)!");
        }
        this.mPendingVolume = f;
        if (this.mRemoteAudioCallCapability == null) {
            return;
        }
        this.mRemoteAudioCallCapability.setVolume(f);
    }

    @Override // com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability
    public final synchronized void setExternalVoipSessionId(long j) throws RemoteException {
        this.mExternalVoipSessionId = j;
        if (this.mRemoteAudioCallCapability == null) {
            return;
        }
        this.mRemoteAudioCallCapability.setExternalVoipSessionId(j);
    }

    @Override // com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability
    public final synchronized void addMicStateListener(IMicStateListener iMicStateListener) throws RemoteException {
        iMicStateListener.onMicStateChanged(this.mCurrentMicState);
        this.mMicStateListeners.add(iMicStateListener);
    }

    @Override // com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability
    public final synchronized void removeMicStateListener(IMicStateListener iMicStateListener) {
        this.mMicStateListeners.remove(iMicStateListener);
    }

    @Override // com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability
    public final synchronized void endCall() {
        if (this.mRemoteAudioCallCapability != null) {
            try {
                this.mRemoteAudioCallCapability.endCall();
            } catch (RemoteException e) {
                ALog.e(AudioCallLocalWrapper.class, e, "failed to end call", new Object[0]);
            }
        }
    }

    @Override // com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability
    public final synchronized void setHomeProviderShell(IHomeProviderShell iHomeProviderShell) {
        if (this.mRemoteAudioCallCapability != null) {
            try {
                this.mRemoteAudioCallCapability.setHomeProviderShell(iHomeProviderShell);
            } catch (RemoteException e) {
                ALog.e(AudioCallLocalWrapper.class, e, "failed to set home provider delegate", new Object[0]);
            }
        }
    }

    @Override // com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability
    public final boolean supportsRemoteParticipantMicStateInfo() {
        return this.mSupportsRemoteParticipantMicStateInfo;
    }

    @Override // com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability
    public final synchronized List<UserMicStatePair> getRemoteParticipantMicStates() {
        if (!this.mSupportsRemoteParticipantMicStateInfo) {
            throw new UnsupportedOperationException("this audio call does not support remote user mic states");
        }
        if (this.mRemoteAudioCallCapability != null) {
            try {
                return this.mRemoteAudioCallCapability.getRemoteParticipantMicStates();
            } catch (RemoteException e) {
                ALog.e(AudioCallLocalWrapper.class, e, "failed to get remote user mic states", new Object[0]);
            }
        }
        return RegularImmutableList.EMPTY;
    }

    @Override // com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability
    public final synchronized String getCallButtonLabel() throws RemoteException {
        if (this.mRemoteAudioCallCapability == null) {
            return null;
        }
        return this.mRemoteAudioCallCapability.getCallButtonLabel();
    }

    @Override // com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability
    public final synchronized CallLaunchConfig getCallLaunchConfig() throws RemoteException {
        if (this.mRemoteAudioCallCapability == null) {
            return null;
        }
        return this.mRemoteAudioCallCapability.getCallLaunchConfig();
    }
}
