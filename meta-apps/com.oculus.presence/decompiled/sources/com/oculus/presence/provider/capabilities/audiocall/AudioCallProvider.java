package com.oculus.presence.provider.capabilities.audiocall;

import X.AnonymousClass001;
import X.AnonymousClass003;
import android.os.IBinder;
import com.google.common.collect.ImmutableSet;
import com.google.common.collect.SingletonImmutableSet;
import com.oculus.presence.IHomeProviderShell;
import com.oculus.presence.grouping.capabilities.audiocall.CallLaunchConfig;
import com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability;
import com.oculus.presence.grouping.capabilities.audiocall.IMicStateListener;
import java.util.List;
import java.util.Map;
import java.util.Set;

/* loaded from: classes2.dex */
public class AudioCallProvider extends IAudioCallCapability.Stub {
    public static final Set CALL_CONTROL_ALLOWED_PACKAGES = ImmutableSet.A04(new Object[]{"com.oculus.systemux", "com.oculus.socialplatform"}, 2);
    public static final Set EXTERNAL_VOIP_ID_WRITE_ALLOWED_PACKAGES = new SingletonImmutableSet("com.oculus.presence");
    public IHomeProviderShell mHomeProviderShell;
    public final AudioCallImplementation mImplementation;
    public final Map mMicStateListeners = AnonymousClass001.A11();

    /* renamed from: com.oculus.presence.provider.capabilities.audiocall.AudioCallProvider$1, reason: invalid class name */
    public class AnonymousClass1 implements IBinder.DeathRecipient {
        public final /* synthetic */ AudioCallProvider this$0;
        public final /* synthetic */ IBinder val$listenerBinder;
    }

    @Override // com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability
    public final synchronized void A16(IMicStateListener iMicStateListener) {
        if (!this.mMicStateListeners.containsKey(iMicStateListener.asBinder())) {
            throw AnonymousClass001.A0l("getMicState");
        }
    }

    @Override // com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability
    public final synchronized void A1r() {
        throw AnonymousClass001.A0l("getContext");
    }

    @Override // com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability
    public final synchronized String A27() {
        return null;
    }

    @Override // com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability
    public final synchronized CallLaunchConfig A28() {
        return null;
    }

    @Override // com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability
    public final synchronized int A2e() {
        throw AnonymousClass001.A0l("getMicState");
    }

    @Override // com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability
    public final synchronized List A2u() {
        throw AnonymousClass003.A0W("this audio call does not support remote user mic states");
    }

    @Override // com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability
    public final synchronized float A3M() {
        return -1.0f;
    }

    @Override // com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability
    public final synchronized void A5L(IMicStateListener iMicStateListener) {
        this.mMicStateListeners.remove(iMicStateListener.asBinder());
    }

    @Override // com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability
    public final synchronized void A5v(long j) {
        throw AnonymousClass001.A0l("getContext");
    }

    @Override // com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability
    public final synchronized void A5z(IHomeProviderShell iHomeProviderShell) {
        this.mHomeProviderShell = iHomeProviderShell;
    }

    @Override // com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability
    public final synchronized void A60(int i) {
        throw AnonymousClass001.A0l("getContext");
    }

    @Override // com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability
    public final synchronized void A6F(float f) {
        throw AnonymousClass001.A0l("getContext");
    }

    @Override // com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability
    public final boolean A6f() {
        return false;
    }

    public AudioCallProvider(AudioCallImplementation audioCallImplementation) {
        this.mImplementation = audioCallImplementation;
    }
}
