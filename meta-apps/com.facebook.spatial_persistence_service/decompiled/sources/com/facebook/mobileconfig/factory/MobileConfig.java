package com.facebook.mobileconfig.factory;

import android.app.Application;
import com.facebook.infer.annotation.Functional;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.inject.interfaces.Scoped;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public interface MobileConfig extends MobileConfigContext, Scoped<Application> {
    @Deprecated
    MobileConfigValueState getCurrentMobileConfigState(boolean z);

    @Functional
    @Deprecated
    int getInt(long j, int i);

    @Functional
    @Deprecated
    int getIntWithoutLogging(long j, int i);

    @Deprecated
    boolean isLoaded(boolean z);

    public enum MobileConfigValueState {
        DefaultValue("DefaultValue"),
        MobileConfigValue("MobileConfigValue");

        public final String loggingValue;

        MobileConfigValueState(String loggingValue) {
            this.loggingValue = loggingValue;
        }
    }
}
