package oculus.internal;

import android.app.ActivityManager;
import android.content.Context;
import android.os.Handler;
import android.os.SystemService;
import android.util.Log;
import com.oculus.os.SettingsManager;
import com.oculus.os.SettingsObserverCallback;

/* loaded from: classes.dex */
public class VrsRewindSettingsService extends OculusSystemService {
    private static final String SERVICE_NAME = "vrsrewind";
    private static final String TAG = VrsRewindSettingsService.class.getSimpleName();
    private SettingsManager mSettingsManager;
    private final SettingsObserverCallback mSettingsObserver;

    public VrsRewindSettingsService(Context context) {
        super(context);
        this.mSettingsObserver = new SettingsObserverCallback() { // from class: oculus.internal.VrsRewindSettingsService.1
            @Override // com.oculus.os.SettingsObserverCallback
            public void onSettingChange(String str) {
                if (SettingsManager.VRS_REWIND_ENABLED.equals(str)) {
                    VrsRewindSettingsService.this.toggleVrsRewindService();
                    return;
                }
                Log.w(VrsRewindSettingsService.TAG, "Received unexpected setting name: " + str);
            }
        };
    }

    public void onStart() {
        this.mSettingsManager = new SettingsManager(getContext());
        this.mSettingsManager.registerSettingsObserver(SettingsManager.VRS_REWIND_ENABLED, this.mSettingsObserver, new Handler());
        toggleVrsRewindService();
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void toggleVrsRewindService() {
        if (this.mSettingsManager.getBoolean(SettingsManager.VRS_REWIND_ENABLED, false, ActivityManager.getCurrentUser())) {
            SystemService.start(SERVICE_NAME);
        } else {
            SystemService.stop(SERVICE_NAME);
        }
    }
}
