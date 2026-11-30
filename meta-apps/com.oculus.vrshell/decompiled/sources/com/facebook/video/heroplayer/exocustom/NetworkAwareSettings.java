package com.facebook.video.heroplayer.exocustom;

/* loaded from: classes.dex */
public interface NetworkAwareSettings {
    int getCellMaxWaterMarkMs();

    int getConcatenatedMsPerLoad();

    int getFbstoriesMinBufferMs();

    int getFbstoriesMinRebufferMs();

    int getFetchHttpReadTimeoutMs();

    int getLiveApiTierMinBufferMs();

    int getLiveApiTierMinRebufferMs();

    int getLiveMinBufferMs();

    int getLiveMinRebufferMs();

    int getLivePremiumTierMinBufferMs();

    int getLivePremiumTierMinRebufferMs();

    int getMinBufferMs();

    int getMinMicroRebufferMs();

    int getMinRebufferMs();

    int getWifiMaxWaterMarkMs();
}
