package com.facebook.wearable.system.location.service.vros;

import com.facebook.proguard.annotations.DoNotStripAny;
import com.facebook.quicklog.QPLConfigConstants;
import com.facebook.wearable.system.location.service.vros.runtime_ipc.BasicWifiScanner;
import com.facebook.wearable.system.location.service.vros.runtime_ipc.LocationRuntimeIPCDelegateHybrid;
import kotlin.AnonymousClass00;
import kotlin.AnonymousClass48;
import kotlin.C6j;
import kotlin.DA;
import kotlin.Metadata;
import kotlin.Mj;
import kotlin.Oh;
import kotlin.PB;
import kotlin.QK;
import kotlin.QQ;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@DoNotStripAny
@Metadata(d1 = {"\u0000*\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0010\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\bÇ\u0002\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002J\u0006\u0010\u000f\u001a\u00020\u0010J\u000e\u0010\u0011\u001a\u00020\u00102\u0006\u0010\u0012\u001a\u00020\u0013R\u001a\u0010\u0003\u001a\u00020\u0004X\u0086.¢\u0006\u000e\n\u0000\u001a\u0004\b\u0005\u0010\u0006\"\u0004\b\u0007\u0010\bR\u001c\u0010\t\u001a\u0004\u0018\u00010\nX\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\u000b\u0010\f\"\u0004\b\r\u0010\u000e¨\u0006\u0014"}, d2 = {"Lcom/facebook/wearable/system/location/service/vros/LocationRuntimeIPCModule;", "", "()V", "config", "Lcom/facebook/wearable/system/location/service/vros/VrosLocationServiceConfig;", "getConfig", "()Lcom/facebook/wearable/system/location/service/vros/VrosLocationServiceConfig;", "setConfig", "(Lcom/facebook/wearable/system/location/service/vros/VrosLocationServiceConfig;)V", "locationRuntimeIPCServer", "Lcom/facebook/wearable/system/location/service/vros/runtime_ipc/LocationRuntimeIPCDelegateHybrid;", "getLocationRuntimeIPCServer", "()Lcom/facebook/wearable/system/location/service/vros/runtime_ipc/LocationRuntimeIPCDelegateHybrid;", "setLocationRuntimeIPCServer", "(Lcom/facebook/wearable/system/location/service/vros/runtime_ipc/LocationRuntimeIPCDelegateHybrid;)V", "cleanup", "", "load", "context", "Landroid/content/Context;", "fbandroid.java.com.facebook.wearable.system.location.service.vros.vros"}, k = 1, mv = {1, QPLConfigConstants.DEFAULT_LEVEL, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class LocationRuntimeIPCModule {

    @NotNull
    public static final LocationRuntimeIPCModule INSTANCE = new LocationRuntimeIPCModule();
    public static Mj config;

    @Nullable
    public static LocationRuntimeIPCDelegateHybrid locationRuntimeIPCServer;

    /* JADX WARN: Removed duplicated region for block: B:11:? A[RETURN, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:8:0x016f  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void load(@org.jetbrains.annotations.NotNull android.content.Context r17) {
        /*
            Method dump skipped, instructions count: 400
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.wearable.system.location.service.vros.LocationRuntimeIPCModule.load(android.content.Context):void");
    }

    public final void setConfig(@NotNull Mj mj) {
        DA.A01(0, mj);
        config = mj;
    }

    static {
        if (AnonymousClass48.A00) {
            AnonymousClass48.A04("location_server", 0);
        } else {
            C6j.A01("location_server");
        }
    }

    public final void cleanup() {
        LocationRuntimeIPCDelegateHybrid locationRuntimeIPCDelegateHybrid = locationRuntimeIPCServer;
        if (locationRuntimeIPCDelegateHybrid != null) {
            BasicWifiScanner basicWifiScanner = locationRuntimeIPCDelegateHybrid._wifiScanner;
            basicWifiScanner.A00.unregisterReceiver(basicWifiScanner.A03);
            PB pb = locationRuntimeIPCDelegateHybrid._scope;
            QQ qq = (QQ) pb.getA00().A0q(QQ.A00);
            if (qq == null) {
                throw AnonymousClass00.A05(DA.A00("Scope cannot be cancelled because it does not have a job: ", pb));
            }
            QK qk = (QK) qq;
            QK.A0B(new Oh(qk.A0D(), null, qk), qk);
        }
        locationRuntimeIPCServer = null;
    }

    @NotNull
    public final Mj getConfig() {
        Mj mj = config;
        if (mj != null) {
            return mj;
        }
        DA.A07("config");
        throw null;
    }

    @Nullable
    public final LocationRuntimeIPCDelegateHybrid getLocationRuntimeIPCServer() {
        return locationRuntimeIPCServer;
    }

    public final void setLocationRuntimeIPCServer(@Nullable LocationRuntimeIPCDelegateHybrid locationRuntimeIPCDelegateHybrid) {
        locationRuntimeIPCServer = locationRuntimeIPCDelegateHybrid;
    }
}
