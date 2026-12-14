package oculus.internal;

import android.content.Context;
import oculus.internal.appinforetriever.AppInfoRetriever;

/* loaded from: classes.dex */
public final class AppInfoRetrieverService extends OculusSystemService {
    private static final String TAG = AppInfoRetrieverService.class.getSimpleName();
    private AppInfoRetriever mAppInfoRetriever;

    public AppInfoRetrieverService(Context context) {
        super(context);
        this.mAppInfoRetriever = new AppInfoRetriever(context);
    }

    public void onStart() {
        publishBinderService(Constants.PREFERENCES_APP_INFO_INQUIRER, this.mAppInfoRetriever.getAppInfoInquirer());
    }

    public void onBootPhase(int i) {
        if (i == 520) {
            this.mAppInfoRetriever.packageManagerReady();
        }
    }
}
