package oculus.internal.telemetry;

import android.content.Context;
import oculus.internal.OculusSystemService;

/* loaded from: classes.dex */
public class TelemetryUploadSchedulerService extends OculusSystemService {
    public TelemetryUploadSchedulerService(Context context) {
        super(context);
    }

    public void onStart() {
        TelemetryUploadSchedulerJobService.scheduleJob(getContext());
    }
}
