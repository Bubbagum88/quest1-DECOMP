package com.oculus.horizon.platformplugin;

import android.content.Context;
import android.content.Intent;
import android.media.AudioManager;
import android.os.Binder;
import android.os.Bundle;
import com.oculus.auth.handler.LogoutHandler;
import com.oculus.horizon.logging.OculusLogger;
import com.oculus.horizon.media_session.MediaSessionCallback;
import com.oculus.horizon.media_session.MediaSessionLifecycleManager;
import com.oculus.horizon.profile.UserProfileHelper;
import com.oculus.horizon.service_media.OVRMediaServiceManager;
import com.oculus.horizon.vr.VRStateManager;
import com.oculus.managed.ManagedMode;
import com.oculus.platform.loader.EntryPoint;
import com.oculus.platform.util.OVRError;
import com.oculus.platform.util.Util;
import com.oculus.security.basecomponent.OculusPublicBroadcastReceiver;
import com.oculus.util.WeakRef;
import java.lang.annotation.Retention;
import java.lang.annotation.RetentionPolicy;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.Timer;
import java.util.TimerTask;
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass001;
import kotlin.C05750kR;
import kotlin.C08540qd;
import kotlin.C0Qr;
import kotlin.InterfaceC06560ly;

/* loaded from: classes2.dex */
public class PlatformPluginManager implements MediaSessionCallback, LogoutHandler {
    public static final int REAPER_INTERVAL_MS = 1000;
    public static final String SYSTEM_VOIP_VOLUME_KEY = "volume";
    public static final String TAG = "PlatformPluginManager";
    public final Context mContext;

    @Nullable
    public InitiailizationStateChanged mInitiailizationStateChanged;
    public final MediaSessionLifecycleManager mLifecycleManager;
    public final ManagedMode mManagedMode;
    public final OculusLogger mOculusLogger;
    public final UserProfileHelper mUserProfileHelper;
    public final VRStateManager mVRStateManager;
    public final Object mInitializedLock = AnonymousClass001.A00();
    public final Object mConnectionsLock = AnonymousClass001.A00();
    public final Object mNativeCodeLock = AnonymousClass001.A00();
    public final Object mVrStateManagerLock = AnonymousClass001.A00();
    public boolean mInitialized = false;
    public OculusPublicBroadcastReceiver mBroadcastReceiver = null;
    public ArrayList<WeakRef<Client>> mClients = AnonymousClass000.A0j();
    public Object mReaperLock = AnonymousClass001.A00();

    @Nullable
    public Timer mReaper = null;

    /* loaded from: classes.dex */
    public interface Client {
    }

    public interface InitiailizationStateChanged {
    }

    public static class MultiwayConnectionState {
        public static final int CLOSED = 4;
        public static final int CONNECTED = 3;
        public static final int CONNECTING = 2;
        public static final int CONTACTING = 1;
        public static final int ERROR = 5;
        public static final int UNINITIALIZED = 0;

        @Retention(RetentionPolicy.SOURCE)
        /* loaded from: classes.dex */
        public @interface MultiwayConnectionStateType {
        }
    }

    public static native void nativeCapturedAudioRenderer_Delete(long j);

    public static native long nativeCapturedAudioRenderer_New();

    public static native int nativeCapturedAudioRenderer_RetrievePCM(long j, short[] sArr, int i, int i2, int i3);

    public static native void nativeCapturedAudioRenderer_StorePCM(long j, short[] sArr, int i, int i2, int i3, float f, long j2, int i4);

    public static native String[] nativeGetCloudStorage2DownloadConflictFiles(String str, String str2);

    public static native String[] nativeGetCloudStorage2MatchingFiles(String[] strArr, String[] strArr2);

    public static native String nativeGetCloudStorage2MetadataJsonFromFiles(String str, String[] strArr);

    public static native String nativeGetCloudStorage2SyncFileActions(String str, String str2);

    public static native String[] nativeGetCloudStorage2UploadConflictFiles(String str, String str2);

    public static native boolean nativeGetIsLivestreamingMicrophoneMuted();

    public static native int nativeGetSharedMicSocketFD(long j);

    public static native void nativeGetSharedMicrophoneData(long j, int i, Bundle bundle);

    public static native void nativeInit(Context context);

