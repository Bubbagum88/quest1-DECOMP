package androidx.core.app;

import X.AnonymousClass000;
import X.AnonymousClass001;
import android.util.Log;
import androidx.core.app.JobIntentService;

/* loaded from: classes.dex */
public abstract class CustomJobIntentService extends JobIntentService {
    public static final String TAG = "CustomJobIntentService";

    @Override // androidx.core.app.JobIntentService
    public JobIntentService.GenericWorkItem dequeueWork() {
        try {
            return super.dequeueWork();
        } catch (SecurityException e) {
            Log.e(TAG, AnonymousClass000.A0k(AnonymousClass001.A0t(this), AnonymousClass000.A0n("Captured a failure for ")), e);
            return null;
        }
    }
}
