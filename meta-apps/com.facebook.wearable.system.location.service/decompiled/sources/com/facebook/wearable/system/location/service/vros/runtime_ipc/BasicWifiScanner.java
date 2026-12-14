package com.facebook.wearable.system.location.service.vros.runtime_ipc;

import android.annotation.SuppressLint;
import android.content.Context;
import android.content.IntentFilter;
import android.net.wifi.WifiInfo;
import android.net.wifi.WifiManager;
import com.facebook.quicklog.QPLConfigConstants;
import java.util.Collections;
import java.util.List;
import kotlin.AnonymousClass40;
import kotlin.AnonymousClass73;
import kotlin.C0143Md;
import kotlin.C0187Pf;
import kotlin.DA;
import kotlin.EL;
import kotlin.ET;
import kotlin.EnumC0191Pj;
import kotlin.Es;
import kotlin.Ex;
import kotlin.Hz;
import kotlin.Metadata;
import kotlin.Nk;
import kotlin.PB;
import kotlin.PC;
import kotlin.PG;
import kotlin.PI;
import kotlin.PN;
import kotlin.Q4;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import kotlinx.coroutines.flow.MutableSharedFlow;
import kotlinx.coroutines.flow.SharedFlow;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000W\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0000\n\u0002\b\u0003\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0006\n\u0002\u0018\u0002\n\u0000*\u0001\u0015\u0018\u00002\u00020\u0001B\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004J\b\u0010\u0017\u001a\u00020\u0018H\u0016J\n\u0010\u0019\u001a\u0004\u0018\u00010\u001aH\u0003J\b\u0010\u001b\u001a\u00020\u0018H\u0003J\b\u0010\u001c\u001a\u00020\u0018H\u0003J\u0011\u0010\u001d\u001a\u00020\u0018H\u0083@ø\u0001\u0000¢\u0006\u0002\u0010\u001eJ\b\u0010\u001f\u001a\u00020\u0018H\u0017J\u0010\u0010\u001f\u001a\u00020\u00182\u0006\u0010 \u001a\u00020!H\u0017R\u0014\u0010\u0005\u001a\b\u0012\u0004\u0012\u00020\u00070\u0006X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\b\u001a\u00020\tX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\n\u001a\u00020\u000bX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\f\u001a\u00020\rX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R\u001a\u0010\u000e\u001a\b\u0012\u0004\u0012\u00020\u00070\u000fX\u0096\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u0010\u0010\u0011R\u000e\u0010\u0012\u001a\u00020\u0013X\u0082\u0004¢\u0006\u0002\n\u0000R\u0010\u0010\u0014\u001a\u00020\u0015X\u0082\u0004¢\u0006\u0004\n\u0002\u0010\u0016\u0082\u0002\u0004\n\u0002\b\u0019¨\u0006\""}, d2 = {"Lcom/facebook/wearable/system/location/service/vros/runtime_ipc/BasicWifiScanner;", "Lcom/facebook/wearable/system/location/service/vros/runtime_ipc/WifiScanner;", "context", "Landroid/content/Context;", "(Landroid/content/Context;)V", "_events", "Lkotlinx/coroutines/flow/MutableSharedFlow;", "Lcom/facebook/wearable/system/location/service/vros/runtime_ipc/WifiScanEvent;", "_scanResultsIntentFilter", "Landroid/content/IntentFilter;", "_scope", "Lkotlinx/coroutines/CoroutineScope;", "_wifiManager", "Landroid/net/wifi/WifiManager;", "events", "Lkotlinx/coroutines/flow/SharedFlow;", "getEvents", "()Lkotlinx/coroutines/flow/SharedFlow;", "wifiScanAnalytics", "Lcom/facebook/wearable/system/location/service/vros/analytics/WifiScanAnalytics;", "wifiScanReceiver", "com/facebook/wearable/system/location/service/vros/runtime_ipc/BasicWifiScanner$wifiScanReceiver$1", "Lcom/facebook/wearable/system/location/service/vros/runtime_ipc/BasicWifiScanner$wifiScanReceiver$1;", "cleanup", "", "getConnectedWifi", "Lcom/facebook/wearable/system/location/service/vros/runtime_ipc/WifiSignalHybrid;", "onScanFailed", "onScanSuccess", "sendScanResults", "(Lkotlin/coroutines/Continuation;)Ljava/lang/Object;", "startScan", "request", "Lcom/facebook/wearable/system/location/service/vros/runtime_ipc/WifiScanRequestHybrid;", "fbandroid.java.com.facebook.wearable.system.location.service.vros.runtime_ipc.server"}, k = 1, mv = {1, QPLConfigConstants.DEFAULT_LEVEL, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class BasicWifiScanner {

    @NotNull
    public final Context A00;

    @NotNull
    public final WifiManager A01;

    @NotNull
    public final Hz A02;

    @NotNull
    public final MutableSharedFlow<C0187Pf> A05;

    @NotNull
    public final SharedFlow<C0187Pf> A06;

    @NotNull
    public final IntentFilter A07 = new IntentFilter();

    @NotNull
    public final PB A04 = PC.A00(Nk.A00);

    @NotNull
    public final PI A03 = new PI(this);

    @Metadata(d1 = {"\u0000\n\n\u0000\n\u0002\u0010\u0002\n\u0002\u0018\u0002\u0010\u0000\u001a\u00020\u0001*\u00020\u0002H\u008a@"}, d2 = {"<anonymous>", "", "Lkotlinx/coroutines/CoroutineScope;"}, k = 3, mv = {1, QPLConfigConstants.DEFAULT_LEVEL, 1}, xi = 48)
    @DebugMetadata(c = "com.facebook.wearable.system.location.service.vros.runtime_ipc.BasicWifiScanner$1", f = "BasicWifiScanner.kt", i = {}, l = {56}, m = "invokeSuspend", n = {}, s = {})
    /* renamed from: com.facebook.wearable.system.location.service.vros.runtime_ipc.BasicWifiScanner$1, reason: invalid class name */
    public static final class AnonymousClass1 extends AnonymousClass40 implements AnonymousClass73<PB, ET<? super Es>, Object> {
        public final /* synthetic */ WifiSignalHybrid $connectedWifi;
        public int label;

        /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
        public AnonymousClass1(WifiSignalHybrid wifiSignalHybrid, ET<? super AnonymousClass1> et) {
            super(et);
            this.$connectedWifi = wifiSignalHybrid;
        }

        @Override // kotlin.C7N
        @NotNull
        public final ET<Es> A01(@Nullable Object obj, @NotNull ET<?> et) {
            return BasicWifiScanner.this.new AnonymousClass1(this.$connectedWifi, et);
        }

        @Override // kotlin.C7N
        @Nullable
        public final Object A00(@NotNull Object obj) {
            EL el = EL.COROUTINE_SUSPENDED;
            int i = this.label;
            if (i == 0) {
                Ex.A00(obj);
                MutableSharedFlow<C0187Pf> mutableSharedFlow = BasicWifiScanner.this.A05;
                EnumC0191Pj enumC0191Pj = EnumC0191Pj.AVAILABLE;
                List singletonList = Collections.singletonList(this.$connectedWifi);
                DA.A02(singletonList);
                C0187Pf c0187Pf = new C0187Pf(enumC0191Pj, singletonList);
                this.label = 1;
                if (mutableSharedFlow.A0k(c0187Pf, this) == el) {
                    return el;
                }
            } else {
                if (i != 1) {
                    throw C0143Md.A01();
                }
                Ex.A00(obj);
            }
            return Es.A00;
        }

        @Override // kotlin.AnonymousClass73
        public final /* bridge */ /* synthetic */ Object A1F(PB pb, ET<? super Es> et) {
            return ((AnonymousClass1) A01(pb, et)).A00(Es.A00);
        }
    }

    @SuppressLint({"BadMethodUse-android.net.wifi.WifiManager.getScanResults", "BadMethodUse-android.net.wifi.WifiManager.getConnectionInfo"})
    private final WifiSignalHybrid A00() {
        WifiInfo connectionInfo = this.A01.getConnectionInfo();
        if (connectionInfo == null || connectionInfo.getBSSID() == null) {
            return null;
        }
        String bssid = connectionInfo.getBSSID();
        DA.A02(bssid);
        return new WifiSignalHybrid(bssid, connectionInfo.getRssi(), connectionInfo.getFrequency(), System.currentTimeMillis(), true);
    }

    /* JADX WARN: Removed duplicated region for block: B:18:0x002b  */
    /* JADX WARN: Removed duplicated region for block: B:8:0x0021  */
    @android.annotation.SuppressLint({"BadMethodUse-android.net.wifi.WifiManager.getScanResults", "BadMethodUse-android.net.wifi.WifiManager.getConnectionInfo"})
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final java.lang.Object A01(com.facebook.wearable.system.location.service.vros.runtime_ipc.BasicWifiScanner r17, kotlin.ET r18) {
        /*
            Method dump skipped, instructions count: 242
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.wearable.system.location.service.vros.runtime_ipc.BasicWifiScanner.A01(com.facebook.wearable.system.location.service.vros.runtime_ipc.BasicWifiScanner, X.ET):java.lang.Object");
    }

    public BasicWifiScanner(@NotNull Context context) {
        this.A00 = context;
        this.A02 = new Hz(this.A00);
        Q4 q4 = new Q4(PN.SUSPEND);
        this.A05 = q4;
        this.A06 = q4;
        Object systemService = this.A00.getApplicationContext().getSystemService("wifi");
        DA.A05(systemService, "null cannot be cast to non-null type android.net.wifi.WifiManager");
        this.A01 = (WifiManager) systemService;
        this.A07.addAction("android.net.wifi.SCAN_RESULTS");
        this.A00.registerReceiver(this.A03, this.A07);
        WifiSignalHybrid A00 = A00();
        if (A00 != null) {
            PG.A00(new AnonymousClass1(A00, null), this.A04);
        }
    }
}
