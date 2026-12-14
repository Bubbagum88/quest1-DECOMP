package com.oculus.fitnesstracker;

import android.content.Context;
import com.oculus.fitnesstracker.FitnessLogger;
import com.oculus.widgets.BaseWidgetService;

/* loaded from: classes2.dex */
public class FitnessWidgetService extends BaseWidgetService {
    public static final String TAG = "FitnessWidgetService";

    @Override // com.oculus.widgets.BaseWidgetService
    public FitnessWidget createWidgetInstance() {
        Context applicationContext = getApplicationContext();
        FitnessLogger.log(applicationContext, FitnessLogger.EventType.overlay_instance_create);
        return new FitnessWidget(applicationContext);
    }
}
