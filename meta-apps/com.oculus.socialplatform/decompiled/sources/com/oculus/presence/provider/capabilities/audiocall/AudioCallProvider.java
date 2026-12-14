package com.oculus.presence.provider.capabilities.audiocall;

import android.os.IBinder;
import android.os.RemoteException;
import com.google.common.collect.ImmutableSet;
import com.google.common.collect.SingletonImmutableSet;
import com.oculus.presence.EventListenerBundle;
import com.oculus.presence.IHomeProviderShell;
import com.oculus.presence.grouping.capabilities.audiocall.CallLaunchConfig;
import com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability;
import com.oculus.presence.grouping.capabilities.audiocall.IMicStateListener;
import com.oculus.presence.grouping.capabilities.audiocall.UserMicStatePair;
import com.oculus.qplclient.Utils;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.Set;
import kotlin.AnonymousClass001;
import kotlin.C03K;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;

/* loaded from: classes2.dex */
public class AudioCallProvider extends IAudioCallCapability.Stub {
    public static final Set<String> CALL_CONTROL_ALLOWED_PACKAGES = ImmutableSet.A04(new Object[]{"com.oculus.systemux", "com.oculus.socialplatform"}, 2);
    public static final Set<String> EXTERNAL_VOIP_ID_WRITE_ALLOWED_PACKAGES = new SingletonImmutableSet("com.oculus.presence");
    public IHomeProviderShell mHomeProviderShell;
    public final AudioCallImplementation mImplementation;
    public final Map<IBinder, EventListenerBundle<IMicStateListener>> mMicStateListeners = AnonymousClass001.A0p();

    /* JADX INFO: Access modifiers changed from: private */
    public synchronized void micStateListenerDied(IBinder iBinder) {
        this.mMicStateListeners.remove(iBinder);
    }

    @Override // com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability
    public synchronized void addMicStateListener(IMicStateListener iMicStateListener) throws RemoteException {
        final IBinder asBinder = iMicStateListener.asBinder();
        if (!this.mMicStateListeners.containsKey(asBinder)) {
            iMicStateListener.onMicStateChanged(this.mImplementation.getMicState());
            iMicStateListener.onVolumeChanged(this.mImplementation.getVolume());
            this.mMicStateListeners.put(asBinder, new EventListenerBundle<>(iMicStateListener, new IBinder.DeathRecipient() { // from class: com.oculus.presence.provider.capabilities.audiocall.AudioCallProvider.1
                @Override // android.os.IBinder.DeathRecipient
                public void binderDied() {
                    AudioCallProvider.this.micStateListenerDied(asBinder);
                }
            }));
        }
    }

    public synchronized void broadcastMicState(int i) {
        Iterator A13 = C1Gc.A13(this.mMicStateListeners);
        while (A13.hasNext()) {
            try {
                ((IMicStateListener) ((EventListenerBundle) A13.next()).mEventListener).onMicStateChanged(i);
            } catch (RemoteException e) {
                C1Ge.A1K(AudioCallProvider.class, "error broadcasting mic state", e);
            }
        }
    }

    public synchronized void broadcastRemoteParticipantMicStates(List<UserMicStatePair> list) {
        if (!this.mImplementation.supportsRemoteParticipantMicStateInfo()) {
            throw C1Gd.A0t("this audio call is not configured to support remote user mic states. If this is a mistake, please update your implementation to return TRUE for supportsRemoteParticipantMicStateInfo().");
        }
        Iterator A13 = C1Gc.A13(this.mMicStateListeners);
        while (A13.hasNext()) {
            try {
                ((IMicStateListener) ((EventListenerBundle) A13.next()).mEventListener).onRemoteParticipantMicStatesChanged(list);
            } catch (RemoteException e) {
                C1Ge.A1K(AudioCallProvider.class, "error broadcasting remote user mic states", e);
            }
        }
    }

