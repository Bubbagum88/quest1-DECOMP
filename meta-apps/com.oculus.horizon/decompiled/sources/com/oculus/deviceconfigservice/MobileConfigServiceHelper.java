package com.oculus.deviceconfigservice;

import android.content.Context;
import android.content.pm.PackageManager;
import android.os.Binder;
import android.os.Process;
import com.facebook.mobileconfig.MobileConfigManagerHolderImpl;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.facebook.xanalytics.XAnalyticsProvider;
import com.oculus.auth.credentials.Credentials;
import com.oculus.deviceconfigclient.shared.logging.DeviceConfigClientEvent;
import com.oculus.deviceconfigclient.shared.logging.DeviceConfigClientSubEvent;
import com.oculus.deviceconfigclient.shared.logging.DeviceConfigTelemetryLogger;
import java.util.Locale;
import java.util.concurrent.Callable;
import javax.annotation.Nullable;
import javax.inject.Provider;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass123;
import kotlin.C003303x;
import kotlin.C06290lW;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C0Qr;
import kotlin.C0Tp;
import kotlin.C1JF;
import kotlin.InterfaceC04230eN;
import kotlin.InterfaceC04240eO;

@Dependencies({})
/* loaded from: classes2.dex */
public class MobileConfigServiceHelper {
    public static final String ACTION_ACCESS_TOKEN_CHANGED = "com.oculus.horizon.ACCESS_TOKEN_CHANGED";
    public static final int GET_FRL_ACCESS_TOKEN_MAX_ATTEMPTS = 3;
    public static final String HORIZON_AUTH_PERMISSION = "com.oculus.horizon.auth";
    public static final String TAG = "MobileConfigServiceHelper";
    public C0Tp _UL_mInjectionContext;
    public final InterfaceC04230eN<DeviceConfigCallerVerifier> mCallerVerifier;
    public final InterfaceC04230eN<Context> mContextLazy;
    public final Provider<Credentials> mCredentialsProvider = new Provider<Credentials>() { // from class: com.oculus.deviceconfigservice.MobileConfigServiceHelper.1
        /* JADX WARN: Type inference failed for: r0v2, types: [com.oculus.auth.credentials.Credentials, java.lang.Object] */
        @Override // javax.inject.Provider
        public final /* bridge */ /* synthetic */ Credentials get() {
            return C08520qb.A0i(MobileConfigServiceHelper.this._UL_mInjectionContext, AnonymousClass123.A01);
        }
    };
    public final Provider<Locale> mLocaleProvider = new Provider<Locale>() { // from class: com.oculus.deviceconfigservice.MobileConfigServiceHelper.2
        /* JADX WARN: Type inference failed for: r0v2, types: [java.lang.Object, java.util.Locale] */
        @Override // javax.inject.Provider
        public final /* bridge */ /* synthetic */ Locale get() {
            return C08520qb.A0i(MobileConfigServiceHelper.this._UL_mInjectionContext, AnonymousClass123.A0A);
        }
    };
    public final InterfaceC04230eN<XAnalyticsProvider> mXAnalyticsProvider;

    /* renamed from: com.oculus.deviceconfigservice.MobileConfigServiceHelper$3, reason: invalid class name */
    public class AnonymousClass3 implements FRLAuthedTigonCallback {
        public final /* synthetic */ MobileConfigServiceHelper this$0;
        public final /* synthetic */ Context val$context;
        public final /* synthetic */ MobileConfigManagerHolderImpl val$managerHolder;
        public final /* synthetic */ int val$remainingAttempts;

        public AnonymousClass3(Context context, MobileConfigManagerHolderImpl mobileConfigManagerHolderImpl, MobileConfigServiceHelper mobileConfigServiceHelper, int i) {
            this.this$0 = mobileConfigServiceHelper;
            this.val$managerHolder = mobileConfigManagerHolderImpl;
            this.val$remainingAttempts = i;
            this.val$context = context;
        }

        @Override // com.oculus.deviceconfigservice.FRLAuthedTigonCallback
        public final void A5O() {
            int i = this.val$remainingAttempts - 1;
            if (i > 0) {
                MobileConfigServiceHelper.A00(this.val$context, this.val$managerHolder, this.this$0, i);
            } else {
                String str = MobileConfigServiceHelper.TAG;
                Object[] objArr = new Object[1];
                AnonymousClass000.A1G(objArr, 3, 0);
                C0Qr.A0Q(str, "Failed to get FRL token after %d attempts. FRL MobileConfig won't sync.", objArr);
            }
        }
    }

