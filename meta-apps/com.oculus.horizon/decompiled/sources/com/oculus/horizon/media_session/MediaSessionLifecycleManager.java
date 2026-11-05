package com.oculus.horizon.media_session;

import android.app.Application;
import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import android.os.Handler;
import android.os.PowerManager;
import com.facebook.inject.ScopedOn;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.deviceconfigclient.DeviceConfigClient;
import com.oculus.horizon.media_session.MediaSessionCallback;
import com.oculus.horizon.media_session.MediaSessionLifecycleManager;
import com.oculus.horizon.vr.VRStateManager;
import com.oculus.horizon.vr_lifecycle.MountStatusBroadcastReceiver;
import com.oculus.horizon.vr_lifecycle.VRLifecycleManager;
import com.oculus.horizon.vr_lifecycle.VRLifecycleManager.AnonymousClass4;
import com.oculus.horizon.weak_ref_counter.SelfReapingRefCounter;
import com.oculus.security.basecomponent.OculusPublicBroadcastReceiver;
import com.oculus.util.WeakRef;
import java.util.Iterator;
import java.util.Set;
import java.util.Timer;
import java.util.TimerTask;
import java.util.concurrent.CopyOnWriteArraySet;
import javax.annotation.Nullable;
import kotlin.AnonymousClass123;
import kotlin.C08520qb;
import kotlin.C0Qr;
import kotlin.C0Tp;
import kotlin.InterfaceC04230eN;
import kotlin.InterfaceC04240eO;
import kotlin.InterfaceC06560ly;

@Dependencies({})
@ScopedOn(allowAtInject = true, allowUnscopedInjector = true, value = Application.class)
/* loaded from: classes2.dex */
public class MediaSessionLifecycleManager {
    public static volatile MediaSessionLifecycleManager _UL__ULSEP_com_oculus_horizon_media_ULUNDERSCORE_session_MediaSessionLifecycleManager_ULSEP_INSTANCE;
    public C0Tp _UL_mInjectionContext;

    @Nullable
    public Runnable mDelayedCallback;
    public final InterfaceC04230eN<DeviceConfigClient> mDeviceConfigClient;
    public final InterfaceC04230eN<Handler> mHandler;
    public final InterfaceC04230eN<PowerManager> mPowerManager;
    public final InterfaceC04230eN<VRLifecycleManager> mVRLifecycleManager;

    @Nullable
    public PowerManager.WakeLock mWakeLock;
    public final Set<MediaSessionCallback> mCallbacks = new CopyOnWriteArraySet();
    public final VRLifecycleManager.VRLifecycle mVRLifecycle = new AnonymousClass1();

    /* renamed from: com.oculus.horizon.media_session.MediaSessionLifecycleManager$1, reason: invalid class name */
    public class AnonymousClass1 implements VRLifecycleManager.VRLifecycle {
        public AnonymousClass1() {
        }
    }

    /* JADX WARN: In static synchronized method top region not synchronized by class const: (r2v0 com.oculus.horizon.media_session.MediaSessionLifecycleManager) */
    public static synchronized void A00(MediaSessionLifecycleManager mediaSessionLifecycleManager) {
        synchronized (mediaSessionLifecycleManager) {
            mediaSessionLifecycleManager.mDelayedCallback = null;
            PowerManager.WakeLock wakeLock = mediaSessionLifecycleManager.mWakeLock;
            if (wakeLock != null) {
                wakeLock.release();
                mediaSessionLifecycleManager.mWakeLock = null;
            }
        }
    }