    public synchronized void broadcastVolume(float f) {
        if (f < Utils.MEMORY_PRESSURE_0 || f > 1.0f) {
            throw AnonymousClass001.A0M("volume must be a floating point value between 0 and 1 (inclusive)!");
        }
        Iterator A13 = C1Gc.A13(this.mMicStateListeners);
        while (A13.hasNext()) {
            try {
                ((IMicStateListener) ((EventListenerBundle) A13.next()).mEventListener).onVolumeChanged(f);
            } catch (RemoteException e) {
                C1Ge.A1K(AudioCallProvider.class, "error broadcasting volume", e);
            }
        }
    }

    @Override // com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability
    public synchronized void endCall() throws RemoteException {
        String A0p = C1Gd.A0p(this);
        if (!CALL_CONTROL_ALLOWED_PACKAGES.contains(A0p)) {
            throw new RemoteException(C03K.A0C("Package ", A0p, " is not allowed to end system call!"));
        }
        this.mImplementation.endCall();
    }

    @Override // com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability
    public synchronized String getCallButtonLabel() {
        return this.mImplementation.getCallButtonLabel();
    }

    @Override // com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability
    public synchronized CallLaunchConfig getCallLaunchConfig() {
        return this.mImplementation.getCallLaunchConfig();
    }

    public synchronized IHomeProviderShell getHomeProviderShell() {
        return this.mHomeProviderShell;
    }

    @Override // com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability
    public synchronized int getMicState() {
        return this.mImplementation.getMicState();
    }

    @Override // com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability
    public synchronized List<UserMicStatePair> getRemoteParticipantMicStates() {
        AudioCallImplementation audioCallImplementation;
        audioCallImplementation = this.mImplementation;
        if (!audioCallImplementation.supportsRemoteParticipantMicStateInfo()) {
            throw C1Gd.A0t("this audio call does not support remote user mic states");
        }
        return audioCallImplementation.getRemoteParticipantMicStates();
    }

    @Override // com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability
    public synchronized float getVolume() {
        return this.mImplementation.getVolume();
    }

    @Override // com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability
    public synchronized void removeMicStateListener(IMicStateListener iMicStateListener) {
        this.mMicStateListeners.remove(iMicStateListener.asBinder());
    }

    @Override // com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability
    public synchronized void setExternalVoipSessionId(long j) throws RemoteException {
        String A0p = C1Gd.A0p(this);
        if (!EXTERNAL_VOIP_ID_WRITE_ALLOWED_PACKAGES.contains(A0p)) {
            throw new RemoteException(C03K.A0C("Package ", A0p, " is not allowed to set system call external voip id!"));
        }
        this.mImplementation.onExternalVoipConnection(j);
    }

    @Override // com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability
    public synchronized void setHomeProviderShell(IHomeProviderShell iHomeProviderShell) {
        this.mHomeProviderShell = iHomeProviderShell;
        this.mImplementation.onSetShell(iHomeProviderShell);
    }

    @Override // com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability
    public synchronized void setMicState(int i) throws RemoteException {
        String A0p = C1Gd.A0p(this);
        if (!CALL_CONTROL_ALLOWED_PACKAGES.contains(A0p)) {
            throw new RemoteException(C03K.A0C("Package ", A0p, " is not allowed to modify system call mic state!"));
        }
        this.mImplementation.onMicStateChangeRequest(i, A0p);
    }

    @Override // com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability
    public synchronized void setVolume(float f) throws RemoteException {
        String A0p = C1Gd.A0p(this);
        if (!CALL_CONTROL_ALLOWED_PACKAGES.contains(A0p)) {
            throw new RemoteException(C03K.A0C("Package ", A0p, " is not allowed to modify system call volume!"));
        }
        this.mImplementation.onVolumeChangeRequest(f);
    }

    @Override // com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability
    public boolean supportsRemoteParticipantMicStateInfo() {
        return this.mImplementation.supportsRemoteParticipantMicStateInfo();
    }

    public AudioCallProvider(AudioCallImplementation audioCallImplementation) {
        this.mImplementation = audioCallImplementation;
    }
}