    /* renamed from: com.oculus.deviceconfigservice.MobileConfigServiceHelper$4, reason: invalid class name */
    public class AnonymousClass4 implements Callable<Void> {
        public final /* synthetic */ Runnable val$runnable;

        public AnonymousClass4(Runnable runnable) {
            this.val$runnable = runnable;
        }

        @Override // java.util.concurrent.Callable
        public final /* bridge */ /* synthetic */ Void call() throws Exception {
            this.val$runnable.run();
            return null;
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:25:0x00c3  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final kotlin.C1hF A01(java.lang.String r22, java.lang.String r23, int r24) {
        /*
            Method dump skipped, instructions count: 254
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.deviceconfigservice.MobileConfigServiceHelper.A01(java.lang.String, java.lang.String, int):X.1hF");
    }

    public static void A00(Context context, MobileConfigManagerHolderImpl mobileConfigManagerHolderImpl, MobileConfigServiceHelper mobileConfigServiceHelper, int i) {
        FRLAuthedHttpClient.A00(context, new AnonymousClass3(context, mobileConfigManagerHolderImpl, mobileConfigServiceHelper, i));
    }

    public final String A03() {
        return this.mCredentialsProvider.get() != null ? this.mCredentialsProvider.get().mUserId : "";
    }

    public final void A05(String str, String str2, @Nullable Throwable th) {
        StringBuilder sbA0f = AnonymousClass000.A0f("Tag: ");
        sbA0f.append(str);
        sbA0f.append(" Message: ");
        sbA0f.append(str2);
        sbA0f.append(" Throwable: ");
        if (th != null) {
            sbA0f.append(th.getMessage());
        }
        Context contextA0A = C08520qb.A0A(this.mContextLazy);
        String string = sbA0f.toString();
        DeviceConfigClientEvent deviceConfigClientEventA0Q = C08530qc.A0Q(contextA0A);
        deviceConfigClientEventA0Q.A0C(string);
        deviceConfigClientEventA0Q.A08(DeviceConfigClientSubEvent.MOBILE_CONFIG_ACCESSOR_ERROR);
        deviceConfigClientEventA0Q.A00();
        C0Qr.A0D(DeviceConfigTelemetryLogger.TAG, string);
        C0Qr.A0D(TAG, sbA0f.toString());
    }

    @Inject
    public MobileConfigServiceHelper(InterfaceC04240eO interfaceC04240eO) {
        this.mContextLazy = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A3Z);
        this.mXAnalyticsProvider = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A4L);
        this.mCallerVerifier = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A06);
        this._UL_mInjectionContext = C08520qb.A0N(interfaceC04240eO);
    }

    @Nullable
    public final String A02() {
        int iMyPid = Process.myPid();
        int callingPid = Binder.getCallingPid();
        Context contextA0A = C08520qb.A0A(this.mContextLazy);
        return iMyPid == callingPid ? contextA0A.getPackageName() : C06290lW.A00(contextA0A).A01();
    }

    public final void A04(Context context) {
        if (Process.myPid() != Binder.getCallingPid()) {
            int callingUid = Binder.getCallingUid();
            PackageManager packageManager = context.getPackageManager();
            String nameForUid = packageManager != null ? packageManager.getNameForUid(callingUid) : null;
            DeviceConfigCallerVerifier deviceConfigCallerVerifier = this.mCallerVerifier.get();
            if (C1JF.A00(deviceConfigCallerVerifier.mTrustedCallerVerifier).A03) {
                return;
            }
            if (nameForUid == null) {
                C0Qr.A0D(DeviceConfigCallerVerifier.TAG, "Package Name could not be determined");
            } else {
                try {
                    PackageManager packageManager2 = C08520qb.A0A(deviceConfigCallerVerifier.mContextLazy).getPackageManager();
                    if (packageManager2 == null) {
                        C0Qr.A0D(DeviceConfigCallerVerifier.TAG, "PackageManager not found");
                    } else if ((packageManager2.getApplicationInfo(nameForUid, 0).flags & 1) == 1) {
                        return;
                    } else {
                        C08530qc.A1J(nameForUid, DeviceConfigCallerVerifier.TAG, "Package %s is NOT allowed as it is NOT a system app");
                    }
                } catch (PackageManager.NameNotFoundException unused) {
                    if (callingUid == 1000) {
                        return;
                    } else {
                        C0Qr.A0Q(DeviceConfigCallerVerifier.TAG, "Package %s is NOT allowed as we could not get its info", nameForUid);
                    }
                }
            }
            C0Qr.A0Q(TAG, "Package %s is not allowed to use DeviceConfig", nameForUid);
            throw new SecurityException(C003303x.A09("Access denied for DeviceConfig: package '", nameForUid, "' is not allowed"));
        }
    }
}
