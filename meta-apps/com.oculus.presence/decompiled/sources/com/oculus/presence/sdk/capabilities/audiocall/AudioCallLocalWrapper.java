package com.oculus.presence.sdk.capabilities.audiocall;

import X.AnonymousClass000;
import X.AnonymousClass002;
import X.AnonymousClass003;
import X.C02000zV;
import android.os.IBinder;
import android.os.RemoteException;
import com.google.common.collect.ImmutableList;
import com.oculus.presence.ALog;
import com.oculus.presence.IHomeProviderShell;
import com.oculus.presence.grouping.capabilities.audiocall.CallLaunchConfig;
import com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability;
import com.oculus.presence.grouping.capabilities.audiocall.IMicStateListener;
import com.oculus.presence.sdk.capabilities.ICapabilityLocalWrapper;
import java.util.Iterator;
import java.util.List;
import java.util.Set;

/* loaded from: classes2.dex */
public class AudioCallLocalWrapper extends IMicStateListener.Stub implements IAudioCallCapability, ICapabilityLocalWrapper {
    public long mExternalVoipSessionId;
    public IAudioCallCapability mRemoteAudioCallCapability;
    public boolean mSupportsRemoteParticipantMicStateInfo;
    public int mCurrentMicState = 0;
    public int mPendingMicState = 0;
    public float mCurrentVolume = -1.0f;
    public float mPendingVolume = -1.0f;
    public final Set mMicStateListeners = AnonymousClass002.A0w();

    @Override // com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability
    public final synchronized void A16(IMicStateListener iMicStateListener) {
        iMicStateListener.A4H(this.mCurrentMicState);
        this.mMicStateListeners.add(iMicStateListener);
    }

    @Override // com.oculus.presence.sdk.capabilities.ICapabilityLocalWrapper
    public final synchronized void A1X(IBinder iBinder) {
        if (iBinder == null) {
            throw AnonymousClass000.A0X("connect called with null remote audio call capability!");
        }
        if (this.mRemoteAudioCallCapability != null) {
            A1h();
        }
        IAudioCallCapability asInterface = IAudioCallCapability.Stub.asInterface(iBinder);
        this.mRemoteAudioCallCapability = asInterface;
        asInterface.asBinder().linkToDeath(new IBinder.DeathRecipient() { // from class: com.oculus.presence.sdk.capabilities.audiocall.AudioCallLocalWrapper.1
            @Override // android.os.IBinder.DeathRecipient
            public final void binderDied() {
                AudioCallLocalWrapper.this.A1h();
            }
        }, 0);
        this.mRemoteAudioCallCapability.A16(this);
        long j = this.mExternalVoipSessionId;
        if (j != 0) {
            this.mRemoteAudioCallCapability.A5v(j);
        }
        int i = this.mPendingMicState;
        if (i != 0) {
            this.mRemoteAudioCallCapability.A60(i);
        }
        float f = this.mPendingVolume;
        if (f >= 0.0f) {
            this.mRemoteAudioCallCapability.A6F(f);
        }
        this.mSupportsRemoteParticipantMicStateInfo = this.mRemoteAudioCallCapability.A6f();
    }

    @Override // com.oculus.presence.sdk.capabilities.ICapabilityLocalWrapper
    public final synchronized void A1h() {
        try {
            IAudioCallCapability iAudioCallCapability = this.mRemoteAudioCallCapability;
            if (iAudioCallCapability != null && iAudioCallCapability.asBinder().pingBinder()) {
                this.mRemoteAudioCallCapability.A5L(this);
            }
        } catch (RemoteException e) {
            ALog.A01(AudioCallLocalWrapper.class, "error removing self as listener on disconnect", e, new Object[0]);
        }
        this.mRemoteAudioCallCapability = null;
        this.mCurrentMicState = 0;
        this.mCurrentVolume = -1.0f;
    }

    @Override // com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability
    public final synchronized void A1r() {
        IAudioCallCapability iAudioCallCapability = this.mRemoteAudioCallCapability;
        if (iAudioCallCapability != null) {
            try {
                iAudioCallCapability.A1r();
            } catch (RemoteException e) {
                ALog.A01(AudioCallLocalWrapper.class, "failed to end call", e, C02000zV.A1a());
            }
        }
    }

    @Override // com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability
    public final synchronized String A27() {
        IAudioCallCapability iAudioCallCapability;
        iAudioCallCapability = this.mRemoteAudioCallCapability;
        return iAudioCallCapability == null ? null : iAudioCallCapability.A27();
    }

    @Override // com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability
    public final synchronized CallLaunchConfig A28() {
        IAudioCallCapability iAudioCallCapability;
        iAudioCallCapability = this.mRemoteAudioCallCapability;
        return iAudioCallCapability == null ? null : iAudioCallCapability.A28();
    }

