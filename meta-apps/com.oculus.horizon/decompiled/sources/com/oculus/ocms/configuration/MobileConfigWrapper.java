package com.oculus.ocms.configuration;

import com.facebook.ultralight.Inject;
import com.oculus.aidl.OVRServiceInterface;
import kotlin.AnonymousClass123;
import kotlin.C08530qc;
import kotlin.C08540qd;
import kotlin.C1Ho;
import kotlin.C1aK;
import kotlin.InterfaceC005706b;
import kotlin.InterfaceC08630ra;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u00002\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0010\t\n\u0002\b\u0006\n\u0002\u0010\u000e\n\u0002\b\f\u0018\u00002\u00020\u0001B\u000f\b\u0007\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004J\u0006\u0010\u000b\u001a\u00020\fJ\u0006\u0010\r\u001a\u00020\fJ\u0006\u0010\u000e\u001a\u00020\u000fJ\u0006\u0010\u0010\u001a\u00020\fJ\u0006\u0010\u0011\u001a\u00020\fJ\u0006\u0010\u0012\u001a\u00020\fJ\u0006\u0010\u0013\u001a\u00020\fJ\u0006\u0010\u0014\u001a\u00020\u000fJ\u0006\u0010\u0015\u001a\u00020\u0016J\u0006\u0010\u0017\u001a\u00020\u000fJ\u0006\u0010\u0018\u001a\u00020\fJ\u0006\u0010\u0019\u001a\u00020\fJ\u0006\u0010\u001a\u001a\u00020\u000fJ\u0006\u0010\u001b\u001a\u00020\fJ\u0006\u0010\u001c\u001a\u00020\fJ\u0006\u0010\u001d\u001a\u00020\u000fJ\u0006\u0010\u001e\u001a\u00020\fJ\u0006\u0010\u001f\u001a\u00020\fJ\u0006\u0010 \u001a\u00020\u000fJ\u0006\u0010!\u001a\u00020\fR\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R\u001b\u0010\u0005\u001a\u00020\u00068BX\u0082\u0084\u0002¢\u0006\f\n\u0004\b\t\u0010\n\u001a\u0004\b\u0007\u0010\b¨\u0006\""}, d2 = {"Lcom/oculus/ocms/configuration/MobileConfigWrapper;", "", "kinjector", "Lcom/facebook/kinject/KInjector;", "(Lcom/facebook/kinject/KInjector;)V", "mobileConfig", "Lcom/facebook/mobileconfig/factory/MobileConfig;", "getMobileConfig", "()Lcom/facebook/mobileconfig/factory/MobileConfig;", "mobileConfig$delegate", "Lcom/facebook/kinject/Lazy;", "appRollbackEnabled", "", "batteryMonitorEnabled", "batteryStatusSendIntervalMs", "", "cloudBackupOnCloseEnabled", "cloudBackupOnUninstallEnabled", "cloudBackupTimeOfDayEnabled", "entitlementChannelSystemEnabled", "getActiveAppImportanceThreshold", "getCloudBackupTimeOfDay", "", "getCloudBackupTimeOfDayRangeMin", "getEnableForegroundAppListener", "getIsPersistentPatchEnabled", "getMaxEntitlementCountPerPage", "installer2BatteryMonitorEnabled", "installer2Enabled", "installer2JobConcurrency", "installer2JobConcurrencyEnabled", "installer2RebootRecovery", "installer2TaskConcurrency", "installer2TaskConcurrencyEnabled", "fbandroid.java.com.oculus.ocms.configuration.configuration"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* loaded from: classes2.dex */
public final class MobileConfigWrapper {
    public static final /* synthetic */ InterfaceC005706b<Object>[] $$delegatedProperties;

    @NotNull
    public final C1Ho kinjector;

    @NotNull
    public final C1aK mobileConfig$delegate = new C1aK(C08530qc.A0G(AnonymousClass123.A4b));

    static {
        InterfaceC005706b<Object>[] interfaceC005706bArr = new InterfaceC005706b[1];
        C08540qd.A1H(MobileConfigWrapper.class, "mobileConfig", "getMobileConfig()Lcom/facebook/mobileconfig/factory/MobileConfig;", interfaceC005706bArr);
        $$delegatedProperties = interfaceC005706bArr;
    }

    public static final InterfaceC08630ra A00(MobileConfigWrapper mobileConfigWrapper) {
        return (InterfaceC08630ra) C1aK.A01(mobileConfigWrapper.mobileConfig$delegate);
    }

    @Inject
    public MobileConfigWrapper(@NotNull C1Ho c1Ho) {
        this.kinjector = c1Ho;
    }
}
