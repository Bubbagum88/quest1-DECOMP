package X;

import com.oculus.presence.common.SystemRegistry;
import com.oculus.presence.modules.homeprovider.HomeProviderModule;
import com.oculus.presence.sdk.copresence.Group;
import com.oculus.presence.sdk.copresence.GroupManager;

/* renamed from: X.0zX, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C02020zX {
    public static Group A00(HomeProviderModule homeProviderModule) {
        C0PR.A01(homeProviderModule.mClient, "PresenceClient should not be null");
        GroupManager groupManager = homeProviderModule.mClient.mGroupManager;
        return (Group) groupManager.mGroups.get(groupManager.mAliases.get("CurrentUserHomeGroup"));
    }

    public static Object A01(Class cls) {
        return SystemRegistry.mSystemsLookup.get(cls.getSimpleName());
    }
}