    @Override // com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability
    public final synchronized int A2e() {
        IAudioCallCapability iAudioCallCapability;
        if (this.mCurrentMicState == 0 && (iAudioCallCapability = this.mRemoteAudioCallCapability) != null) {
            try {
                this.mCurrentMicState = iAudioCallCapability.A2e();
            } catch (RemoteException e) {
                ALog.A01(AudioCallLocalWrapper.class, "error trying to fetch latest mic state", e, C02000zV.A1a());
            }
        }
        return this.mCurrentMicState;
    }

    @Override // com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability
    public final synchronized List A2u() {
        List A2u;
        if (!this.mSupportsRemoteParticipantMicStateInfo) {
            throw AnonymousClass003.A0W("this audio call does not support remote user mic states");
        }
        IAudioCallCapability iAudioCallCapability = this.mRemoteAudioCallCapability;
        if (iAudioCallCapability != null) {
            try {
                A2u = iAudioCallCapability.A2u();
            } catch (RemoteException e) {
                ALog.A01(AudioCallLocalWrapper.class, "failed to get remote user mic states", e, C02000zV.A1a());
            }
        }
        A2u = ImmutableList.of();
        return A2u;
    }

    @Override // com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability
    public final synchronized float A3M() {
        IAudioCallCapability iAudioCallCapability;
        if (this.mCurrentVolume < 0.0f && (iAudioCallCapability = this.mRemoteAudioCallCapability) != null) {
            try {
                this.mCurrentVolume = iAudioCallCapability.A3M();
            } catch (RemoteException e) {
                ALog.A01(AudioCallLocalWrapper.class, "error trying to fetch latest volume", e, C02000zV.A1a());
            }
        }
        return this.mCurrentVolume;
    }

    @Override // com.oculus.presence.grouping.capabilities.audiocall.IMicStateListener
    public final synchronized void A4H(int i) {
        this.mCurrentMicState = i;
        this.mPendingMicState = 0;
        Iterator it = this.mMicStateListeners.iterator();
        while (it.hasNext()) {
            ((IMicStateListener) it.next()).A4H(i);
        }
    }

    @Override // com.oculus.presence.grouping.capabilities.audiocall.IMicStateListener
    public final synchronized void A4S(List list) {
        Iterator it = this.mMicStateListeners.iterator();
        while (it.hasNext()) {
            ((IMicStateListener) it.next()).A4S(list);
        }
    }

    @Override // com.oculus.presence.grouping.capabilities.audiocall.IMicStateListener
    public final synchronized void A4o(float f) {
        this.mCurrentVolume = f;
        this.mPendingVolume = -1.0f;
        Iterator it = this.mMicStateListeners.iterator();
        while (it.hasNext()) {
            ((IMicStateListener) it.next()).A4o(f);
        }
    }

    @Override // com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability
    public final synchronized void A5L(IMicStateListener iMicStateListener) {
        this.mMicStateListeners.remove(iMicStateListener);
    }

    @Override // com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability
    public final synchronized void A5v(long j) {
        this.mExternalVoipSessionId = j;
        IAudioCallCapability iAudioCallCapability = this.mRemoteAudioCallCapability;
        if (iAudioCallCapability != null) {
            iAudioCallCapability.A5v(j);
        }
    }

    @Override // com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability
    public final synchronized void A5z(IHomeProviderShell iHomeProviderShell) {
        IAudioCallCapability iAudioCallCapability = this.mRemoteAudioCallCapability;
        if (iAudioCallCapability != null) {
            try {
                iAudioCallCapability.A5z(iHomeProviderShell);
            } catch (RemoteException e) {
                ALog.A01(AudioCallLocalWrapper.class, "failed to set home provider delegate", e, C02000zV.A1a());
            }
        }
    }

    @Override // com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability
    public final synchronized void A60(int i) {
        this.mPendingMicState = i;
        IAudioCallCapability iAudioCallCapability = this.mRemoteAudioCallCapability;
        if (iAudioCallCapability != null) {
            iAudioCallCapability.A60(i);
        }
    }

    @Override // com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability
    public final synchronized void A6F(float f) {
        if (f < 0.0f || f > 1.0f) {
            throw AnonymousClass000.A0X("volume must be a floating point value between 0 and 1 (inclusive)!");
        }
        this.mPendingVolume = f;
        IAudioCallCapability iAudioCallCapability = this.mRemoteAudioCallCapability;
        if (iAudioCallCapability != null) {
            iAudioCallCapability.A6F(f);
        }
    }

    @Override // com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability
    public final boolean A6f() {
        return this.mSupportsRemoteParticipantMicStateInfo;
    }

    public AudioCallLocalWrapper(IBinder iBinder) {
        A1X(iBinder);
    }
}
