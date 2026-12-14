package com.facebook.optic.features;

import com.facebook.infer.annotation.Nullsafe;
import java.lang.annotation.Retention;
import java.lang.annotation.RetentionPolicy;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public interface Parameters {

    @Retention(RetentionPolicy.SOURCE)
    public @interface AntibandingMode {
    }

    public @interface CaptureIntent {
    }

    public @interface ColorCorrectionMode {
    }

    public @interface Control3AMode {
    }

    @Retention(RetentionPolicy.SOURCE)
    public @interface EffectMode {
    }

    @Retention(RetentionPolicy.SOURCE)
    public @interface FlashMode {
    }

    @Retention(RetentionPolicy.SOURCE)
    public @interface FocusMode {
    }

    @Retention(RetentionPolicy.SOURCE)
    public @interface SceneMode {
    }

    @Retention(RetentionPolicy.SOURCE)
    public @interface WhiteBalanceMode {
    }
}