    public final synchronized void A01(MediaSessionCallback mediaSessionCallback) {
        String str;
        String str2;
        if (this.mCallbacks.isEmpty()) {
            final VRLifecycleManager vRLifecycleManager = this.mVRLifecycleManager.get();
            VRLifecycleManager.VRLifecycle vRLifecycle = this.mVRLifecycle;
            synchronized (vRLifecycleManager.mClientsLock) {
                if (vRLifecycle == null) {
                    C0Qr.A0E(SelfReapingRefCounter.TAG, "Null callback, not initing");
                } else {
                    if (vRLifecycleManager.mClients.isEmpty()) {
                        C0Qr.A0E(SelfReapingRefCounter.TAG, "Empty callbacks, initing");
                        C0Qr.A0E(VRLifecycleManager.TAG, "Setting up the VRLifecycleManager");
                        final MountStatusBroadcastReceiver mountStatusBroadcastReceiver = vRLifecycleManager.mMountStatusBroadcastReceiver;
                        Context context = vRLifecycleManager.mContext;
                        final VRLifecycleManager.AnonymousClass4 anonymousClass4 = vRLifecycleManager.new AnonymousClass4();
                        if (mountStatusBroadcastReceiver.mBroadcastReceiver != null) {
                            str = MountStatusBroadcastReceiver.TAG;
                            str2 = "Attempting to call start when broadcast receiver is already registered.";
                        } else if (context == null) {
                            str = MountStatusBroadcastReceiver.TAG;
                            str2 = "Null context, bailing";
                        } else {
                            mountStatusBroadcastReceiver.mContext = context;
                            C0Qr.A0E(MountStatusBroadcastReceiver.TAG, "Starting up mount status broadcast receiver");
                            final String[] strArr = {"com.oculus.intent.action.MOUNT_STATE_CHANGED"};
                            OculusPublicBroadcastReceiver oculusPublicBroadcastReceiver = new OculusPublicBroadcastReceiver(strArr) { // from class: com.oculus.horizon.vr_lifecycle.MountStatusBroadcastReceiver.1
                                public final /* synthetic */ MountStatusBroadcastReceiver this$0;
                                public final /* synthetic */ Callback val$callback;

                                /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
                                public AnonymousClass1(final Callback anonymousClass42, final MountStatusBroadcastReceiver mountStatusBroadcastReceiver2, final String... strArr2) {
                                    super(strArr2);
                                    mountStatusBroadcastReceiver = mountStatusBroadcastReceiver2;
                                    callback = anonymousClass42;
                                }

                                /* JADX WARN: Removed duplicated region for block: B:57:0x0046  */
                                @Override // com.oculus.security.basecomponent.OculusSecureBroadcastReceiverBase
                                /*
                                    Code decompiled incorrectly, please refer to instructions dump.
                                    To view partially-correct add '--show-bad-code' argument
                                */
                                public final void onReceive(android.content.Context r18, android.content.Intent r19, kotlin.InterfaceC06560ly r20) {
                                    /*
                                        Method dump skipped, instructions count: 235
                                        To view this dump add '--comments-level debug' option
                                    */
                                    throw new UnsupportedOperationException("Method not decompiled: com.oculus.horizon.vr_lifecycle.MountStatusBroadcastReceiver.AnonymousClass1.onReceive(android.content.Context, android.content.Intent, X.0ly):void");
                                }
                            };
                            mountStatusBroadcastReceiver2.mBroadcastReceiver = oculusPublicBroadcastReceiver;
                            oculusPublicBroadcastReceiver.registerReceiver(mountStatusBroadcastReceiver2.mContext);
                            final String[] strArr2 = new String[0];
                            vRLifecycleManager.mSessionEndReceiver = new OculusPublicBroadcastReceiver(strArr2) { // from class: com.oculus.horizon.vr_lifecycle.VRLifecycleManager.5
                                public AnonymousClass5(final String... strArr22) {
                                    super(strArr22);
                                }

                                @Override // com.oculus.security.basecomponent.OculusSecureBroadcastReceiverBase
                                public final void onReceive(Context context2, Intent intent, InterfaceC06560ly interfaceC06560ly) {
                                    String action = intent.getAction();
                                    if ("android.intent.action.SCREEN_OFF".equals(action)) {
                                        C0Qr.A0E(VRLifecycleManager.TAG, "onReceive screen off");
                                        VRLifecycleManager vRLifecycleManager2 = VRLifecycleManager.this;
                                        VRStateManager vRStateManager = vRLifecycleManager2.mVRStateManager.get();
                                        vRStateManager.mIsDocked = false;
                                        vRStateManager.mLastUndockTime.set(System.currentTimeMillis());
                                        vRLifecycleManager2.A02(new SelfReapingRefCounter.DoSomething<VRLifecycle>() { // from class: com.oculus.horizon.vr_lifecycle.VRLifecycleManager.2
                                            public AnonymousClass2() {
                                            }

                                            /* JADX WARN: Code restructure failed: missing block: B:47:0x0026, code lost:
                                            
                                                r4 = r6.mDeviceConfigClient.get().A0D("oculus_mobile_capture:keep_alive_delay_sec");
                                             */
                                            /* JADX WARN: Code restructure failed: missing block: B:48:0x0038, code lost:
                                            
                                                if (r4 <= 0) goto L59;
                                             */
                                            /* JADX WARN: Code restructure failed: missing block: B:50:0x003c, code lost:
                                            
                                                if (r6.mDelayedCallback == null) goto L52;
                                             */
                                            /* JADX WARN: Code restructure failed: missing block: B:51:0x003e, code lost:
                                            
                                                r6.mHandler.get().removeCallbacks(r6.mDelayedCallback);
                                                com.oculus.horizon.media_session.MediaSessionLifecycleManager.A00(r6);
                                             */
                                            /* JADX WARN: Code restructure failed: missing block: B:52:0x004e, code lost:
                                            
                                                r6.mDelayedCallback = r6.new AnonymousClass2();
                                             */
                                            /* JADX WARN: Code restructure failed: missing block: B:53:0x0055, code lost:
                                            
                                                r0 = r6.mPowerManager.get().newWakeLock(1, "MediaSessionLifecycleManager::WakeLock");
                                                r6.mWakeLock = r0;
                                                r0.acquire();
                                             */
                                            /* JADX WARN: Code restructure failed: missing block: B:54:0x0069, code lost:
                                            
                                                r6.mHandler.get().postDelayed(r6.mDelayedCallback, java.util.concurrent.TimeUnit.SECONDS.toMillis(r4));
                                             */
                                            /* JADX WARN: Code restructure failed: missing block: B:59:0x0081, code lost:
                                            
                                                r1 = r6.mCallbacks.iterator();
                                             */
                                            /* JADX WARN: Code restructure failed: missing block: B:61:0x008b, code lost:
                                            
                                                if (r1.hasNext() == false) goto L75;
                                             */
                                            /* JADX WARN: Code restructure failed: missing block: B:62:0x008d, code lost:
                                            
                                                r1.next().A5Y();
                                             */
                                            @Override // com.oculus.horizon.weak_ref_counter.SelfReapingRefCounter.DoSomething
                                            /*
                                                Code decompiled incorrectly, please refer to instructions dump.
                                                To view partially-correct add '--show-bad-code' argument
                                            */
                                            public final /* bridge */ /* synthetic */ void A24(com.oculus.horizon.vr_lifecycle.VRLifecycleManager.VRLifecycle r8) {
                                                /*
                                                    r7 = this;
                                                    com.oculus.horizon.vr_lifecycle.VRLifecycleManager$VRLifecycle r8 = (com.oculus.horizon.vr_lifecycle.VRLifecycleManager.VRLifecycle) r8
                                                    java.lang.String r1 = com.oculus.horizon.vr_lifecycle.VRLifecycleManager.TAG
                                                    java.lang.String r0 = "onVRSessionEnded"
                                                    kotlin.C0Qr.A0F(r1, r0)
                                                    com.oculus.horizon.media_session.MediaSessionLifecycleManager$1 r8 = (com.oculus.horizon.media_session.MediaSessionLifecycleManager.AnonymousClass1) r8
                                                    com.oculus.horizon.media_session.MediaSessionLifecycleManager r6 = com.oculus.horizon.media_session.MediaSessionLifecycleManager.this
                                                    monitor-enter(r6)
                                                    java.util.Set<com.oculus.horizon.media_session.MediaSessionCallback> r0 = r6.mCallbacks     // Catch: java.lang.Throwable -> L99
                                                    java.util.Iterator r1 = r0.iterator()     // Catch: java.lang.Throwable -> L99
                                                L14:
                                                    boolean r0 = r1.hasNext()     // Catch: java.lang.Throwable -> L99
                                                    if (r0 == 0) goto L81
                                                    java.lang.Object r0 = r1.next()     // Catch: java.lang.Throwable -> L99
                                                    com.oculus.horizon.media_session.MediaSessionCallback r0 = (com.oculus.horizon.media_session.MediaSessionCallback) r0     // Catch: java.lang.Throwable -> L99
                                                    boolean r0 = r0.A7x()     // Catch: java.lang.Throwable -> L99
                                                    if (r0 == 0) goto L14
                                                    X.0eN<com.oculus.deviceconfigclient.DeviceConfigClient> r0 = r6.mDeviceConfigClient     // Catch: java.lang.Throwable -> L99
                                                    java.lang.Object r1 = r0.get()     // Catch: java.lang.Throwable -> L99
                                                    com.oculus.deviceconfigclient.DeviceConfigClient r1 = (com.oculus.deviceconfigclient.DeviceConfigClient) r1     // Catch: java.lang.Throwable -> L99
                                                    java.lang.String r0 = "oculus_mobile_capture:keep_alive_delay_sec"
                                                    long r4 = r1.A0D(r0)     // Catch: java.lang.Throwable -> L99
                                                    r1 = 0
                                                    int r0 = (r4 > r1 ? 1 : (r4 == r1 ? 0 : -1))
                                                    if (r0 <= 0) goto L81
                                                    java.lang.Runnable r0 = r6.mDelayedCallback     // Catch: java.lang.Throwable -> L7f
                                                    if (r0 == 0) goto L4e
                                                    X.0eN<android.os.Handler> r0 = r6.mHandler     // Catch: java.lang.Throwable -> L7f
                                                    java.lang.Object r1 = r0.get()     // Catch: java.lang.Throwable -> L7f
                                                    android.os.Handler r1 = (android.os.Handler) r1     // Catch: java.lang.Throwable -> L7f
                                                    java.lang.Runnable r0 = r6.mDelayedCallback     // Catch: java.lang.Throwable -> L7f
                                                    r1.removeCallbacks(r0)     // Catch: java.lang.Throwable -> L7f
                                                    com.oculus.horizon.media_session.MediaSessionLifecycleManager.A00(r6)     // Catch: java.lang.Throwable -> L7f
                                                L4e:
                                                    com.oculus.horizon.media_session.MediaSessionLifecycleManager$2 r0 = new com.oculus.horizon.media_session.MediaSessionLifecycleManager$2     // Catch: java.lang.Throwable -> L7f
                                                    r0.<init>()     // Catch: java.lang.Throwable -> L7f
                                                    r6.mDelayedCallback = r0     // Catch: java.lang.Throwable -> L7f
                                                    X.0eN<android.os.PowerManager> r0 = r6.mPowerManager     // Catch: java.lang.Throwable -> L7d
                                                    java.lang.Object r2 = r0.get()     // Catch: java.lang.Throwable -> L7d
                                                    android.os.PowerManager r2 = (android.os.PowerManager) r2     // Catch: java.lang.Throwable -> L7d
                                                    r1 = 1
                                                    java.lang.String r0 = "MediaSessionLifecycleManager::WakeLock"
                                                    android.os.PowerManager$WakeLock r0 = r2.newWakeLock(r1, r0)     // Catch: java.lang.Throwable -> L7d
                                                    r6.mWakeLock = r0     // Catch: java.lang.Throwable -> L7d
                                                    r0.acquire()     // Catch: java.lang.Throwable -> L7d
                                                    X.0eN<android.os.Handler> r0 = r6.mHandler     // Catch: java.lang.Throwable -> L7f
                                                    java.lang.Object r3 = r0.get()     // Catch: java.lang.Throwable -> L7f
                                                    android.os.Handler r3 = (android.os.Handler) r3     // Catch: java.lang.Throwable -> L7f
                                                    java.lang.Runnable r2 = r6.mDelayedCallback     // Catch: java.lang.Throwable -> L7f
                                                    java.util.concurrent.TimeUnit r0 = java.util.concurrent.TimeUnit.SECONDS     // Catch: java.lang.Throwable -> L7f
                                                    long r0 = r0.toMillis(r4)     // Catch: java.lang.Throwable -> L7f
                                                    r3.postDelayed(r2, r0)     // Catch: java.lang.Throwable -> L7f
                                                    goto L97
                                                L7d:
                                                    r0 = move-exception
                                                    throw r0     // Catch: java.lang.Throwable -> L7f
                                                L7f:
                                                    r0 = move-exception
                                                    throw r0     // Catch: java.lang.Throwable -> L99
                                                L81:
                                                    java.util.Set<com.oculus.horizon.media_session.MediaSessionCallback> r0 = r6.mCallbacks     // Catch: java.lang.Throwable -> L99
                                                    java.util.Iterator r1 = r0.iterator()     // Catch: java.lang.Throwable -> L99
                                                L87:
                                                    boolean r0 = r1.hasNext()     // Catch: java.lang.Throwable -> L99
                                                    if (r0 == 0) goto L97
                                                    java.lang.Object r0 = r1.next()     // Catch: java.lang.Throwable -> L99
                                                    com.oculus.horizon.media_session.MediaSessionCallback r0 = (com.oculus.horizon.media_session.MediaSessionCallback) r0     // Catch: java.lang.Throwable -> L99
                                                    r0.A5Y()     // Catch: java.lang.Throwable -> L99
                                                    goto L87
                                                L97:
                                                    monitor-exit(r6)
                                                    return
                                                L99:
                                                    r0 = move-exception
                                                    monitor-exit(r6)
                                                    throw r0
                                                */
                                                throw new UnsupportedOperationException("Method not decompiled: com.oculus.horizon.vr_lifecycle.VRLifecycleManager.AnonymousClass2.A24(java.lang.Object):void");
                                            }
                                        });
                                        return;
                                    }
                                    if ("android.intent.action.SCREEN_ON".equals(action)) {
                                        C0Qr.A0E(VRLifecycleManager.TAG, "onReceive screen on");
                                        VRLifecycleManager vRLifecycleManager3 = VRLifecycleManager.this;
                                        vRLifecycleManager3.mVRStateManager.get().mIsDocked = true;
                                        vRLifecycleManager3.A02(new SelfReapingRefCounter.DoSomething<VRLifecycle>() { // from class: com.oculus.horizon.vr_lifecycle.VRLifecycleManager.3
                                            public AnonymousClass3() {
                                            }

                                            @Override // com.oculus.horizon.weak_ref_counter.SelfReapingRefCounter.DoSomething
                                            public final /* bridge */ /* synthetic */ void A24(VRLifecycle vRLifecycle2) {
                                                C0Qr.A0F(VRLifecycleManager.TAG, "onVRSessionStarted");
                                                MediaSessionLifecycleManager mediaSessionLifecycleManager = MediaSessionLifecycleManager.this;
                                                synchronized (mediaSessionLifecycleManager) {
                                                    if (mediaSessionLifecycleManager.mDelayedCallback != null) {
                                                        mediaSessionLifecycleManager.mHandler.get().removeCallbacks(mediaSessionLifecycleManager.mDelayedCallback);
                                                        MediaSessionLifecycleManager.A00(mediaSessionLifecycleManager);
                                                    } else {
                                                        Iterator<MediaSessionCallback> it = mediaSessionLifecycleManager.mCallbacks.iterator();
                                                        while (it.hasNext()) {
                                                            it.next().A5Z();
                                                        }
                                                    }
                                                }
                                            }
                                        });
                                    }
                                }
                            };
                            IntentFilter intentFilter = new IntentFilter("android.intent.action.SCREEN_OFF");
                            intentFilter.addAction("android.intent.action.SCREEN_ON");
                            OculusPublicBroadcastReceiver oculusPublicBroadcastReceiver2 = vRLifecycleManager.mSessionEndReceiver;
                            oculusPublicBroadcastReceiver2.mIntentFilter = intentFilter;
                            oculusPublicBroadcastReceiver2.registerReceiver(vRLifecycleManager.mContext);
                        }
                        C0Qr.A0D(str, str2);
                        final String[] strArr22 = new String[0];
                        vRLifecycleManager.mSessionEndReceiver = new OculusPublicBroadcastReceiver(strArr22) { // from class: com.oculus.horizon.vr_lifecycle.VRLifecycleManager.5
                            public AnonymousClass5(final String... strArr222) {
                                super(strArr222);
                            }

                            @Override // com.oculus.security.basecomponent.OculusSecureBroadcastReceiverBase
                            public final void onReceive(Context context2, Intent intent, InterfaceC06560ly interfaceC06560ly) {
                                String action = intent.getAction();
                                if ("android.intent.action.SCREEN_OFF".equals(action)) {
                                    C0Qr.A0E(VRLifecycleManager.TAG, "onReceive screen off");
                                    VRLifecycleManager vRLifecycleManager2 = VRLifecycleManager.this;
                                    VRStateManager vRStateManager = vRLifecycleManager2.mVRStateManager.get();
                                    vRStateManager.mIsDocked = false;
                                    vRStateManager.mLastUndockTime.set(System.currentTimeMillis());
                                    vRLifecycleManager2.A02(new SelfReapingRefCounter.DoSomething<VRLifecycle>() { // from class: com.oculus.horizon.vr_lifecycle.VRLifecycleManager.2
                                        public AnonymousClass2() {
                                        }

                                        @Override // com.oculus.horizon.weak_ref_counter.SelfReapingRefCounter.DoSomething
                                        public final /* bridge */ /* synthetic */ void A24(VRLifecycle v) {
                                            /*
                                                this = this;
                                                com.oculus.horizon.vr_lifecycle.VRLifecycleManager$VRLifecycle r8 = (com.oculus.horizon.vr_lifecycle.VRLifecycleManager.VRLifecycle) r8
                                                java.lang.String r1 = com.oculus.horizon.vr_lifecycle.VRLifecycleManager.TAG
                                                java.lang.String r0 = "onVRSessionEnded"
                                                kotlin.C0Qr.A0F(r1, r0)
                                                com.oculus.horizon.media_session.MediaSessionLifecycleManager$1 r8 = (com.oculus.horizon.media_session.MediaSessionLifecycleManager.AnonymousClass1) r8
                                                com.oculus.horizon.media_session.MediaSessionLifecycleManager r6 = com.oculus.horizon.media_session.MediaSessionLifecycleManager.this
                                                monitor-enter(r6)
                                                java.util.Set<com.oculus.horizon.media_session.MediaSessionCallback> r0 = r6.mCallbacks     // Catch: java.lang.Throwable -> L99
                                                java.util.Iterator r1 = r0.iterator()     // Catch: java.lang.Throwable -> L99
                                            L14:
                                                boolean r0 = r1.hasNext()     // Catch: java.lang.Throwable -> L99
                                                if (r0 == 0) goto L81
                                                java.lang.Object r0 = r1.next()     // Catch: java.lang.Throwable -> L99
                                                com.oculus.horizon.media_session.MediaSessionCallback r0 = (com.oculus.horizon.media_session.MediaSessionCallback) r0     // Catch: java.lang.Throwable -> L99
                                                boolean r0 = r0.A7x()     // Catch: java.lang.Throwable -> L99
                                                if (r0 == 0) goto L14
                                                X.0eN<com.oculus.deviceconfigclient.DeviceConfigClient> r0 = r6.mDeviceConfigClient     // Catch: java.lang.Throwable -> L99
                                                java.lang.Object r1 = r0.get()     // Catch: java.lang.Throwable -> L99
                                                com.oculus.deviceconfigclient.DeviceConfigClient r1 = (com.oculus.deviceconfigclient.DeviceConfigClient) r1     // Catch: java.lang.Throwable -> L99
                                                java.lang.String r0 = "oculus_mobile_capture:keep_alive_delay_sec"
                                                long r4 = r1.A0D(r0)     // Catch: java.lang.Throwable -> L99
                                                r1 = 0
                                                int r0 = (r4 > r1 ? 1 : (r4 == r1 ? 0 : -1))
                                                if (r0 <= 0) goto L81
                                                java.lang.Runnable r0 = r6.mDelayedCallback     // Catch: java.lang.Throwable -> L7f
                                                if (r0 == 0) goto L4e
                                                X.0eN<android.os.Handler> r0 = r6.mHandler     // Catch: java.lang.Throwable -> L7f
                                                java.lang.Object r1 = r0.get()     // Catch: java.lang.Throwable -> L7f
                                                android.os.Handler r1 = (android.os.Handler) r1     // Catch: java.lang.Throwable -> L7f
                                                java.lang.Runnable r0 = r6.mDelayedCallback     // Catch: java.lang.Throwable -> L7f
                                                r1.removeCallbacks(r0)     // Catch: java.lang.Throwable -> L7f
                                                com.oculus.horizon.media_session.MediaSessionLifecycleManager.A00(r6)     // Catch: java.lang.Throwable -> L7f
                                            L4e:
                                                com.oculus.horizon.media_session.MediaSessionLifecycleManager$2 r0 = new com.oculus.horizon.media_session.MediaSessionLifecycleManager$2     // Catch: java.lang.Throwable -> L7f
                                                r0.<init>()     // Catch: java.lang.Throwable -> L7f
                                                r6.mDelayedCallback = r0     // Catch: java.lang.Throwable -> L7f
                                                X.0eN<android.os.PowerManager> r0 = r6.mPowerManager     // Catch: java.lang.Throwable -> L7d
                                                java.lang.Object r2 = r0.get()     // Catch: java.lang.Throwable -> L7d
                                                android.os.PowerManager r2 = (android.os.PowerManager) r2     // Catch: java.lang.Throwable -> L7d
                                                r1 = 1
                                                java.lang.String r0 = "MediaSessionLifecycleManager::WakeLock"
                                                android.os.PowerManager$WakeLock r0 = r2.newWakeLock(r1, r0)     // Catch: java.lang.Throwable -> L7d
                                                r6.mWakeLock = r0     // Catch: java.lang.Throwable -> L7d
                                                r0.acquire()     // Catch: java.lang.Throwable -> L7d
                                                X.0eN<android.os.Handler> r0 = r6.mHandler     // Catch: java.lang.Throwable -> L7f
                                                java.lang.Object r3 = r0.get()     // Catch: java.lang.Throwable -> L7f
                                                android.os.Handler r3 = (android.os.Handler) r3     // Catch: java.lang.Throwable -> L7f
                                                java.lang.Runnable r2 = r6.mDelayedCallback     // Catch: java.lang.Throwable -> L7f
                                                java.util.concurrent.TimeUnit r0 = java.util.concurrent.TimeUnit.SECONDS     // Catch: java.lang.Throwable -> L7f
                                                long r0 = r0.toMillis(r4)     // Catch: java.lang.Throwable -> L7f
                                                r3.postDelayed(r2, r0)     // Catch: java.lang.Throwable -> L7f
                                                goto L97
                                            L7d:
                                                r0 = move-exception
                                                throw r0     // Catch: java.lang.Throwable -> L7f
                                            L7f:
                                                r0 = move-exception
                                                throw r0     // Catch: java.lang.Throwable -> L99
                                            L81:
                                                java.util.Set<com.oculus.horizon.media_session.MediaSessionCallback> r0 = r6.mCallbacks     // Catch: java.lang.Throwable -> L99
                                                java.util.Iterator r1 = r0.iterator()     // Catch: java.lang.Throwable -> L99
                                            L87:
                                                boolean r0 = r1.hasNext()     // Catch: java.lang.Throwable -> L99
                                                if (r0 == 0) goto L97
                                                java.lang.Object r0 = r1.next()     // Catch: java.lang.Throwable -> L99
                                                com.oculus.horizon.media_session.MediaSessionCallback r0 = (com.oculus.horizon.media_session.MediaSessionCallback) r0     // Catch: java.lang.Throwable -> L99
                                                r0.A5Y()     // Catch: java.lang.Throwable -> L99
                                                goto L87
                                            L97:
                                                monitor-exit(r6)
                                                return
                                            L99:
                                                r0 = move-exception
                                                monitor-exit(r6)
                                                throw r0
                                            */
                                            throw new UnsupportedOperationException("Method not decompiled: com.oculus.horizon.vr_lifecycle.VRLifecycleManager.AnonymousClass2.A24(java.lang.Object):void");
                                        }
                                    });
                                    return;
                                }
                                if ("android.intent.action.SCREEN_ON".equals(action)) {
                                    C0Qr.A0E(VRLifecycleManager.TAG, "onReceive screen on");
                                    VRLifecycleManager vRLifecycleManager3 = VRLifecycleManager.this;
                                    vRLifecycleManager3.mVRStateManager.get().mIsDocked = true;
                                    vRLifecycleManager3.A02(new SelfReapingRefCounter.DoSomething<VRLifecycle>() { // from class: com.oculus.horizon.vr_lifecycle.VRLifecycleManager.3
                                        public AnonymousClass3() {
                                        }

                                        @Override // com.oculus.horizon.weak_ref_counter.SelfReapingRefCounter.DoSomething
                                        public final /* bridge */ /* synthetic */ void A24(VRLifecycle vRLifecycle2) {
                                            C0Qr.A0F(VRLifecycleManager.TAG, "onVRSessionStarted");
                                            MediaSessionLifecycleManager mediaSessionLifecycleManager = MediaSessionLifecycleManager.this;
                                            synchronized (mediaSessionLifecycleManager) {
                                                if (mediaSessionLifecycleManager.mDelayedCallback != null) {
                                                    mediaSessionLifecycleManager.mHandler.get().removeCallbacks(mediaSessionLifecycleManager.mDelayedCallback);
                                                    MediaSessionLifecycleManager.A00(mediaSessionLifecycleManager);
                                                } else {
                                                    Iterator<MediaSessionCallback> it = mediaSessionLifecycleManager.mCallbacks.iterator();
                                                    while (it.hasNext()) {
                                                        it.next().A5Z();
                                                    }
                                                }
                                            }
                                        }
                                    });
                                }
                            }
                        };
                        IntentFilter intentFilter2 = new IntentFilter("android.intent.action.SCREEN_OFF");
                        intentFilter2.addAction("android.intent.action.SCREEN_ON");
                        OculusPublicBroadcastReceiver oculusPublicBroadcastReceiver22 = vRLifecycleManager.mSessionEndReceiver;
                        oculusPublicBroadcastReceiver22.mIntentFilter = intentFilter2;
                        oculusPublicBroadcastReceiver22.registerReceiver(vRLifecycleManager.mContext);
                    }
                    synchronized (vRLifecycleManager.mInitializedLock) {
                        try {
                            vRLifecycleManager.mInitialized = true;
                        } catch (Throwable th) {
                            throw th;
                        }
                    }
                    synchronized (vRLifecycleManager.mReaperLock) {
                        try {
                            if (vRLifecycleManager.mReaper == null) {
                                C0Qr.A0E(SelfReapingRefCounter.TAG, "Starting up reaper");
                                Timer timer = new Timer();
                                vRLifecycleManager.mReaper = timer;
                                timer.scheduleAtFixedRate(new TimerTask() { // from class: com.oculus.horizon.weak_ref_counter.SelfReapingRefCounter.1
                                    public AnonymousClass1() {
                                    }

                                    @Override // java.util.TimerTask, java.lang.Runnable
                                    public final void run() {
                                        SelfReapingRefCounter selfReapingRefCounter = SelfReapingRefCounter.this;
                                        synchronized (selfReapingRefCounter.mClientsLock) {
                                            Iterator<WeakRef<T>> it = selfReapingRefCounter.mClients.iterator();
                                            while (it.hasNext()) {
                                                if (it.next().get() == null) {
                                                    C0Qr.A0E(SelfReapingRefCounter.TAG, "Removing dead ref");
                                                    it.remove();
                                                }
                                            }
                                            if (selfReapingRefCounter.mClients.isEmpty()) {
                                                C0Qr.A0E(SelfReapingRefCounter.TAG, "Empty callback, tearing down");
                                                SelfReapingRefCounter.A00(selfReapingRefCounter);
                                            }
                                        }
                                    }
                                }, 0L, 1000L);
                            }
                        } finally {
                        }
                    }
                    if (!SelfReapingRefCounter.A01(vRLifecycleManager, vRLifecycle)) {
                        C0Qr.A0C(vRLifecycle, SelfReapingRefCounter.TAG, "Adding callback %s");
                        vRLifecycleManager.mClients.add(new WeakRef(vRLifecycle));
                    }
                }
            }
        }
        this.mCallbacks.add(mediaSessionCallback);
    }

