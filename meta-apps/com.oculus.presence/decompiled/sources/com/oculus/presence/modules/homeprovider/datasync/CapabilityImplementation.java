package com.oculus.presence.modules.homeprovider.datasync;

import android.content.Context;
import com.oculus.presence.IHomeProviderShell;
import com.oculus.presence.provider.capabilities.datasync.DataSyncImplementation;

/* loaded from: classes2.dex */
public class CapabilityImplementation extends DataSyncImplementation {
    public static final int MAX_DATA_SIZE = 65000;
    public final Context mContext;
    public IHomeProviderShell mShell;

    public CapabilityImplementation(Context context) {
        this.mContext = context;
    }
}
