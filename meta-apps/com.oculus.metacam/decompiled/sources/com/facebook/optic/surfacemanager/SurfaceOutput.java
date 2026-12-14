package com.facebook.optic.surfacemanager;

import com.facebook.infer.annotation.Nullsafe;
import java.lang.annotation.Retention;
import java.lang.annotation.RetentionPolicy;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public interface SurfaceOutput {

    @Retention(RetentionPolicy.SOURCE)
    public @interface OutputType {
    }

    @Retention(RetentionPolicy.SOURCE)
    public @interface ResizeMode {
    }

    @Retention(RetentionPolicy.SOURCE)
    public @interface TimestampSource {
    }
}
