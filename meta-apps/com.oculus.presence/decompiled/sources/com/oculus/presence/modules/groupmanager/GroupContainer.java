package com.oculus.presence.modules.groupmanager;

import android.os.IBinder;
import com.oculus.presence.stable.grouping.IGroup;

/* loaded from: classes2.dex */
public class GroupContainer {
    public final IBinder.DeathRecipient mDeathRecipient;
    public final IGroup mGroup;
    public final String mGroupId;
    public final int mProviderUID;

    public GroupContainer(IBinder.DeathRecipient deathRecipient, IGroup iGroup, String str, int i) {
        this.mGroup = iGroup;
        this.mGroupId = str;
        this.mProviderUID = i;
        this.mDeathRecipient = deathRecipient;
    }
}