    public static native void nativeInitializeForCasting(String str, String str2, String str3);

    public static native void nativeInitializeForCastingNativeReceiver(String str, String str2, String str3, int i, int i2, int i3, int i4);

    public static native void nativeInitializeForCastingWithTurnServers(String str, String str2, String str3, int i, int i2, int i3, int i4);

    public static native void nativeInitializeForCastingWithVideoSpecAndDataChannel(String str, String str2, String str3, int i, int i2, int i3, boolean z);

    public static native void nativeInitializeMWSConnection(String str, String str2);

    public static native void nativeSendToJsonDataChannel(String str);

    public static native void nativeSetCapturedPCM(short[] sArr, int i, int i2, float f, long j, int i3);

    public static native void nativeSetHeadphoneState(boolean z);

    public static native void nativeSetHeadsetMountState(boolean z);

    public static native void nativeSetLivestreamingMicrophoneMuted(boolean z);

    public static native int nativeSetSystemVoipPassthrough(boolean z);

    public static native void nativeSharedMicrophoneDisableNoiseSuppressor(long j);

    public static native void nativeSharedMicrophoneEnableNoiseSuppressor(long j);

    public static native void nativeSharedMicrophoneStop(long j);

    public static native void nativeStartLiveStreaming(String str);

    public static native void nativeStopLiveStreaming();

    public static native void nativeTearDown();

    @Override // com.oculus.horizon.media_session.MediaSessionCallback
    public final void A5V() {
    }

    @Override // com.oculus.horizon.media_session.MediaSessionCallback
    public final boolean A7x() {
        return false;
    }

    public static final void A01(PlatformPluginManager platformPluginManager) {
        long j;
        String str = TAG;
        C0Qr.A0E(str, "Calling tearDown()");
        synchronized (platformPluginManager.mVrStateManagerLock) {
            j = platformPluginManager.mVRStateManager.mLastUndockTime.get();
        }
        if (platformPluginManager.A06()) {
            synchronized (platformPluginManager.mConnectionsLock) {
                if (!platformPluginManager.mClients.isEmpty()) {
                    C0Qr.A0D(str, "Client list not empty on teardown. This will cause init to fail. Forcing clear.");
                    platformPluginManager.mClients.clear();
                }
            }
        }
        synchronized (platformPluginManager.mInitializedLock) {
            if (platformPluginManager.mInitialized) {
                platformPluginManager.mInitialized = false;
                new Thread(new Runnable() { // from class: com.oculus.horizon.platformplugin.PlatformPluginManager.3
                    @Override // java.lang.Runnable
                    public final void run() {
                        synchronized (PlatformPluginManager.this.mNativeCodeLock) {
                            PlatformPluginManager.nativeSetHeadsetMountState(false);
                            PlatformPluginManager.nativeTearDown();
                        }
                    }
                }).start();
                if (platformPluginManager.mBroadcastReceiver != null) {
                    C0Qr.A0E(str, "Unregiestering receiver");
                    platformPluginManager.mContext.unregisterReceiver(platformPluginManager.mBroadcastReceiver);
                    platformPluginManager.mBroadcastReceiver = null;
                }
                platformPluginManager.mLifecycleManager.A02(platformPluginManager);
                long jA09 = C08540qd.A09(j);
                if (j == 0) {
                    C0Qr.A0E(str, "Previous undock time not set! Not logging anything");
                } else {
                    C0Qr.A0C(Long.valueOf(jA09), str, "Time between undock and unload %d");
                }
                synchronized (platformPluginManager.mReaperLock) {
                    C0Qr.A0E(str, "Stopping reaper");
                    Timer timer = platformPluginManager.mReaper;
                    if (timer != null) {
                        timer.cancel();
                        platformPluginManager.mReaper = null;
                    }
                }
                C0Qr.A0E(str, "tearDown() complete");
            }
        }
    }

    public static void A02(PlatformPluginManager platformPluginManager, boolean z) {
        C0Qr.A0C(Boolean.valueOf(z), TAG, "onHeadphonesStateChange: %b");
        synchronized (platformPluginManager.mNativeCodeLock) {
            nativeSetHeadphoneState(z);
        }
    }

