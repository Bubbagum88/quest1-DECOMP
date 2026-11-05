package com.oculus.horizon.vr;

import android.app.Application;
import com.facebook.inject.ScopedOn;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import java.util.concurrent.atomic.AtomicLong;

@Dependencies({})
@ScopedOn(allowAtInject = true, allowUnscopedInjector = true, value = Application.class)
/* loaded from: classes2.dex */
public class VRStateManager {
    public static volatile VRStateManager _UL__ULSEP_com_oculus_horizon_vr_VRStateManager_ULSEP_INSTANCE;
    public boolean mIsDocked;
    public final AtomicLong mLastUndockTime = new AtomicLong(0);

    @Inject
    public VRStateManager() {
    }
}
