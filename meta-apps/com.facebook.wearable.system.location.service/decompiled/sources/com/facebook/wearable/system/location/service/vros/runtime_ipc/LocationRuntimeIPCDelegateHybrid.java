package com.facebook.wearable.system.location.service.vros.runtime_ipc;

import android.annotation.SuppressLint;
import com.facebook.jni.HybridData;
import com.facebook.proguard.annotations.DoNotStrip;
import com.facebook.quicklog.QPLConfigConstants;
import java.util.List;
import java.util.concurrent.Executors;
import java.util.concurrent.ScheduledExecutorService;
import kotlin.AnonymousClass40;
import kotlin.AnonymousClass73;
import kotlin.C0143Md;
import kotlin.C0186Pc;
import kotlin.C0187Pf;
import kotlin.C0190Pi;
import kotlin.C7O;
import kotlin.Cf;
import kotlin.DA;
import kotlin.EN;
import kotlin.ET;
import kotlin.EnumC0191Pj;
import kotlin.Es;
import kotlin.Ex;
import kotlin.I2;
import kotlin.Metadata;
import kotlin.Nk;
import kotlin.P5;
import kotlin.PB;
import kotlin.PC;
import kotlin.PF;
import kotlin.PG;
import kotlin.PJ;
import kotlin.PL;
import kotlin.PQ;
import kotlin.Q2;
import kotlin.Q3;
import kotlin.QC;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@DoNotStrip
@Metadata(d1 = {"\u0000\u0082\u0001\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0002\n\u0002\u0010\b\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\b\u0007\u0018\u00002\u00020\u0001B\u001d\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\u0006\u0010\u0006\u001a\u00020\u0007¢\u0006\u0002\u0010\bJ\u0006\u0010\r\u001a\u00020\u000eJ\t\u0010\u000f\u001a\u00020\fH\u0087 J\u0010\u0010\u0010\u001a\u00020\u00112\u0006\u0010\u0012\u001a\u00020\u0013H\u0007J\u0011\u0010\u0014\u001a\u00020\u000e2\u0006\u0010\u0015\u001a\u00020\u0016H\u0087 J\u0011\u0010\u0017\u001a\u00020\u000e2\u0006\u0010\u0018\u001a\u00020\u0019H\u0087 J\u0010\u0010\u001a\u001a\u00020\u000e2\u0006\u0010\u001b\u001a\u00020\u001cH\u0002J\u0010\u0010\u001d\u001a\u00020\u000e2\u0006\u0010\u001e\u001a\u00020\u001fH\u0002J\u0011\u0010 \u001a\u00020\u000e2\u0006\u0010\u0015\u001a\u00020\u0016H\u0087 J\u0011\u0010!\u001a\u00020\u000e2\u0006\u0010\u001e\u001a\u00020\"H\u0087 J\u0011\u0010#\u001a\u00020\u000e2\u0006\u0010\u0015\u001a\u00020\u0016H\u0087 J\u0017\u0010$\u001a\u00020\u000e2\f\u0010%\u001a\b\u0012\u0004\u0012\u00020'0&H\u0087 J\u0010\u0010(\u001a\u00020\u000e2\u0006\u0010)\u001a\u00020*H\u0007J\u0010\u0010+\u001a\u00020\u000e2\u0006\u0010)\u001a\u00020,H\u0007J\b\u0010-\u001a\u00020\u000eH\u0007R\u000e\u0010\u0006\u001a\u00020\u0007X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\t\u001a\u00020\nX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R\u0010\u0010\u000b\u001a\u00020\f8\u0002X\u0083\u0004¢\u0006\u0002\n\u0000¨\u0006."}, d2 = {"Lcom/facebook/wearable/system/location/service/vros/runtime_ipc/LocationRuntimeIPCDelegateHybrid;", "", "_wifiScanner", "Lcom/facebook/wearable/system/location/service/vros/runtime_ipc/WifiScanner;", "_userManager", "Lcom/facebook/wearable/system/location/service/vros/runtime_ipc/UserManager;", "_config", "Lcom/facebook/wearable/system/location/service/vros/config/LocationServiceConfig;", "(Lcom/facebook/wearable/system/location/service/vros/runtime_ipc/WifiScanner;Lcom/facebook/wearable/system/location/service/vros/runtime_ipc/UserManager;Lcom/facebook/wearable/system/location/service/vros/config/LocationServiceConfig;)V", "_scope", "Lkotlinx/coroutines/CoroutineScope;", "mHybridData", "Lcom/facebook/jni/HybridData;", "cleanup", "", "initHybrid", "newSingleBackgroundThreadScheduledExecutor", "Ljava/util/concurrent/ScheduledExecutorService;", "label", "", "onLocationAvailability", "code", "", "onLocationSignalHybrid", "signal", "Lcom/facebook/wearable/system/location/service/vros/runtime_ipc/LocationSignalHybrid;", "onScan", "scan", "Lcom/facebook/wearable/system/location/service/vros/runtime_ipc/WifiScanEvent;", "onUser", "user", "Lcom/facebook/wearable/system/location/service/vros/runtime_ipc/UserEvent;", "onUserAvailability", "onUserHybrid", "Lcom/facebook/wearable/system/location/service/vros/runtime_ipc/UserHybrid;", "onWifiAvailability", "onWifiSignalHybridList", "signals", "", "Lcom/facebook/wearable/system/location/service/vros/runtime_ipc/WifiSignalHybrid;", "startRequest", "request", "Lcom/facebook/wearable/system/location/service/vros/runtime_ipc/OneShotLocationRequestHybrid;", "startWifiScan", "Lcom/facebook/wearable/system/location/service/vros/runtime_ipc/WifiScanRequestHybrid;", "stopRequest", "fbandroid.java.com.facebook.wearable.system.location.service.vros.runtime_ipc.server"}, k = 1, mv = {1, QPLConfigConstants.DEFAULT_LEVEL, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class LocationRuntimeIPCDelegateHybrid {

    @NotNull
    public final I2 _config;

    @NotNull
    public final PB _scope;

    @NotNull
    public final PF _userManager;

    @NotNull
    public final BasicWifiScanner _wifiScanner;

    @DoNotStrip
    @SuppressLint({"NoHungarianNotation"})
    @NotNull
    public final HybridData mHybridData;

    @Metadata(d1 = {"\u0000\f\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\u0010\u0000\u001a\u00020\u00012\u0006\u0010\u0002\u001a\u00020\u0003H\u008a@"}, d2 = {"<anonymous>", "", "scan", "Lcom/facebook/wearable/system/location/service/vros/runtime_ipc/WifiScanEvent;"}, k = 3, mv = {1, QPLConfigConstants.DEFAULT_LEVEL, 1}, xi = 48)
    @DebugMetadata(c = "com.facebook.wearable.system.location.service.vros.runtime_ipc.LocationRuntimeIPCDelegateHybrid$1", f = "LocationRuntimeIPCDelegateHybrid.kt", i = {}, l = {}, m = "invokeSuspend", n = {}, s = {})
    /* renamed from: com.facebook.wearable.system.location.service.vros.runtime_ipc.LocationRuntimeIPCDelegateHybrid$1, reason: invalid class name */
    public static final class AnonymousClass1 extends AnonymousClass40 implements AnonymousClass73<C0187Pf, ET<? super Es>, Object> {
        public /* synthetic */ Object L$0;
        public int label;

        public AnonymousClass1(ET<? super AnonymousClass1> et) {
            super(et);
        }

        @Override // kotlin.C7N
        @NotNull
        public final ET<Es> A01(@Nullable Object obj, @NotNull ET<?> et) {
            AnonymousClass1 anonymousClass1 = LocationRuntimeIPCDelegateHybrid.this.new AnonymousClass1(et);
            anonymousClass1.L$0 = obj;
            return anonymousClass1;
        }

        @Override // kotlin.C7N
        @Nullable
        public final Object A00(@NotNull Object obj) {
            if (this.label != 0) {
                throw C0143Md.A01();
            }
            Ex.A00(obj);
            C0187Pf c0187Pf = (C0187Pf) this.L$0;
            LocationRuntimeIPCDelegateHybrid locationRuntimeIPCDelegateHybrid = LocationRuntimeIPCDelegateHybrid.this;
            EnumC0191Pj enumC0191Pj = c0187Pf.A00;
            locationRuntimeIPCDelegateHybrid.onWifiAvailability(enumC0191Pj.getValue());
            if (enumC0191Pj == EnumC0191Pj.AVAILABLE) {
                locationRuntimeIPCDelegateHybrid.onWifiSignalHybridList(c0187Pf.A01);
            }
            return Es.A00;
        }

        @Override // kotlin.AnonymousClass73
        public final /* bridge */ /* synthetic */ Object A1F(C0187Pf c0187Pf, ET<? super Es> et) {
            return ((AnonymousClass1) A01(c0187Pf, et)).A00(Es.A00);
        }
    }

    @Metadata(d1 = {"\u0000\f\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\u0010\u0000\u001a\u00020\u00012\u0006\u0010\u0002\u001a\u00020\u0003H\u008a@"}, d2 = {"<anonymous>", "", "user", "Lcom/facebook/wearable/system/location/service/vros/runtime_ipc/UserEvent;"}, k = 3, mv = {1, QPLConfigConstants.DEFAULT_LEVEL, 1}, xi = 48)
    @DebugMetadata(c = "com.facebook.wearable.system.location.service.vros.runtime_ipc.LocationRuntimeIPCDelegateHybrid$2", f = "LocationRuntimeIPCDelegateHybrid.kt", i = {}, l = {}, m = "invokeSuspend", n = {}, s = {})
    /* renamed from: com.facebook.wearable.system.location.service.vros.runtime_ipc.LocationRuntimeIPCDelegateHybrid$2, reason: invalid class name */
    public static final class AnonymousClass2 extends AnonymousClass40 implements AnonymousClass73<C0190Pi, ET<? super Es>, Object> {
        public /* synthetic */ Object L$0;
        public int label;

        public AnonymousClass2(ET<? super AnonymousClass2> et) {
            super(et);
        }

        @Override // kotlin.C7N
        @NotNull
        public final ET<Es> A01(@Nullable Object obj, @NotNull ET<?> et) {
            AnonymousClass2 anonymousClass2 = LocationRuntimeIPCDelegateHybrid.this.new AnonymousClass2(et);
            anonymousClass2.L$0 = obj;
            return anonymousClass2;
        }

        @Override // kotlin.C7N
        @Nullable
        public final Object A00(@NotNull Object obj) {
            if (this.label != 0) {
                throw C0143Md.A01();
            }
            Ex.A00(obj);
            C0190Pi c0190Pi = (C0190Pi) this.L$0;
            LocationRuntimeIPCDelegateHybrid locationRuntimeIPCDelegateHybrid = LocationRuntimeIPCDelegateHybrid.this;
            locationRuntimeIPCDelegateHybrid.onUserAvailability(c0190Pi.A00.getValue());
            locationRuntimeIPCDelegateHybrid.onUserHybrid(c0190Pi.A01);
            return Es.A00;
        }

        @Override // kotlin.AnonymousClass73
        public final /* bridge */ /* synthetic */ Object A1F(C0190Pi c0190Pi, ET<? super Es> et) {
            return ((AnonymousClass2) A01(c0190Pi, et)).A00(Es.A00);
        }
    }

    public LocationRuntimeIPCDelegateHybrid(@NotNull BasicWifiScanner basicWifiScanner, @NotNull PF pf, @NotNull I2 i2) {
        DA.A01(3, i2);
        this._wifiScanner = basicWifiScanner;
        this._userManager = pf;
        this._config = i2;
        this._scope = PC.A00(Nk.A00);
        this.mHybridData = initHybrid();
        QC q2 = new Q2(new AnonymousClass1(null), this._wifiScanner.A06);
        A00(this._scope, q2 instanceof Cf ? q2 : new Q3(q2));
        QC q22 = new Q2(new AnonymousClass2(null), this._userManager.A03);
        A00(this._scope, q22 instanceof Cf ? q22 : new Q3(q22));
        BasicWifiScanner basicWifiScanner2 = this._wifiScanner;
        if (basicWifiScanner2.A01.startScan()) {
            basicWifiScanner2.A02.A00();
        } else {
            PG.A00(new BasicWifiScanner$startScan$2(basicWifiScanner2, null), basicWifiScanner2.A04);
        }
    }

    /* JADX WARN: Incorrect return type in method signature: <T:Ljava/lang/Object;>(LX/QC<+TT;>;LX/PB;)LX/QQ; */
    @NotNull
    public static final void A00(@NotNull PB pb, @NotNull QC qc) {
        C0186Pc c0186Pc = new C0186Pc(null, qc);
        C7O c7o = C7O.A00;
        PL pl = PL.DEFAULT;
        EN A00 = P5.A00(c7o, pb);
        ET<? super T> pj = pl.isLazy() ? new PJ(A00, c0186Pc) : new PQ(A00, true);
        pl.invoke(c0186Pc, pj, pj);
    }

    @DoNotStrip
    @NotNull
    public final native HybridData initHybrid();

    @DoNotStrip
    public final native void onLocationAvailability(int code);

    @DoNotStrip
    public final native void onLocationSignalHybrid(@NotNull LocationSignalHybrid signal);

    @DoNotStrip
    public final native void onUserAvailability(int code);

    @DoNotStrip
    public final native void onUserHybrid(@NotNull UserHybrid user);

    @DoNotStrip
    public final native void onWifiAvailability(int code);

    @DoNotStrip
    public final native void onWifiSignalHybridList(@NotNull List<WifiSignalHybrid> signals);

    @DoNotStrip
    public final void startRequest(@NotNull OneShotLocationRequestHybrid request) {
    }

    @DoNotStrip
    public final void startWifiScan(@NotNull WifiScanRequestHybrid request) {
        DA.A01(0, request);
        BasicWifiScanner basicWifiScanner = this._wifiScanner;
        if (basicWifiScanner.A01.startScan()) {
            basicWifiScanner.A02.A00();
        } else {
            PG.A00(new BasicWifiScanner$startScan$1(basicWifiScanner, null), basicWifiScanner.A04);
        }
    }

    @DoNotStrip
    public final void stopRequest() {
    }

    @DoNotStrip
    @NotNull
    public final ScheduledExecutorService newSingleBackgroundThreadScheduledExecutor(@NotNull String label) {
        ScheduledExecutorService newSingleThreadScheduledExecutor = Executors.newSingleThreadScheduledExecutor();
        DA.A02(newSingleThreadScheduledExecutor);
        return newSingleThreadScheduledExecutor;
    }
}