    public final void A04(Client client) {
        boolean z;
        boolean z2;
        synchronized (this.mConnectionsLock) {
            if (client == null) {
                C0Qr.A0E(TAG, "Null client, not initing");
            } else {
                if (this.mClients.isEmpty()) {
                    C0Qr.A0E(TAG, "Empty clients, initing");
                    synchronized (this.mInitializedLock) {
                        try {
                            if (!this.mInitialized) {
                                synchronized (this.mVrStateManagerLock) {
                                    try {
                                        z2 = this.mVRStateManager.mIsDocked;
                                    } finally {
                                    }
                                }
                                if (z2 && (this.mUserProfileHelper.mCredentialsProvider.get() != null || this.mManagedMode.isEnterpriseModeEnabled)) {
                                    synchronized (this.mNativeCodeLock) {
                                        try {
                                            nativeInit(this.mContext);
                                        } catch (Throwable th) {
                                            throw th;
                                        }
                                    }
                                    OculusPublicBroadcastReceiver oculusPublicBroadcastReceiver = new OculusPublicBroadcastReceiver("android.intent.action.HEADSET_PLUG") { // from class: com.oculus.horizon.platformplugin.PlatformPluginManager.2
                                        @Override // com.oculus.security.basecomponent.OculusSecureBroadcastReceiverBase
                                        public final void onReceive(Context context, Intent intent, InterfaceC06560ly interfaceC06560ly) {
                                            if (intent.getAction().equals("android.intent.action.HEADSET_PLUG")) {
                                                int intExtra = intent.getIntExtra("state", 0);
                                                intent.getIntExtra("microphone", 0);
                                                intent.getStringExtra("name");
                                                PlatformPluginManager.A02(PlatformPluginManager.this, intExtra != 0);
                                            }
                                        }
                                    };
                                    this.mBroadcastReceiver = oculusPublicBroadcastReceiver;
                                    oculusPublicBroadcastReceiver.registerReceiver(this.mContext);
                                    A02(this, ((AudioManager) this.mContext.getSystemService("audio")).isWiredHeadsetOn());
                                    this.mLifecycleManager.A01(this);
                                    this.mInitialized = true;
                                    InitiailizationStateChanged initiailizationStateChanged = this.mInitiailizationStateChanged;
                                    if (initiailizationStateChanged != null) {
                                        OVRMediaServiceManager.AnonymousClass2.AnonymousClass1.this.val$ppmReadyLatch.countDown();
                                    }
                                }
                            }
                        } finally {
                        }
                    }
                }
                if (A06()) {
                    synchronized (this.mVrStateManagerLock) {
                        try {
                            z = this.mVRStateManager.mIsDocked;
                        } catch (Throwable th2) {
                            throw th2;
                        }
                    }
                    if (z) {
                        synchronized (this.mReaperLock) {
                            try {
                                if (this.mReaper == null) {
                                    C0Qr.A0E(TAG, "Starting up connection reaper");
                                    Timer timer = new Timer();
                                    this.mReaper = timer;
                                    timer.scheduleAtFixedRate(new TimerTask() { // from class: com.oculus.horizon.platformplugin.PlatformPluginManager.1
                                        @Override // java.util.TimerTask, java.lang.Runnable
                                        public final void run() {
                                            PlatformPluginManager platformPluginManager = PlatformPluginManager.this;
                                            synchronized (platformPluginManager.mConnectionsLock) {
                                                Iterator<WeakRef<Client>> it = platformPluginManager.mClients.iterator();
                                                while (it.hasNext()) {
                                                    if (it.next().get() == null) {
                                                        it.remove();
                                                        C0Qr.A0C(Integer.valueOf(platformPluginManager.mClients.size()), PlatformPluginManager.TAG, "Removing dead ref %d remain");
                                                    }
                                                }
                                                if (platformPluginManager.mClients.isEmpty()) {
                                                    C0Qr.A0E(PlatformPluginManager.TAG, "Empty clients, tearing down");
                                                    PlatformPluginManager.A01(platformPluginManager);
                                                }
                                            }
                                        }
                                    }, 0L, 1000L);
                                }
                            } finally {
                            }
                        }
                        if (!A07(client)) {
                            C0Qr.A0C(client, TAG, "Adding client %s");
                            this.mClients.add(new WeakRef<>(client));
                        }
                    } else {
                        C0Qr.A0E(TAG, "Not docked, stopping connect.");
                    }
                } else {
                    C0Qr.A0E(TAG, "Init failed in connect(). Shutting down?");
                }
            }
        }
    }

