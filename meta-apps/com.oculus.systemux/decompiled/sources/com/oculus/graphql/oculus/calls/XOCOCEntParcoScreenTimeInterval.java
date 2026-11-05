package com.oculus.graphql.oculus.calls;

import com.facebook.graphql.calls.GraphQlCallInput;
import com.facebook.redex.annotations.MethodMeta;
import com.oculus.panelapp.quicksettings.util.QuickSettingsButtonUtil;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public final class XOCOCEntParcoScreenTimeInterval extends GraphQlCallInput {
    @MethodMeta(constantTypes = "S", constantValues = QuickSettingsButtonUtil.ASSISTANT_EXTRA_START_TIME)
    public XOCOCEntParcoScreenTimeInterval setStartTime(Integer num) {
        put(QuickSettingsButtonUtil.ASSISTANT_EXTRA_START_TIME, num);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "end_time")
    public XOCOCEntParcoScreenTimeInterval setEndTime(Integer num) {
        put("end_time", num);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "interval_event")
    public XOCOCEntParcoScreenTimeInterval setIntervalEvent(@Nullable String str) {
        put("interval_event", str);
        return this;
    }
}
