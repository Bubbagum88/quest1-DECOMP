package oculus.internal;

import android.content.Context;

/* loaded from: classes.dex */
public class Aui4AManagerService extends OculusSystemService {
    private static final boolean DEBUG = false;
    private static final String TAG = "Aui4AManagerService";
    private Aui4AManagerServiceImpl mServiceImpl;

    public Aui4AManagerService(Context context) {
        super(context);
    }

    public void onStart() {
        this.mServiceImpl = new Aui4AManagerServiceImpl(getContext());
        publishBinderService(Aui4AManagerServiceImpl.SERVICE_NAME, this.mServiceImpl);
    }
}
