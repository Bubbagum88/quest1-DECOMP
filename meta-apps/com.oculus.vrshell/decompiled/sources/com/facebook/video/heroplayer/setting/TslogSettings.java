package com.facebook.video.heroplayer.setting;

import java.io.Serializable;

/* compiled from: TslogSettings.kt */
/* loaded from: classes.dex */
public final class TslogSettings implements Serializable {
    public static final Companion Companion = new Companion(0);
    private final int bucketDuration;
    public final boolean enableTslog;
    private final int memoryBuckets;

    /* JADX WARN: Multi-variable type inference failed */
    public TslogSettings() {
        this(false, 0 == true ? 1 : 0, 0 == true ? 1 : 0, 7);
    }

    private TslogSettings(boolean z, int i, int i2) {
        this.enableTslog = z;
        this.bucketDuration = i;
        this.memoryBuckets = i2;
    }

    private /* synthetic */ TslogSettings(boolean z, int i, int i2, int i3) {
        this(false, 200, 1500);
    }

    /* compiled from: TslogSettings.kt */
    public static final class Companion {
        public /* synthetic */ Companion(byte b) {
            this();
        }

        private Companion() {
        }
    }
}
