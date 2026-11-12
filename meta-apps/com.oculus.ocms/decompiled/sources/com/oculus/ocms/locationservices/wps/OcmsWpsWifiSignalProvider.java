package com.oculus.ocms.locationservices.wps;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import android.net.wifi.ScanResult;
import android.os.SystemClock;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.executors.OculusThreadExecutor;
import java.util.ArrayList;
import java.util.List;
import java.util.concurrent.TimeUnit;
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;
import kotlin.C04780kz;
import kotlin.C0NL;
import kotlin.C0xV;
import kotlin.C1Rx;
import kotlin.C1X2;
import kotlin.C1X6;
import kotlin.C1fC;
import kotlin.C1il;
import kotlin.C1nz;
import kotlin.InterfaceC02590Uh;
import kotlin.InterfaceC02600Ui;

@Dependencies({})
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class OcmsWpsWifiSignalProvider {
    public static final String TAG = "WpsFbWifiSignalProvider";
    public C0NL _UL_mInjectionContext;

    @Nullable
    public BroadcastReceiver mBroadcastReceiver;
    public final InterfaceC02590Uh<Context> mContext;

    @Nullable
    public C1nz mListener;
    public final InterfaceC02590Uh<OculusThreadExecutor> mOculusThreadExecutor;
    public final InterfaceC02590Uh<C1X2> mWifiScan;
    public final InterfaceC02590Uh<C1Rx> mWifiScanEligibilityUtil;

    public final synchronized void A02(@Nullable C1nz c1nz) {
        if (c1nz == null) {
            if (this.mListener != null) {
                C04780kz.A0B(this.mContext).unregisterReceiver(this.mBroadcastReceiver);
                this.mBroadcastReceiver = null;
            }
        } else if (this.mListener == null) {
            this.mBroadcastReceiver = new BroadcastReceiver() { // from class: com.oculus.ocms.locationservices.wps.OcmsWpsWifiSignalProvider.1
                @Override // android.content.BroadcastReceiver
                public final void onReceive(Context context, Intent intent) {
                    if (isInitialStickyBroadcast()) {
                        return;
                    }
                    OcmsWpsWifiSignalProvider.this.mOculusThreadExecutor.get().execute(new Runnable() { // from class: com.oculus.ocms.locationservices.wps.OcmsWpsWifiSignalProvider.1.1
                        @Override // java.lang.Runnable
                        public final void run() {
                            C1nz c1nz2 = OcmsWpsWifiSignalProvider.this.mListener;
                            if (c1nz2 != null) {
                                C1fC c1fC = (C1fC) c1nz2;
                                OcmsWpsWifiSignalProvider ocmsWpsWifiSignalProvider = c1fC.A01.A05;
                                List<C1il> listA01 = ocmsWpsWifiSignalProvider.A01();
                                ocmsWpsWifiSignalProvider.A02(null);
                                if (listA01.isEmpty()) {
                                    c1fC.A02.setException(C04780kz.A0o("WPS failed due to empty last wifi scan"));
                                } else {
                                    c1fC.A02.set(listA01);
                                }
                            }
                        }
                    });
                }
            };
            C04780kz.A0B(this.mContext).registerReceiver(this.mBroadcastReceiver, new IntentFilter("android.net.wifi.SCAN_RESULTS"));
        }
        this.mListener = c1nz;
    }

    @Nullable
    public final C1il A00() {
        C1X6 c1x6A01 = this.mWifiScan.get().A01();
        if (c1x6A01 == null) {
            return null;
        }
        Integer num = c1x6A01.A00;
        return new C1il(c1x6A01.A04, c1x6A01.A02, num != null ? num.intValue() : 2400, c1x6A01.A03, true);
    }

    public final List<C1il> A01() {
        List<ScanResult> listA02;
        C1il c1il;
        try {
            listA02 = this.mWifiScan.get().A02(true);
        } catch (SecurityException unused) {
            listA02 = null;
        }
        ArrayList arrayListA0c = AnonymousClass000.A0c();
        C1X6 c1x6A01 = this.mWifiScan.get().A01();
        if (listA02 != null) {
            for (ScanResult scanResult : listA02) {
                String str = c1x6A01 != null ? c1x6A01.A04 : null;
                if (scanResult.BSSID == null) {
                    c1il = null;
                } else {
                    long jConvert = TimeUnit.MILLISECONDS.convert(scanResult.timestamp, TimeUnit.MICROSECONDS) + (System.currentTimeMillis() - SystemClock.elapsedRealtime());
                    String str2 = scanResult.BSSID;
                    c1il = new C1il(str2, scanResult.level, scanResult.frequency, jConvert, str2.equals(str));
                }
                arrayListA0c.add(c1il);
            }
        }
        return arrayListA0c;
    }

    @Inject
    public OcmsWpsWifiSignalProvider(InterfaceC02600Ui interfaceC02600Ui) {
        this.mContext = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A0M);
        this.mWifiScan = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A1y);
        this.mWifiScanEligibilityUtil = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A1d);
        this.mOculusThreadExecutor = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A3C);
        this._UL_mInjectionContext = C04780kz.A0K(interfaceC02600Ui);
    }
}
