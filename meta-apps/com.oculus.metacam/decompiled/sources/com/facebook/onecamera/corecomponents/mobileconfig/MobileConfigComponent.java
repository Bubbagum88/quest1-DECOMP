package com.facebook.onecamera.corecomponents.mobileconfig;

import com.facebook.onecamera.corecomponents.CoreComponentKey;
import com.facebook.onecamera.corecomponents.mobileconfig.xplat.gen.ExperimentsCppDef;
import java.lang.annotation.Retention;
import java.lang.annotation.RetentionPolicy;

/* loaded from: classes.dex */
public interface MobileConfigComponent extends ExperimentsCppDef {
    public static final CoreComponentKey<MobileConfigComponent> KEY = new CoreComponentKey<>();

    @Retention(RetentionPolicy.SOURCE)
    public @interface ContextualValueId {
    }

    int getContextualConfigIntValue(int i);

    String getContextualConfigStringValue(int i);

    long getFeatureIntValue(@ExperimentsCppDef.Int64ParameterFeatureId int i);

    boolean isFeatureEnabled(@ExperimentsCppDef.BoolParameterFeatureId int i);

    boolean isFeatureEnabledWithoutLogging(@ExperimentsCppDef.BoolParameterFeatureId int i);
}
