package com.facebook.video.heroplayer.manager;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class HeroManagerLazyHolder {
    private HeroManager mHeroManager;
    private final Producer mHeroManagerProducer;
    private final boolean mIsLazy = true;

    public interface Producer {
        HeroManager get();
    }

    public HeroManagerLazyHolder(Producer producer) {
        this.mHeroManagerProducer = producer;
    }

    public final HeroManager get() {
        if (this.mHeroManager == null) {
            this.mHeroManager = this.mHeroManagerProducer.get();
        }
        return this.mHeroManager;
    }
}
