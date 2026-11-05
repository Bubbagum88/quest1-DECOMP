package com.oculus.config.service;

import android.app.Service;
import android.content.Intent;
import android.os.IBinder;
import com.oculus.aidl.BooleanConfigParam;
import com.oculus.aidl.DoubleConfigParam;
import com.oculus.aidl.IGkService;
import com.oculus.aidl.LongConfigParam;
import com.oculus.aidl.StringConfigParam;
import com.oculus.config.gatekeeper.CentralizedConfigParamProvider;
import java.util.Iterator;
import java.util.Map;
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass123;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C08540qd;
import kotlin.C0Tp;
import kotlin.InterfaceC04230eN;

/* loaded from: classes2.dex */
public class GkService extends Service {
    public C0Tp _UL_mInjectionContext;
    public final IGkService.Stub mBinder = new AnonymousClass1();

    @Nullable
    public GkServiceCallerVerifier mCallerVerifier;

    @Nullable
    public InterfaceC04230eN<CentralizedConfigParamProvider> mCentralizedConfigParamProvider;

    /* renamed from: com.oculus.config.service.GkService$1, reason: invalid class name */
    public class AnonymousClass1 extends IGkService.Stub {
        @Override // com.oculus.aidl.IGkService
        public void clearGatekeeperOverride(String str) {
        }

        @Override // com.oculus.aidl.IGkService
        public void overrideGatekeeper(String str, boolean z) {
        }

        public AnonymousClass1() {
        }

        @Override // com.oculus.aidl.IGkService
        public boolean deregisterGatekeeper(String str) {
            GkService.this.mCallerVerifier.enforceTrustedCaller();
            return true;
        }

        @Override // com.oculus.aidl.IGkService
        public boolean fetchGatekeeper(String str) {
            GkService.this.mCallerVerifier.enforceTrustedCaller();
            return true;
        }

        @Override // com.oculus.aidl.IGkService
        public boolean fetchGatekeepers(long j) {
            GkService.this.mCallerVerifier.enforceTrustedCaller();
            return true;
        }

        @Override // com.oculus.aidl.IGkService
        public void fetchGatekeepersAsync() {
            GkService.this.mCallerVerifier.enforceTrustedCaller();
        }

        @Override // com.oculus.aidl.IGkService
        public boolean getGatekeeperDef(String str, boolean z) {
            GkService.this.mCallerVerifier.enforceTrustedCaller();
            return getGatekeeper(str);
        }

        @Override // com.oculus.aidl.IGkService
        public boolean registerGatekeeper(String str) {
            GkService.this.mCallerVerifier.enforceTrustedCaller();
            return true;
        }

        @Override // com.oculus.aidl.IGkService
        public BooleanConfigParam[] getBooleans(String[] strArr) {
            Map<String, Boolean> booleanConfigParams = C08520qb.A0X(this).getBooleanConfigParams(strArr);
            BooleanConfigParam[] booleanConfigParamArr = new BooleanConfigParam[booleanConfigParams.size()];
            Iterator itA0n = AnonymousClass000.A0n(booleanConfigParams);
            int i = 0;
            while (itA0n.hasNext()) {
                Map.Entry entryA0p = AnonymousClass000.A0p(itA0n);
                BooleanConfigParam booleanConfigParam = new BooleanConfigParam();
                booleanConfigParam.configName = AnonymousClass000.A0a(entryA0p);
                booleanConfigParam.configValue = AnonymousClass000.A1X(entryA0p.getValue());
                booleanConfigParamArr[i] = booleanConfigParam;
                i++;
            }
            return booleanConfigParamArr;
        }

        @Override // com.oculus.aidl.IGkService
        public DoubleConfigParam[] getDoubles(String[] strArr) {
            Map<String, Double> doubleConfigParams = C08520qb.A0X(this).getDoubleConfigParams(strArr);
            DoubleConfigParam[] doubleConfigParamArr = new DoubleConfigParam[doubleConfigParams.size()];
            Iterator itA0n = AnonymousClass000.A0n(doubleConfigParams);
            int i = 0;
            while (itA0n.hasNext()) {
                Map.Entry entryA0p = AnonymousClass000.A0p(itA0n);
                DoubleConfigParam doubleConfigParam = new DoubleConfigParam();
                doubleConfigParam.configName = AnonymousClass000.A0a(entryA0p);
                doubleConfigParam.configValue = ((Double) entryA0p.getValue()).doubleValue();
                doubleConfigParamArr[i] = doubleConfigParam;
                i++;
            }
            return doubleConfigParamArr;
        }

        @Override // com.oculus.aidl.IGkService
        public boolean getGatekeeper(String str) {
            return C08520qb.A0X(this).getConfigParamAsBoolean(str);
        }

        @Override // com.oculus.aidl.IGkService
        public LongConfigParam[] getLongs(String[] strArr) {
            Map<String, Long> longConfigParams = C08520qb.A0X(this).getLongConfigParams(strArr);
            LongConfigParam[] longConfigParamArr = new LongConfigParam[longConfigParams.size()];
            Iterator itA0n = AnonymousClass000.A0n(longConfigParams);
            int i = 0;
            while (itA0n.hasNext()) {
                Map.Entry entryA0p = AnonymousClass000.A0p(itA0n);
                LongConfigParam longConfigParam = new LongConfigParam();
                longConfigParam.configName = AnonymousClass000.A0a(entryA0p);
                longConfigParam.configValue = C08540qd.A0A(entryA0p.getValue());
                longConfigParamArr[i] = longConfigParam;
                i++;
            }
            return longConfigParamArr;
        }

        @Override // com.oculus.aidl.IGkService
        public StringConfigParam[] getStrings(String[] strArr) {
            Map<String, String> stringConfigParams = C08520qb.A0X(this).getStringConfigParams(strArr);
            StringConfigParam[] stringConfigParamArr = new StringConfigParam[stringConfigParams.size()];
            Iterator itA0n = AnonymousClass000.A0n(stringConfigParams);
            int i = 0;
            while (itA0n.hasNext()) {
                Map.Entry entryA0p = AnonymousClass000.A0p(itA0n);
                StringConfigParam stringConfigParam = new StringConfigParam();
                stringConfigParam.configName = AnonymousClass000.A0a(entryA0p);
                stringConfigParam.configValue = AnonymousClass001.A02(entryA0p);
                stringConfigParamArr[i] = stringConfigParam;
                i++;
            }
            return stringConfigParamArr;
        }
    }

    @Override // android.app.Service
    public int onStartCommand(Intent intent, int i, int i2) {
        return 2;
    }

    @Override // android.app.Service
    public void onCreate() {
        super.onCreate();
        this.mCallerVerifier = (GkServiceCallerVerifier) C08520qb.A0g(this, AnonymousClass123.A0W);
        this.mCentralizedConfigParamProvider = C08530qc.A0H(this, AnonymousClass123.A3t);
    }

    @Override // android.app.Service
    public IBinder onBind(Intent intent) {
        return this.mBinder;
    }
}