    public final void A05(Client client) {
        synchronized (this.mConnectionsLock) {
            if (A07(client)) {
                C0Qr.A0C(client, TAG, "Disconnecting, removing client %s");
                this.mClients.remove(new WeakRef(client));
                C0Qr.A0C(Integer.valueOf(this.mClients.size()), TAG, "%d remain");
            } else {
                C0Qr.A0C(client, TAG, "Attempted to remove client not in list %s");
            }
            if (this.mClients.isEmpty()) {
                C0Qr.A0E(TAG, "Empty clients, tearing down");
                A01(this);
            }
        }
    }

    public final boolean A06() {
        boolean z;
        synchronized (this.mInitializedLock) {
            z = this.mInitialized;
        }
        return z;
    }

    public final boolean A07(Client client) {
        synchronized (this.mConnectionsLock) {
            int i = 0;
            while (true) {
                ArrayList<WeakRef<Client>> arrayList = this.mClients;
                if (i >= arrayList.size()) {
                    return false;
                }
                WeakRef<Client> weakRef = arrayList.get(i);
                if (weakRef != null && weakRef.get() == client) {
                    return true;
                }
                i++;
            }
        }
    }

    @Override // com.oculus.horizon.media_session.MediaSessionCallback
    public final void A5U() {
        C0Qr.A0E(TAG, "on headset mounted");
    }

    @Override // com.oculus.horizon.media_session.MediaSessionCallback
    public final void A5Y() {
        C0Qr.A0E(TAG, "Setting headsetIsDocked: false");
        synchronized (this.mVrStateManagerLock) {
            VRStateManager vRStateManager = this.mVRStateManager;
            vRStateManager.mIsDocked = false;
            vRStateManager.mLastUndockTime.set(System.currentTimeMillis());
        }
        A01(this);
    }

    @Override // com.oculus.horizon.media_session.MediaSessionCallback
    public final void A5Z() {
        C0Qr.A0E(TAG, "Setting headsetIsDocked: true");
        synchronized (this.mVrStateManagerLock) {
            this.mVRStateManager.mIsDocked = true;
        }
    }

    @Override // com.oculus.auth.handler.LogoutHandler
    public final void beforeLogout() {
        C0Qr.A0D(TAG, "beforeLogout() Trying to teardown down the Plugin.");
        synchronized (this.mConnectionsLock) {
            this.mClients.clear();
        }
        A01(this);
    }

    public PlatformPluginManager(Context context, OculusLogger oculusLogger, MediaSessionLifecycleManager mediaSessionLifecycleManager, UserProfileHelper userProfileHelper, VRStateManager vRStateManager, ManagedMode managedMode) {
        this.mContext = context;
        this.mVRStateManager = vRStateManager;
        this.mUserProfileHelper = userProfileHelper;
        this.mLifecycleManager = mediaSessionLifecycleManager;
        this.mOculusLogger = oculusLogger;
        this.mManagedMode = managedMode;
        C05750kR.A04(EntryPoint.PLATFORM_SDK_BINARY);
        C05750kR.A04("ovrplatformplugin");
    }

    public static Bundle A00(PlatformPluginManager platformPluginManager) {
        if (platformPluginManager.A06()) {
            return null;
        }
        return Util.makeErrorResult(null, "PlatformPlugin not initialized", OVRError.UNKNOWN_ERROR.mCode);
    }

    public final Bundle A03(long j, int i) {
        long jClearCallingIdentity = Binder.clearCallingIdentity();
        try {
            Bundle bundleMakeErrorResultQuiet = !A06() ? Util.makeErrorResultQuiet("PlatformPlugin not initialized", OVRError.UNKNOWN_ERROR.mCode) : null;
            if (bundleMakeErrorResultQuiet == null) {
                bundleMakeErrorResultQuiet = AnonymousClass000.A06();
                synchronized (this.mNativeCodeLock) {
                    nativeGetSharedMicrophoneData(j, i, bundleMakeErrorResultQuiet);
                }
            }
            return bundleMakeErrorResultQuiet;
        } finally {
            Binder.restoreCallingIdentity(jClearCallingIdentity);
        }
    }
}
