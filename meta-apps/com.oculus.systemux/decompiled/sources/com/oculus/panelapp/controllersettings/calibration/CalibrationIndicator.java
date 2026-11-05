package com.oculus.panelapp.controllersettings.calibration;

import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class CalibrationIndicator {

    @Nullable
    private final String indicatorText;

    @Nullable
    private final boolean[] rangeProgressIndicator;

    @Nullable
    private final Float upAngleResult;

    public CalibrationIndicator(@Nullable String str) {
        this(str, null, null);
    }

    public CalibrationIndicator(@Nullable String str, @Nullable Float f) {
        this(str, f, null);
    }

    public CalibrationIndicator(@Nullable String str, @Nullable boolean[] zArr) {
        this(str, null, zArr);
    }

    public CalibrationIndicator(@Nullable String str, @Nullable Float f, @Nullable boolean[] zArr) {
        this.indicatorText = str;
        this.upAngleResult = f;
        this.rangeProgressIndicator = zArr;
    }

    @Nullable
    public String getIndicatorText() {
        return this.indicatorText;
    }

    @Nullable
    public Float getUpAngleResult() {
        return this.upAngleResult;
    }

    @Nullable
    public boolean[] getRangeProgressIndicator() {
        return this.rangeProgressIndicator;
    }
}
