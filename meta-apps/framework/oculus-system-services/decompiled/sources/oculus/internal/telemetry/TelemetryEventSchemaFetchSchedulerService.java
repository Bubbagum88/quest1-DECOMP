package oculus.internal.telemetry;

import android.content.Context;
import oculus.internal.OculusSystemService;

/* loaded from: classes.dex */
public class TelemetryEventSchemaFetchSchedulerService extends OculusSystemService {
    public TelemetryEventSchemaFetchSchedulerService(Context context) {
        super(context);
    }

    public void onStart() {
        TelemetryEventSchemaFetchJobService.scheduleJob(getContext());
    }
}
