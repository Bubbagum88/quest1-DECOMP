package com.oculus.horizon.push;

import android.content.Context;
import android.os.Looper;
import android.os.MessageQueue;
import com.facebook.inject.ForAppContext;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.base.app.AppInfo;
import com.oculus.common.init.INeedInit;
import com.oculus.deviceconfigclient.DeviceConfigClient;
import com.oculus.horizon.profile.UserProfileHelper;
import com.oculus.unifiedtelemetry.unifiedlogging.utils.TelemetryStateMonitor;
import java.io.IOException;
import java.net.Proxy;
import java.net.Socket;
import java.net.SocketTimeoutException;
import java.security.InvalidAlgorithmParameterException;
import java.security.KeyStore;
import java.security.KeyStoreException;
import java.security.NoSuchAlgorithmException;
import java.security.NoSuchProviderException;
import java.security.cert.CertificateException;
import java.util.Date;
import java.util.HashSet;
import java.util.Set;
import java.util.concurrent.CountDownLatch;
import java.util.concurrent.TimeUnit;
import javax.annotation.Nullable;
import javax.net.ssl.HandshakeCompletedEvent;
import javax.net.ssl.HandshakeCompletedListener;
import kotlin.AnonymousClass123;
import kotlin.C03850dO;
import kotlin.C06990nL;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C0GM;
import kotlin.C0GO;
import kotlin.C0MV;
import kotlin.C0Qr;
import kotlin.C0RM;
import kotlin.C0TV;
import kotlin.C0Tp;
import kotlin.InterfaceC02450Qd;
import kotlin.InterfaceC04230eN;
import kotlin.InterfaceC04240eO;
import kotlin.InterfaceC05620kB;
import kotlin.InterfaceC06350lc;
import kotlin.InterfaceC07760pC;

@Dependencies({"_UL__ULSEP_android_content_Context_ULSEP_com_facebook_inject_ForAppContext_ULSEP_BINDING_ID", "_UL__ULSEP_com_oculus_base_app_AppInfo_ULSEP_BINDING_ID"})
/* loaded from: classes2.dex */
public class FbnsPushInit implements INeedInit {
    public static final Set<String> APPS_COMPATIBLE_TO_STANDALONE_FBNS = new HashSet<String>() { // from class: com.oculus.horizon.push.FbnsPushInit.1
        {
            add("com.oculus.horizon");
            add("com.facebook.orca");
        }
    };
    public static final String HORIZON_SERVICES_PACKAGE = "com.oculus.horizon";
    public static final String HORIZON_STANDALONE_FBNS_CLASS_NAME = "com.oculus.horizon.push.HorizonFbnsService";
    public static final String ORCA_VR_PACKAGE = "com.facebook.orca";
    public static final String TAG = "FbnsPushInit";
    public C0Tp _UL_mInjectionContext;
    public final InterfaceC04230eN<Context> mContext;
    public final InterfaceC04230eN<DeviceConfigClient> mDeviceConfigClient;
    public final InterfaceC04230eN<TelemetryStateMonitor> mTelemetryStateMonitor;
    public final InterfaceC04230eN<UserProfileHelper> mUserProfileHelper = C08530qc.A0G(AnonymousClass123.A4H);

