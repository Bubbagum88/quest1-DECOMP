package com.oculus.presence.modules.msysinfra;

import X.AnonymousClass003;
import X.C00560fk;
import X.C0Ra;
import X.C0Sg;
import X.C0We;
import X.C0fX;
import X.C1P9;
import X.C1U1;
import X.C1U2;
import X.C1U3;
import android.content.Context;
import com.facebook.msys.config.infranosqlite.MsysInfraNoSqliteObjectHolder;
import com.facebook.msys.mci.Analytics;
import com.facebook.msys.mci.AppInfo;
import com.facebook.msys.mci.DefaultCrypto;
import com.facebook.msys.mci.DefaultUUID;
import com.facebook.msys.mci.Execution;
import com.facebook.msys.mci.Log;
import com.facebook.msys.mci.NoOpMediaTranscoder;
import com.facebook.msys.mci.ProxyProvider;
import com.facebook.msys.mci.Settings;
import com.facebook.msys.util.Provider;
import com.oculus.os.UnifiedTelemetryLogger;
import com.oculus.presence.modules.interfaces.IModule;
import com.oculus.presence.modules.interfaces.MaybeError;

/* loaded from: classes2.dex */
public final class MsysInfraModule implements IModule {
    public String mCleanupKey;
    public final Context mContext;

    private C1U2 createInfraNoSqliteConfig(final Context context) {
        String A00 = C0Sg.A00(context, new AppInfo("751202985767154", com.oculus.presence.utils.build.AppInfo.APP_NAME, "Oculus Presence Service", com.oculus.presence.utils.build.AppInfo.CLIENT_TOKEN, null, null));
        final UnifiedTelemetryLogger unifiedTelemetryLogger = UnifiedTelemetryLogger.getInstance(context);
        $$Lambda$MsysInfraModule$dN_xdzgv5xp9q1OvcOocMY5huKI __lambda_msysinframodule_dn_xdzgv5xp9q1ovcoocmy5huki = new Provider() { // from class: com.oculus.presence.modules.msysinfra.-$$Lambda$MsysInfraModule$dN_xdzgv5xp9q1OvcOocMY5huKI
            @Override // com.facebook.msys.util.Provider
            public final Object get() {
                return DefaultCrypto.mCrypto;
            }
        };
        $$Lambda$MsysInfraModule$puw9NlF0NmjaWy6Vy0Lppx4cXtE __lambda_msysinframodule_puw9nlf0nmjawy6vy0lppx4cxte = new Provider() { // from class: com.oculus.presence.modules.msysinfra.-$$Lambda$MsysInfraModule$puw9NlF0NmjaWy6Vy0Lppx4cXtE
            @Override // com.facebook.msys.util.Provider
            public final Object get() {
                return NoOpMediaTranscoder.sMediaTranscoder;
            }
        };
        Provider provider = new Provider() { // from class: com.oculus.presence.modules.msysinfra.-$$Lambda$MsysInfraModule$vBKNsAcSDxPU6SfzNK1NYDLUTUQ
            @Override // com.facebook.msys.util.Provider
            public final Object get() {
                return new C0fX(context);
            }
        };
        $$Lambda$MsysInfraModule$dLIJ2aN2BsccDUKExrsH8w_P3c __lambda_msysinframodule_dlij2an2bsccdukexrsh8w_p3c = new Provider() { // from class: com.oculus.presence.modules.msysinfra.-$$Lambda$MsysInfraModule$dLIJ2aN2BsccDUKExrsH8w_P3-c
            @Override // com.facebook.msys.util.Provider
            public final Object get() {
                return DefaultUUID.mUUID;
            }
        };
        return new C1U2(new C1U1(context, new ProxyProvider(new Provider() { // from class: com.oculus.presence.modules.msysinfra.-$$Lambda$MsysInfraModule$-JWfIL90lwRhG8eYlJZCfox67Xs
            @Override // com.facebook.msys.util.Provider
            public final Object get() {
                return MsysInfraModule.lambda$createInfraNoSqliteConfig$5(unifiedTelemetryLogger);
            }
        }, __lambda_msysinframodule_dn_xdzgv5xp9q1ovcoocmy5huki, new Provider() { // from class: com.oculus.presence.modules.msysinfra.-$$Lambda$MsysInfraModule$vmWKWNev4xt1m6ZmhTGDf3NHyw0
            @Override // com.facebook.msys.util.Provider
            public final Object get() {
                return C00560fk.A00;
            }
        }, __lambda_msysinframodule_puw9nlf0nmjawy6vy0lppx4cxte, provider, __lambda_msysinframodule_dlij2an2bsccdukexrsh8w_p3c), new C0We(A00), new C0We(new C1P9(A00, context.getCacheDir()))));
    }

    public static /* synthetic */ Settings lambda$createInfraNoSqliteConfig$2(Context context) {
        return new C0fX(context);
    }

    public static /* synthetic */ Analytics lambda$createInfraNoSqliteConfig$5(UnifiedTelemetryLogger unifiedTelemetryLogger) {
        return new OculusAnalytics(unifiedTelemetryLogger);
    }

    public void cleanup() {
        String str = this.mCleanupKey;
        if (str != null) {
            MsysInfraNoSqliteObjectHolder.cleanUp(str);
        }
    }

    public MaybeError onCreate(Context context) {
        return new MaybeError();
    }

    public MaybeError onDestroy() {
        return new MaybeError();
    }

    @Override // com.oculus.presence.modules.interfaces.IModule
    public void subscribeToStatus(IModule.IStatusListener iStatusListener) {
        throw AnonymousClass003.A0W("Not implemented");
    }

    public void unsubscribeFromStatus(IModule.IStatusListener iStatusListener) {
        throw AnonymousClass003.A0W("Not implemented");
    }

    public MsysInfraModule(Context context) {
        this.mContext = context;
    }

    public void initialize() {
        Execution.initialize();
        Log.registerLogger(new C0Ra(2));
        this.mCleanupKey = C1U3.A00(createInfraNoSqliteConfig(this.mContext));
    }
}
