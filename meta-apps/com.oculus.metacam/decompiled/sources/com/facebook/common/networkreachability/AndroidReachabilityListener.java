package com.facebook.common.networkreachability;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.jni.HybridData;
import com.facebook.mediastreaming.opt.transport.NetworkReachabilityListener;
import com.facebook.proguard.annotations.DoNotStrip;
import com.facebook.soloader.SoLoader;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class AndroidReachabilityListener {

    @DoNotStrip
    public final HybridData mHybridData;

    @DoNotStrip
    public final NetworkStateInfo mNetworkStateInfo;
    public final NetworkReachabilityListener mNetworkTypeProvider;

    private native HybridData initHybrid(NetworkStateInfo networkStateInfo);

    public native void networkStateChanged(int i, int i2);

    public class NativeNetworkStateInfo implements NetworkStateInfo {
        public NativeNetworkStateInfo() {
        }

        @Override // com.facebook.common.networkreachability.NetworkStateInfo
        public int getNetworkState() {
            return AndroidReachabilityListener.this.mNetworkTypeProvider.getCurrentNetworkType().toInt();
        }
    }

    static {
        SoLoader.loadLibrary("android-reachability-announcer");
    }

    public AndroidReachabilityListener(NetworkReachabilityListener networkReachabilityListener) {
        NativeNetworkStateInfo nativeNetworkStateInfo = new NativeNetworkStateInfo();
        this.mNetworkStateInfo = nativeNetworkStateInfo;
        this.mHybridData = initHybrid(nativeNetworkStateInfo);
        this.mNetworkTypeProvider = networkReachabilityListener;
    }
}