    public final synchronized void A02(MediaSessionCallback mediaSessionCallback) {
        this.mCallbacks.remove(mediaSessionCallback);
        if (this.mCallbacks.isEmpty()) {
            VRLifecycleManager vRLifecycleManager = this.mVRLifecycleManager.get();
            VRLifecycleManager.VRLifecycle vRLifecycle = this.mVRLifecycle;
            synchronized (vRLifecycleManager.mClientsLock) {
                if (SelfReapingRefCounter.A01(vRLifecycleManager, vRLifecycle)) {
                    C0Qr.A0C(vRLifecycle, SelfReapingRefCounter.TAG, "Removing callback %s");
                    vRLifecycleManager.mClients.remove(new WeakRef(vRLifecycle));
                    C0Qr.A0C(Integer.valueOf(vRLifecycleManager.mClients.size()), SelfReapingRefCounter.TAG, "%d remain");
                } else {
                    C0Qr.A0C(vRLifecycle, SelfReapingRefCounter.TAG, "Attempted to remove callback not in list %s");
                }
                if (vRLifecycleManager.mClients.isEmpty()) {
                    C0Qr.A0E(SelfReapingRefCounter.TAG, "Empty callbacks. Tearing down.");
                    SelfReapingRefCounter.A00(vRLifecycleManager);
                }
            }
        }
    }

    @Inject
    public MediaSessionLifecycleManager(InterfaceC04240eO interfaceC04240eO) {
        this.mVRLifecycleManager = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A0V);
        this.mPowerManager = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A2m);
        this.mDeviceConfigClient = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A3n);
        this.mHandler = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A0k);
        this._UL_mInjectionContext = C08520qb.A0N(interfaceC04240eO);
    }
}
