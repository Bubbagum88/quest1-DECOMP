package android.app;

import android.app.SystemServiceRegistry;
import android.content.Context;
import com.oculus.os.PrivacyIndicatorManager;

/* loaded from: classes.dex */
public final class OculusSystemServiceRegistry {
    private OculusSystemServiceRegistry() {
    }

    public static void registerServices() {
        SystemServiceRegistry.registerService(PrivacyIndicatorManager.SERVICE_NAME, PrivacyIndicatorManager.class, new SystemServiceRegistry.CachedServiceFetcher<PrivacyIndicatorManager>() { // from class: android.app.OculusSystemServiceRegistry.1
            /* renamed from: createService, reason: merged with bridge method [inline-methods] */
            public PrivacyIndicatorManager m0createService(ContextImpl contextImpl) {
                return new PrivacyIndicatorManager((Context) contextImpl);
            }
        });
    }
}