    @Inject
    public FbnsPushInit(Context context, @ForAppContext InterfaceC04240eO interfaceC04240eO, AppInfo appInfo) {
        this.mTelemetryStateMonitor = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A5N);
        this.mContext = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A3Z);
        this.mDeviceConfigClient = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A3n);
        this._UL_mInjectionContext = new C0Tp(interfaceC04240eO, 0);
        HorizonFbnsStaticConfigManager horizonFbnsStaticConfigManager = (HorizonFbnsStaticConfigManager) ((C0GM) C0MV.A00);
        horizonFbnsStaticConfigManager.mServicePackageName = "com.oculus.horizon";
        horizonFbnsStaticConfigManager.mServiceDevPackageName = "com.oculus.horizon";
        horizonFbnsStaticConfigManager.mServiceClassName = HORIZON_STANDALONE_FBNS_CLASS_NAME;
        horizonFbnsStaticConfigManager.mPackageAllowList = APPS_COMPATIBLE_TO_STANDALONE_FBNS;
        horizonFbnsStaticConfigManager.mSSLSocketFactoryAdapterBuilder = new C0GO<>(new InterfaceC06350lc() { // from class: com.oculus.horizon.push.-$$Lambda$FbnsPushInit$MBQUNrHYx-tHZhQO79avhNTYeXc
            @Override // kotlin.InterfaceC06350lc
            public final InterfaceC05620kB A1R(Context context2) {
                return new InterfaceC05620kB(C03850dO.A00(context2).A02) { // from class: X.0X0

                    @Nullable
                    public Proxy A00;
                    public final Date A01;

                    @Override // kotlin.InterfaceC05620kB
                    public final Socket createSocket() throws IOException {
                        Proxy proxy = this.A00;
                        return proxy != null ? new Socket(proxy) : new Socket();
                    }

                    @Override // kotlin.InterfaceC05620kB
                    public final void setProxy(@Nullable Proxy proxy) {
                        this.A00 = proxy;
                    }

                    {
                        this.A01 = date;
                    }

                    @Override // kotlin.InterfaceC05620kB
                    public final Socket A3v(String str, Socket socket, int i, long j) throws NoSuchAlgorithmException, IOException, InvalidAlgorithmParameterException {
                        C0P8.A01(socket.isConnected());
                        if (j <= 0) {
                            throw AnonymousClass000.A0E("non-positive timeout value");
                        }
                        C2Rk c2Rk = new C2Rk(new C0Wz(this.A01), str, socket, i);
                        final CountDownLatch countDownLatch = new CountDownLatch(1);
                        c2Rk.addHandshakeCompletedListener(new HandshakeCompletedListener() { // from class: X.0qU
                            @Override // javax.net.ssl.HandshakeCompletedListener
                            public final void handshakeCompleted(HandshakeCompletedEvent handshakeCompletedEvent) {
                                countDownLatch.countDown();
                            }
                        });
                        c2Rk.startHandshake();
                        try {
                            if (countDownLatch.await(j, TimeUnit.MILLISECONDS)) {
                                return c2Rk;
                            }
                            throw new SocketTimeoutException("handshakeAndVerifySocket timeout");
                        } catch (InterruptedException e) {
                            throw AnonymousClass000.A0E(AnonymousClass000.A0T("handshakeAndVerifySocket failed because of ", e));
                        }
                    }
                };
            }
        });
        horizonFbnsStaticConfigManager.mMqttIdManagerBuilder = new C0GO<>(new InterfaceC07760pC() { // from class: com.oculus.horizon.push.-$$Lambda$FbnsPushInit$Cydhj-y55kOMRL33AtiFw_cz9HE
            @Override // kotlin.InterfaceC07760pC
            public final C0RM A1S(InterfaceC02450Qd interfaceC02450Qd, boolean z) {
                return new C0RM(interfaceC02450Qd, z) { // from class: X.08N

                    @Nullable
                    public final C08240q5 A00;
                    public final C08220py A01;

                    {
                        super(interfaceC02450Qd, z);
                        C08220py c08220py = new C08220py(interfaceC02450Qd);
                        this.A01 = c08220py;
                        try {
                            try {
                                this.A00 = new C08240q5(c08220py);
                            } catch (Exception e) {
                                if (AnonymousClass000.A1L()) {
                                    C0Qr.A01.A40("TokenBindingIdManager", "Failed to init secure auth authenticator. Falling back to legacy auth", e);
                                }
                                this.A00 = null;
                            }
                        } catch (Throwable th) {
                            this.A00 = null;
                            throw th;
                        }
                    }

                    @Override // kotlin.C0RM
                    public final long A00() {
                        C08240q5 c08240q5 = this.A00;
                        if (c08240q5 == null) {
                            return 0L;
                        }
                        return c08240q5.A00.A02;
                    }

                    @Override // kotlin.C0RM
                    public final String A01() {
                        C08240q5 c08240q5 = this.A00;
                        return c08240q5 == null ? "" : c08240q5.A00.A01.toString();
                    }

                    @Override // kotlin.C0RM
                    public final String A02() {
                        C08240q5 c08240q5 = this.A00;
                        return c08240q5 == null ? "" : C08300qD.A00(c08240q5.A00.A00());
                    }

                    @Override // kotlin.C0RM
                    public final boolean A04() {
                        return AnonymousClass000.A1V(this.A00);
                    }

                    @Override // kotlin.C0RM
                    public final boolean A05() throws NoSuchAlgorithmException, IOException, KeyStoreException, CertificateException {
                        C08240q5 c08240q5 = this.A00;
                        boolean z2 = false;
                        if (c08240q5 != null) {
                            try {
                                C02780Wl c02780Wl = (C02780Wl) ((C0Wg) c08240q5.A00).A00;
                                try {
                                    KeyStore keyStore = KeyStore.getInstance("AndroidKeyStore");
                                    keyStore.load(null);
                                    keyStore.deleteEntry(c02780Wl.A00);
                                } catch (IOException | KeyStoreException | NoSuchAlgorithmException | CertificateException e) {
                                    C0Qr.A0N("ECDSAAndroidKeyStore", "Failed to delete key from keystore: %s", e, c02780Wl.A00);
                                }
                                C08240q5.A00(c08240q5, c08240q5.A00.A01);
                                z2 = true;
                                return true;
                            } catch (InvalidAlgorithmParameterException | NoSuchAlgorithmException | NoSuchProviderException e2) {
                                C0Qr.A0H("TokenBindingIdManager", "Error rotating keys", e2);
                            }
                        }
                        return z2;
                    }

                    @Override // kotlin.C0RM
                    public final byte[] A07(Socket socket) {
                        C08240q5 c08240q5 = this.A00;
                        return c08240q5 == null ? new byte[0] : c08240q5.A01(socket);
                    }
                };
            }
        });
        boolean zA0G = C08530qc.A0P(this.mDeviceConfigClient).A0G("oculus_notifications:use_dgw");
        String str = TAG;
        C0Qr.A0C(Boolean.valueOf(zA0G), str, "isDGWEnabled %s");
        if (zA0G) {
            horizonFbnsStaticConfigManager.mIsDGWEnabled = true;
        }
        boolean zA0G2 = C08530qc.A0P(this.mDeviceConfigClient).A0G("oculus_notifications:use_secure_auth");
        C0Qr.A0C(Boolean.valueOf(zA0G2), str, "isSecureAuthEnabled %s");
        if (context != null) {
            C0TV.A00.A00(context, "rti.mqtt.oxygen_fbns_config", false).edit().putBoolean("fbns_secure_auth", zA0G2).apply();
        }
        C06990nL.A00(context, appInfo.appId);
    }

    @Override // com.oculus.common.init.INeedInit
    public final void init() {
        Looper.myQueue().addIdleHandler(new MessageQueue.IdleHandler() { // from class: com.oculus.horizon.push.FbnsPushInit.2
            /* JADX WARN: Removed duplicated region for block: B:13:0x0041  */
            @Override // android.os.MessageQueue.IdleHandler
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            public final boolean queueIdle() {
                /*
                    Method dump skipped, instructions count: 287
                    To view this dump add '--comments-level debug' option
                */
                throw new UnsupportedOperationException("Method not decompiled: com.oculus.horizon.push.FbnsPushInit.AnonymousClass2.queueIdle():boolean");
            }
        });
    }
}
