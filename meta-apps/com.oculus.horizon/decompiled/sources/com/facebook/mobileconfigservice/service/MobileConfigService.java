package com.facebook.mobileconfigservice.service;

import android.app.Service;
import android.content.Context;
import android.content.Intent;
import android.content.pm.PackageManager;
import android.os.IBinder;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.mobileconfig.interfaces.MobileConfigServiceHelperInterface;
import com.facebook.mobileconfigservice.service.IMobileConfig;
import com.oculus.deviceconfigservice.MobileConfigServiceHelper;
import java.io.ByteArrayOutputStream;
import java.io.IOException;
import java.io.InputStream;
import java.util.HashMap;
import java.util.Map;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass123;
import kotlin.C02680Sj;
import kotlin.C08530qc;
import kotlin.C08540qd;
import kotlin.C1eB;
import kotlin.InterfaceC04230eN;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class MobileConfigService extends Service {
    public final InterfaceC04230eN<C1eB> A00 = C08530qc.A0H(this, AnonymousClass123.A0p);
    public final InterfaceC04230eN<MobileConfigServiceHelperInterface> A01 = C08530qc.A0H(this, AnonymousClass123.A3a);
    public final IMobileConfig A02 = new IMobileConfig.Stub() { // from class: com.facebook.mobileconfigservice.service.MobileConfigService.1
        @Override // com.facebook.mobileconfigservice.service.IMobileConfig
        public final void A8M(String str) {
            MobileConfigService mobileConfigService = MobileConfigService.this;
            InterfaceC04230eN<MobileConfigServiceHelperInterface> interfaceC04230eN = mobileConfigService.A01;
            interfaceC04230eN.get().A04(mobileConfigService.getApplicationContext());
            HashMap mapA0l = AnonymousClass000.A0l();
            A00(interfaceC04230eN, mobileConfigService, mapA0l).A02(str, mapA0l, null);
        }

        @Override // com.facebook.mobileconfigservice.service.IMobileConfig
        public final void A8P(int i, Map<String, String> map, IMobileConfigSubscribeCallback iMobileConfigSubscribeCallback) throws IOException {
            MobileConfigService mobileConfigService = MobileConfigService.this;
            InterfaceC04230eN<MobileConfigServiceHelperInterface> interfaceC04230eN = mobileConfigService.A01;
            interfaceC04230eN.get().A04(mobileConfigService.getApplicationContext());
            String strA02 = interfaceC04230eN.get().A02();
            if (strA02 == null) {
                throw AnonymousClass000.A0K("Unable to get calling package");
            }
            try {
                Context contextCreatePackageContext = mobileConfigService.createPackageContext(strA02, 0);
                C02680Sj.A00(contextCreatePackageContext);
                if (i != 1) {
                    throw new UnsupportedOperationException("Unsupported ParamsMapVersion");
                }
                InputStream inputStreamOpen = contextCreatePackageContext.getAssets().open("params_map.txt", 3);
                try {
                    ByteArrayOutputStream byteArrayOutputStream = new ByteArrayOutputStream(inputStreamOpen.available());
                    try {
                        byte[] bArr = new byte[1024];
                        while (true) {
                            int i2 = inputStreamOpen.read(bArr);
                            if (i2 == -1) {
                                String string = byteArrayOutputStream.toString();
                                byteArrayOutputStream.close();
                                inputStreamOpen.close();
                                HashMap mapA0l = AnonymousClass000.A0l();
                                mapA0l.put("session_info_package_name", strA02);
                                mobileConfigService.A00.get().A02(string, mapA0l, iMobileConfigSubscribeCallback);
                                return;
                            }
                            byteArrayOutputStream.write(bArr, 0, i2);
                        }
                    } catch (Throwable th) {
                        try {
                            byteArrayOutputStream.close();
                        } catch (Throwable unused) {
                        }
                        throw th;
                    }
                } catch (Throwable th2) {
                    if (inputStreamOpen != null) {
                        try {
                            inputStreamOpen.close();
                        } catch (Throwable unused2) {
                        }
                    }
                    throw th2;
                }
            } catch (PackageManager.NameNotFoundException | IOException e) {
                throw C08540qd.A0j(e);
            }
        }

        @Override // com.facebook.mobileconfigservice.service.IMobileConfig
        public final void A8Q(byte[] bArr, byte[] bArr2, byte[] bArr3) {
            MobileConfigService mobileConfigService = MobileConfigService.this;
            InterfaceC04230eN<MobileConfigServiceHelperInterface> interfaceC04230eN = mobileConfigService.A01;
            interfaceC04230eN.get().A04(mobileConfigService.getApplicationContext());
            HashMap mapA0l = AnonymousClass000.A0l();
            A00(interfaceC04230eN, mobileConfigService, mapA0l).A03(bArr, bArr2, bArr3, mapA0l, null);
        }

        @Override // com.facebook.mobileconfigservice.service.IMobileConfig
        public final void A8R(String str, String str2, int i) {
            MobileConfigService mobileConfigService = MobileConfigService.this;
            InterfaceC04230eN<MobileConfigServiceHelperInterface> interfaceC04230eN = mobileConfigService.A01;
            mobileConfigService.A00.get().A02(str, A01(mobileConfigService.getApplicationContext(), interfaceC04230eN, interfaceC04230eN.get(), str2, i), null);
        }

        @Override // com.facebook.mobileconfigservice.service.IMobileConfig
        public final void A8S(String str, String str2, int i, IMobileConfigSubscribeCallback iMobileConfigSubscribeCallback) {
            MobileConfigService mobileConfigService = MobileConfigService.this;
            InterfaceC04230eN<MobileConfigServiceHelperInterface> interfaceC04230eN = mobileConfigService.A01;
            mobileConfigService.A00.get().A02(str, A01(mobileConfigService.getApplicationContext(), interfaceC04230eN, interfaceC04230eN.get(), str2, i), iMobileConfigSubscribeCallback);
        }

        @Override // com.facebook.mobileconfigservice.service.IMobileConfig
        public final void A8T(byte[] bArr, byte[] bArr2, byte[] bArr3, String str, int i, IMobileConfigSubscribeCallback iMobileConfigSubscribeCallback) {
            MobileConfigService mobileConfigService = MobileConfigService.this;
            InterfaceC04230eN<MobileConfigServiceHelperInterface> interfaceC04230eN = mobileConfigService.A01;
            mobileConfigService.A00.get().A03(bArr, bArr2, bArr3, A01(mobileConfigService.getApplicationContext(), interfaceC04230eN, interfaceC04230eN.get(), str, i), iMobileConfigSubscribeCallback);
        }

        @Override // com.facebook.mobileconfigservice.service.IMobileConfig
        public final void A8U(byte[] bArr, byte[] bArr2, byte[] bArr3, String str, int i) {
            MobileConfigService mobileConfigService = MobileConfigService.this;
            InterfaceC04230eN<MobileConfigServiceHelperInterface> interfaceC04230eN = mobileConfigService.A01;
            mobileConfigService.A00.get().A03(bArr, bArr2, bArr3, A01(mobileConfigService.getApplicationContext(), interfaceC04230eN, interfaceC04230eN.get(), str, i), null);
        }

        @Override // com.facebook.mobileconfigservice.service.IMobileConfig
        public final void A8V(String str, Map<String, String> map) {
            MobileConfigService mobileConfigService = MobileConfigService.this;
            mobileConfigService.A01.get().A04(mobileConfigService.getApplicationContext());
            mobileConfigService.A00.get().A02(str, map, null);
        }

        @Override // com.facebook.mobileconfigservice.service.IMobileConfig
        public final void A8W(String str, Map<String, String> map, IMobileConfigSubscribeCallback iMobileConfigSubscribeCallback) {
            MobileConfigService mobileConfigService = MobileConfigService.this;
            mobileConfigService.A01.get().A04(mobileConfigService.getApplicationContext());
            mobileConfigService.A00.get().A02(str, map, iMobileConfigSubscribeCallback);
        }

        @Override // com.facebook.mobileconfigservice.service.IMobileConfig
        public final void A8X(byte[] bArr, byte[] bArr2, byte[] bArr3, Map<String, String> map, IMobileConfigSubscribeCallback iMobileConfigSubscribeCallback) {
            MobileConfigService mobileConfigService = MobileConfigService.this;
            mobileConfigService.A01.get().A04(mobileConfigService.getApplicationContext());
            mobileConfigService.A00.get().A03(bArr, bArr2, bArr3, map, iMobileConfigSubscribeCallback);
        }

        @Override // com.facebook.mobileconfigservice.service.IMobileConfig
        public final void A8Y(byte[] bArr, byte[] bArr2, byte[] bArr3, Map<String, String> map) {
            MobileConfigService mobileConfigService = MobileConfigService.this;
            mobileConfigService.A01.get().A04(mobileConfigService.getApplicationContext());
            mobileConfigService.A00.get().A03(bArr, bArr2, bArr3, map, null);
        }

        public static C1eB A00(InterfaceC04230eN interfaceC04230eN, MobileConfigService mobileConfigService, Map map) {
            map.put("session_info_package_name", ((MobileConfigServiceHelper) interfaceC04230eN.get()).A02());
            return mobileConfigService.A00.get();
        }

        public static HashMap A01(Context context, InterfaceC04230eN interfaceC04230eN, MobileConfigServiceHelper mobileConfigServiceHelper, Object obj, int i) {
            mobileConfigServiceHelper.A04(context);
            HashMap map = new HashMap();
            map.put("session_info_package_name", ((MobileConfigServiceHelper) interfaceC04230eN.get()).A02());
            map.put("session_info_process_name", obj);
            map.put("session_info_pid", String.valueOf(i));
            return map;
        }

        @Override // com.facebook.mobileconfigservice.service.IMobileConfig
        public final void A8N(String str, IMobileConfigSubscribeCallback iMobileConfigSubscribeCallback) {
            HashMap mapA0l = AnonymousClass000.A0l();
            MobileConfigService mobileConfigService = MobileConfigService.this;
            A00(mobileConfigService.A01, mobileConfigService, mapA0l).A02(str, mapA0l, iMobileConfigSubscribeCallback);
        }

        @Override // com.facebook.mobileconfigservice.service.IMobileConfig
        public final void A8O(byte[] bArr, byte[] bArr2, byte[] bArr3, IMobileConfigSubscribeCallback iMobileConfigSubscribeCallback) {
            HashMap mapA0l = AnonymousClass000.A0l();
            MobileConfigService mobileConfigService = MobileConfigService.this;
            A00(mobileConfigService.A01, mobileConfigService, mapA0l).A03(bArr, bArr2, bArr3, mapA0l, iMobileConfigSubscribeCallback);
        }
    };

    @Override // android.app.Service
    public final IBinder onBind(Intent intent) {
        return (IBinder) this.A02;
    }
}
