package kotlin;

import android.content.Context;
import android.net.Uri;
import android.os.RemoteException;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.mobileconfig.interfaces.MobileConfigServiceHelperInterface;
import com.facebook.mobileconfigservice.service.IMobileConfigSubscribeCallback;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.deviceconfigservice.DeviceConfigDecoratorParameters;
import com.oculus.deviceconfigservice.MobileConfigAppAwareAccessorDecorator;
import com.oculus.deviceconfigservice.MobileConfigServiceHelper.AnonymousClass4;
import java.util.Map;
import javax.annotation.Nullable;

@Dependencies({})
@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.1eB, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1eB {
    public C0Tp A00;
    public final InterfaceC04230eN<AbstractC08931iL> A01 = C08520qb.A0O(null, AnonymousClass123.A5c);
    public final InterfaceC04230eN<Context> A02 = C08520qb.A0O(null, AnonymousClass123.A3Z);
    public final InterfaceC04230eN<MobileConfigServiceHelperInterface> A03 = C08520qb.A0O(null, AnonymousClass123.A3a);

    public static void A01(IMobileConfigSubscribeCallback iMobileConfigSubscribeCallback, C1eB c1eB, @Nullable String str, boolean z) {
        try {
            if (z) {
                iMobileConfigSubscribeCallback.A5c();
                return;
            }
            if (str == null) {
                str = "null_error";
            }
            iMobileConfigSubscribeCallback.A5b(str);
        } catch (RemoteException e) {
            c1eB.A03.get().A05("MobileConfigServiceImpl", "Can't invoke subscribe SDK callback", e);
        }
    }

    public final void A03(@Nullable final byte[] bArr, @Nullable final byte[] bArr2, @Nullable final byte[] bArr3, final Map<String, String> map, @Nullable final IMobileConfigSubscribeCallback iMobileConfigSubscribeCallback) {
        final String strA0k = C08530qc.A0k("session_info_package_name", map);
        String strA0k2 = C08530qc.A0k("session_info_process_name", map);
        if (strA0k != null) {
            if (strA0k2 != null) {
                strA0k = strA0k2;
            }
            final C1eD c1eD = new C1eD(iMobileConfigSubscribeCallback, this, strA0k);
            C1Ik.A04(this.A03.get().new AnonymousClass4(new Runnable() { // from class: X.1fa
                public static final String __redex_internal_original_name = "MobileConfigServiceImpl$2";

                @Override // java.lang.Runnable
                public final void run() throws NumberFormatException {
                    try {
                        InterfaceC04230eN<AbstractC08931iL> interfaceC04230eN = this.A01;
                        AbstractC08931iL abstractC08931iL = interfaceC04230eN.get();
                        interfaceC04230eN.get();
                        Map map2 = map;
                        String strA0k3 = C08530qc.A0k("session_info_package_name", map2);
                        String strA0k4 = C08530qc.A0k("session_info_process_name", map2);
                        String strA0k5 = C08530qc.A0k("session_info_pid", map2);
                        int i = 0;
                        if (strA0k5 != null) {
                            try {
                                i = Integer.parseInt(strA0k5);
                            } catch (NumberFormatException e) {
                                Object[] objArrA08 = AnonymousClass001.A08();
                                objArrA08[i] = strA0k5;
                                C0Qr.A0N(MobileConfigAppAwareAccessorDecorator.TAG, "Could not convert pid string '%s'. pid will be the default invalid pid.", e, objArrA08);
                            }
                        }
                        String strA0k6 = C08530qc.A0k("session_info_decorator_client_version", map2);
                        String strA0k7 = C08530qc.A0k("session_info_client_version", map2);
                        String strA0k8 = C08530qc.A0k("session_info_id", map2);
                        if (strA0k3 == null) {
                            strA0k3 = "UNKNOWN_PACKAGE_NAME";
                        }
                        if (strA0k4 == null) {
                            strA0k4 = "UNKNOWN_PROCESS_NAME";
                        }
                        if (strA0k6 == null) {
                            strA0k6 = "UNKNOWN_CLIENT_VERSION";
                        }
                        if (strA0k7 == null) {
                            strA0k7 = "UNKNOWN_CLIENT_VERSION";
                        }
                        if (strA0k8 == null) {
                            strA0k8 = "UNKNOWN_SESSION_ID";
                        }
                        DeviceConfigDecoratorParameters deviceConfigDecoratorParameters = new DeviceConfigDecoratorParameters(strA0k3, strA0k4, strA0k7, strA0k6, strA0k8, i);
                        byte[] bArr4 = bArr;
                        byte[] bArr5 = bArr2;
                        byte[] bArr6 = bArr3;
                        C1eD c1eD2 = c1eD;
                        MobileConfigAppAwareAccessorDecorator mobileConfigAppAwareAccessorDecorator = (MobileConfigAppAwareAccessorDecorator) abstractC08931iL;
                        String str = deviceConfigDecoratorParameters.mCallingProcessName;
                        MobileConfigAppAwareAccessorDecorator.A02(deviceConfigDecoratorParameters.A00(), mobileConfigAppAwareAccessorDecorator, deviceConfigDecoratorParameters.mCallingPackage, str, deviceConfigDecoratorParameters.mCallingPid);
                        mobileConfigAppAwareAccessorDecorator.mAccessor.A0F(deviceConfigDecoratorParameters, c1eD2, bArr4, bArr5, bArr6);
                    } catch (Exception e2) {
                        C0Qr.A0I("MobileConfigServiceImpl", "exception while trying to subscribe", e2);
                        IMobileConfigSubscribeCallback iMobileConfigSubscribeCallback2 = iMobileConfigSubscribeCallback;
                        C1eB c1eB = this;
                        if (iMobileConfigSubscribeCallback2 != null) {
                            C1eB.A01(iMobileConfigSubscribeCallback2, c1eB, e2.getMessage(), false);
                        } else {
                            C1eB.A00(C1fV.A0B, c1eB, strA0k);
                        }
                    }
                }
            }), C1Ik.A0C);
            return;
        }
        C0Qr.A0D("MobileConfigServiceImpl", "Could not find package name for subscribe()");
        if (iMobileConfigSubscribeCallback != null) {
            A01(iMobileConfigSubscribeCallback, this, "unknown_app_identity", false);
        } else {
            A00(C1fV.A0B, this, "unknown_app_identity");
        }
    }

    @Inject
    public C1eB(InterfaceC04240eO interfaceC04240eO) {
        this.A00 = C08520qb.A0N(interfaceC04240eO);
    }

    public static void A00(Uri uri, C1eB c1eB, String str) {
        C08520qb.A0A(c1eB.A02).getContentResolver().notifyChange(Uri.withAppendedPath(uri, str), null);
    }

    public final void A02(String str, Map<String, String> map, @Nullable IMobileConfigSubscribeCallback iMobileConfigSubscribeCallback) {
        A03(str.getBytes(), null, null, map, iMobileConfigSubscribeCallback);
    }
}
