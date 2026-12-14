package oculus.internal.telemetry;

import android.content.Context;
import oculus.internal.OculusSystemService;

/* loaded from: classes.dex */
public class TelemetryDynamicConfigFetchSchedulerService extends OculusSystemService {
    public TelemetryDynamicConfigFetchSchedulerService(Context context) {
        super(context);
    }

    public void onStart() {
        TelemetryDynamicConfigFetchJobService.scheduleJob(getContext());
    }
}
