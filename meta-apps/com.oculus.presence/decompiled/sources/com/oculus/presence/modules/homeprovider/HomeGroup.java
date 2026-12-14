package com.oculus.presence.modules.homeprovider;

import X.AnonymousClass000;
import X.C00170Hu;
import android.os.Binder;
import com.oculus.presence.modules.homeprovider.datasync.CapabilityImplementation;
import com.oculus.presence.provider.Group;
import com.oculus.presence.provider.capabilities.ICapabilityImplementation;
import com.oculus.presence.provider.capabilities.audiocall.AudioCallImplementation;
import com.oculus.presence.provider.capabilities.audiocall.AudioCallProvider;
import com.oculus.presence.provider.capabilities.datasync.DataSyncImplementation;
import com.oculus.presence.provider.capabilities.datasync.DataSyncProvider;
import com.oculus.presence.stable.grouping.DeeplinkTarget;
import java.util.Map;

/* loaded from: classes2.dex */
public class HomeGroup extends Group {
    public long mCurrentUserId;
    public HomeGraphQLManager mGraphQLManager;

    public HomeGroup(HomeGraphQLManager homeGraphQLManager, CapabilityImplementation capabilityImplementation, DeeplinkTarget deeplinkTarget, String str, long j) {
        super(str);
        String A09;
        Binder audioCallProvider;
        ICapabilityImplementation iCapabilityImplementation = new ICapabilityImplementation[]{capabilityImplementation}[0];
        if (!this.mCapabilityProviderMap.containsKey(Integer.valueOf(iCapabilityImplementation.A3C()))) {
            Map map = this.mCapabilityProviderMap;
            int A3C = iCapabilityImplementation.A3C();
            Integer valueOf = Integer.valueOf(A3C);
            if (A3C == 1) {
                audioCallProvider = new AudioCallProvider((AudioCallImplementation) iCapabilityImplementation);
            } else if (A3C == 2) {
                audioCallProvider = new DataSyncProvider((DataSyncImplementation) iCapabilityImplementation);
            } else {
                A09 = C00170Hu.A09("Unknown capability type ", " returned by capability implementation, no matching provider found", A3C);
            }
            map.put(valueOf, audioCallProvider);
            this.mDeeplinkTarget = deeplinkTarget;
            this.mCurrentUserId = j;
            this.mGraphQLManager = homeGraphQLManager;
            return;
        }
        A09 = C00170Hu.A09("Duplicate capability + ", " supplied!", iCapabilityImplementation.A3C());
        throw AnonymousClass000.A0X(A09);
    }
}
