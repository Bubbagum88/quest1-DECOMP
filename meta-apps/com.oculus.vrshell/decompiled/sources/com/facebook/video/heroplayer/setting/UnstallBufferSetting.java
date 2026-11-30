package com.facebook.video.heroplayer.setting;

import com.facebook.infer.annotation.Nullsafe;
import java.io.Serializable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class UnstallBufferSetting implements Serializable {
    public final int minBufferMs;
    public final int minRebufferMs;

    public UnstallBufferSetting(int i, int i2) {
        this.minBufferMs = i;
        this.minRebufferMs = i2;
    }

    public final boolean isValid() {
        return this.minBufferMs > 0 && this.minRebufferMs > 0;
    }

    public final boolean equals(Object obj) {
        if (obj instanceof UnstallBufferSetting) {
            UnstallBufferSetting unstallBufferSetting = (UnstallBufferSetting) obj;
            if (this.minBufferMs == unstallBufferSetting.minBufferMs && this.minRebufferMs == unstallBufferSetting.minRebufferMs) {
                return true;
            }
        }
        return false;
    }

    public final int hashCode() {
        return (this.minBufferMs * 31) + this.minRebufferMs;
    }
}
