package com.facebook.mediastreaming.opt.audiomultitrack;

import com.facebook.mediastreaming.client.livestreaming.interfaces.ServiceProviderHolder;
import com.facebook.proguard.annotations.DoNotStrip;
import com.facebook.soloader.SoLoader;

@DoNotStrip
/* loaded from: classes.dex */
public class AudioMultiTrackSupport extends ServiceProviderHolder {
    @DoNotStrip
    private native void initHybrid();

    static {
        SoLoader.loadLibrary("mediastreaming-audiomultitrack");
    }

    @DoNotStrip
    public AudioMultiTrackSupport() {
        initHybrid();
    }
}
