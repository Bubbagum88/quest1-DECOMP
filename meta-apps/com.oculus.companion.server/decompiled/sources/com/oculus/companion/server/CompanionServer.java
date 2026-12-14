package com.oculus.companion.server;

import android.accounts.AccountManager;
import android.app.ActivityManager;
import android.app.Instrumentation;
import android.app.Service;
import android.bluetooth.BluetoothDevice;
import android.content.ComponentName;
import android.content.Context;
import android.content.ContextWrapper;
import android.content.Intent;
import android.content.pm.PackageManager;
import android.net.Uri;
import android.net.wifi.WifiConfiguration;
import android.net.wifi.WifiInfo;
import android.os.Binder;
import android.os.Build;
import android.os.Bundle;
import android.os.Handler;
import android.os.HandlerThread;
import android.os.IBinder;
import android.os.Looper;
import android.os.Message;
import android.os.Messenger;
import android.os.PowerManager;
import android.os.Process;
import android.os.RemoteException;
import android.os.ResultReceiver;
import android.os.ServiceManager;
import android.os.ShellCallback;
import android.os.SystemClock;
import android.os.SystemProperties;
import android.os.UserHandle;
import android.os.UserManager;
import android.os.storage.StorageManager;
import android.text.TextUtils;
import android.util.Log;
import com.android.internal.annotations.VisibleForTesting;
import com.android.internal.util.FastPrintWriter;
import com.google.common.collect.HashMultimap;
import com.google.common.collect.ImmutableSet;
import com.google.protobuf.InvalidProtocolBufferException;
import com.google.protobuf.MessageLite;
import com.oculus.companion.authentication.Authentication;
import com.oculus.companion.gattble.bluetooth.BluetoothService;
import com.oculus.companion.server.CompanionService;
import com.oculus.companion.server.ControllerManager;
import com.oculus.companion.server.Protocol;
import com.oculus.companion.server.WifiModule;
import com.oculus.companion.server.accessibility.settings.AxSettingsManager;
import com.oculus.companion.server.casting.CastController;
import com.oculus.companion.server.casting.CastDialog;
import com.oculus.companion.server.connection.CertificateModule;
import com.oculus.companion.server.connection.ConnectionState;
import com.oculus.companion.server.connection.SecureConnection;
import com.oculus.companion.server.pairing.PairingServerDetails;
import com.oculus.companion.server.pairing.WirelessPairingServer;
import com.oculus.companion.server.remotewipe.RemoteWipeMethods;
import com.oculus.companion.server.remotewipe.WipeRequester;
import com.oculus.companion.server.utils.FbLoginCompletableFuturesWrapper;
import com.oculus.companion.server.utils.LicenseManagementConnector;
import com.oculus.companion.server.utils.LineFrequencyServiceContract;
import com.oculus.companion.server.utils.PrefstoreManager;
import com.oculus.companion.server.utils.TwilightAccessibilityLogger;
import com.oculus.companion.server.utils.VrLockscreenLogger;
import com.oculus.os.CompanionManager;
import com.oculus.os.ICompanionServer;
import com.oculus.os.IRemoteWipeCallback;
import com.oculus.os.MolokiniParams;
import com.oculus.os.SettingsManager;
import com.oculus.os.SettingsObserverCallback;
import com.oculus.trustedcallerverifier.SignatureHelper;
import com.oculus.trustedcallerverifier.TrustedCallerVerifier;
import com.oculus.userserver.api.OculusUserManager;
import java.io.File;
import java.io.FileDescriptor;
import java.io.FileOutputStream;
import java.io.IOException;
import java.io.PrintWriter;
import java.security.InvalidAlgorithmParameterException;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.Set;
import java.util.TimeZone;
import java.util.concurrent.ArrayBlockingQueue;
import java.util.concurrent.BlockingQueue;
import java.util.concurrent.CountDownLatch;
import java.util.concurrent.RejectedExecutionException;
import java.util.concurrent.ThreadPoolExecutor;
import java.util.concurrent.TimeUnit;
import java.util.concurrent.atomic.AtomicInteger;
import java.util.function.Consumer;
import java.util.function.Function;
import java.util.stream.Collectors;
import oculus.internal.BinderClient;
import oculus.internal.Gatekeeper;
import oculus.internal.power.IVrPowerManager;
import oculus.internal.power.IVrPowerManagerClient;

/* loaded from: classes.dex */
public class CompanionServer extends Service implements SecureConnection.Logger, SecureConnection.StateProvider {

    @VisibleForTesting
    static final int REMOTE_WIPE_MAX_ATTEMPT_NUM = 3;
    private TwilightAccessibilityLogger axLogger;
    private AxSettingsManager axSettingsManager;
    private CompanionState companionState;
    private CastDialog mCastDialog;
    private HandlerThread mHandshakeHandlerThread;
    private Handler mHandshakeStateHandler;
    private VrLockscreenLogger mLockscreenLogger;
    private SecureConnection mSecureConnection;
    private SettingsManager osSDKSettingsManager;
    private CompanionBLEReceiver receiveHandler;
    private HandlerThread receiverThread;
    private SecureStorage secureStorage;
    private static final String TAG = "CompanionServer";
    public static final boolean DEBUG = Log.isLoggable(TAG, 3);
    private static final ComponentName SHELL_COMPONENT_NAME = new ComponentName("com.oculus.vrshell", "com.oculus.vrshell.ShellControlBroadcastReceiver");
    private static final List<String> availableTimeZones = Arrays.asList(TimeZone.getAvailableIDs());
    private static final boolean IS_DEBUG_BUILD = !Build.TYPE.equals("user");
    private static final Set<Protocol.Method> METHODS_REQUIRING_OWNER_USER_AS_FOREGROUND = ImmutableSet.of(Protocol.Method.DISCOVER_CASTING_DEVICES, Protocol.Method.MIRROR_REQUEST, Protocol.Method.PIN_UNLOCK, Protocol.Method.START_CASTING);
    private static final long REMOTE_WIPE_RETRY_INTERVAL = TimeUnit.SECONDS.toMillis(30);
    private static final Gatekeeper sPhoneNotificationsGK = new Gatekeeper("oculus_mobile_enable_phone_notifications");
    private static final Gatekeeper sMultiUserAPIsGK = new Gatekeeper("oculus_companion_server_multi_user_apis");
    private static final Gatekeeper sMetaSecondaryLoginApiGK = new Gatekeeper("oculus_companion_server_meta_secondary_login_api");
    private static final Gatekeeper sSecondaryLoginSkipNuxGK = new Gatekeeper("oculus_companion_server_secondary_login_skip_nux");
    public static final Object initLock = new Object();
    static int POOL_THREADS = 2;
    static int MAX_POOL_THREADS = 20;
    static int THREAD_KEEPALIVE_SEC = 60;
    private WifiModule wifiModule = null;
    private volatile BleModule bleModule = null;
    private ControllerManager controllerManager = null;
    private MolokiniParams mMolokiniParams = null;
    private Telemetry telemetry = null;
    private PowerManager powerManager = null;
    private CastController castController = null;
    private LicenseManagementConnector mLicenseManagementConnector = null;
    private BluetoothService bluetoothService = null;
    private Instrumentation instrumentation = null;
    private PrefstoreManager prefstoreManager = null;
    private final ConnectionState mConnectionState = new ConnectionState();
    private boolean invalidDevice = false;
    private final BlockingQueue<Runnable> mWorkQueue = new ArrayBlockingQueue(100);
    private ThreadPoolExecutor mThreadPoolExecutor = new ThreadPoolExecutor(POOL_THREADS, MAX_POOL_THREADS, THREAD_KEEPALIVE_SEC, TimeUnit.SECONDS, this.mWorkQueue);
    private boolean devicePinSet = false;
    private boolean devicePinLocked = false;
    private AtomicInteger mTimeout = new AtomicInteger(0);
    private final VrPowerManagerClient mPowerManagerClient = new VrPowerManagerClient();
    private BinderClient<IVrPowerManager> mBinderClient = new BinderClient<IVrPowerManager>("vrpowermanager", new Function() { // from class: com.oculus.companion.server.-$$Lambda$CompanionServer$rEDtNznqy-TfnwltvoHFTPf8C4I
        @Override // java.util.function.Function
        public final Object apply(Object obj) {
            IVrPowerManager asInterface;
            asInterface = IVrPowerManager.Stub.asInterface((IBinder) obj);
            return asInterface;
        }
    }) { // from class: com.oculus.companion.server.CompanionServer.1
        /* JADX INFO: Access modifiers changed from: protected */
        public void onServiceConnected(IVrPowerManager iVrPowerManager) {
            try {
                iVrPowerManager.registerClient(CompanionServer.this.mPowerManagerClient);
            } catch (RemoteException e) {
                Log.e(CompanionServer.TAG, "Failed to register with VrPowerManager", e);
            }
        }
    };
    public MCSState mState = MCSState.MCS_STATE_INIT;
    private IBinder csBinder = null;

    @VisibleForTesting
    protected CountDownLatch initialized = new CountDownLatch(1);

    enum DisconnectKey {
        ALL,
        ALL_KEEP_LAST,
        MOST_RECENT
    }

    private final class VrPowerManagerClient extends IVrPowerManagerClient.Stub {
        private VrPowerManagerClient() {
        }

        public void onStateChange(int i) {
            if (CompanionServer.DEBUG) {
                Log.d(CompanionServer.TAG, "Headset state changed to " + i + " from PowerManager");
            }
            if (CompanionServer.this.companionState != null) {
                CompanionServer.this.companionState.updateHeadsetState(i);
            }
            CompanionServer.this.reconnectPhoneNotifications(i);
        }
    }

    @Override // android.app.Service
    public int onStartCommand(Intent intent, int i, int i2) {
        if (ServiceManager.checkService("CompanionService") == null) {
            if (DEBUG) {
                Log.d(TAG, "Starting ICompanionServer");
            }
            this.csBinder = new LocalBinder(this);
            ServiceManager.addService("CompanionService", this.csBinder);
            return 1;
        }
        if (!DEBUG) {
            return 1;
        }
        Log.d(TAG, "ICompanionServer already running");
        return 1;
    }

    @Override // android.app.Service
    public IBinder onBind(Intent intent) {
        return this.csBinder;
    }

    @Override // android.app.Service
    public void onDestroy() {
        Log.e(TAG, "Companion Server onDestroy()");
        WifiModule wifiModule = this.wifiModule;
        if (wifiModule != null) {
            wifiModule.destroy();
            this.wifiModule = null;
        }
        Telemetry telemetry = this.telemetry;
        if (telemetry != null) {
            telemetry.destroy();
            this.telemetry = null;
        }
        if (this.bleModule != null) {
            this.bleModule.destroy();
            this.bleModule = null;
        }
        BluetoothService bluetoothService = this.bluetoothService;
        if (bluetoothService != null) {
            bluetoothService.destroy();
            this.bluetoothService = null;
        }
        LicenseManagementConnector licenseManagementConnector = this.mLicenseManagementConnector;
        if (licenseManagementConnector != null) {
            licenseManagementConnector.release();
            this.mLicenseManagementConnector = null;
        }
        this.csBinder = null;
    }

    public CompanionState getCompanionState() throws InterruptedException {
        synchronized (initLock) {
            while (this.companionState == null) {
                initLock.wait(1000L);
            }
        }
        return this.companionState;
    }

    public WifiModule getWifiModule() {
        return this.wifiModule;
    }

    public BleModule getBleModule() {
        return this.bleModule;
    }

    public VrLockscreenLogger getLockscreenLogger() {
        if (this.mLockscreenLogger == null) {
            this.mLockscreenLogger = new VrLockscreenLogger(getApplicationContext());
        }
        return this.mLockscreenLogger;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void reconnectPhoneNotifications(int i) {
        String stringValue;
        if (sPhoneNotificationsGK.isEnabled() && i == 1 && this.osSDKSettingsManager.getBoolean("phone_notification_enabled", false) && this.bluetoothService != null && (stringValue = this.secureStorage.getStringValue("phone_notifications_ble_address")) != "") {
            Log.d(TAG, "Reconnecting to previously connected phone via BLE: " + stringValue);
            this.bluetoothService.connect(stringValue);
        }
    }

    public void logAxEvent(String str, String str2, String str3) {
        if (this.axLogger == null) {
            this.axLogger = new TwilightAccessibilityLogger(getApplicationContext());
        }
        this.axLogger.log(str, str2, str3);
    }

    /* JADX WARN: Multi-variable type inference failed */
    public void logEvent(String str, String str2, int i, boolean z, String str3, Protocol.ErrorCode errorCode) {
        MCSState mCSState;
        if (i != -1 && Log.isLoggable(TAG, i)) {
            Log.println(i, TAG, "[" + str + "] " + str2);
        }
        if (z) {
            if (this.telemetry == null) {
                this.telemetry = new Telemetry(getApplicationContext());
            }
            int isConnected = this.bleModule != null ? this.bleModule.isConnected() : -1;
            synchronized (this.mState) {
                mCSState = this.mState;
            }
            this.telemetry.recordEvent(str, str2, String.valueOf(this.mSecureConnection.isCurrentConnectionSecure()), String.valueOf(this.mConnectionState.isAuthenticated), String.valueOf(this.mConnectionState.isClaimedByUser), String.valueOf(this.invalidDevice), String.valueOf(this.devicePinLocked), isConnected, mCSState.name(), str3, errorCode);
        }
    }

    @Override // com.oculus.companion.server.connection.SecureConnection.Logger
    public void logEvent(String str, String str2, int i, boolean z) {
        logEvent(str, str2, i, z, null, null);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void sendErrorResponse(Protocol.Request request, Protocol.ErrorCode errorCode, String str) {
        sendErrorResponseInternal(request, errorCode, str, null, true);
    }

    private void sendErrorResponsePlainText(Protocol.Request request, Protocol.ErrorCode errorCode, String str) {
        sendErrorResponseInternal(request, errorCode, str, null, false);
    }

    private void sendErrorResponseWithPairingKey(Protocol.Request request, String str, Protocol.BlePairingKey blePairingKey) {
        sendErrorResponseInternal(request, Protocol.ErrorCode.BLE_PAIRING_KEY_REQUIRED, str, blePairingKey, true);
    }

    private void sendErrorResponseInternal(Protocol.Request request, Protocol.ErrorCode errorCode, String str, Protocol.BlePairingKey blePairingKey, boolean z) {
        logEvent("generate_error_message", str, 6, true, request != null ? request.getMethod().toString() : "null", errorCode);
        Protocol.ErrorDetails.Builder code = Protocol.ErrorDetails.newBuilder().setCode(errorCode);
        if (str != null) {
            code.setDebugDetails(str);
        }
        if (blePairingKey != null) {
            code.setBlePairingKey(blePairingKey);
        }
        sendResponseInternal(request, Protocol.ResponseCode.FAIL, code.build(), z, errorCode);
    }

    private void logSuccessEvent(Protocol.Request request) {
        logEvent("companion_server_request_success", "", -1, true, request.getMethod().toString(), null);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void sendSuccessResponseAndLogEvent(Protocol.Request request) {
        logSuccessEvent(request);
        sendSuccessResponse(request);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void sendSuccessResponseAndLogEvent(Protocol.Request request, MessageLite messageLite) {
        logSuccessEvent(request);
        sendSuccessResponse(request, messageLite);
    }

    private void sendSuccessResponse(Protocol.Request request) {
        sendResponseInternal(request, Protocol.ResponseCode.SUCCESS, null, true, null);
    }

    private void sendSuccessResponse(Protocol.Request request, MessageLite messageLite) {
        sendResponseInternal(request, Protocol.ResponseCode.SUCCESS, messageLite, true, null);
    }

    private void sendResponse(Protocol.Request request, Protocol.ResponseCode responseCode, MessageLite messageLite) {
        sendResponseInternal(request, responseCode, messageLite, true, null);
    }

    private void sendResponsePlainText(Protocol.Request request, Protocol.ResponseCode responseCode, MessageLite messageLite) {
        sendResponseInternal(request, responseCode, messageLite, false, null);
    }

    private void sendResponseInternal(Protocol.Request request, Protocol.ResponseCode responseCode, MessageLite messageLite, boolean z, Protocol.ErrorCode errorCode) {
        this.telemetry.logBLEInvoke(request, responseCode, errorCode);
        sendSeqResponseInternal(request != null ? Integer.valueOf(request.getSeq()) : null, responseCode, messageLite, z);
    }

    private void sendSeqResponse(int i, Protocol.ResponseCode responseCode, MessageLite messageLite) {
        sendSeqResponseInternal(Integer.valueOf(i), responseCode, messageLite, true);
    }

    private void sendSeqResponseInternal(Integer num, Protocol.ResponseCode responseCode, MessageLite messageLite, boolean z) {
        Protocol.Response.Builder code = Protocol.Response.newBuilder().setCode(responseCode);
        if (num != null) {
            code.setSeq(num.intValue());
        }
        if (messageLite != null) {
            code.setBody(messageLite.toByteString());
        }
        sendResponseBle(code, z);
    }

    public final class CompanionBLEReceiver extends Handler {
        private final String TAG;

        public CompanionBLEReceiver(Looper looper) {
            super(looper);
            this.TAG = CompanionBLEReceiver.class.getSimpleName();
        }

        @Override // android.os.Handler
        public void handleMessage(Message message) {
            try {
                dispatch(CompanionServer.this.mSecureConnection.processRequest(message.getData().getByteArray("BLE_MESSAGE_KEY")));
            } catch (SecureConnection.SecureConnectionException e) {
                handleSecureConnectionException(e);
            } catch (IllegalArgumentException e2) {
                CompanionServer.this.invalidProtocolBuffer(null, e2.getMessage());
            }
        }

        /* JADX INFO: Access modifiers changed from: private */
        public void dispatch(final Protocol.Request request) {
            final Protocol.Method method = request.getMethod();
            try {
                CompanionServer.this.mThreadPoolExecutor.execute(new Runnable() { // from class: com.oculus.companion.server.CompanionServer.CompanionBLEReceiver.1
                    @Override // java.lang.Runnable
                    public void run() {
                        Log.i(CompanionBLEReceiver.this.TAG, "Received " + method + " Request");
                        if (CompanionServer.this.companionState != null) {
                            CompanionServer.this.companionState.maybeExitDoze("Received BT message from Twilight");
                        }
                        if (!CompanionServer.METHODS_REQUIRING_OWNER_USER_AS_FOREGROUND.contains(method) || CompanionService.isPrimaryUserForeground()) {
                            CompanionServer.this.telemetry.registerStartTime(request);
                            try {
                                switch (AnonymousClass7.$SwitchMap$com$oculus$companion$server$Protocol$Method[method.ordinal()]) {
                                    case 1:
                                        CompanionServer.this.handle_PING(request);
                                        break;
                                    case 2:
                                        CompanionServer.this.handle_HELLO(request);
                                        break;
                                    case 3:
                                        CompanionServer.this.handle_AUTHENTICATE(request);
                                        break;
                                    case 4:
                                        CompanionServer.this.handle_WIFI_SCAN(request);
                                        break;
                                    case 5:
                                        CompanionServer.this.handle_WIFI_CONNECT(request);
                                        break;
                                    case 6:
                                        CompanionServer.this.handle_WIFI_RECONNECT(request);
                                        break;
                                    case 7:
                                        CompanionServer.this.handle_WIFI_ENABLE(request);
                                        break;
                                    case 8:
                                        CompanionServer.this.handle_WIFI_DISABLE(request);
                                        break;
                                    case 9:
                                        CompanionServer.this.handle_WIFI_FORGET(request);
                                        break;
                                    case Protocol.HmdVersionResponse.MANUFACTURER_FIELD_NUMBER /* 10 */:
                                        CompanionServer.this.handle_WIFI_STATUS(request);
                                        break;
                                    case 11:
                                        CompanionServer.this.handle_DISCOVER_CASTING_DEVICES(request);
                                        break;
                                    case 12:
                                        CompanionServer.this.handle_START_CASTING(request);
                                        break;
                                    case 13:
                                        CompanionServer.this.handle_STOP_CASTING(request);
                                        break;
                                    case 14:
                                        CompanionServer.this.handle_CASTING_STATUS(request);
                                        break;
                                    case 15:
                                        CompanionServer.this.handle_OCULUS_SET_USER_SECRET(request);
                                        break;
                                    case 16:
                                        CompanionServer.this.handle_SET_ACCESS_TOKEN(request, "com.oculus");
                                        CompanionServer.this.requestLineFrequency("OC_LOCATION_UPDATE_LINE_FREQUENCY");
                                        break;
                                    case 17:
                                        CompanionServer.this.handle_SET_ACCESS_TOKEN(request, "com.meta");
                                        break;
                                    case WIFI_IP_CONFIG_FAIL_VALUE:
                                        CompanionServer.this.handle_COMBINED_SET_ACCESS_TOKEN(request);
                                        break;
                                    case 19:
                                        CompanionServer.this.handle_OCULUS_SECONDARY_ACCOUNT_LOGIN(request);
                                        break;
                                    case 20:
                                        CompanionServer.this.handle_META_SECONDARY_ACCOUNT_LOGIN(request);
                                        break;
                                    case Protocol.HmdStatusResponse.CONTROLLER_PRIMARY_CONFIGURED_FIELD_NUMBER /* 21 */:
                                        CompanionServer.this.handle_NotImplemented(request);
                                        break;
                                    case Protocol.HmdStatusResponse.CONTROLLER_PRIMARY_CONNECTED_FIELD_NUMBER /* 22 */:
                                        CompanionServer.this.handle_OCULUS_SECONDARY_USER_ADD(request);
                                        break;
                                    case Protocol.HmdStatusResponse.CONTROLLER_SECONDARY_CONFIGURED_FIELD_NUMBER /* 23 */:
                                        CompanionServer.this.handle_OCULUS_SECONDARY_USER_REMOVE(request);
                                        break;
                                    case Protocol.HmdStatusResponse.CONTROLLER_SECONDARY_CONNECTED_FIELD_NUMBER /* 24 */:
                                        CompanionServer.this.handle_WIPE_DATA(request);
                                        break;
                                    case Protocol.HmdStatusResponse.CONTROLLER_OTHER_CONFIGURED_FIELD_NUMBER /* 25 */:
                                        CompanionServer.this.handle_OTA_CHECK_AVAILABILITY(request);
                                        break;
                                    case Protocol.HmdStatusResponse.CONTROLLER_OTHER_CONNECTED_FIELD_NUMBER /* 26 */:
                                        CompanionServer.this.handle_OTA_MANUAL_UPDATE(request);
                                        break;
                                    case Protocol.HmdStatusResponse.CONTROLLER_PRIMARY_BATTERY_LEVEL_FIELD_NUMBER /* 27 */:
                                        CompanionServer.this.handle_DEV_MODE_SET(request);
                                        break;
                                    case Protocol.HmdStatusResponse.CONTROLLER_SECONDARY_BATTERY_LEVEL_FIELD_NUMBER /* 28 */:
                                        CompanionServer.this.handle_AX_GET_ENABLED_SETTINGS_BY_CATEGORY(request);
                                        break;
                                    case 29:
                                        CompanionServer.this.handle_AX_UPDATE_SETTING(request);
                                        break;
                                    case BAD_PERIPHERAL_DEVICE_VALUE:
                                        CompanionServer.this.handle_AX_FONT_SIZE_REQUEST(request);
                                        break;
                                    case 31:
                                        CompanionServer.this.handle_AX_FONT_SIZE_RESPONSE(request);
                                        break;
                                    case 32:
                                        CompanionServer.this.handle_AX_COLOR_CORRECTION_ENABLED_REQUEST(request);
                                        break;
                                    case 33:
                                        CompanionServer.this.handle_AX_COLOR_CORRECTION_ENABLED_RESPONSE(request);
                                        break;
                                    case Protocol.HmdVersionResponse.VERSION_RELEASE_FIELD_NUMBER /* 34 */:
                                        CompanionServer.this.handle_AX_COLOR_CORRECTION_VALUE_REQUEST(request);
                                        break;
                                    case Protocol.HmdVersionResponse.VERSION_SECURITY_PATCH_FIELD_NUMBER /* 35 */:
                                        CompanionServer.this.handle_AX_COLOR_CORRECTION_VALUE_RESPONSE(request);
                                        break;
                                    case 36:
                                        CompanionServer.this.handle_AX_DISPLAY_CONTRAST_REQUEST(request);
                                        break;
                                    case 37:
                                        CompanionServer.this.handle_AX_DISPLAY_CONTRAST_RESPONSE(request);
                                        break;
                                    case 38:
                                        CompanionServer.this.handle_AX_CONTROLLER_VIBRATION_REQUEST(request);
                                        break;
                                    case 39:
                                        CompanionServer.this.handle_AX_CONTROLLER_VIBRATION_RESPONSE(request);
                                        break;
                                    case 40:
                                        CompanionServer.this.handle_AX_SWITCH_OCULUS_MENU_BUTTON_REQUEST(request);
                                        break;
                                    case Protocol.HmdStatusResponse.PIN_CONFIGURED_FIELD_NUMBER /* 41 */:
                                        CompanionServer.this.handle_AX_SWITCH_OCULUS_MENU_BUTTON_RESPONSE(request);
                                        break;
                                    case Protocol.HmdStatusResponse.PIN_LOCKED_FIELD_NUMBER /* 42 */:
                                        CompanionServer.this.handle_AX_BOOST_HEIGHT_REQUEST(request);
                                        break;
                                    case 43:
                                        CompanionServer.this.handle_AX_BOOST_HEIGHT_RESPONSE(request);
                                        break;
                                    case 44:
                                        CompanionServer.this.handle_AX_MONO_AUDIO_REQUEST(request);
                                        break;
                                    case 45:
                                        CompanionServer.this.handle_AX_MONO_AUDIO_RESPONSE(request);
                                        break;
                                    case 46:
                                        CompanionServer.this.handle_AX_AUDIO_BALANCE_REQUEST(request);
                                        break;
                                    case 47:
                                        CompanionServer.this.handle_AX_AUDIO_BALANCE_RESPONSE(request);
                                        break;
                                    case 48:
                                        CompanionServer.this.handle_START_WIRELESS_PAIRING_SERVER(request);
                                        break;
                                    case 49:
                                        CompanionServer.this.handle_GET_WIRELESS_PAIRING_DETAILS(request);
                                        break;
                                    case 50:
                                        CompanionServer.this.handle_DEV_MODE_STATUS(request);
                                        break;
                                    case Protocol.HmdStatusResponse.HORIZON_LOGGED_IN_FIELD_NUMBER /* 51 */:
                                        CompanionServer.this.handle_ADB_MODE_SET(request);
                                        break;
                                    case Protocol.HmdStatusResponse.HORIZON_LOGGED_IN_META_FIELD_NUMBER /* 52 */:
                                        CompanionServer.this.handle_ADB_MODE_STATUS(request);
                                        break;
                                    case 53:
                                        CompanionServer.this.handle_MTP_MODE_SET(request);
                                        break;
                                    case 54:
                                        CompanionServer.this.handle_MTP_MODE_STATUS(request);
                                        break;
                                    case 55:
                                        CompanionServer.this.handle_PIN_SET(request);
                                        break;
                                    case 56:
                                        CompanionServer.this.handle_PIN_REAUTH_STATUS(request);
                                        break;
                                    case 57:
                                        CompanionServer.this.handle_PIN_STATUS(request);
                                        break;
                                    case 58:
                                        CompanionServer.this.handle_NotImplemented(request);
                                        break;
                                    case 59:
                                        CompanionServer.this.handle_PIN_UNLOCK(request);
                                        break;
                                    case 60:
                                        CompanionServer.this.handle_PIN_VERIFY(request);
                                        break;
                                    case Protocol.HmdStatusResponse.DEVELOPER_MODE_FIELD_NUMBER /* 61 */:
                                        CompanionServer.this.handle_NotImplemented(request);
                                        break;
                                    case Protocol.HmdStatusResponse.ADB_ENABLED_FIELD_NUMBER /* 62 */:
                                        CompanionServer.this.handle_CONTROLLER_SCAN(request);
                                        break;
                                    case Protocol.HmdStatusResponse.SYSTEM_SOFTWARE_LOCKED_FIELD_NUMBER /* 63 */:
                                        CompanionServer.this.handle_CONTROLLER_PAIR(request);
                                        break;
                                    case 64:
                                        CompanionServer.this.handle_CONTROLLER_STATUS(request);
                                        break;
                                    case 65:
                                        CompanionServer.this.handle_CONTROLLER_UNPAIR(request);
                                        break;
                                    case 66:
                                        CompanionServer.this.handle_NotImplemented(request);
                                        break;
                                    case 67:
                                        CompanionServer.this.handle_CONTROLLER_SCAN_AND_PAIR(request);
                                        break;
                                    case 68:
                                        CompanionServer.this.handle_CONTROLLER_VERIFY_CONNECTABLE(request);
                                        break;
                                    case 69:
                                        CompanionServer.this.handle_VERIFY_MULTIPLE_CONTROLLERS_CONNECTABLE(request);
                                        break;
                                    case 70:
                                        CompanionServer.this.handle_HMD_STATUS(request);
                                        break;
                                    case Protocol.HmdStatusResponse.HSW_COMPLETED_FIELD_NUMBER /* 71 */:
                                        CompanionServer.this.handle_HMD_VERSION(request);
                                        break;
                                    case Protocol.HmdStatusResponse.NUX_COMPLETED_FIELD_NUMBER /* 72 */:
                                        CompanionServer.this.handle_HMD_CAPABILITIES(request);
                                        break;
                                    case Protocol.HmdStatusResponse.NUX_STATUS_FIELD_NUMBER /* 73 */:
                                        CompanionServer.this.handle_HMD_EXTERNAL_BATTERY_STATUS(request);
                                        break;
                                    case 74:
                                        CompanionServer.this.handle_APP_LAUNCH(request);
                                        break;
                                    case 75:
                                        CompanionServer.this.handle_LOCALE_SET(request);
                                        break;
                                    case 76:
                                        CompanionServer.this.handle_TIME_SET(request);
                                        break;
                                    case 77:
                                        CompanionServer.this.handle_HEALTH_AND_SAFETY_WARNING_SET(request);
                                        break;
                                    case 78:
                                        CompanionServer.this.handle_NUX_COMPLETED(request);
                                        break;
                                    case 79:
                                        CompanionServer.this.handle_SKIP_HIGH_PRI_APPS_DOWNLOAD(request);
                                        break;
                                    case 80:
                                        CompanionServer.this.handle_OTA_ENABLED_STATUS(request);
                                        break;
                                    case Protocol.HmdStatusResponse.HEADSET_STATE_FIELD_NUMBER /* 81 */:
                                        CompanionServer.this.handle_OTA_ENABLED_SET(request);
                                        break;
                                    case 82:
                                        CompanionServer.this.handle_MIRROR_REQUEST(request);
                                        break;
                                    case 83:
                                        CompanionServer.this.handle_CRASH_REPORTS_ENABLED_SET(request);
                                        break;
                                    case 84:
                                        CompanionServer.this.handle_CRASH_REPORTS_ENABLED_STATUS(request);
                                        break;
                                    case 85:
                                        CompanionServer.this.handle_AUTOWAKE_SET(request);
                                        break;
                                    case 86:
                                        CompanionServer.this.handle_AUTOWAKE_STATUS(request);
                                        break;
                                    case 87:
                                        CompanionServer.this.handle_MANAGED_MODE_SET(request);
                                        break;
                                    case 88:
                                        CompanionServer.this.handle_MANAGED_MODE_STATUS(request);
                                        break;
                                    case 89:
                                        CompanionServer.this.handle_AUTOSLEEP_TIME_SET(request);
                                        break;
                                    case 90:
                                        CompanionServer.this.handle_AUTOSLEEP_TIME_STATUS(request);
                                        break;
                                    case Protocol.HmdStatusResponse.PROVISION_TYPE_FIELD_NUMBER /* 91 */:
                                        CompanionServer.this.handle_NAME_SET(request);
                                        break;
                                    case Protocol.HmdStatusResponse.PROVISIONED_SERIAL_FIELD_NUMBER /* 92 */:
                                        CompanionServer.this.handle_TEXT_SEND(request);
                                        break;
                                    case 93:
                                        CompanionServer.this.handle_LINE_FREQUENCY_SET(request);
                                        break;
                                    case 94:
                                        CompanionServer.this.handle_LINE_FREQUENCY_STATUS(request);
                                        break;
                                    case 95:
                                        CompanionServer.this.handle_RESET_GUARDIAN(request);
                                        break;
                                    case 96:
                                        CompanionServer.this.handle_RESET_HEADSET_VIEW(request);
                                        break;
                                    case 97:
                                        CompanionServer.this.handle_TOGGLE_PASSTHROUGH(request);
                                        break;
                                    case 98:
                                        CompanionServer.this.handle_DEVELOPMENT_LICENSE_DETAILS(request);
                                        break;
                                    case 99:
                                        CompanionServer.this.handle_DEVELOPMENT_LICENSE_REFRESH(request);
                                        break;
                                    case 100:
                                        CompanionServer.this.handle_PHONE_NOTIFICATION_SET(request);
                                        break;
                                    case 101:
                                        CompanionServer.this.handle_PHONE_NOTIFICATION_STATUS(request);
                                        break;
                                    case 102:
                                        CompanionServer.this.handle_NotImplemented(request);
                                        break;
                                    case 103:
                                        CompanionServer.this.handle_MANAGED_DEVICE_STATUS(request);
                                        break;
                                    default:
                                        Log.w(CompanionBLEReceiver.this.TAG, "Undefined Message");
                                        CompanionServer.this.handle_NotImplemented(request);
                                        break;
                                }
                                return;
                            } catch (InterruptedException e) {
                                Log.e(CompanionBLEReceiver.this.TAG, "Operation " + method.toString() + " Interrupted: ", e);
                                return;
                            } catch (RuntimeException e2) {
                                String str = "Operation " + method.toString() + " RuntimeException: " + e2.getMessage();
                                Log.e(CompanionBLEReceiver.this.TAG, str, e2);
                                CompanionServer.this.sendErrorResponse(request, Protocol.ErrorCode.UNKNOWN_ERROR, str);
                                return;
                            }
                        }
                        CompanionServer.this.sendErrorResponse(request, Protocol.ErrorCode.WRONG_USER_LOGGED_IN, "The primary user is not the foreground user.");
                    }
                });
            } catch (RejectedExecutionException e) {
                String str = "Couldn't accept method:" + method.toString() + " due to threadpool shutdown";
                CompanionServer.this.telemetry.logError("runtime_exception " + str, e);
                CompanionServer.this.sendErrorResponse(request, Protocol.ErrorCode.UNKNOWN_ERROR, str);
            }
        }

        private void handleSecureConnectionException(SecureConnection.SecureConnectionException secureConnectionException) {
            if (secureConnectionException.shouldDropConnection()) {
                CompanionServer.this.invalidDevice = true;
                CompanionServer.this.invalidProtocol(secureConnectionException.getRequest());
                CompanionServer.this.dropConnection(DisconnectKey.ALL);
                return;
            }
            CompanionServer.this.invalidProtocol(secureConnectionException.getRequest());
        }
    }

    private void sendResponseBle(Protocol.Response.Builder builder, boolean z) {
        Protocol.Response build = builder.build();
        if (DEBUG) {
            if (build.hasBody()) {
                if (DEBUG) {
                    Log.d(TAG, "Response code: " + build.getCode().name() + " size: " + build.getBody().size() + " seq: " + build.getSeq());
                }
            } else if (DEBUG) {
                Log.d(TAG, "Response code: " + build.getCode().name() + " seq: " + build.getSeq());
            }
        }
        if (!Thread.interrupted()) {
            if (z && !this.mSecureConnection.isCurrentConnectionSecure()) {
                StackTraceElement[] stackTrace = Thread.currentThread().getStackTrace();
                String str = "secure=" + z + ", secureConnection=" + this.mSecureConnection.isCurrentConnectionSecure();
                for (StackTraceElement stackTraceElement : stackTrace) {
                    str = str + stackTraceElement.toString();
                }
                this.telemetry.logError("inconsistent_secure_state" + str, null);
            }
            try {
                if (z) {
                    this.bleModule.send(this.mSecureConnection.getAuthenticationServer().encryptLS(build.toByteArray()));
                } else {
                    this.bleModule.send(build.toByteArray());
                }
                return;
            } catch (IllegalArgumentException e) {
                this.telemetry.logError("decryptls", e);
                this.bleModule.dropFirst();
                return;
            } catch (InterruptedException e2) {
                if (DEBUG) {
                    Log.d(TAG, "Send operation interrupted:" + e2.getMessage());
                }
                this.bleModule.dropFirst();
                return;
            }
        }
        if (DEBUG) {
            Log.d(TAG, "Thread was interrupted - not sending over BLE");
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void handle_NotImplemented(Protocol.Request request) {
        this.telemetry.logError("handle_notimplemented received Unimplemented Protocol Request" + request.getMethod(), null);
        sendErrorResponse(request, Protocol.ErrorCode.UNSUPPORTED_METHOD, "Not implemented");
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void invalidProtocol(Protocol.Request request) {
        StringBuilder sb = new StringBuilder();
        sb.append("Protocol message not expected: ");
        sb.append(request != null ? request.getMethod().toString() : "null");
        sendErrorResponse(request, Protocol.ErrorCode.BAD_REQUEST, sb.toString());
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void invalidProtocolBuffer(Protocol.Request request, String str) {
        String str2;
        if (request != null) {
            str2 = ". Received invalid Protocol Request: " + request.getMethod().toString() + ". Sequence number=" + request.getSeq();
        } else {
            str2 = "null";
        }
        String str3 = str2 + str;
        sendErrorResponse(request, Protocol.ErrorCode.BAD_REQUEST, str3);
        this.telemetry.logError("invalid_protocol_buffer " + str3, null);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void internalError(Protocol.Request request, String str, boolean z) {
        String str2 = "Internal Error: " + request.getMethod().toString() + ": " + str;
        Log.e(TAG, str2);
        this.telemetry.logError("companion_internal_error " + str2, null);
        if (z) {
            sendErrorResponse(request, Protocol.ErrorCode.INTERNAL_ERROR, str2);
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void handle_PING(Protocol.Request request) {
        sendSuccessResponse(request);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void handle_HELLO(Protocol.Request request) {
        synchronized (ConnectionState.secureLock) {
            try {
                try {
                    try {
                        Protocol.HelloRequest parseFrom = Protocol.HelloRequest.parseFrom(request.getBody());
                        sendResponsePlainText(request, Protocol.ResponseCode.SUCCESS, this.mSecureConnection.handleHello(parseFrom.getClientPublicKey().toByteArray(), parseFrom.getClientChallenge().toByteArray(), parseFrom.hasKnownCertFingerprint() ? parseFrom.getKnownCertFingerprint().toByteArray() : null, CompanionService.isDeviceManaged(getApplicationContext())).build());
                        discardPreviousConnectionState();
                        this.mHandshakeStateHandler.sendEmptyMessage(MCSState.MCS_FRESH_HELLO.value);
                    } catch (IllegalArgumentException e) {
                        this.telemetry.logError("decryptls", e);
                        sendErrorResponsePlainText(request, Protocol.ErrorCode.UNKNOWN_ERROR, "Internal error exchanging keys [" + request.getMethod().toString() + "] " + e.getMessage());
                    }
                } catch (IOException e2) {
                    sendErrorResponsePlainText(request, Protocol.ErrorCode.UNKNOWN_ERROR, "Internal error[" + request.getMethod().toString() + "] " + e2.getMessage());
                }
            } catch (InvalidProtocolBufferException e3) {
                invalidProtocolBuffer(request, e3.getMessage());
            } catch (InvalidAlgorithmParameterException e4) {
                this.telemetry.logError("decryptls", e4);
                sendErrorResponsePlainText(request, Protocol.ErrorCode.UNKNOWN_ERROR, "Internal error generating keys [" + request.getMethod().toString() + "] " + e4.getMessage());
            }
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void handle_AUTHENTICATE(Protocol.Request request) {
        if (!this.mConnectionState.isClaimedByUser || !this.mSecureConnection.getAuthenticationServer().authenticationSessionInProgress()) {
            invalidProtocol(request);
            return;
        }
        if (requireUserPin(this)) {
            sendErrorResponse(request, Protocol.ErrorCode.USER_PIN_REQUIRED, "Enter lock pattern to authenticate!");
            return;
        }
        try {
            if (this.mSecureConnection.handleAuthenticate(Protocol.AuthenticateRequest.parseFrom(request.getBody()).getSignedAuthenticationChallenge().toByteArray(), this.secureStorage.getValue("secret_key"))) {
                if (this.mConnectionState.isClaimedByUser) {
                    this.mHandshakeStateHandler.sendEmptyMessage(MCSState.MCS_CHALLENGE_RESPONSE.value);
                } else {
                    this.mHandshakeStateHandler.sendEmptyMessage(MCSState.MCS_WAIT_FOR_COMMAND.value);
                }
                sendSuccessResponse(request);
                return;
            }
            this.telemetry.logError("decryptls AuthFailure", null);
            this.invalidDevice = true;
            sendErrorResponse(request, Protocol.ErrorCode.AUTHENTICATION_FAILURE, "Authentication failure");
            dropConnection(DisconnectKey.ALL);
        } catch (InvalidProtocolBufferException e) {
            invalidProtocolBuffer(request, e.getMessage());
        } catch (IllegalArgumentException e2) {
            this.telemetry.logError("decryptls", e2);
            this.invalidDevice = true;
            sendErrorResponse(request, Protocol.ErrorCode.AUTHENTICATION_FAILURE, "Authentication Verification failure: " + e2.getMessage());
            dropConnection(DisconnectKey.ALL);
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void handle_WIFI_SCAN(Protocol.Request request) throws InterruptedException {
        Protocol.WifiScanResponse.Builder newBuilder = Protocol.WifiScanResponse.newBuilder();
        List<CompanionService.WifiTuple> wifiNetworks = CompanionService.getWifiNetworks(this.wifiModule);
        if (wifiNetworks != null) {
            for (CompanionService.WifiTuple wifiTuple : wifiNetworks) {
                String ssid = wifiTuple.getSsid();
                String capabilities = wifiTuple.getCapabilities();
                int signalLevel = wifiTuple.getSignalLevel();
                if (DEBUG) {
                    Log.d(TAG, ssid);
                }
                if (DEBUG) {
                    Log.d(TAG, capabilities);
                }
                boolean z = false;
                Protocol.WifiNetwork.Builder signalLevel2 = Protocol.WifiNetwork.newBuilder().setSsid(ssid).setSignalLevel(signalLevel);
                if (capabilities.contains("EAP")) {
                    signalLevel2.addAuth(Protocol.WifiAuthentication.EAP);
                    z = true;
                }
                if (capabilities.contains("WPA")) {
                    signalLevel2.addAuth(Protocol.WifiAuthentication.WPA);
                    z = true;
                }
                if (capabilities.contains("WEP")) {
                    signalLevel2.addAuth(Protocol.WifiAuthentication.WEP);
                    z = true;
                }
                if (!z) {
                    signalLevel2.addAuth(Protocol.WifiAuthentication.NONE);
                }
                newBuilder.addNetworks(signalLevel2.build());
            }
            String macAddress = this.wifiModule.getMacAddress();
            if (macAddress != null) {
                newBuilder.setDeviceMacAddress(macAddress);
                if (DEBUG) {
                    Log.d(TAG, macAddress);
                }
            }
            sendSuccessResponse(request, newBuilder.build());
            return;
        }
        sendErrorResponse(request, Protocol.ErrorCode.WIFI_NO_NETWORK, "Wifi Scan List Empty");
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void handle_WIFI_CONNECT(Protocol.Request request) throws InterruptedException {
        try {
            Protocol.WifiConnectRequest parseFrom = Protocol.WifiConnectRequest.parseFrom(request.getBody());
            String password = parseFrom.getPassword();
            Protocol.WifiAuthentication auth = parseFrom.hasAuth() ? parseFrom.getAuth() : Protocol.WifiAuthentication.NONE;
            WifiModule.WifiModuleState provisionWifi = CompanionService.provisionWifi(this.wifiModule, parseFrom.getSsid(), parseFrom.getUsername(), password, auth, parseFrom.getHidden());
            switch (AnonymousClass7.$SwitchMap$com$oculus$companion$server$WifiModule$WifiModuleState[provisionWifi.ordinal()]) {
                case 1:
                    String str = "Invalid password. ";
                    if (auth == Protocol.WifiAuthentication.WPA) {
                        str = "Invalid password. WPA password must be between 8 and 63 characters";
                    } else if (auth == Protocol.WifiAuthentication.WEP) {
                        str = "Invalid password. WEP password must be either 5 ASCII (10 hex) or 13 ASCII (26 hex) characters";
                    }
                    sendErrorResponse(request, Protocol.ErrorCode.BAD_ARGUEMENT, str);
                    break;
                case 2:
                    sendSuccessResponse(request);
                    break;
                case 3:
                    sendErrorResponse(request, Protocol.ErrorCode.WIFI_INVALID_AUTH, "Cannot connect to network - Failed authentication");
                    break;
                case 4:
                    sendErrorResponse(request, Protocol.ErrorCode.WIFI_AUTH_TIMEOUT, "Cannot connect to network - Timed out during authentication");
                    break;
                case 5:
                    sendErrorResponse(request, Protocol.ErrorCode.WIFI_NO_INTERNET, "Connected to network but can't reach Oculus servers");
                    break;
                case 6:
                    sendErrorResponse(request, Protocol.ErrorCode.WIFI_IP_CONFIG_FAIL, "Connected to AP but can't acquire an IP address");
                    break;
                case 7:
                case 8:
                    sendErrorResponse(request, Protocol.ErrorCode.WIFI_NO_NETWORK, "Disconnected from network: " + provisionWifi.toString());
                    break;
                default:
                    sendErrorResponse(request, Protocol.ErrorCode.DEVICE_WIFI_ERROR, "Cannot connect to network: " + provisionWifi.toString());
                    break;
            }
        } catch (InvalidProtocolBufferException e) {
            invalidProtocolBuffer(request, e.getMessage());
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void handle_WIFI_RECONNECT(Protocol.Request request) throws InterruptedException {
        try {
            if (this.wifiModule.reconnectToWifi(Protocol.WifiReconnectRequest.parseFrom(request.getBody()).getSsid())) {
                sendSuccessResponse(request);
            } else {
                sendErrorResponse(request, Protocol.ErrorCode.WIFI_NO_NETWORK, "Cannot reconnect to network");
            }
        } catch (InvalidProtocolBufferException e) {
            invalidProtocolBuffer(request, e.getMessage());
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void handle_WIFI_ENABLE(Protocol.Request request) throws InterruptedException {
        if (this.wifiModule.enableWifi()) {
            sendSuccessResponse(request);
        } else {
            sendErrorResponse(request, Protocol.ErrorCode.DEVICE_WIFI_ERROR, "Could not enable wifi");
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void handle_WIFI_DISABLE(Protocol.Request request) throws InterruptedException {
        this.wifiModule.disableWifi();
        sendSuccessResponse(request);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void handle_WIFI_STATUS(Protocol.Request request) throws InterruptedException {
        boolean isWifiEnabled = this.wifiModule.isWifiEnabled();
        Protocol.WifiStatusResponse.Builder enabled = Protocol.WifiStatusResponse.newBuilder().setEnabled(isWifiEnabled);
        if (isWifiEnabled) {
            if (this.wifiModule.isConnectedToInternet()) {
                enabled.setReachability(Protocol.ReachabilityStatus.OK);
            } else {
                enabled.setReachability(Protocol.ReachabilityStatus.OCULUS_SERVER_UNREACHABLE);
            }
        }
        WifiInfo connectionInfo = this.wifiModule.getConnectionInfo();
        if (connectionInfo != null) {
            enabled.setNetwork(Protocol.WifiNetwork.newBuilder().setSsid(WifiModule.stripQuotes(connectionInfo.getSSID())).build());
        }
        List<WifiConfiguration> configuredNetworks = this.wifiModule.getConfiguredNetworks();
        if (configuredNetworks == null) {
            Log.e(TAG, "getConfiguredNetworks returned null!");
        } else {
            Iterator<WifiConfiguration> it = configuredNetworks.iterator();
            while (it.hasNext()) {
                String str = it.next().SSID;
                if (str == null) {
                    Log.e(TAG, "null ssid returned from getConfiguredNetworks!");
                } else {
                    enabled.addKnownNetworks(Protocol.WifiNetwork.newBuilder().setSsid(WifiModule.stripQuotes(str)).build());
                }
            }
        }
        sendSuccessResponse(request, enabled.build());
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void handle_WIFI_FORGET(Protocol.Request request) {
        try {
            if (this.wifiModule.forgetNetwork(Protocol.WifiForgetRequest.parseFrom(request.getBody()).getNetwork().getSsid())) {
                sendSuccessResponse(request);
            } else {
                sendResponse(request, Protocol.ResponseCode.FAIL, null);
            }
        } catch (InvalidProtocolBufferException e) {
            invalidProtocolBuffer(request, e.getMessage());
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void handle_DISCOVER_CASTING_DEVICES(Protocol.Request request) {
        List<Protocol.CastDevice> advertisingDevices = this.castController.getAdvertisingDevices();
        if (advertisingDevices == null) {
            sendResponse(request, Protocol.ResponseCode.FAIL, null);
        } else {
            sendSuccessResponse(request, Protocol.DiscoverCastingDevicesResponse.newBuilder().addAllDevice(advertisingDevices).build());
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void handle_START_CASTING(final Protocol.Request request) {
        try {
            Protocol.StartCastingRequest parseFrom = Protocol.StartCastingRequest.parseFrom(request.getBody());
            final String deviceId = parseFrom.getDeviceId();
            if (TextUtils.isEmpty(deviceId)) {
                invalidProtocolBuffer(request, "DeviceId is empty");
                return;
            }
            if (parseFrom.hasShowDialog() && !parseFrom.getShowDialog()) {
                Log.d(TAG, "Skip privacy dialog inside START_CASTING");
                sendSuccessResponse(request, Protocol.StartCastingResponse.newBuilder().setResultCode(this.castController.startCasting(deviceId)).build());
                return;
            }
            getCastDialog().showCastDialog(new Runnable() { // from class: com.oculus.companion.server.-$$Lambda$CompanionServer$B-Ij-OfdjEg-1M-Cz9o-rHXaUNY
                @Override // java.lang.Runnable
                public final void run() {
                    CompanionServer.this.lambda$handle_START_CASTING$1$CompanionServer(deviceId, request);
                }
            }, new Runnable() { // from class: com.oculus.companion.server.-$$Lambda$CompanionServer$chNGtwHAIAjI3TY5IlA5XVUZOCo
                @Override // java.lang.Runnable
                public final void run() {
                    CompanionServer.this.lambda$handle_START_CASTING$2$CompanionServer(request);
                }
            }, new Runnable() { // from class: com.oculus.companion.server.-$$Lambda$CompanionServer$PMdwNrbZN0GCL0Ge1GHOrEp97pY
                @Override // java.lang.Runnable
                public final void run() {
                    CompanionServer.this.lambda$handle_START_CASTING$3$CompanionServer(request);
                }
            });
        } catch (InvalidProtocolBufferException e) {
            invalidProtocolBuffer(request, e.getMessage());
        }
    }

    public /* synthetic */ void lambda$handle_START_CASTING$1$CompanionServer(String str, Protocol.Request request) {
        sendSuccessResponse(request, Protocol.StartCastingResponse.newBuilder().setResultCode(this.castController.startCasting(str)).build());
    }

    public /* synthetic */ void lambda$handle_START_CASTING$2$CompanionServer(Protocol.Request request) {
        sendSuccessResponse(request, Protocol.StartCastingResponse.newBuilder().setResultCode(-1).build());
    }

    public /* synthetic */ void lambda$handle_START_CASTING$3$CompanionServer(Protocol.Request request) {
        sendErrorResponse(request, Protocol.ErrorCode.TIMED_OUT, "No User response to privacy dialog.");
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void handle_STOP_CASTING(Protocol.Request request) {
        this.castController.stopCasting();
        sendSuccessResponse(request);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void handle_CASTING_STATUS(Protocol.Request request) {
        Protocol.CastDevice castingStatus = this.castController.getCastingStatus();
        if (castingStatus == null) {
            sendResponse(request, Protocol.ResponseCode.FAIL, null);
        } else {
            sendSuccessResponse(request, Protocol.CastingStatusResponse.newBuilder().setDevice(castingStatus).build());
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void handle_OCULUS_SET_USER_SECRET(Protocol.Request request) {
        try {
            Protocol.OculusSetUserSecretRequest parseFrom = Protocol.OculusSetUserSecretRequest.parseFrom(request.getBody());
            if (!parseFrom.hasUserSecretKey()) {
                invalidProtocol(request);
            } else if (setUserSecret(parseFrom.getUserSecretKey().toByteArray(), false, "set_user_secret")) {
                sendSuccessResponse(request);
            } else {
                invalidProtocol(request);
            }
        } catch (InvalidProtocolBufferException e) {
            invalidProtocolBuffer(request, e.getMessage());
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public boolean setUserSecret(byte[] bArr, boolean z, String str) {
        String str2;
        boolean z2;
        synchronized (ConnectionState.secureLock) {
            if (this.mConnectionState.isClaimedByUser) {
                if (z && Arrays.equals(bArr, this.secureStorage.getValue("secret_key"))) {
                    str2 = "Succeeded, identical secret";
                } else {
                    str2 = "Failed, device already claimed";
                    z2 = false;
                }
            } else {
                this.secureStorage.storeValue("secret_key", bArr);
                this.secureStorage.storeValue("headset_claimed_by_user", true);
                this.mConnectionState.isClaimedByUser = true;
                str2 = "Succeeded";
            }
            z2 = true;
        }
        logEvent(str, str2, z2 ? 3 : 6, true);
        return z2;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void handle_SET_ACCESS_TOKEN(Protocol.Request request, String str) throws InterruptedException {
        if (requireUserPin(this)) {
            sendErrorResponse(request, Protocol.ErrorCode.USER_PIN_REQUIRED, "Enter lock pattern to set access token!");
            return;
        }
        try {
            Protocol.OculusSetAccessTokenRequest parseFrom = Protocol.OculusSetAccessTokenRequest.parseFrom(request.getBody());
            int handleSetAccessTokenImpl = handleSetAccessTokenImpl(parseFrom.getAccessToken(), parseFrom.hasUserId() ? parseFrom.getUserId() : null, str);
            if (DEBUG) {
                Log.d(TAG, "Result " + handleSetAccessTokenImpl);
            }
            processHorizonLoginResponseCode(request, handleSetAccessTokenImpl);
            this.companionState.updateHorizonState(str);
        } catch (InvalidProtocolBufferException e) {
            invalidProtocolBuffer(request, "LoginRequest corrupt: " + e.getMessage());
        } catch (NullPointerException unused) {
            sendErrorResponse(request, Protocol.ErrorCode.INTERNAL_ERROR, "Internal Error, Context is missing");
            Log.e(TAG, "Horizon re-login: Internal Error, Context is missing");
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void handle_COMBINED_SET_ACCESS_TOKEN(Protocol.Request request) throws InterruptedException {
        if (requireUserPin(this)) {
            sendErrorResponse(request, Protocol.ErrorCode.USER_PIN_REQUIRED, "Enter lock pattern to set access token!");
            return;
        }
        try {
            Protocol.CombinedSetAccessTokenRequest parseFrom = Protocol.CombinedSetAccessTokenRequest.parseFrom(request.getBody());
            String accessTokenMeta = parseFrom.getAccessTokenMeta();
            String accessTokenHorizonProfile = parseFrom.getAccessTokenHorizonProfile();
            String userId = parseFrom.hasUserId() ? parseFrom.getUserId() : null;
            int handleSetAccessTokenImpl = handleSetAccessTokenImpl(accessTokenMeta, parseFrom.hasUserIdMeta() ? parseFrom.getUserIdMeta() : null, "com.meta");
            if (DEBUG) {
                Log.d(TAG, "Result Meta: " + handleSetAccessTokenImpl);
            }
            if (handleSetAccessTokenImpl == 1) {
                handleSetAccessTokenImpl = handleSetAccessTokenImpl(accessTokenHorizonProfile, userId, "com.oculus");
                if (DEBUG) {
                    Log.d(TAG, "Result Oculus: " + handleSetAccessTokenImpl);
                }
            }
            processHorizonLoginResponseCode(request, handleSetAccessTokenImpl);
            this.companionState.updateHorizonStateCombined();
        } catch (InvalidProtocolBufferException e) {
            invalidProtocolBuffer(request, "LoginRequest corrupt: " + e.getMessage());
        } catch (NullPointerException unused) {
            sendErrorResponse(request, Protocol.ErrorCode.INTERNAL_ERROR, "Internal Error, Context is missing");
            Log.e(TAG, "Horizon re-login: Internal Error, Context is missing");
        }
    }

    public class WrappedPackageContext extends ContextWrapper {
        @Override // android.content.ContextWrapper, android.content.Context
        public Context getApplicationContext() {
            return this;
        }

        WrappedPackageContext(Context context) {
            super(context);
        }
    }

    int handleSetAccessTokenImpl(String str, String str2, String str3) throws InterruptedException {
        return handleSetAccessTokenImpl(str, str2, str3, getApplicationContext(), UserHandle.SYSTEM);
    }

    int handleSetAccessTokenImpl(String str, String str2, String str3, Context context, UserHandle userHandle) throws InterruptedException {
        String str4;
        if (userHandle == UserHandle.SYSTEM) {
            str4 = CompanionService.getTokenKey(str3);
            if (!this.secureStorage.getStringValue(str4).isEmpty()) {
                logEvent("set_access_token", "Horizon re-login with " + str3, 3, true);
            }
        } else {
            str4 = null;
        }
        int addOrUpdateAccount = CompanionService.addOrUpdateAccount(context, str, str2, CompanionService.getAccountName(str3), str3, userHandle);
        if (DEBUG) {
            Log.d(TAG, "Result with " + str3 + ": " + addOrUpdateAccount);
        }
        if (userHandle == UserHandle.SYSTEM) {
            this.secureStorage.storeValue(str4, str);
        }
        return addOrUpdateAccount;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void handle_OCULUS_SECONDARY_ACCOUNT_LOGIN(Protocol.Request request) throws InterruptedException {
        int currentUser = ActivityManager.getCurrentUser();
        if (passSecondaryLoginChecks(request, currentUser, "OCULUS_SECONDARY_ACCOUNT_LOGIN")) {
            try {
                Protocol.OculusSecondaryAccountLoginRequest parseFrom = Protocol.OculusSecondaryAccountLoginRequest.parseFrom(request.getBody());
                String email = parseFrom.getEmail();
                String password = parseFrom.getPassword();
                boolean z = sSecondaryLoginSkipNuxGK.isEnabled() && parseFrom.getSkipNux();
                UserHandle of = UserHandle.of(currentUser);
                int loginWithEmailAndPassword = SecondaryUserManager.loginWithEmailAndPassword(new CompanionService.OVRAuthHelper(getApplicationContext(), of), email, password, z, of, this.osSDKSettingsManager, new FbLoginCompletableFuturesWrapper());
                if (DEBUG) {
                    Log.d(TAG, "Result " + loginWithEmailAndPassword);
                }
                if (loginWithEmailAndPassword == -17) {
                    sendErrorResponse(request, Protocol.ErrorCode.ACCOUNT_ALREADY_ON_DEVICE, "Account already on device");
                    return;
                }
                if (loginWithEmailAndPassword == -13) {
                    sendErrorResponse(request, Protocol.ErrorCode.NO_LINKED_OCULUS_ACCOUNT, "No associated Oculus account");
                    return;
                }
                if (loginWithEmailAndPassword == -8) {
                    sendErrorResponse(request, Protocol.ErrorCode.TWO_FACTOR_LOGIN_REQUIRED, "Two-Factor code needed for FB account login");
                } else if (loginWithEmailAndPassword == -1) {
                    sendErrorResponse(request, Protocol.ErrorCode.INVALID_LOGIN_CREDENTIALS, "Oculus Authentication Failed (Invalid Credentials)");
                } else {
                    processHorizonLoginResponseCode(request, loginWithEmailAndPassword);
                }
            } catch (InvalidProtocolBufferException e) {
                invalidProtocolBuffer(request, "OculusLoginRequest corrupt: " + e.getMessage());
            }
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void handle_META_SECONDARY_ACCOUNT_LOGIN(Protocol.Request request) throws InterruptedException {
        int currentUser = ActivityManager.getCurrentUser();
        if (passSecondaryLoginChecks(request, currentUser, "META_SECONDARY_ACCOUNT_LOGIN")) {
            if (!sMetaSecondaryLoginApiGK.isEnabled()) {
                Log.e(TAG, "Failed oculus_companion_server_meta_secondary_login_api GK while handling META_SECONDARY_ACCOUNT_LOGIN request");
                sendErrorResponse(request, Protocol.ErrorCode.GK_CHECK_FAILED, "Failed oculus_companion_server_meta_secondary_login_api GK");
                return;
            }
            UserHandle of = UserHandle.of(currentUser);
            try {
                WrappedPackageContext wrappedPackageContext = new WrappedPackageContext(createPackageContextAsUser(getApplicationContext().getPackageName(), 0, of));
                if (AccountManager.get(wrappedPackageContext).getAccountsByTypeAsUser("com.meta", of).length > 0) {
                    sendErrorResponse(request, Protocol.ErrorCode.SECONDARY_USER_LOGGED_IN, "The current secondary user is already logged in");
                    return;
                }
                try {
                    Protocol.MetaSecondaryAccountLoginRequest parseFrom = Protocol.MetaSecondaryAccountLoginRequest.parseFrom(request.getBody());
                    String accessTokenMeta = parseFrom.getAccessTokenMeta();
                    String accessTokenHorizonProfile = parseFrom.getAccessTokenHorizonProfile();
                    String userId = parseFrom.getUserId();
                    int handleSetAccessTokenImpl = handleSetAccessTokenImpl(accessTokenMeta, parseFrom.hasUserIdMeta() ? parseFrom.getUserIdMeta() : null, "com.meta", wrappedPackageContext, of);
                    if (DEBUG) {
                        Log.d(TAG, "Result Meta: " + handleSetAccessTokenImpl);
                    }
                    if (handleSetAccessTokenImpl == 1) {
                        handleSetAccessTokenImpl = handleSetAccessTokenImpl(accessTokenHorizonProfile, userId, "com.oculus", wrappedPackageContext, of);
                        if (DEBUG) {
                            Log.d(TAG, "Result Oculus: " + handleSetAccessTokenImpl);
                        }
                    }
                    processHorizonLoginResponseCode(request, handleSetAccessTokenImpl);
                } catch (InvalidProtocolBufferException e) {
                    invalidProtocolBuffer(request, "LoginRequest corrupt: " + e.getMessage());
                } catch (NullPointerException unused) {
                    sendErrorResponse(request, Protocol.ErrorCode.INTERNAL_ERROR, "Internal Error, Context is missing");
                    Log.e(TAG, "Horizon secondary login: Internal Error, Context is missing");
                }
            } catch (PackageManager.NameNotFoundException unused2) {
                sendErrorResponse(request, Protocol.ErrorCode.INTERNAL_ERROR, "Internal Error, package context is missing");
                Log.e(TAG, "Horizon secondary login: NameNotFoundException, package context is missing");
            }
        }
    }

    private boolean passSecondaryLoginChecks(Protocol.Request request, int i, String str) {
        if (i == 0) {
            sendErrorResponse(request, Protocol.ErrorCode.ONLY_SECONDARY_LOGIN_ALLOWED, "Can only attempt login on device with secondary account!");
            return false;
        }
        return isMultiUserGKEnabled(request, str);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void handle_OCULUS_SECONDARY_USER_ADD(Protocol.Request request) throws InterruptedException {
        if (isMultiUserGKEnabled(request, "OCULUS_SECONDARY_USER_ADD") && isMultiUserEnabled(request)) {
            int secondaryUserAdd = SecondaryUserManager.secondaryUserAdd(new OculusUserManager(getApplicationContext()));
            if (DEBUG) {
                Log.d(TAG, "Result " + secondaryUserAdd);
            }
            if (secondaryUserAdd == Protocol.ErrorCode.CANNOT_ADD_MORE_USERS.getNumber()) {
                sendErrorResponse(request, Protocol.ErrorCode.CANNOT_ADD_MORE_USERS, "Reached limit of additional users on device");
            } else if (secondaryUserAdd == 1) {
                sendSuccessResponse(request);
            } else {
                sendErrorResponse(request, Protocol.ErrorCode.UNKNOWN_ERROR, "Oculus Secondary User Adding Failed (Unknown Error)");
            }
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void handle_OCULUS_SECONDARY_USER_REMOVE(Protocol.Request request) throws InterruptedException {
        if (isMultiUserGKEnabled(request, "OCULUS_SECONDARY_USER_REMOVE") && isMultiUserEnabled(request)) {
            try {
                int secondaryUserRemove = SecondaryUserManager.secondaryUserRemove(new OculusUserManager(getApplicationContext()), Protocol.OculusSecondaryUserRemoveRequest.parseFrom(request.getBody()).getUserId());
                if (DEBUG) {
                    Log.d(TAG, "Result " + secondaryUserRemove);
                }
                if (secondaryUserRemove == Protocol.ErrorCode.CANNOT_REMOVE_PRIMARY.getNumber()) {
                    sendErrorResponse(request, Protocol.ErrorCode.CANNOT_REMOVE_PRIMARY, "Cannot remove owner account");
                } else if (secondaryUserRemove == 1) {
                    sendSuccessResponse(request);
                } else {
                    sendErrorResponse(request, Protocol.ErrorCode.UNKNOWN_ERROR, "Oculus Secondary User Removal Failed (Unknown Error)");
                }
            } catch (InvalidProtocolBufferException e) {
                invalidProtocolBuffer(request, "OculusSecondaryUserRemoveRequest corrupt: " + e.getMessage());
            }
        }
    }

    private boolean isMultiUserGKEnabled(Protocol.Request request, String str) {
        String str2;
        if (sMultiUserAPIsGK.isEnabled()) {
            return true;
        }
        String str3 = TAG;
        if (("Failed oculus_companion_server_multi_user_apis GK while handling " + str) != null) {
            str2 = str + " request";
        } else {
            str2 = "request";
        }
        Log.e(str3, str2);
        sendErrorResponse(request, Protocol.ErrorCode.GK_CHECK_FAILED, "Failed oculus_companion_server_multi_user_apis GK");
        return false;
    }

    private boolean isMultiUserEnabled(Protocol.Request request) {
        if (OculusUserManager.isMultiUserEnabled()) {
            return true;
        }
        sendErrorResponse(request, Protocol.ErrorCode.MULTI_USER_DISABLED, "Multi-user feature has not been enabled");
        return false;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void handle_WIPE_DATA(Protocol.Request request) {
        try {
            Protocol.WipeDataRequest.parseFrom(request.getBody());
            sendSuccessResponse(request);
            CompanionService.wipeData(getApplicationContext());
        } catch (InvalidProtocolBufferException e) {
            invalidProtocolBuffer(request, "WipeDataRequest corrupt: " + e.getMessage());
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void handle_OTA_CHECK_AVAILABILITY(Protocol.Request request) {
        try {
            if (UpdaterManager.checkUpdateAvailability(getApplicationContext(), Protocol.OtaCheckAvailabilityRequest.parseFrom(request.getBody()).getFullOta(), this, request.getSeq())) {
                return;
            }
            internalError(request, "CompanionService failed to send Updater an availability intent", true);
        } catch (InvalidProtocolBufferException e) {
            invalidProtocolBuffer(request, "OtaCheckAvailabilityRequest corrupt: " + e.getMessage());
        }
    }

    public void response_OTA_CHECK_AVAILABILITY(int i, boolean z, String str) {
        sendSeqResponse(i, z ? Protocol.ResponseCode.SUCCESS : Protocol.ResponseCode.FAIL, Protocol.OtaCheckAvailabilityResponse.newBuilder().setDebugMessage(str).build());
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void handle_OTA_MANUAL_UPDATE(Protocol.Request request) {
        try {
            if (UpdaterManager.attemptUpdate(getApplicationContext(), Protocol.OtaManualUpdateRequest.parseFrom(request.getBody()).getFullOta())) {
                return;
            }
            internalError(request, "CompanionService failed to send Updater an update intent", true);
        } catch (InvalidProtocolBufferException e) {
            invalidProtocolBuffer(request, "OtaManualUpdateRequest corrupt: " + e.getMessage());
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* JADX WARN: Removed duplicated region for block: B:23:0x0065 A[Catch: InvalidProtocolBufferException -> 0x0071, TryCatch #0 {InvalidProtocolBufferException -> 0x0071, blocks: (B:3:0x0004, B:5:0x0017, B:6:0x0021, B:8:0x002b, B:9:0x0033, B:11:0x0039, B:12:0x0040, B:15:0x004a, B:17:0x004f, B:21:0x0056, B:23:0x0065, B:26:0x0069, B:30:0x003e), top: B:2:0x0004 }] */
    /* JADX WARN: Removed duplicated region for block: B:26:0x0069 A[Catch: InvalidProtocolBufferException -> 0x0071, TRY_LEAVE, TryCatch #0 {InvalidProtocolBufferException -> 0x0071, blocks: (B:3:0x0004, B:5:0x0017, B:6:0x0021, B:8:0x002b, B:9:0x0033, B:11:0x0039, B:12:0x0040, B:15:0x004a, B:17:0x004f, B:21:0x0056, B:23:0x0065, B:26:0x0069, B:30:0x003e), top: B:2:0x0004 }] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void handle_PIN_SET(com.oculus.companion.server.Protocol.Request r8) {
        /*
            r7 = this;
            com.oculus.companion.server.utils.VrLockscreenLogger r0 = r7.getLockscreenLogger()
            com.google.protobuf.ByteString r1 = r8.getBody()     // Catch: com.google.protobuf.InvalidProtocolBufferException -> L71
            com.oculus.companion.server.Protocol$PinSetRequest r1 = com.oculus.companion.server.Protocol.PinSetRequest.parseFrom(r1)     // Catch: com.google.protobuf.InvalidProtocolBufferException -> L71
            java.lang.String r2 = r1.getNewPin()     // Catch: com.google.protobuf.InvalidProtocolBufferException -> L71
            boolean r2 = android.text.TextUtils.isEmpty(r2)     // Catch: com.google.protobuf.InvalidProtocolBufferException -> L71
            r3 = 0
            if (r2 != 0) goto L20
            java.lang.String r2 = r1.getNewPin()     // Catch: com.google.protobuf.InvalidProtocolBufferException -> L71
            byte[] r2 = r2.getBytes()     // Catch: com.google.protobuf.InvalidProtocolBufferException -> L71
            goto L21
        L20:
            r2 = r3
        L21:
            java.lang.String r4 = r1.getOldPin()     // Catch: com.google.protobuf.InvalidProtocolBufferException -> L71
            boolean r4 = android.text.TextUtils.isEmpty(r4)     // Catch: com.google.protobuf.InvalidProtocolBufferException -> L71
            if (r4 != 0) goto L33
            java.lang.String r3 = r1.getOldPin()     // Catch: com.google.protobuf.InvalidProtocolBufferException -> L71
            byte[] r3 = r3.getBytes()     // Catch: com.google.protobuf.InvalidProtocolBufferException -> L71
        L33:
            boolean r4 = r1.hasMethod()     // Catch: com.google.protobuf.InvalidProtocolBufferException -> L71
            if (r4 == 0) goto L3e
            com.oculus.companion.server.Protocol$CredentialLockMethod r1 = r1.getMethod()     // Catch: com.google.protobuf.InvalidProtocolBufferException -> L71
            goto L40
        L3e:
            com.oculus.companion.server.Protocol$CredentialLockMethod r1 = com.oculus.companion.server.Protocol.CredentialLockMethod.PATTERN     // Catch: com.google.protobuf.InvalidProtocolBufferException -> L71
        L40:
            r4 = r1
            com.oculus.companion.server.Protocol$CredentialLockMethod r1 = com.oculus.companion.server.Protocol.CredentialLockMethod.PATTERN     // Catch: com.google.protobuf.InvalidProtocolBufferException -> L71
            if (r1 != r4) goto L48
            java.lang.String r1 = "twilgiht_unlock_pattern"
            goto L4a
        L48:
            java.lang.String r1 = "twilight_unlock_pin"
        L4a:
            r0.setTelemetryScreen(r1)     // Catch: com.google.protobuf.InvalidProtocolBufferException -> L71
            if (r3 == 0) goto L55
            int r1 = r3.length     // Catch: com.google.protobuf.InvalidProtocolBufferException -> L71
            if (r1 != 0) goto L53
            goto L55
        L53:
            r1 = 0
            goto L56
        L55:
            r1 = 1
        L56:
            r0.logUserModifyCredentialAction(r1)     // Catch: com.google.protobuf.InvalidProtocolBufferException -> L71
            android.content.Context r1 = r7.getApplicationContext()     // Catch: com.google.protobuf.InvalidProtocolBufferException -> L71
            r5 = 0
            r6 = 1
            boolean r0 = com.oculus.companion.server.CompanionService.pinSet(r1, r2, r3, r4, r5, r6)     // Catch: com.google.protobuf.InvalidProtocolBufferException -> L71
            if (r0 == 0) goto L69
            r7.sendSuccessResponse(r8)     // Catch: com.google.protobuf.InvalidProtocolBufferException -> L71
            goto L8a
        L69:
            com.oculus.companion.server.Protocol$ErrorCode r0 = com.oculus.companion.server.Protocol.ErrorCode.BAD_LOCK_PIN     // Catch: com.google.protobuf.InvalidProtocolBufferException -> L71
            java.lang.String r1 = "Incorrect pin"
            r7.sendErrorResponse(r8, r0, r1)     // Catch: com.google.protobuf.InvalidProtocolBufferException -> L71
            goto L8a
        L71:
            r0 = move-exception
            java.lang.StringBuilder r1 = new java.lang.StringBuilder
            r1.<init>()
            java.lang.String r2 = "PinSetRequest corrupt: "
            r1.append(r2)
            java.lang.String r0 = r0.getMessage()
            r1.append(r0)
            java.lang.String r0 = r1.toString()
            r7.invalidProtocolBuffer(r8, r0)
        L8a:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.companion.server.CompanionServer.handle_PIN_SET(com.oculus.companion.server.Protocol$Request):void");
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void handle_PIN_REAUTH_STATUS(Protocol.Request request) {
        Protocol.PinReauthStatusResponse.Builder newBuilder = Protocol.PinReauthStatusResponse.newBuilder();
        PrefstoreManager prefstoreManager = new PrefstoreManager(getApplicationContext());
        if (prefstoreManager.getReauthSessionActive()) {
            newBuilder.setReauthSessionActive(true);
            newBuilder.setReauthDescription(prefstoreManager.getReauthDescription());
            newBuilder.setReauthTitle(prefstoreManager.getReauthTitle());
            newBuilder.setReauthSessionId(prefstoreManager.getReauthSessionID());
        } else {
            newBuilder.setReauthSessionActive(false);
        }
        sendSuccessResponse(request, newBuilder.build());
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void handle_PIN_STATUS(Protocol.Request request) {
        Protocol.CredentialLockMethod credentialLockMethod;
        int pinStatus = CompanionService.pinStatus(getApplicationContext(), 0);
        Protocol.PinStatusResponse.Builder newBuilder = Protocol.PinStatusResponse.newBuilder();
        if ((pinStatus & 1) > 0) {
            newBuilder.setPinIsSet(true);
        }
        if ((pinStatus & 2) > 0) {
            newBuilder.setDeviceIsLocked(true);
        }
        if ((pinStatus & 4) > 0) {
            credentialLockMethod = Protocol.CredentialLockMethod.PASSWORD;
        } else {
            credentialLockMethod = Protocol.CredentialLockMethod.PATTERN;
        }
        newBuilder.setMethod(credentialLockMethod);
        sendSuccessResponse(request, newBuilder.build());
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* JADX WARN: Removed duplicated region for block: B:26:0x00c1  */
    /* JADX WARN: Removed duplicated region for block: B:28:? A[RETURN, SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void handle_PIN_UNLOCK(com.oculus.companion.server.Protocol.Request r8) throws java.lang.InterruptedException {
        /*
            r7 = this;
            com.oculus.companion.server.Protocol$PinUnlockResponse$Builder r0 = com.oculus.companion.server.Protocol.PinUnlockResponse.newBuilder()
            java.util.concurrent.atomic.AtomicInteger r1 = r7.mTimeout
            int r1 = r1.get()
            r2 = 0
            if (r1 <= 0) goto L21
            r0.setCorrect(r2)
            java.util.concurrent.atomic.AtomicInteger r1 = r7.mTimeout
            int r1 = r1.get()
            r0.setCooldownTimeout(r1)
            com.google.protobuf.GeneratedMessageLite r0 = r0.build()
            r7.sendSuccessResponse(r8, r0)
            return
        L21:
            com.oculus.companion.server.utils.VrLockscreenLogger r1 = r7.getLockscreenLogger()
            android.content.Context r3 = r7.getApplicationContext()
            int r3 = com.oculus.companion.server.CompanionService.pinStatus(r3, r2)
            r3 = r3 & 4
            if (r3 <= 0) goto L37
            java.lang.String r3 = "twilight_unlock_pin"
            r1.setTelemetryScreen(r3)
            goto L3c
        L37:
            java.lang.String r3 = "twilgiht_unlock_pattern"
            r1.setTelemetryScreen(r3)
        L3c:
            com.google.protobuf.ByteString r3 = r8.getBody()     // Catch: com.google.protobuf.InvalidProtocolBufferException -> La3
            com.oculus.companion.server.Protocol$PinUnlockRequest r3 = com.oculus.companion.server.Protocol.PinUnlockRequest.parseFrom(r3)     // Catch: com.google.protobuf.InvalidProtocolBufferException -> La3
            android.content.Context r4 = r7.getApplicationContext()     // Catch: com.google.protobuf.InvalidProtocolBufferException -> La3
            java.lang.String r5 = r3.getPin()     // Catch: com.google.protobuf.InvalidProtocolBufferException -> La3
            if (r5 == 0) goto L57
            java.lang.String r3 = r3.getPin()     // Catch: com.google.protobuf.InvalidProtocolBufferException -> La3
            byte[] r3 = r3.getBytes()     // Catch: com.google.protobuf.InvalidProtocolBufferException -> La3
            goto L58
        L57:
            r3 = 0
        L58:
            android.os.Bundle r3 = com.oculus.companion.server.CompanionService.pinUnlock(r4, r3)     // Catch: com.google.protobuf.InvalidProtocolBufferException -> La3
            java.lang.String r4 = "PIN_VERIFY_RESULT"
            boolean r4 = r3.getBoolean(r4, r2)     // Catch: com.google.protobuf.InvalidProtocolBufferException -> La3
            java.lang.String r5 = "PIN_VERIFY_TIMEOUT"
            int r3 = r3.getInt(r5, r2)     // Catch: com.google.protobuf.InvalidProtocolBufferException -> La3
            if (r3 <= 0) goto L8c
            r0.setCorrect(r2)     // Catch: com.google.protobuf.InvalidProtocolBufferException -> La1
            r0.setCooldownTimeout(r3)     // Catch: com.google.protobuf.InvalidProtocolBufferException -> La1
            com.google.protobuf.GeneratedMessageLite r0 = r0.build()     // Catch: com.google.protobuf.InvalidProtocolBufferException -> La1
            r7.sendSuccessResponse(r8, r0)     // Catch: com.google.protobuf.InvalidProtocolBufferException -> La1
            java.util.concurrent.atomic.AtomicInteger r0 = r7.mTimeout     // Catch: com.google.protobuf.InvalidProtocolBufferException -> La1
            int r0 = r0.get()     // Catch: com.google.protobuf.InvalidProtocolBufferException -> La1
            if (r0 != 0) goto L88
            java.lang.String r0 = "pin_unlock"
            java.lang.String r4 = "lockscreen timeout"
            r5 = 3
            r6 = 1
            r7.logEvent(r0, r4, r5, r6)     // Catch: com.google.protobuf.InvalidProtocolBufferException -> La1
        L88:
            r1.logUnlockAction(r2)     // Catch: com.google.protobuf.InvalidProtocolBufferException -> La1
            return
        L8c:
            r0.setCorrect(r4)     // Catch: com.google.protobuf.InvalidProtocolBufferException -> La1
            if (r4 == 0) goto L96
            com.oculus.companion.server.CompanionState r2 = r7.companionState     // Catch: com.google.protobuf.InvalidProtocolBufferException -> La1
            r2.updateHorizonStateCombined()     // Catch: com.google.protobuf.InvalidProtocolBufferException -> La1
        L96:
            com.google.protobuf.GeneratedMessageLite r0 = r0.build()     // Catch: com.google.protobuf.InvalidProtocolBufferException -> La1
            r7.sendSuccessResponse(r8, r0)     // Catch: com.google.protobuf.InvalidProtocolBufferException -> La1
            r1.logUnlockAction(r4)     // Catch: com.google.protobuf.InvalidProtocolBufferException -> La1
            goto Lbf
        La1:
            r0 = move-exception
            goto La5
        La3:
            r0 = move-exception
            r3 = r2
        La5:
            com.oculus.companion.server.Protocol$ErrorCode r1 = com.oculus.companion.server.Protocol.ErrorCode.BAD_REQUEST
            java.lang.StringBuilder r2 = new java.lang.StringBuilder
            r2.<init>()
            java.lang.String r4 = "PinUnlockRequest Corrupt:: "
            r2.append(r4)
            java.lang.String r0 = r0.getMessage()
            r2.append(r0)
            java.lang.String r0 = r2.toString()
            r7.sendErrorResponse(r8, r1, r0)
        Lbf:
            if (r3 <= 0) goto Lc4
            r7.updatePinVerifyTimeout(r3)
        Lc4:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.companion.server.CompanionServer.handle_PIN_UNLOCK(com.oculus.companion.server.Protocol$Request):void");
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* JADX WARN: Removed duplicated region for block: B:20:0x00a1  */
    /* JADX WARN: Removed duplicated region for block: B:22:? A[RETURN, SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void handle_PIN_VERIFY(com.oculus.companion.server.Protocol.Request r7) {
        /*
            r6 = this;
            com.oculus.companion.server.Protocol$PinVerifyResponse$Builder r0 = com.oculus.companion.server.Protocol.PinVerifyResponse.newBuilder()
            java.util.concurrent.atomic.AtomicInteger r1 = r6.mTimeout
            int r1 = r1.get()
            r2 = 0
            if (r1 <= 0) goto L21
            r0.setCorrect(r2)
            java.util.concurrent.atomic.AtomicInteger r1 = r6.mTimeout
            int r1 = r1.get()
            r0.setCooldownSeconds(r1)
            com.google.protobuf.GeneratedMessageLite r0 = r0.build()
            r6.sendSuccessResponse(r7, r0)
            return
        L21:
            com.google.protobuf.ByteString r1 = r7.getBody()     // Catch: com.google.protobuf.InvalidProtocolBufferException -> L83
            com.oculus.companion.server.Protocol$PinVerifyRequest r1 = com.oculus.companion.server.Protocol.PinVerifyRequest.parseFrom(r1)     // Catch: com.google.protobuf.InvalidProtocolBufferException -> L83
            android.content.Context r3 = r6.getApplicationContext()     // Catch: com.google.protobuf.InvalidProtocolBufferException -> L83
            int r4 = android.os.UserHandle.getCallingUserId()     // Catch: com.google.protobuf.InvalidProtocolBufferException -> L83
            java.lang.String r5 = r1.getPin()     // Catch: com.google.protobuf.InvalidProtocolBufferException -> L83
            if (r5 == 0) goto L40
            java.lang.String r5 = r1.getPin()     // Catch: com.google.protobuf.InvalidProtocolBufferException -> L83
            byte[] r5 = r5.getBytes()     // Catch: com.google.protobuf.InvalidProtocolBufferException -> L83
            goto L41
        L40:
            r5 = 0
        L41:
            java.lang.String r1 = r1.getSessionId()     // Catch: com.google.protobuf.InvalidProtocolBufferException -> L83
            android.os.Bundle r1 = com.oculus.companion.server.CompanionService.pinVerify(r3, r4, r5, r1)     // Catch: com.google.protobuf.InvalidProtocolBufferException -> L83
            java.lang.String r3 = "PIN_VERIFY_RESULT"
            boolean r3 = r1.getBoolean(r3, r2)     // Catch: com.google.protobuf.InvalidProtocolBufferException -> L83
            java.lang.String r4 = "PIN_VERIFY_TIMEOUT"
            int r1 = r1.getInt(r4, r2)     // Catch: com.google.protobuf.InvalidProtocolBufferException -> L83
            if (r1 <= 0) goto L76
            r0.setCorrect(r2)     // Catch: com.google.protobuf.InvalidProtocolBufferException -> L81
            r0.setCooldownSeconds(r1)     // Catch: com.google.protobuf.InvalidProtocolBufferException -> L81
            com.google.protobuf.GeneratedMessageLite r0 = r0.build()     // Catch: com.google.protobuf.InvalidProtocolBufferException -> L81
            r6.sendSuccessResponse(r7, r0)     // Catch: com.google.protobuf.InvalidProtocolBufferException -> L81
            java.util.concurrent.atomic.AtomicInteger r0 = r6.mTimeout     // Catch: com.google.protobuf.InvalidProtocolBufferException -> L81
            int r0 = r0.get()     // Catch: com.google.protobuf.InvalidProtocolBufferException -> L81
            if (r0 != 0) goto L75
            java.lang.String r0 = "pin_unlock"
            java.lang.String r2 = "lockscreen timeout"
            r3 = 3
            r4 = 1
            r6.logEvent(r0, r2, r3, r4)     // Catch: com.google.protobuf.InvalidProtocolBufferException -> L81
        L75:
            return
        L76:
            r0.setCorrect(r3)     // Catch: com.google.protobuf.InvalidProtocolBufferException -> L81
            com.google.protobuf.GeneratedMessageLite r0 = r0.build()     // Catch: com.google.protobuf.InvalidProtocolBufferException -> L81
            r6.sendSuccessResponse(r7, r0)     // Catch: com.google.protobuf.InvalidProtocolBufferException -> L81
            goto L9f
        L81:
            r0 = move-exception
            goto L85
        L83:
            r0 = move-exception
            r1 = r2
        L85:
            com.oculus.companion.server.Protocol$ErrorCode r2 = com.oculus.companion.server.Protocol.ErrorCode.BAD_REQUEST
            java.lang.StringBuilder r3 = new java.lang.StringBuilder
            r3.<init>()
            java.lang.String r4 = "PinVerifyRequest corrupt: "
            r3.append(r4)
            java.lang.String r0 = r0.getMessage()
            r3.append(r0)
            java.lang.String r0 = r3.toString()
            r6.sendErrorResponse(r7, r2, r0)
        L9f:
            if (r1 <= 0) goto La4
            r6.updatePinVerifyTimeout(r1)
        La4:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.companion.server.CompanionServer.handle_PIN_VERIFY(com.oculus.companion.server.Protocol$Request):void");
    }

    private void updatePinVerifyTimeout(int i) {
        if (this.mTimeout.compareAndSet(0, i)) {
            this.receiveHandler.postDelayed(new Runnable() { // from class: com.oculus.companion.server.CompanionServer.2
                @Override // java.lang.Runnable
                public void run() {
                    CompanionServer.this.mTimeout.set(0);
                }
            }, i);
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void handle_DEV_MODE_SET(Protocol.Request request) {
        if (!this.prefstoreManager.isOtaApplied()) {
            sendErrorResponse(request, Protocol.ErrorCode.OPERATION_NOT_ALLOWED, "Developer mode is blocked, do NUX OTA first");
            return;
        }
        try {
            Protocol.DevModeRequest parseFrom = Protocol.DevModeRequest.parseFrom(request.getBody());
            if (parseFrom.getMode() < 0) {
                sendErrorResponse(request, Protocol.ErrorCode.BAD_ARGUEMENT, "DevModeRequest Invalid Mode (must be >= 0)");
                return;
            }
            boolean intToBool = CompanionService.intToBool(parseFrom.getMode());
            if (!CompanionService.checkIfDevModeCanBeEnabled(getApplicationContext(), new File("/persist/srt_push/token")) && intToBool) {
                sendErrorResponse(request, Protocol.ErrorCode.OPERATION_NOT_ALLOWED, "Developer mode is blocked for this account");
            } else if (CompanionService.setAdbEnabled(getApplicationContext(), intToBool)) {
                sendSuccessResponse(request);
            } else {
                sendErrorResponse(request, Protocol.ErrorCode.UNKNOWN_ERROR, "DevModeRequest Could not set adb mode");
            }
        } catch (InvalidProtocolBufferException e) {
            invalidProtocolBuffer(request, "DevModeRequest corrupt: " + e.getMessage());
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void handle_START_WIRELESS_PAIRING_SERVER(Protocol.Request request) {
        PairingServerDetails start = WirelessPairingServer.getInstance().start(getApplicationContext());
        sendSuccessResponse(request, Protocol.StartWirelessPairingServerResponse.newBuilder().setIp(start.getIp()).setPairingPort(start.getPairingPort()).setPairingCode(start.getPairingCode()).setConnectionPort(start.getConnectionPort()).build());
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void handle_GET_WIRELESS_PAIRING_DETAILS(Protocol.Request request) {
        PairingServerDetails details = WirelessPairingServer.getInstance().getDetails();
        sendSuccessResponse(request, Protocol.StartWirelessPairingServerResponse.newBuilder().setIp(details.getIp()).setPairingPort(details.getPairingPort()).setPairingCode(details.getPairingCode()).setConnectionPort(details.getConnectionPort()).build());
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void handle_DEV_MODE_STATUS(Protocol.Request request) {
        sendSuccessResponse(request, Protocol.DevModeResponse.newBuilder().setStatus(CompanionService.isAdbEnabled(getApplicationContext()) ? 1 : 0).build());
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void handle_ADB_MODE_SET(Protocol.Request request) {
        if (!this.prefstoreManager.isOtaApplied()) {
            sendErrorResponse(request, Protocol.ErrorCode.OPERATION_NOT_ALLOWED, "ADB mode is blocked, do NUX OTA first");
            return;
        }
        try {
            if (CompanionService.setAdbEnabled(getApplicationContext(), Protocol.AdbModeRequest.parseFrom(request.getBody()).getEnable())) {
                sendSuccessResponse(request);
            } else {
                internalError(request, "Could not set adb mode.", true);
            }
        } catch (InvalidProtocolBufferException e) {
            invalidProtocolBuffer(request, "AdbModeRequest corrupt: " + e.getMessage());
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void handle_ADB_MODE_STATUS(Protocol.Request request) {
        sendSuccessResponse(request, Protocol.AdbModeResponse.newBuilder().setStatus(CompanionService.isAdbEnabled(getApplicationContext())).build());
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void handle_MTP_MODE_SET(Protocol.Request request) {
        try {
            boolean enable = Protocol.MtpModeRequest.parseFrom(request.getBody()).getEnable();
            if (DEBUG) {
                Log.d(TAG, "Setting MTP mode to " + enable);
            }
            boolean mtp = CompanionService.setMtp(getApplicationContext(), enable);
            if (DEBUG) {
                Log.d(TAG, "MTP Mode is now " + mtp);
            }
            if (enable == mtp) {
                sendSuccessResponse(request);
            } else {
                sendErrorResponse(request, Protocol.ErrorCode.UNKNOWN_ERROR, "MtpModeRequest Could not set mtp mode");
            }
        } catch (InvalidProtocolBufferException e) {
            invalidProtocolBuffer(request, "MtpModeRequest corrupt: " + e.getMessage());
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void handle_MTP_MODE_STATUS(Protocol.Request request) {
        sendSuccessResponse(request, Protocol.MtpModeResponse.newBuilder().setStatus(CompanionService.getMtp(getApplicationContext())).build());
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void handle_CONTROLLER_SCAN(Protocol.Request request) throws InterruptedException {
        String string;
        Protocol.ControllerScanResponse.Builder newBuilder = Protocol.ControllerScanResponse.newBuilder();
        try {
            List<Protocol.ControllerType> typesList = Protocol.ControllerScanRequest.parseFrom(request.getBody()).getTypesList();
            int[] deviceTypes = ControllerManager.getDeviceTypes();
            if (typesList != null) {
                for (Protocol.ControllerType controllerType : typesList) {
                    if (deviceTypes != null && (controllerType == Protocol.ControllerType.PRIMARY || controllerType == Protocol.ControllerType.SECONDARY)) {
                        sendErrorResponse(request, Protocol.ErrorCode.UNSUPPORTED_METHOD, "CONTROLLER_SCAN not supported for oculus controllers, use CONTROLLER_SCAN_AND_PAIR");
                    } else if (controllerType == Protocol.ControllerType.THIRD_PARTY) {
                        for (Map.Entry<String, BluetoothDevice> entry : ControllerManager.bluetoothDeviceScan(getApplicationContext()).entrySet()) {
                            BluetoothDevice value = entry.getValue();
                            Protocol.Controller.Builder newBuilder2 = Protocol.Controller.newBuilder();
                            newBuilder2.setId(entry.getKey());
                            if (value.getName() != null) {
                                string = value.getName();
                            } else {
                                string = getApplicationContext().getString(R.string.third_party_controller_name);
                            }
                            newBuilder2.setDisplayName(string);
                            newBuilder2.setType(controllerType);
                            if (value.getBondState() != 12) {
                                newBuilder2.setState(Protocol.ControllerState.NOT_PAIRED);
                            } else if (this.controllerManager.isBluetoothDeviceConnected(entry.getKey())) {
                                newBuilder2.setState(Protocol.ControllerState.PAIRED_AND_ACTIVE);
                            } else {
                                newBuilder2.setState(Protocol.ControllerState.PAIRED_BUT_INACTIVE);
                            }
                            newBuilder.addControllers(newBuilder2.build());
                        }
                    }
                }
            }
            sendSuccessResponse(request, newBuilder.build());
        } catch (InvalidProtocolBufferException e) {
            invalidProtocolBuffer(request, "ControllerScanRequest corrupt: " + e.getMessage());
        }
    }

    private void handleControllerScanAndPair(Protocol.Request request, ControllerManager.ControllerScanAndPairFilter controllerScanAndPairFilter, int i) throws InterruptedException {
        ControllerManager.ControllerScanAndPairResult scanAndPairDevice = ControllerManager.scanAndPairDevice(controllerScanAndPairFilter, i);
        if (DEBUG) {
            Log.d(TAG, "scanAndPair result: " + scanAndPairDevice);
        }
        int i2 = AnonymousClass7.$SwitchMap$com$oculus$companion$server$ControllerManager$ControllerScanAndPairResult[scanAndPairDevice.ordinal()];
        if (i2 == 1) {
            sendSuccessResponse(request);
            return;
        }
        if (i2 == 2) {
            sendErrorResponse(request, Protocol.ErrorCode.ALREADY_IN_PROGRESS, "Operation is already in progress");
            return;
        }
        if (i2 == 3) {
            sendErrorResponse(request, Protocol.ErrorCode.TIMED_OUT, "Timed out searching for controller");
            return;
        }
        if (i2 == 4) {
            sendErrorResponse(request, Protocol.ErrorCode.CONTROLLER_PAIR_FAILED, "Found controller, but failed to pair");
        } else if (i2 == 5) {
            sendErrorResponse(request, Protocol.ErrorCode.CONTROLLER_INTERNAL_ERROR, "Operation failed with an Internal Error");
        } else {
            sendErrorResponse(request, Protocol.ErrorCode.UNKNOWN_ERROR, "Unknown error");
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void handle_CONTROLLER_SCAN_AND_PAIR(Protocol.Request request) throws InterruptedException {
        try {
            Protocol.ControllerScanAndPairRequest parseFrom = Protocol.ControllerScanAndPairRequest.parseFrom(request.getBody());
            ControllerManager.ControllerScanAndPairFilter controllerScanAndPairFilter = new ControllerManager.ControllerScanAndPairFilter();
            controllerScanAndPairFilter.setType(controllerTypeToInt(parseFrom.getType()));
            int timeoutMs = parseFrom.hasTimeoutMs() ? parseFrom.getTimeoutMs() : 15000;
            if (parseFrom.hasAddr()) {
                controllerScanAndPairFilter.setAddr(parseFrom.getAddr());
            }
            if (parseFrom.hasModel()) {
                ControllerManager.ControllerScanAndPairFilter.Model fromProto = fromProto(parseFrom.getModel());
                if (fromProto == null) {
                    throw new InvalidProtocolBufferException("Unrecognized controller model " + parseFrom.getModel());
                }
                controllerScanAndPairFilter.setModel(fromProto);
            }
            handleControllerScanAndPair(request, controllerScanAndPairFilter, timeoutMs);
        } catch (InvalidProtocolBufferException e) {
            invalidProtocolBuffer(request, "ControllerScanAndPairRequest corrupt: " + e.getMessage());
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void handle_CONTROLLER_VERIFY_CONNECTABLE(Protocol.Request request) throws InterruptedException {
        try {
            Protocol.ControllerVerifyConnectableRequest parseFrom = Protocol.ControllerVerifyConnectableRequest.parseFrom(request.getBody());
            int[] verifyConnectable = ControllerManager.verifyConnectable(new int[]{controllerTypeToInt(parseFrom.getType())}, parseFrom.hasTimeoutMs() ? parseFrom.getTimeoutMs() : 0, parseFrom.hasRecentConnectionTimeLimitS() ? parseFrom.getRecentConnectionTimeLimitS() : 0);
            int i = verifyConnectable != null ? verifyConnectable[0] : -1;
            if (DEBUG) {
                Log.d(TAG, "verifyConnectable result: " + i);
            }
            switch (i) {
                case 0:
                case 1:
                case 2:
                case 3:
                    sendSuccessResponse(request);
                    break;
                case 4:
                    sendErrorResponse(request, Protocol.ErrorCode.ALREADY_IN_PROGRESS, "Operation is already in progress");
                    break;
                case 5:
                    sendErrorResponse(request, Protocol.ErrorCode.TIMED_OUT, "Timed out searching for controller");
                    break;
                case 6:
                case 7:
                    sendErrorResponse(request, Protocol.ErrorCode.CONTROLLER_PAIR_REQUIRED, "Either no controller is paired, or the pairing is invalid");
                    break;
                case 8:
                    sendErrorResponse(request, Protocol.ErrorCode.BATTERY_TOO_LOW, "Found controller, but battery must be replaced");
                    break;
                default:
                    sendErrorResponse(request, Protocol.ErrorCode.UNKNOWN_ERROR, "Unknown error");
                    break;
            }
        } catch (InvalidProtocolBufferException e) {
            invalidProtocolBuffer(request, "ControllerVerifyConnectableRequest corrupt: " + e.getMessage());
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void handle_VERIFY_MULTIPLE_CONTROLLERS_CONNECTABLE(Protocol.Request request) throws InterruptedException {
        Protocol.VerifyMultipleControllersConnectableResponse.Builder newBuilder = Protocol.VerifyMultipleControllersConnectableResponse.newBuilder();
        try {
            Protocol.VerifyMultipleControllersConnectableRequest parseFrom = Protocol.VerifyMultipleControllersConnectableRequest.parseFrom(request.getBody());
            List<Protocol.ControllerType> typesList = parseFrom.getTypesList();
            int i = 0;
            int timeoutMs = parseFrom.hasTimeoutMs() ? parseFrom.getTimeoutMs() : 0;
            int recentConnectionTimeLimitS = parseFrom.hasRecentConnectionTimeLimitS() ? parseFrom.getRecentConnectionTimeLimitS() : 0;
            int[] iArr = new int[typesList.size()];
            Iterator<Protocol.ControllerType> it = typesList.iterator();
            int i2 = 0;
            while (it.hasNext()) {
                iArr[i2] = controllerTypeToInt(it.next());
                i2++;
            }
            int[] verifyConnectable = ControllerManager.verifyConnectable(iArr, timeoutMs, recentConnectionTimeLimitS);
            if (verifyConnectable != null && verifyConnectable.length == typesList.size()) {
                Iterator<Protocol.ControllerType> it2 = typesList.iterator();
                while (it2.hasNext()) {
                    Protocol.ControllerDetectionState.Builder newBuilder2 = Protocol.ControllerDetectionState.newBuilder();
                    newBuilder2.setType(it2.next());
                    switch (verifyConnectable[i]) {
                        case 0:
                            newBuilder2.setSuccessReason(Protocol.VerifySuccessReason.CONNECTED);
                            break;
                        case 1:
                            newBuilder2.setSuccessReason(Protocol.VerifySuccessReason.UPDATING);
                            break;
                        case 2:
                            newBuilder2.setSuccessReason(Protocol.VerifySuccessReason.UPDATE_PENDING);
                            break;
                        case 3:
                            newBuilder2.setSuccessReason(Protocol.VerifySuccessReason.RECENTLY_CONNECTED);
                            break;
                        case 4:
                            newBuilder2.setErrorCode(Protocol.ErrorCode.ALREADY_IN_PROGRESS);
                            break;
                        case 5:
                            newBuilder2.setErrorCode(Protocol.ErrorCode.TIMED_OUT);
                            break;
                        case 6:
                        case 7:
                            newBuilder2.setErrorCode(Protocol.ErrorCode.CONTROLLER_PAIR_REQUIRED);
                            break;
                        case 8:
                            newBuilder2.setErrorCode(Protocol.ErrorCode.BATTERY_TOO_LOW);
                            break;
                        case 9:
                            newBuilder2.setErrorCode(Protocol.ErrorCode.CONTROLLER_BLOCKED_BY_UPDATE);
                            break;
                        default:
                            newBuilder2.setErrorCode(Protocol.ErrorCode.UNKNOWN_ERROR);
                            break;
                    }
                    newBuilder.addStates(newBuilder2.build());
                    i++;
                }
                sendSuccessResponse(request, newBuilder.build());
                return;
            }
            sendErrorResponse(request, Protocol.ErrorCode.CONTROLLER_INTERNAL_ERROR, "Cannot verify controller connectable");
        } catch (InvalidProtocolBufferException e) {
            invalidProtocolBuffer(request, "VerifyMultipleControllersConnectableRequest corrupt: " + e.getMessage());
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void handle_AX_GET_ENABLED_SETTINGS_BY_CATEGORY(Protocol.Request request) {
        try {
            Protocol.AxGetEnabledSettingsByCategoryRequest parseFrom = Protocol.AxGetEnabledSettingsByCategoryRequest.parseFrom(request.getBody());
            Protocol.AxGetEnabledSettingsByCategoryResponse.Builder newBuilder = Protocol.AxGetEnabledSettingsByCategoryResponse.newBuilder();
            Iterator<Protocol.AxSettingDefinition> it = this.axSettingsManager.getEnabledAxSettingsByCategory(parseFrom.getCategory()).iterator();
            while (it.hasNext()) {
                newBuilder.addSettings(it.next());
            }
            sendSuccessResponse(request, newBuilder.build());
        } catch (InvalidProtocolBufferException e) {
            invalidProtocolBuffer(request, "AxGetEnabledSettingsByCategoryRequest corrupt: " + e.getMessage());
        } catch (Exception unused) {
            sendErrorResponse(request, Protocol.ErrorCode.INTERNAL_ERROR, "Internal error");
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void handle_AX_UPDATE_SETTING(Protocol.Request request) {
        try {
            this.axSettingsManager.updateAxSetting(Protocol.AxUpdateSettingValueRequest.parseFrom(request.getBody()));
            sendSuccessResponse(request);
        } catch (InvalidProtocolBufferException e) {
            invalidProtocolBuffer(request, "AxUpdateSettingValueRequest corrupt: " + e.getMessage());
        } catch (Exception unused) {
            sendErrorResponse(request, Protocol.ErrorCode.INTERNAL_ERROR, "Internal error");
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void handle_AX_FONT_SIZE_REQUEST(Protocol.Request request) {
        try {
            Protocol.FontSizeRequest parseFrom = Protocol.FontSizeRequest.parseFrom(request.getBody());
            int font = this.prefstoreManager.getFont();
            int font2 = parseFrom.getFont();
            this.prefstoreManager.setFont(font2);
            logAxEvent("accessibility_font_size", String.valueOf(font), String.valueOf(font2));
            CompanionService.rebootOnSettingChange(getApplicationContext(), "font_size");
            sendSuccessResponse(request);
        } catch (InvalidProtocolBufferException e) {
            invalidProtocolBuffer(request, "Set Settings corrupt: " + e.getMessage());
        } catch (Exception e2) {
            Log.e(TAG, "Could not set font size", e2);
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void handle_AX_FONT_SIZE_RESPONSE(Protocol.Request request) {
        try {
            sendSuccessResponse(request, Protocol.FontSizeResponse.newBuilder().setFont(this.prefstoreManager.getFont()).build());
        } catch (Exception e) {
            Log.e(TAG, "Could not get font size", e);
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void handle_AX_COLOR_CORRECTION_ENABLED_REQUEST(Protocol.Request request) {
        try {
            Protocol.ColorCorrectionEnabledRequest parseFrom = Protocol.ColorCorrectionEnabledRequest.parseFrom(request.getBody());
            boolean colorCorrectionIsEnabled = this.prefstoreManager.getColorCorrectionIsEnabled();
            boolean colorCorrectionEnabled = parseFrom.getColorCorrectionEnabled();
            this.prefstoreManager.setColorCorrectionIsEnabled(colorCorrectionEnabled);
            logAxEvent("color_filter", String.valueOf(colorCorrectionIsEnabled), String.valueOf(colorCorrectionEnabled));
            sendSuccessResponse(request);
        } catch (InvalidProtocolBufferException e) {
            invalidProtocolBuffer(request, "Set Settings corrupt: " + e.getMessage());
        } catch (Exception e2) {
            Log.e(TAG, "Unable to fetch color correction enabled value ", e2);
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void handle_AX_COLOR_CORRECTION_ENABLED_RESPONSE(Protocol.Request request) {
        try {
            sendSuccessResponse(request, Protocol.ColorCorrectionEnabledResponse.newBuilder().setColorCorrectionEnabled(this.prefstoreManager.getColorCorrectionIsEnabled()).build());
        } catch (Exception e) {
            Log.e(TAG, "Unable to get color correction enabled", e);
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void handle_AX_COLOR_CORRECTION_VALUE_REQUEST(Protocol.Request request) {
        try {
            Protocol.ColorCorrectionValueRequest parseFrom = Protocol.ColorCorrectionValueRequest.parseFrom(request.getBody());
            int colorCorrectionValue = this.prefstoreManager.getColorCorrectionValue();
            int colorCorrectionValue2 = parseFrom.getColorCorrectionValue();
            this.prefstoreManager.setColorCorrectionValue(colorCorrectionValue2);
            logAxEvent("color_correction", String.valueOf(colorCorrectionValue), String.valueOf(colorCorrectionValue2));
            sendSuccessResponse(request);
        } catch (InvalidProtocolBufferException e) {
            invalidProtocolBuffer(request, "Set Settings corrupt: " + e.getMessage());
        } catch (Exception e2) {
            Log.e(TAG, "Unable to set color correction value", e2);
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void handle_AX_COLOR_CORRECTION_VALUE_RESPONSE(Protocol.Request request) {
        try {
            sendSuccessResponse(request, Protocol.ColorCorrectionValueResponse.newBuilder().setColorCorrectionValue(this.prefstoreManager.getColorCorrectionValue()).build());
        } catch (Exception e) {
            Log.e(TAG, "Unable to get color correction value", e);
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void handle_AX_DISPLAY_CONTRAST_REQUEST(Protocol.Request request) {
        try {
            Protocol.DisplayContrastRequest parseFrom = Protocol.DisplayContrastRequest.parseFrom(request.getBody());
            int displayContrast = this.prefstoreManager.getDisplayContrast();
            int displayContrast2 = parseFrom.getDisplayContrast();
            this.prefstoreManager.setDisplayContrast(displayContrast2);
            logAxEvent("accessibility_display_contrast", String.valueOf(displayContrast), String.valueOf(displayContrast2));
            sendSuccessResponse(request);
        } catch (InvalidProtocolBufferException e) {
            invalidProtocolBuffer(request, "Set Settings corrupt: " + e.getMessage());
        } catch (Exception e2) {
            Log.e(TAG, "Unable to set display contrast:", e2);
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void handle_AX_DISPLAY_CONTRAST_RESPONSE(Protocol.Request request) {
        try {
            sendSuccessResponse(request, Protocol.DisplayContrastResponse.newBuilder().setDisplayContrast(this.prefstoreManager.getDisplayContrast()).build());
        } catch (Exception e) {
            Log.e(TAG, "Unable to get display contrast:", e);
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void handle_AX_CONTROLLER_VIBRATION_REQUEST(Protocol.Request request) {
        try {
            Protocol.ControllerVibrationRequest parseFrom = Protocol.ControllerVibrationRequest.parseFrom(request.getBody());
            int controllerVibration = this.prefstoreManager.getControllerVibration();
            int controllerVibration2 = parseFrom.getControllerVibration();
            this.prefstoreManager.setControllerVibration(controllerVibration2);
            logAxEvent("mobility_input_haptics_amplitude", String.valueOf(controllerVibration), String.valueOf(controllerVibration2));
            sendSuccessResponse(request);
        } catch (InvalidProtocolBufferException e) {
            invalidProtocolBuffer(request, "Set Settings corrupt: " + e.getMessage());
        } catch (Exception e2) {
            Log.e(TAG, "Error setting controller vibration", e2);
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void handle_AX_CONTROLLER_VIBRATION_RESPONSE(Protocol.Request request) {
        try {
            sendSuccessResponse(request, Protocol.ControllerVibrationResponse.newBuilder().setControllerVibration(this.prefstoreManager.getControllerVibration()).build());
        } catch (Exception e) {
            Log.e(TAG, "Error getting controllber vibration", e);
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void handle_AX_SWITCH_OCULUS_MENU_BUTTON_REQUEST(Protocol.Request request) {
        try {
            Protocol.SwitchOculusMenuButtonRequest parseFrom = Protocol.SwitchOculusMenuButtonRequest.parseFrom(request.getBody());
            boolean switchOculusAndMenuButton = this.prefstoreManager.getSwitchOculusAndMenuButton();
            boolean enabled = parseFrom.getEnabled();
            this.prefstoreManager.setSwitchOculusAndMenuButton(enabled);
            logAxEvent("mobility_swap_system_button_handedness", String.valueOf(switchOculusAndMenuButton), String.valueOf(enabled));
            sendSuccessResponse(request);
        } catch (InvalidProtocolBufferException e) {
            invalidProtocolBuffer(request, "Set Settings corrupt: " + e.getMessage());
        } catch (Exception e2) {
            Log.e(TAG, "Error setting switch oculus & menu button", e2);
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void handle_AX_SWITCH_OCULUS_MENU_BUTTON_RESPONSE(Protocol.Request request) {
        try {
            sendSuccessResponse(request, Protocol.SwitchOculusMenuButtonResponse.newBuilder().setEnabled(this.prefstoreManager.getSwitchOculusAndMenuButton()).build());
        } catch (Exception e) {
            Log.e(TAG, "Error getting switch oculus & menu button", e);
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void handle_AX_BOOST_HEIGHT_REQUEST(Protocol.Request request) {
        try {
            Protocol.BoostHeightRequest parseFrom = Protocol.BoostHeightRequest.parseFrom(request.getBody());
            boolean isBoostHeightSet = this.prefstoreManager.isBoostHeightSet();
            boolean boostHeight = parseFrom.getBoostHeight();
            this.prefstoreManager.setBoostHeight(boostHeight);
            logAxEvent("mobility_boost_your_height", String.valueOf(isBoostHeightSet), String.valueOf(boostHeight));
            sendSuccessResponse(request);
        } catch (InvalidProtocolBufferException e) {
            invalidProtocolBuffer(request, "Set Settings corrupt: " + e.getMessage());
        } catch (Exception e2) {
            Log.e(TAG, "Error setting adjust height", e2);
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void handle_AX_BOOST_HEIGHT_RESPONSE(Protocol.Request request) {
        try {
            sendSuccessResponse(request, Protocol.BoostHeightResponse.newBuilder().setBoostHeight(this.prefstoreManager.isBoostHeightSet()).build());
        } catch (Exception e) {
            Log.e(TAG, "Error getting adjust height", e);
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void handle_AX_MONO_AUDIO_REQUEST(Protocol.Request request) {
        try {
            Protocol.MonoAudioRequest parseFrom = Protocol.MonoAudioRequest.parseFrom(request.getBody());
            int monoAudio = this.prefstoreManager.getMonoAudio();
            int monoAudio2 = parseFrom.getMonoAudio();
            this.prefstoreManager.setMonoAudio(monoAudio2);
            logAxEvent("accessibility_mono_audio", String.valueOf(monoAudio), String.valueOf(monoAudio2));
            sendSuccessResponse(request);
        } catch (InvalidProtocolBufferException e) {
            invalidProtocolBuffer(request, "Set Settings corrupt: " + e.getMessage());
        } catch (Exception e2) {
            Log.e(TAG, "Error setting mono audio", e2);
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void handle_AX_MONO_AUDIO_RESPONSE(Protocol.Request request) {
        try {
            sendSuccessResponse(request, Protocol.MonoAudioResponse.newBuilder().setMonoAudio(this.prefstoreManager.getMonoAudio()).build());
        } catch (Exception e) {
            Log.e(TAG, "Error getting mono audio", e);
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void handle_AX_AUDIO_BALANCE_REQUEST(Protocol.Request request) {
        try {
            Protocol.AudioBalanceRequest parseFrom = Protocol.AudioBalanceRequest.parseFrom(request.getBody());
            int audioBalance = this.prefstoreManager.getAudioBalance();
            int audioBalance2 = parseFrom.getAudioBalance();
            this.prefstoreManager.setAudioBalance(audioBalance2);
            logAxEvent("accessibility_audio_balance", String.valueOf(audioBalance), String.valueOf(audioBalance2));
            sendSuccessResponse(request);
        } catch (InvalidProtocolBufferException e) {
            invalidProtocolBuffer(request, "Set Settings corrupt: " + e.getMessage());
        } catch (Exception e2) {
            Log.e(TAG, "Error occurred while setting audio balance", e2);
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void handle_AX_AUDIO_BALANCE_RESPONSE(Protocol.Request request) {
        try {
            sendSuccessResponse(request, Protocol.AudioBalanceResponse.newBuilder().setAudioBalance(this.prefstoreManager.getAudioBalance()).build());
        } catch (Exception e) {
            Log.e(TAG, "Error occurred while getting audio balance", e);
        }
    }

    private static Protocol.ControllerType intToControllerType(int i) {
        if (i == 1) {
            return Protocol.ControllerType.SECONDARY;
        }
        if (i == 2) {
            return Protocol.ControllerType.THIRD_PARTY;
        }
        return Protocol.ControllerType.PRIMARY;
    }

    private static int controllerTypeToInt(Protocol.ControllerType controllerType) {
        int i = AnonymousClass7.$SwitchMap$com$oculus$companion$server$Protocol$ControllerType[controllerType.ordinal()];
        int i2 = 1;
        if (i != 1) {
            i2 = 2;
            if (i != 2) {
                return 0;
            }
        }
        return i2;
    }

    private static ControllerManager.ControllerScanAndPairFilter.Model fromProto(Protocol.ControllerModel controllerModel) {
        int i = AnonymousClass7.$SwitchMap$com$oculus$companion$server$Protocol$ControllerModel[controllerModel.ordinal()];
        if (i == 1) {
            return ControllerManager.ControllerScanAndPairFilter.Model.LCON;
        }
        if (i == 2) {
            return ControllerManager.ControllerScanAndPairFilter.Model.JEDI;
        }
        if (i == 3) {
            return ControllerManager.ControllerScanAndPairFilter.Model.STARLET;
        }
        if (i != 4) {
            return null;
        }
        return ControllerManager.ControllerScanAndPairFilter.Model.RUBY;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void handle_CONTROLLER_STATUS(Protocol.Request request) throws InterruptedException {
        Protocol.ControllerStatusResponse.Builder newBuilder = Protocol.ControllerStatusResponse.newBuilder();
        PowerManager.WakeLock wakeLock = null;
        try {
            try {
                Protocol.ControllerStatusRequest parseFrom = Protocol.ControllerStatusRequest.parseFrom(request.getBody());
                int timeoutMs = parseFrom.hasTimeoutMs() ? parseFrom.getTimeoutMs() : 0;
                int[] deviceTypes = ControllerManager.getDeviceTypes();
                if (deviceTypes != null) {
                    if (timeoutMs > 0) {
                        wakeLock = wakeUpHeadsetAndAcquireWakeLock("controller-status");
                        Thread.sleep(timeoutMs);
                    }
                    for (int i : deviceTypes) {
                        String pairedDevice = ControllerManager.getPairedDevice(i);
                        if (pairedDevice != null) {
                            Protocol.Controller.Builder newBuilder2 = Protocol.Controller.newBuilder();
                            newBuilder2.setId(pairedDevice);
                            int batteryLevel = ControllerManager.getBatteryLevel(i);
                            if (batteryLevel >= 0 && batteryLevel <= 100) {
                                newBuilder2.setBatteryLevel(batteryLevel);
                            }
                            newBuilder2.setType(intToControllerType(i));
                            newBuilder2.setFirmwareVersion(ControllerManager.getFirmwareVersion(i));
                            if (this.controllerManager.isBluetoothDeviceConnected(pairedDevice)) {
                                newBuilder2.setState(Protocol.ControllerState.PAIRED_AND_ACTIVE);
                            } else {
                                newBuilder2.setState(Protocol.ControllerState.PAIRED_BUT_INACTIVE);
                            }
                            newBuilder.addPairedControllers(newBuilder2.build());
                        }
                    }
                }
                Set<BluetoothDevice> bluetoothBondedThirdPartyDevices = ControllerManager.bluetoothBondedThirdPartyDevices();
                if (bluetoothBondedThirdPartyDevices != null) {
                    for (BluetoothDevice bluetoothDevice : bluetoothBondedThirdPartyDevices) {
                        Protocol.Controller.Builder newBuilder3 = Protocol.Controller.newBuilder();
                        newBuilder3.setId(bluetoothDevice.getAddress());
                        newBuilder3.setDisplayName(bluetoothDevice.getName());
                        newBuilder3.setType(Protocol.ControllerType.THIRD_PARTY);
                        if (this.controllerManager.isBluetoothDeviceConnected(bluetoothDevice.getAddress())) {
                            newBuilder3.setState(Protocol.ControllerState.PAIRED_AND_ACTIVE);
                        } else {
                            newBuilder3.setState(Protocol.ControllerState.PAIRED_BUT_INACTIVE);
                        }
                        newBuilder.addPairedControllers(newBuilder3.build());
                    }
                }
                newBuilder.setHandedness(Protocol.ControllerHandedness.UNSPECIFIED);
                sendSuccessResponse(request, newBuilder.build());
            } catch (InvalidProtocolBufferException e) {
                invalidProtocolBuffer(request, "CONTROLLER STATUS Request Corrupt: " + e.getMessage());
                if (wakeLock == null || !wakeLock.isHeld()) {
                    return;
                }
                wakeLock.release();
                if (!DEBUG) {
                    return;
                }
            }
            if (wakeLock == null || !wakeLock.isHeld()) {
                return;
            }
            wakeLock.release();
            if (!DEBUG) {
                return;
            }
            Log.d(TAG, "Released the wake lock");
        } catch (Throwable th) {
            if (wakeLock != null && wakeLock.isHeld()) {
                wakeLock.release();
                if (DEBUG) {
                    Log.d(TAG, "Released the wake lock");
                }
            }
            throw th;
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* JADX WARN: Removed duplicated region for block: B:11:0x003c A[Catch: InvalidProtocolBufferException -> 0x0066, TryCatch #0 {InvalidProtocolBufferException -> 0x0066, blocks: (B:2:0x0000, B:4:0x001c, B:7:0x0021, B:9:0x0025, B:11:0x003c, B:14:0x0040, B:16:0x0046, B:18:0x005e, B:21:0x0032), top: B:1:0x0000 }] */
    /* JADX WARN: Removed duplicated region for block: B:14:0x0040 A[Catch: InvalidProtocolBufferException -> 0x0066, TryCatch #0 {InvalidProtocolBufferException -> 0x0066, blocks: (B:2:0x0000, B:4:0x001c, B:7:0x0021, B:9:0x0025, B:11:0x003c, B:14:0x0040, B:16:0x0046, B:18:0x005e, B:21:0x0032), top: B:1:0x0000 }] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void handle_CONTROLLER_PAIR(com.oculus.companion.server.Protocol.Request r5) throws java.lang.InterruptedException {
        /*
            r4 = this;
            com.google.protobuf.ByteString r0 = r5.getBody()     // Catch: com.google.protobuf.InvalidProtocolBufferException -> L66
            com.oculus.companion.server.Protocol$ControllerPairRequest r0 = com.oculus.companion.server.Protocol.ControllerPairRequest.parseFrom(r0)     // Catch: com.google.protobuf.InvalidProtocolBufferException -> L66
            com.oculus.companion.server.Protocol$Controller r1 = r0.getController()     // Catch: com.google.protobuf.InvalidProtocolBufferException -> L66
            com.oculus.companion.server.Protocol$ControllerType r1 = r1.getType()     // Catch: com.google.protobuf.InvalidProtocolBufferException -> L66
            com.oculus.companion.server.Protocol$Controller r2 = r0.getController()     // Catch: com.google.protobuf.InvalidProtocolBufferException -> L66
            java.lang.String r2 = r2.getId()     // Catch: com.google.protobuf.InvalidProtocolBufferException -> L66
            com.oculus.companion.server.Protocol$ControllerType r3 = com.oculus.companion.server.Protocol.ControllerType.PRIMARY     // Catch: com.google.protobuf.InvalidProtocolBufferException -> L66
            if (r1 == r3) goto L32
            com.oculus.companion.server.Protocol$ControllerType r3 = com.oculus.companion.server.Protocol.ControllerType.SECONDARY     // Catch: com.google.protobuf.InvalidProtocolBufferException -> L66
            if (r1 != r3) goto L21
            goto L32
        L21:
            com.oculus.companion.server.Protocol$ControllerType r3 = com.oculus.companion.server.Protocol.ControllerType.THIRD_PARTY     // Catch: com.google.protobuf.InvalidProtocolBufferException -> L66
            if (r1 != r3) goto L39
            android.content.Context r1 = r4.getApplicationContext()     // Catch: com.google.protobuf.InvalidProtocolBufferException -> L66
            boolean r0 = r0.getReuseLastRequest()     // Catch: com.google.protobuf.InvalidProtocolBufferException -> L66
            boolean r0 = com.oculus.companion.server.ControllerManager.bluetoothConnectDevice(r1, r2, r0)     // Catch: com.google.protobuf.InvalidProtocolBufferException -> L66
            goto L3a
        L32:
            com.oculus.companion.server.Protocol$ErrorCode r0 = com.oculus.companion.server.Protocol.ErrorCode.UNSUPPORTED_METHOD     // Catch: com.google.protobuf.InvalidProtocolBufferException -> L66
            java.lang.String r1 = "CONTROLLER_PAIR not supported for oculus controllers, use CONTROLLER_SCAN_AND_PAIR"
            r4.sendErrorResponse(r5, r0, r1)     // Catch: com.google.protobuf.InvalidProtocolBufferException -> L66
        L39:
            r0 = 0
        L3a:
            if (r0 == 0) goto L40
            r4.sendSuccessResponse(r5)     // Catch: com.google.protobuf.InvalidProtocolBufferException -> L66
            goto L7f
        L40:
            java.lang.Integer r0 = com.oculus.companion.server.ControllerManager.getPairingKeyForAddress(r2)     // Catch: com.google.protobuf.InvalidProtocolBufferException -> L66
            if (r0 == 0) goto L5e
            com.oculus.companion.server.Protocol$BlePairingKey$Builder r1 = com.oculus.companion.server.Protocol.BlePairingKey.newBuilder()     // Catch: com.google.protobuf.InvalidProtocolBufferException -> L66
            int r0 = r0.intValue()     // Catch: com.google.protobuf.InvalidProtocolBufferException -> L66
            com.oculus.companion.server.Protocol$BlePairingKey$Builder r0 = r1.setKey(r0)     // Catch: com.google.protobuf.InvalidProtocolBufferException -> L66
            com.google.protobuf.GeneratedMessageLite r0 = r0.build()     // Catch: com.google.protobuf.InvalidProtocolBufferException -> L66
            com.oculus.companion.server.Protocol$BlePairingKey r0 = (com.oculus.companion.server.Protocol.BlePairingKey) r0     // Catch: com.google.protobuf.InvalidProtocolBufferException -> L66
            java.lang.String r1 = "Pairing this device requires a key, please enter key into device and try again"
            r4.sendErrorResponseWithPairingKey(r5, r1, r0)     // Catch: com.google.protobuf.InvalidProtocolBufferException -> L66
            goto L7f
        L5e:
            com.oculus.companion.server.Protocol$ErrorCode r0 = com.oculus.companion.server.Protocol.ErrorCode.BAD_PERIPHERAL_ADDRESS     // Catch: com.google.protobuf.InvalidProtocolBufferException -> L66
            java.lang.String r1 = "Could not pair/connect controller (try holding pair button or replace batteries)"
            r4.sendErrorResponse(r5, r0, r1)     // Catch: com.google.protobuf.InvalidProtocolBufferException -> L66
            goto L7f
        L66:
            r0 = move-exception
            java.lang.StringBuilder r1 = new java.lang.StringBuilder
            r1.<init>()
            java.lang.String r2 = "ControllerPairRequest corrupt: "
            r1.append(r2)
            java.lang.String r0 = r0.getMessage()
            r1.append(r0)
            java.lang.String r0 = r1.toString()
            r4.invalidProtocolBuffer(r5, r0)
        L7f:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.companion.server.CompanionServer.handle_CONTROLLER_PAIR(com.oculus.companion.server.Protocol$Request):void");
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* JADX WARN: Removed duplicated region for block: B:11:0x0036 A[Catch: InvalidProtocolBufferException -> 0x0042, TryCatch #0 {InvalidProtocolBufferException -> 0x0042, blocks: (B:2:0x0000, B:4:0x001c, B:7:0x0021, B:9:0x0025, B:11:0x0036, B:14:0x003a, B:17:0x002c), top: B:1:0x0000 }] */
    /* JADX WARN: Removed duplicated region for block: B:14:0x003a A[Catch: InvalidProtocolBufferException -> 0x0042, TRY_LEAVE, TryCatch #0 {InvalidProtocolBufferException -> 0x0042, blocks: (B:2:0x0000, B:4:0x001c, B:7:0x0021, B:9:0x0025, B:11:0x0036, B:14:0x003a, B:17:0x002c), top: B:1:0x0000 }] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void handle_CONTROLLER_UNPAIR(com.oculus.companion.server.Protocol.Request r4) throws java.lang.InterruptedException {
        /*
            r3 = this;
            com.google.protobuf.ByteString r0 = r4.getBody()     // Catch: com.google.protobuf.InvalidProtocolBufferException -> L42
            com.oculus.companion.server.Protocol$ControllerPairRequest r0 = com.oculus.companion.server.Protocol.ControllerPairRequest.parseFrom(r0)     // Catch: com.google.protobuf.InvalidProtocolBufferException -> L42
            com.oculus.companion.server.Protocol$Controller r1 = r0.getController()     // Catch: com.google.protobuf.InvalidProtocolBufferException -> L42
            com.oculus.companion.server.Protocol$ControllerType r1 = r1.getType()     // Catch: com.google.protobuf.InvalidProtocolBufferException -> L42
            com.oculus.companion.server.Protocol$Controller r0 = r0.getController()     // Catch: com.google.protobuf.InvalidProtocolBufferException -> L42
            java.lang.String r0 = r0.getId()     // Catch: com.google.protobuf.InvalidProtocolBufferException -> L42
            com.oculus.companion.server.Protocol$ControllerType r2 = com.oculus.companion.server.Protocol.ControllerType.PRIMARY     // Catch: com.google.protobuf.InvalidProtocolBufferException -> L42
            if (r1 == r2) goto L2c
            com.oculus.companion.server.Protocol$ControllerType r2 = com.oculus.companion.server.Protocol.ControllerType.SECONDARY     // Catch: com.google.protobuf.InvalidProtocolBufferException -> L42
            if (r1 != r2) goto L21
            goto L2c
        L21:
            com.oculus.companion.server.Protocol$ControllerType r2 = com.oculus.companion.server.Protocol.ControllerType.THIRD_PARTY     // Catch: com.google.protobuf.InvalidProtocolBufferException -> L42
            if (r1 != r2) goto L2a
            boolean r0 = com.oculus.companion.server.ControllerManager.bluetoothUnpairDevice(r0)     // Catch: com.google.protobuf.InvalidProtocolBufferException -> L42
            goto L34
        L2a:
            r0 = 0
            goto L34
        L2c:
            int r0 = r1.getNumber()     // Catch: com.google.protobuf.InvalidProtocolBufferException -> L42
            boolean r0 = com.oculus.companion.server.ControllerManager.unpairDevice(r0)     // Catch: com.google.protobuf.InvalidProtocolBufferException -> L42
        L34:
            if (r0 == 0) goto L3a
            r3.sendSuccessResponse(r4)     // Catch: com.google.protobuf.InvalidProtocolBufferException -> L42
            goto L5b
        L3a:
            com.oculus.companion.server.Protocol$ErrorCode r0 = com.oculus.companion.server.Protocol.ErrorCode.BAD_PERIPHERAL_ADDRESS     // Catch: com.google.protobuf.InvalidProtocolBufferException -> L42
            java.lang.String r1 = "Could not unpair controller"
            r3.sendErrorResponse(r4, r0, r1)     // Catch: com.google.protobuf.InvalidProtocolBufferException -> L42
            goto L5b
        L42:
            r0 = move-exception
            java.lang.StringBuilder r1 = new java.lang.StringBuilder
            r1.<init>()
            java.lang.String r2 = "ControllerUnpairRequest corrupt: "
            r1.append(r2)
            java.lang.String r0 = r0.getMessage()
            r1.append(r0)
            java.lang.String r0 = r1.toString()
            r3.invalidProtocolBuffer(r4, r0)
        L5b:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.companion.server.CompanionServer.handle_CONTROLLER_UNPAIR(com.oculus.companion.server.Protocol$Request):void");
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void handle_HMD_STATUS(Protocol.Request request) {
        sendSuccessResponse(request, this.companionState.getUpdateMessage());
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void handle_HMD_VERSION(Protocol.Request request) {
        sendSuccessResponse(request, Protocol.HmdVersionResponse.newBuilder().setBoard(Build.BOARD).setBootloader(Build.BOOTLOADER).setBrand(Build.BRAND).setDevice(Build.DEVICE).setDisplay(Build.DISPLAY).setFingerprint(Build.FINGERPRINT).setHardware(Build.HARDWARE).setHost(Build.HOST).setId(Build.ID).setManufacturer(Build.MANUFACTURER).setModel(Build.MODEL).setProduct(Build.PRODUCT).setSerial(Build.getSerial()).setTags(Build.TAGS).setTime(Build.TIME).setType(Build.TYPE).setUser(Build.USER).setVersionBaseOs(Build.VERSION.BASE_OS).setVersionCodename(Build.VERSION.CODENAME).setVersionIncremental(Build.VERSION.INCREMENTAL).setVersionRelease(Build.VERSION.RELEASE).setVersionSecurityPatch(Build.VERSION.SECURITY_PATCH).build());
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void handle_HMD_CAPABILITIES(Protocol.Request request) {
        HmdCapabilities hmdCapabilities = new HmdCapabilities(getApplicationContext());
        Log.i(TAG, hmdCapabilities.toString());
        sendSuccessResponse(request, hmdCapabilities.getMessage());
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void handle_HMD_EXTERNAL_BATTERY_STATUS(Protocol.Request request) {
        Protocol.HmdExternalBatteryStatusResponse.Builder combinedBatteryLevel = Protocol.HmdExternalBatteryStatusResponse.newBuilder().setIsChargerPlugged(this.mMolokiniParams.isChargerPlugged()).setBatteryLevel(this.mMolokiniParams.getBatteryLevel()).setCombinedBatteryLevel(this.mMolokiniParams.getCombinedBatteryLevel());
        int i = AnonymousClass7.$SwitchMap$com$oculus$os$MolokiniParams$ChargingStatus[this.mMolokiniParams.getChargingStatus().ordinal()];
        if (i == 1) {
            combinedBatteryLevel.setChargingStatus(Protocol.HmdExternalBatteryStatusResponse.ChargingStatus.CHARGING);
        } else if (i == 2) {
            combinedBatteryLevel.setChargingStatus(Protocol.HmdExternalBatteryStatusResponse.ChargingStatus.NOT_CHARGING);
        } else {
            combinedBatteryLevel.setChargingStatus(Protocol.HmdExternalBatteryStatusResponse.ChargingStatus.UNKNOWN);
        }
        sendSuccessResponse(request, combinedBatteryLevel.build());
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void handle_APP_LAUNCH(Protocol.Request request) {
        if (!this.prefstoreManager.getFirstTimeNuxComplete()) {
            internalError(request, "App launch is not allowed during NUX", true);
            return;
        }
        try {
            Protocol.AppLaunchRequest parseFrom = Protocol.AppLaunchRequest.parseFrom(request.getBody());
            if (CompanionService.launchApplication(getApplicationContext(), parseFrom.getAppId(), parseFrom.getLaunchParametersJson(), true, request.getSeq(), this)) {
                return;
            }
            internalError(request, "CompanionService failed to send App Launch Intent", true);
        } catch (InvalidProtocolBufferException e) {
            invalidProtocolBuffer(request, "AppLaunchRequest Corrupt: " + e.getMessage());
        }
    }

    void response_APP_LAUNCH(int i, boolean z, String str) {
        Protocol.ResponseCode responseCode = z ? Protocol.ResponseCode.SUCCESS : Protocol.ResponseCode.FAIL;
        Protocol.AppLaunchResponse.Builder newBuilder = Protocol.AppLaunchResponse.newBuilder();
        if (str != null) {
            newBuilder.setErrorMessage(str);
        }
        sendSeqResponse(i, responseCode, newBuilder.build());
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void handle_LOCALE_SET(Protocol.Request request) {
        try {
            Protocol.LocaleSet parseFrom = Protocol.LocaleSet.parseFrom(request.getBody());
            String language = parseFrom.getLanguage();
            String country = parseFrom.getCountry();
            if (language != null) {
                if (DEBUG) {
                    Log.d(TAG, "Setting language = " + language + ", country = " + country);
                }
                boolean locale = CompanionService.setLocale(getApplicationContext(), language, country);
                if (locale) {
                    sendSuccessResponse(request);
                    CompanionService.rebootIfTrueAndNuxCompleted(getApplicationContext(), locale);
                    return;
                } else {
                    sendErrorResponse(request, Protocol.ErrorCode.UNKNOWN_ERROR, "Could not set language");
                    return;
                }
            }
            sendErrorResponse(request, Protocol.ErrorCode.BAD_REQUEST, "Invalid language (null)");
        } catch (InvalidProtocolBufferException e) {
            invalidProtocolBuffer(request, "LocaleSet Corrupt: " + e.getMessage());
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* JADX WARN: Removed duplicated region for block: B:10:0x002f A[Catch: InvalidProtocolBufferException -> 0x0050, TryCatch #0 {InvalidProtocolBufferException -> 0x0050, blocks: (B:2:0x0000, B:4:0x0018, B:6:0x0022, B:8:0x0029, B:10:0x002f, B:12:0x003b, B:16:0x0044, B:19:0x0048), top: B:1:0x0000 }] */
    /* JADX WARN: Removed duplicated region for block: B:14:0x0041 A[ADDED_TO_REGION] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void handle_TIME_SET(com.oculus.companion.server.Protocol.Request r10) {
        /*
            r9 = this;
            com.google.protobuf.ByteString r0 = r10.getBody()     // Catch: com.google.protobuf.InvalidProtocolBufferException -> L50
            com.oculus.companion.server.Protocol$TimeSet r0 = com.oculus.companion.server.Protocol.TimeSet.parseFrom(r0)     // Catch: com.google.protobuf.InvalidProtocolBufferException -> L50
            java.lang.String r1 = "alarm"
            java.lang.Object r1 = r9.getSystemService(r1)     // Catch: com.google.protobuf.InvalidProtocolBufferException -> L50
            android.app.AlarmManager r1 = (android.app.AlarmManager) r1     // Catch: com.google.protobuf.InvalidProtocolBufferException -> L50
            boolean r2 = r0.hasTimeMs()     // Catch: com.google.protobuf.InvalidProtocolBufferException -> L50
            r3 = 1
            r4 = 0
            if (r2 == 0) goto L28
            long r5 = r0.getTimeMs()     // Catch: com.google.protobuf.InvalidProtocolBufferException -> L50
            r7 = 0
            int r2 = (r5 > r7 ? 1 : (r5 == r7 ? 0 : -1))
            if (r2 <= 0) goto L26
            r1.setTime(r5)     // Catch: com.google.protobuf.InvalidProtocolBufferException -> L50
            goto L28
        L26:
            r2 = r3
            goto L29
        L28:
            r2 = r4
        L29:
            boolean r5 = r0.hasTimezone()     // Catch: com.google.protobuf.InvalidProtocolBufferException -> L50
            if (r5 == 0) goto L3e
            java.lang.String r0 = r0.getTimezone()     // Catch: com.google.protobuf.InvalidProtocolBufferException -> L50
            java.util.List<java.lang.String> r5 = com.oculus.companion.server.CompanionServer.availableTimeZones     // Catch: com.google.protobuf.InvalidProtocolBufferException -> L50
            boolean r5 = r5.contains(r0)     // Catch: com.google.protobuf.InvalidProtocolBufferException -> L50
            if (r5 == 0) goto L3f
            r1.setTimeZone(r0)     // Catch: com.google.protobuf.InvalidProtocolBufferException -> L50
        L3e:
            r3 = r4
        L3f:
            if (r2 != 0) goto L48
            if (r3 == 0) goto L44
            goto L48
        L44:
            r9.sendSuccessResponse(r10)     // Catch: com.google.protobuf.InvalidProtocolBufferException -> L50
            goto L69
        L48:
            com.oculus.companion.server.Protocol$ErrorCode r0 = com.oculus.companion.server.Protocol.ErrorCode.BAD_ARGUEMENT     // Catch: com.google.protobuf.InvalidProtocolBufferException -> L50
            java.lang.String r1 = "Invalid field values received in TIME_SET Request"
            r9.sendErrorResponse(r10, r0, r1)     // Catch: com.google.protobuf.InvalidProtocolBufferException -> L50
            goto L69
        L50:
            r0 = move-exception
            java.lang.StringBuilder r1 = new java.lang.StringBuilder
            r1.<init>()
            java.lang.String r2 = "TimeSetRequest Corrupt: "
            r1.append(r2)
            java.lang.String r0 = r0.getMessage()
            r1.append(r0)
            java.lang.String r0 = r1.toString()
            r9.invalidProtocolBuffer(r10, r0)
        L69:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.companion.server.CompanionServer.handle_TIME_SET(com.oculus.companion.server.Protocol$Request):void");
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void handle_HEALTH_AND_SAFETY_WARNING_SET(Protocol.Request request) {
        try {
            this.prefstoreManager.setFirstTimeNuxHealthAndSafetyComplete(Protocol.HealthAndSafetyWarningRequest.parseFrom(request.getBody()).getHswOptOut());
            sendSuccessResponse(request);
            this.companionState.updateMiscState();
        } catch (InvalidProtocolBufferException e) {
            invalidProtocolBuffer(request, "AppLaunchRequest Corrupt: " + e.getMessage());
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void handle_NUX_COMPLETED(Protocol.Request request) {
        if (this.prefstoreManager.isOtaComplete()) {
            sendErrorResponse(request, Protocol.ErrorCode.BAD_REQUEST, "NUX OTA already completed");
            return;
        }
        Context applicationContext = getApplicationContext();
        Intent intent = new Intent();
        intent.setAction("nux.ota.SET_OKAY_TO_REBOOT");
        intent.setClassName("com.oculus.nux.ota", "com.oculus.nux.ota.NuxOtaIntentService");
        applicationContext.startServiceAsUser(intent, UserHandle.SYSTEM);
        sendSuccessResponse(request);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void handle_SKIP_HIGH_PRI_APPS_DOWNLOAD(Protocol.Request request) {
        Context applicationContext = getApplicationContext();
        Intent intent = new Intent();
        intent.setAction("nux.ota.SKIP_HIGH_PRI_APPS");
        intent.setClassName("com.oculus.nux.ota", "com.oculus.nux.ota.NuxOtaIntentService");
        applicationContext.startServiceAsUser(intent, UserHandle.SYSTEM);
        sendSuccessResponse(request);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void handle_OTA_ENABLED_STATUS(Protocol.Request request) {
        sendSuccessResponse(request, Protocol.OtaEnabledResponse.newBuilder().setEnabled(SystemProperties.getBoolean("persist.ovr.ota.enabled", true)).build());
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void handle_OTA_ENABLED_SET(Protocol.Request request) {
        try {
            SystemProperties.set("persist.ovr.ota.enabled", Protocol.OtaEnabledRequest.parseFrom(request.getBody()).getEnable() ? "true" : "false");
            sendSuccessResponse(request);
        } catch (Exception unused) {
            sendErrorResponse(request, Protocol.ErrorCode.UNKNOWN_ERROR, "Could not set OTA enable flag");
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void handle_MIRROR_REQUEST(final Protocol.Request request) {
        PowerManager.WakeLock wakeLock;
        Log.d(TAG, "handle_MIRROR_REQUEST: called.");
        try {
            wakeLock = wakeUpHeadsetAndAcquireWakeLock("mirror-request");
        } catch (Throwable th) {
            th = th;
            wakeLock = null;
        }
        try {
            try {
                final Protocol.MirrorRequest parseFrom = Protocol.MirrorRequest.parseFrom(request.getBody());
                final String sessionId = parseFrom.hasSessionId() ? parseFrom.getSessionId() : null;
                final Protocol.MirrorResponse.Builder newBuilder = Protocol.MirrorResponse.newBuilder();
                if (!parseFrom.hasStart()) {
                    sendErrorResponse(request, Protocol.ErrorCode.BAD_REQUEST, "Mirror request missing required start.");
                    this.telemetry.logCastingEvent("companion_server_mirror_request_no_start", "Mirror request missing required start. BAD_REQUEST", null, sessionId);
                    if (wakeLock == null || !wakeLock.isHeld()) {
                        return;
                    }
                    wakeLock.release();
                    if (DEBUG) {
                        Log.d(TAG, "Released the wake lock");
                        return;
                    }
                    return;
                }
                boolean showDialog = parseFrom.hasShowDialog() ? parseFrom.getShowDialog() : true;
                if (parseFrom.getStart() && showDialog) {
                    final String str = sessionId;
                    getCastDialog().showCastDialog(new Runnable() { // from class: com.oculus.companion.server.-$$Lambda$CompanionServer$zdPnPgIeFqq2kdyvcJ4bhLjafm8
                        @Override // java.lang.Runnable
                        public final void run() {
                            CompanionServer.this.lambda$handle_MIRROR_REQUEST$4$CompanionServer(request, newBuilder, parseFrom, str);
                        }
                    }, new Runnable() { // from class: com.oculus.companion.server.-$$Lambda$CompanionServer$Kl17jtmqaEJnPd_XT5g59V7_oRQ
                        @Override // java.lang.Runnable
                        public final void run() {
                            CompanionServer.this.lambda$handle_MIRROR_REQUEST$5$CompanionServer(newBuilder, request);
                        }
                    }, new Runnable() { // from class: com.oculus.companion.server.-$$Lambda$CompanionServer$WNxck7jGbl3nr1hQ5El92kwCVnM
                        @Override // java.lang.Runnable
                        public final void run() {
                            CompanionServer.this.lambda$handle_MIRROR_REQUEST$6$CompanionServer(request, sessionId);
                        }
                    });
                } else {
                    if (parseFrom.getStart()) {
                        Log.d(TAG, "Skip privacy dialog inside MIRROR_REQUEST");
                        this.telemetry.logCastingEvent("companion_server_mirror_request_skip_privacy_dialog", "Skip privacy dialog inside MIRROR_REQUEST", null, sessionId);
                    }
                    lambda$handle_MIRROR_REQUEST$4$CompanionServer(request, newBuilder, parseFrom, sessionId);
                }
                if (wakeLock == null || !wakeLock.isHeld()) {
                    return;
                }
                wakeLock.release();
                if (DEBUG) {
                    Log.d(TAG, "Released the wake lock");
                }
            } catch (InvalidProtocolBufferException unused) {
                sendErrorResponse(request, Protocol.ErrorCode.BAD_REQUEST, "Could not respond to MIRROR request");
                this.telemetry.logCastingEvent("companion_server_mirror_request_invalid", null, null, null);
                if (wakeLock == null || !wakeLock.isHeld()) {
                    return;
                }
                wakeLock.release();
                if (DEBUG) {
                    Log.d(TAG, "Released the wake lock");
                }
            }
        } catch (Throwable th2) {
            th = th2;
            if (wakeLock != null && wakeLock.isHeld()) {
                wakeLock.release();
                if (DEBUG) {
                    Log.d(TAG, "Released the wake lock");
                }
            }
            throw th;
        }
    }

    public /* synthetic */ void lambda$handle_MIRROR_REQUEST$5$CompanionServer(Protocol.MirrorResponse.Builder builder, Protocol.Request request) {
        builder.setRunning(false);
        sendSuccessResponse(request, builder.build());
    }

    public /* synthetic */ void lambda$handle_MIRROR_REQUEST$6$CompanionServer(Protocol.Request request, String str) {
        sendErrorResponse(request, Protocol.ErrorCode.TIMED_OUT, "No User response to privacy dialog.");
        this.telemetry.logCastingEvent("companion_server_mirror_request_error_response", "No user response to privacy dialog", null, str);
    }

    private synchronized CastDialog getCastDialog() {
        if (this.mCastDialog == null) {
            this.mCastDialog = new CastDialog(this, this.secureStorage);
        }
        return this.mCastDialog;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void handle_CRASH_REPORTS_ENABLED_STATUS(Protocol.Request request) {
        sendSuccessResponse(request, Protocol.CrashReportsEnabledResponse.newBuilder().setEnabled(this.osSDKSettingsManager.getBoolean("crash_reports_enabled", false)).build());
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void handle_CRASH_REPORTS_ENABLED_SET(Protocol.Request request) {
        try {
            this.osSDKSettingsManager.setBoolean("crash_reports_enabled", Protocol.CrashReportsEnabledRequest.parseFrom(request.getBody()).getEnable());
            sendSuccessResponse(request);
            recordCrashReportsEnabledEvent();
        } catch (Exception unused) {
            sendErrorResponse(request, Protocol.ErrorCode.UNKNOWN_ERROR, "Could not set the crash reports enable flag");
        }
    }

    private void recordCrashReportsEnabledEvent() {
        Context applicationContext = getApplicationContext();
        if (this.telemetry == null) {
            this.telemetry = new Telemetry(applicationContext);
        }
        this.telemetry.recordCrashReportsEnabledEvent(applicationContext);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void handle_AUTOWAKE_STATUS(Protocol.Request request) {
        sendSuccessResponse(request, Protocol.AutowakeResponse.newBuilder().setEnabled(this.osSDKSettingsManager.getBoolean("autowake", true, 0)).build());
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void handle_AUTOWAKE_SET(Protocol.Request request) {
        try {
            this.osSDKSettingsManager.setBoolean("autowake", Protocol.AutowakeRequest.parseFrom(request.getBody()).getEnable(), 0);
            sendSuccessResponse(request);
        } catch (InvalidProtocolBufferException e) {
            invalidProtocolBuffer(request, "AutowakeRequest corrupt: " + e.getMessage());
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void handle_LINE_FREQUENCY_SET(Protocol.Request request) {
        try {
            CompanionService.setLineFrequency(getApplicationContext(), Protocol.LineFrequencyRequest.parseFrom(request.getBody()).getLineFrequency());
            sendSuccessResponse(request);
        } catch (InvalidProtocolBufferException e) {
            invalidProtocolBuffer(request, "LineFreqRequest corrupt: " + e.getMessage());
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void handle_LINE_FREQUENCY_STATUS(Protocol.Request request) {
        sendSuccessResponse(request, Protocol.LineFrequencyResponse.newBuilder().setLineFrequency(CompanionService.getLineFrequency(getApplicationContext())).build());
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void handle_PHONE_NOTIFICATION_SET(Protocol.Request request) {
        if (!sPhoneNotificationsGK.isEnabled()) {
            Log.e(TAG, "Failed oculus_mobile_enable_phone_notifications GK while handling PHONE_NOTIFICATION_SET request.");
            sendErrorResponse(request, Protocol.ErrorCode.GK_CHECK_FAILED, "Failed oculus_mobile_enabled_phone_notifications GK");
            return;
        }
        try {
            Protocol.PhoneNotificationRequest parseFrom = Protocol.PhoneNotificationRequest.parseFrom(request.getBody());
            boolean enable = parseFrom.getEnable();
            boolean z = this.osSDKSettingsManager.getBoolean("phone_notification_enabled", false);
            if (enable != z) {
                this.osSDKSettingsManager.setBoolean("phone_notification_enabled", enable);
            }
            boolean allowAllApps = parseFrom.getAllowAllApps();
            if (allowAllApps != this.osSDKSettingsManager.getBoolean("phone_notification_allow_all_apps", false)) {
                this.osSDKSettingsManager.setBoolean("phone_notification_allow_all_apps", allowAllApps);
            }
            String appFilters = parseFrom.getAppFilters();
            if (appFilters != null && appFilters != this.osSDKSettingsManager.getString("phone_notification_apps", "")) {
                this.osSDKSettingsManager.setString("phone_notification_apps", appFilters);
            }
            if (enable != z || this.bluetoothService.hasPhoneNotificationConnectionFailed()) {
                handlePhoneNotificationsEnabledChanged(enable);
            }
            sendSuccessResponse(request);
        } catch (InvalidProtocolBufferException e) {
            invalidProtocolBuffer(request, "PhoneNotificationRequest corrupt: " + e.getMessage());
        }
    }

    private void handlePhoneNotificationsEnabledChanged(boolean z) {
        if (z) {
            String mostRecentBluetoothDeviceAddress = this.bleModule.getMostRecentBluetoothDeviceAddress();
            this.secureStorage.storeValue("phone_notifications_ble_address", mostRecentBluetoothDeviceAddress);
            Log.d(TAG, "Caching connected BLE device address: " + mostRecentBluetoothDeviceAddress);
            if (mostRecentBluetoothDeviceAddress != null) {
                Log.d(TAG, "Attempting to start phone notifications connection with: " + mostRecentBluetoothDeviceAddress);
                this.bluetoothService.connect(mostRecentBluetoothDeviceAddress);
                return;
            }
            Log.d(TAG, "Failed to connect to null device address");
            return;
        }
        this.secureStorage.storeValue("phone_notifications_ble_address", "");
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void handle_PHONE_NOTIFICATION_STATUS(Protocol.Request request) {
        if (!sPhoneNotificationsGK.isEnabled()) {
            Log.e(TAG, "Failed oculus_mobile_enable_phone_notifications GK while handling PHONE_NOTIFICATION_STATUS request.");
            sendErrorResponse(request, Protocol.ErrorCode.GK_CHECK_FAILED, "Failed oculus_mobile_enabled_phone_notifications GK");
            return;
        }
        boolean z = this.osSDKSettingsManager.getBoolean("phone_notification_enabled", false);
        boolean z2 = this.osSDKSettingsManager.getBoolean("phone_notification_allow_all_apps", false);
        String string = this.osSDKSettingsManager.getString("phone_notification_apps", "");
        sendSuccessResponse(request, Protocol.PhoneNotificationResponse.newBuilder().setEnabled(z).setAllowAllApps(z2).setAppFilters(string).setConnectionStatus(this.bluetoothService.getPhoneNotificationConnectionStatus()).build());
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void handle_MANAGED_MODE_SET(Protocol.Request request) {
        try {
            int level = Protocol.ManagedModeSet.parseFrom(request.getBody()).getLevel();
            this.secureStorage.storeValue("managed_device", level);
            this.osSDKSettingsManager.setInt("managed_device", level);
            sendSuccessResponse(request);
        } catch (InvalidProtocolBufferException e) {
            invalidProtocolBuffer(request, "ManagedModeSet corrupt: " + e.getMessage());
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void handle_MANAGED_MODE_STATUS(Protocol.Request request) {
        sendSuccessResponse(request, Protocol.ManagedModeResponse.newBuilder().setLevel(this.secureStorage.getIntValue("managed_device")).build());
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void handle_AUTOSLEEP_TIME_STATUS(Protocol.Request request) {
        sendSuccessResponse(request, Protocol.AutosleepTimeResponse.newBuilder().setInterval(this.osSDKSettingsManager.getInt("autosleep_time", 15, 0)).build());
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void handle_AUTOSLEEP_TIME_SET(Protocol.Request request) {
        try {
            this.osSDKSettingsManager.setInt("autosleep_time", Protocol.AutosleepTimeRequest.parseFrom(request.getBody()).getInterval(), 0);
            sendSuccessResponse(request);
        } catch (InvalidProtocolBufferException e) {
            invalidProtocolBuffer(request, "AutosleepTimeRequest corrupt: " + e.getMessage());
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void handle_NAME_SET(Protocol.Request request) {
        try {
            sendResponse(request, CompanionService.nameSet(getApplicationContext(), Protocol.NameSetRequest.parseFrom(request.getBody()).getName()) ? Protocol.ResponseCode.SUCCESS : Protocol.ResponseCode.FAIL, null);
        } catch (InvalidProtocolBufferException e) {
            invalidProtocolBuffer(request, "NameSetRequest corrupt: " + e.getMessage());
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void handle_TEXT_SEND(Protocol.Request request) {
        try {
            String text = Protocol.TextSend.parseFrom(request.getBody()).getText();
            if (text != null) {
                if (CompanionService.sendText(getApplicationContext(), text)) {
                    sendSuccessResponse(request);
                } else {
                    sendErrorResponse(request, Protocol.ErrorCode.UNKNOWN_ERROR, "Could not set text");
                }
            } else {
                sendErrorResponse(request, Protocol.ErrorCode.BAD_REQUEST, "Invalid text (null)");
            }
        } catch (InvalidProtocolBufferException e) {
            invalidProtocolBuffer(request, "TextSend Corrupt: " + e.getMessage());
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void handle_RESET_GUARDIAN(Protocol.Request request) {
        if (DEBUG) {
            Log.d(TAG, "handle_RESET_GUARDIAN: Handled reset guardian");
        }
        Context applicationContext = getApplicationContext();
        if (new TourGuideAPI(applicationContext).isGuardianSetupActiveCall()) {
            sendErrorResponse(request, Protocol.ErrorCode.ALREADY_IN_PROGRESS, "Already in guardian setup");
            return;
        }
        Intent intent = new Intent();
        String runningAppPackageName = getRunningAppPackageName();
        if (runningAppPackageName != null) {
            intent.putExtra("intent_pkg", runningAppPackageName);
        }
        intent.setComponent(SHELL_COMPONENT_NAME);
        intent.setData(Uri.parse("systemux://guardian/setup"));
        intent.setAction("com.oculus.vrshell.intent.action.LAUNCH");
        applicationContext.sendBroadcast(intent);
        sendSuccessResponse(request);
    }

    private String getRunningAppPackageName() {
        List<ActivityManager.RunningTaskInfo> runningTasks = ((ActivityManager) getApplicationContext().getSystemService("activity")).getRunningTasks(1);
        if (runningTasks != null) {
            runningTasks.isEmpty();
        }
        try {
            return runningTasks.get(0).topActivity.getPackageName();
        } catch (Exception e) {
            Log.e(TAG, "Error getting top activity package name", e);
            return null;
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void handle_RESET_HEADSET_VIEW(Protocol.Request request) {
        if (DEBUG) {
            Log.d(TAG, "handle_RESET_HEADSET_VIEW: Handled reset headset view");
        }
        if (new TourGuideAPI(getApplicationContext()).resetHeadsetViewCall()) {
            sendSuccessResponse(request);
        } else {
            sendErrorResponse(request, Protocol.ErrorCode.UNKNOWN_ERROR, "Could not reset headset view");
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void handle_TOGGLE_PASSTHROUGH(Protocol.Request request) {
        if (DEBUG) {
            Log.d(TAG, "handle_TOGGLE_PASSTHROUGH: Toggled passthrough mode.");
        }
        Context applicationContext = getApplicationContext();
        Intent intent = new Intent();
        intent.setComponent(SHELL_COMPONENT_NAME);
        intent.setData(Uri.parse("systemux://guardian/passthrough-on-demand?state=toggle"));
        intent.setAction("com.oculus.vrshell.intent.action.LAUNCH");
        String runningAppPackageName = getRunningAppPackageName();
        if (runningAppPackageName != null) {
            intent.putExtra("intent_pkg", runningAppPackageName);
        }
        applicationContext.sendBroadcast(intent);
        sendSuccessResponse(request);
    }

    private boolean requireUserPin(Context context) {
        return !((UserManager) context.getSystemService("user")).isUserUnlocked();
    }

    private void processHorizonLoginResponseCode(Protocol.Request request, int i) {
        if (i == Protocol.ErrorCode.TIMED_OUT.getNumber()) {
            sendErrorResponse(request, Protocol.ErrorCode.TIMED_OUT, "Oculus Authentication Failed (Timed Out)");
        } else if (i == -101) {
            sendErrorResponse(request, Protocol.ErrorCode.UNKNOWN_ERROR, "Oculus Authentication Failed (Interrupted)");
        }
        if (i == -7) {
            sendErrorResponse(request, Protocol.ErrorCode.UNKNOWN_ERROR, "Oculus Authentication Failed (Unknown Error)");
            return;
        }
        if (i == -6 || i == -5 || i == -4) {
            sendErrorResponse(request, Protocol.ErrorCode.WIFI_NO_NETWORK, "Oculus Authentication Failed (Network Error)");
            return;
        }
        if (i == -1) {
            sendErrorResponse(request, Protocol.ErrorCode.BAD_ACCESS_TOKEN, "Oculus Authentication Failed (Invalid Credentials)");
            return;
        }
        if (i == 1) {
            sendSuccessResponse(request);
            return;
        }
        sendErrorResponse(request, Protocol.ErrorCode.UNKNOWN_ERROR, "Oculus Authentication Failed (Default Error (" + i + "))");
    }

    private PowerManager.WakeLock wakeUpHeadsetAndAcquireWakeLock(String str) {
        initializePowerManager();
        this.powerManager.wakeUp(SystemClock.uptimeMillis(), "Companion:" + str);
        PowerManager.WakeLock newWakeLock = this.powerManager.newWakeLock(1, TAG);
        if (DEBUG) {
            Log.d(TAG, "Acquiring wakelock");
        }
        newWakeLock.acquire();
        return newWakeLock;
    }

    private void initializePowerManager() {
        if (this.powerManager != null) {
            return;
        }
        this.powerManager = (PowerManager) getSystemService("power");
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* renamed from: handleCastingRequest, reason: merged with bridge method [inline-methods] */
    public void lambda$handle_MIRROR_REQUEST$4$CompanionServer(Protocol.Request request, Protocol.MirrorResponse.Builder builder, Protocol.MirrorRequest mirrorRequest, String str) {
        String str2;
        try {
            boolean start = mirrorRequest.getStart();
            if (DEBUG) {
                Log.d(TAG, "handleCastingRequest: start = " + start);
            }
            boolean z = mirrorRequest.hasUseWwwSignaling() && mirrorRequest.getUseWwwSignaling();
            List<Protocol.MirrorSignalingTransportType> supportedSignalingTransportsList = mirrorRequest.getSupportedSignalingTransportsList();
            String str3 = supportedSignalingTransportsList == null ? "" : (String) supportedSignalingTransportsList.stream().map(new Function() { // from class: com.oculus.companion.server.-$$Lambda$7gT23ra25YKWImVEPMyulZMcixs
                @Override // java.util.function.Function
                public final Object apply(Object obj) {
                    return ((Protocol.MirrorSignalingTransportType) obj).toString();
                }
            }).collect(Collectors.joining(","));
            this.telemetry.logCastingEvent("companion_server_handle_casting_request", null, "useWwwSignaling: " + z + " Received support signaling transports: [" + str3 + "]", str);
            try {
                Bundle enableCasting = CompanionService.enableCasting(getApplicationContext(), start, 20000L, z, supportedSignalingTransportsList, str);
                if (enableCasting == null || !enableCasting.getBoolean("SUCCESS")) {
                    if (enableCasting != null) {
                        String string = enableCasting.getString("cast_server_error", "Undefined");
                        sendErrorResponse(request, Protocol.ErrorCode.UNKNOWN_ERROR, string);
                        str2 = "companion_server_mirror_request_error_response";
                        try {
                            this.telemetry.logCastingEvent(str2, "Undefined. UNKNOWN_ERROR", string, str);
                            return;
                        } catch (InterruptedException e) {
                            e = e;
                            sendErrorResponse(request, Protocol.ErrorCode.UNKNOWN_ERROR, "Could not respond to MIRROR request");
                            this.telemetry.logCastingEvent(str2, "Could not respond to MIRROR request. UNKNOWN_ERROR", e.getMessage(), str);
                            return;
                        }
                    }
                    return;
                }
                this.telemetry.logCastingEvent("companion_server_handle_casting_request_success", "Casting request successfully enabled with companion service", null, str);
                String string2 = enableCasting.getString("cast_server_url");
                String string3 = enableCasting.getString("cast_session_id");
                ArrayList<String> stringArrayList = enableCasting.getStringArrayList("supported_signaling_transports");
                if (string2 != null) {
                    builder.setUri(string2);
                }
                if (string3 != null) {
                    builder.setPort(string3);
                }
                builder.setHostname("");
                builder.setIpAddress(this.wifiModule.getIpAddress());
                builder.setRunning(start);
                if (stringArrayList != null) {
                    Iterator<String> it = stringArrayList.iterator();
                    while (it.hasNext()) {
                        String next = it.next();
                        if (DEBUG) {
                            Log.d(TAG, "Supported signaling transport for MirrorResponse: " + next);
                        }
                        if ("GRAPH_QL_POLLING".equals(next)) {
                            builder.addSupportedSignalingTransports(Protocol.MirrorSignalingTransportType.GRAPH_QL_POLLING);
                        } else if ("CLIENT_SYNC".equals(next)) {
                            builder.addSupportedSignalingTransports(Protocol.MirrorSignalingTransportType.CLIENT_SYNC);
                        }
                    }
                }
                sendSuccessResponse(request, builder.build());
                this.telemetry.logCastingEvent("companion_server_mirror_request_success_response", "Finished mirror request success response", "Supported signaling transports: [" + String.join(",", stringArrayList) + "]", str);
            } catch (InterruptedException e2) {
                e = e2;
                str2 = "companion_server_mirror_request_error_response";
            }
        } catch (InterruptedException e3) {
            e = e3;
            str2 = "companion_server_mirror_request_error_response";
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* renamed from: sendGetDevelopmentLicenseDetailMessage, reason: merged with bridge method [inline-methods] */
    public void lambda$handle_DEVELOPMENT_LICENSE_DETAILS$7$CompanionServer(Messenger messenger, final Protocol.Request request) {
        if (messenger == null) {
            internalError(request, "Failed to bind with LicenseManagementService", true);
            return;
        }
        HandlerThread handlerThread = new HandlerThread("GetDevelopmentLicenseDetailsResponseHandler");
        handlerThread.start();
        Handler handler = new Handler(handlerThread.getLooper()) { // from class: com.oculus.companion.server.CompanionServer.3
            @Override // android.os.Handler
            public void handleMessage(Message message) {
                if (message.what == 102) {
                    Bundle peekData = message.peekData();
                    if (peekData == null) {
                        CompanionServer.this.internalError(request, "Response does not setData correctly", true);
                    }
                    if (!peekData.getBoolean("success")) {
                        CompanionServer.this.internalError(request, String.format("Error getting development license: %s", peekData.getString("error_message")), true);
                    } else if (peekData.getInt("status") == 1) {
                        CompanionServer.this.sendErrorResponse(request, Protocol.ErrorCode.DEVELOPMENT_LICENSE_DOES_NOT_EXIST, "Development license does not exist.");
                    } else {
                        Protocol.DevelopmentLicenseDetailsResponse build = Protocol.DevelopmentLicenseDetailsResponse.newBuilder().setExpiryTimeS(peekData.getLong("expiry_time_sec")).setIssuedTimeS(peekData.getLong("issue_time_sec")).setRevoked(peekData.getInt("status") == 2).build();
                        Log.d(CompanionServer.TAG, String.format("Got Development License details: expiry_time_s: %d, issued_time_s: %d, revoked: %b", Long.valueOf(build.getExpiryTimeS()), Long.valueOf(build.getIssuedTimeS()), Boolean.valueOf(build.getRevoked())));
                        CompanionServer.this.sendSuccessResponseAndLogEvent(request, build);
                    }
                }
                getLooper().quitSafely();
            }
        };
        try {
            Message obtain = Message.obtain((Handler) null, 2);
            obtain.replyTo = new Messenger(handler);
            messenger.send(obtain);
        } catch (RemoteException e) {
            Log.e(TAG, "Exception when sending message to LicenseManagementService", e);
            internalError(request, "Failed to send message LicenseManagementService", true);
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void handle_DEVELOPMENT_LICENSE_DETAILS(final Protocol.Request request) {
        try {
            getPackageManager().getPackageInfo("com.oculus.license", 0);
            this.mLicenseManagementConnector.getFutureMessenger().thenAccept(new Consumer() { // from class: com.oculus.companion.server.-$$Lambda$CompanionServer$59mcaaH6enR6EnHBZN0mYRB6qh4
                @Override // java.util.function.Consumer
                public final void accept(Object obj) {
                    CompanionServer.this.lambda$handle_DEVELOPMENT_LICENSE_DETAILS$7$CompanionServer(request, (Messenger) obj);
                }
            }).exceptionally(new Function() { // from class: com.oculus.companion.server.-$$Lambda$CompanionServer$06D03FvlmBUM3YBhHO8kFBv-rbQ
                @Override // java.util.function.Function
                public final Object apply(Object obj) {
                    return CompanionServer.this.lambda$handle_DEVELOPMENT_LICENSE_DETAILS$8$CompanionServer(request, (Throwable) obj);
                }
            });
        } catch (PackageManager.NameNotFoundException unused) {
            sendErrorResponse(request, Protocol.ErrorCode.UNSUPPORTED_METHOD, "This device does not support this feature.");
        }
    }

    public /* synthetic */ Void lambda$handle_DEVELOPMENT_LICENSE_DETAILS$8$CompanionServer(Protocol.Request request, Throwable th) {
        internalError(request, th.getMessage(), true);
        return null;
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* renamed from: sendDevelopmentLicenseRefreshMessage, reason: merged with bridge method [inline-methods] */
    public void lambda$handle_DEVELOPMENT_LICENSE_REFRESH$9$CompanionServer(Messenger messenger, final Protocol.Request request) {
        if (messenger == null) {
            internalError(request, "Failed to bind with LicenseManagementService", true);
            return;
        }
        HandlerThread handlerThread = new HandlerThread("LicenseManagementReplyHandler");
        handlerThread.start();
        Handler handler = new Handler(handlerThread.getLooper()) { // from class: com.oculus.companion.server.CompanionServer.4
            @Override // android.os.Handler
            public void handleMessage(Message message) {
                int i = message.what;
                if (i == 100) {
                    CompanionServer.this.sendErrorResponse(request, Protocol.ErrorCode.UNKNOWN_ERROR, "Development license refresh request failed");
                } else if (i == 101) {
                    CompanionServer.this.sendSuccessResponseAndLogEvent(request);
                }
                getLooper().quitSafely();
            }
        };
        try {
            Message obtain = Message.obtain((Handler) null, 1);
            obtain.replyTo = new Messenger(handler);
            messenger.send(obtain);
        } catch (RemoteException e) {
            Log.e(TAG, "Exception when sending message to LicenseManagementService", e);
            internalError(request, "Failed to send message LicenseManagementService", true);
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void handle_DEVELOPMENT_LICENSE_REFRESH(final Protocol.Request request) {
        if (!this.wifiModule.isConnectedToInternet()) {
            sendErrorResponse(request, Protocol.ErrorCode.WIFI_NO_INTERNET, "HMD must be connected to internet to refresh development license");
            return;
        }
        try {
            getPackageManager().getPackageInfo("com.oculus.license", 0);
            this.mLicenseManagementConnector.getFutureMessenger().thenAccept(new Consumer() { // from class: com.oculus.companion.server.-$$Lambda$CompanionServer$O_dtvoUpUhO7vc5Ua4ESy7cTE3g
                @Override // java.util.function.Consumer
                public final void accept(Object obj) {
                    CompanionServer.this.lambda$handle_DEVELOPMENT_LICENSE_REFRESH$9$CompanionServer(request, (Messenger) obj);
                }
            }).exceptionally(new Function() { // from class: com.oculus.companion.server.-$$Lambda$CompanionServer$YNdSNXLqIfPqIcWss2H1S4ZuzBk
                @Override // java.util.function.Function
                public final Object apply(Object obj) {
                    return CompanionServer.this.lambda$handle_DEVELOPMENT_LICENSE_REFRESH$10$CompanionServer(request, (Throwable) obj);
                }
            });
        } catch (PackageManager.NameNotFoundException unused) {
            sendErrorResponse(request, Protocol.ErrorCode.UNSUPPORTED_METHOD, "This device does not support this feature.");
        }
    }

    public /* synthetic */ Void lambda$handle_DEVELOPMENT_LICENSE_REFRESH$10$CompanionServer(Protocol.Request request, Throwable th) {
        internalError(request, th.getMessage(), true);
        return null;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void handle_MANAGED_DEVICE_STATUS(Protocol.Request request) {
        boolean isDeviceManaged = CompanionService.isDeviceManaged(getApplicationContext());
        Protocol.ManagedDeviceStatusResponse.Builder newBuilder = Protocol.ManagedDeviceStatusResponse.newBuilder();
        newBuilder.setIsDeviceManaged(isDeviceManaged);
        sendSuccessResponse(request, newBuilder.build());
    }

    public enum MCSState {
        MCS_STATE_INIT(0),
        MCS_FRESH_HELLO(4),
        MCS_EXCHANGE_HELLO(1),
        MCS_CHALLENGE_RESPONSE(2),
        MCS_WAIT_FOR_COMMAND(3);

        final int value;

        MCSState(int i) {
            this.value = i;
        }

        public static MCSState getMCSState(int i) {
            for (MCSState mCSState : values()) {
                if (mCSState.value == i) {
                    return mCSState;
                }
            }
            throw new UnsupportedOperationException("Unknown State");
        }
    }

    public void dropConnection(DisconnectKey disconnectKey) {
        if (DEBUG) {
            Log.d(TAG, "dropConnection. key = " + disconnectKey);
        }
        int i = AnonymousClass7.$SwitchMap$com$oculus$companion$server$CompanionServer$DisconnectKey[disconnectKey.ordinal()];
        if (i == 1) {
            this.bleModule.disconnectAllKeepLast();
        } else if (i == 2) {
            this.bleModule.disconnectLastDevices();
        } else if (i == 3) {
            this.bleModule.disconnectAll();
        } else {
            Log.e(TAG, "Invalid DisonnectKey");
        }
        if (disconnectKey == DisconnectKey.ALL) {
            if (DEBUG) {
                Log.d(TAG, "dropConnection Clean up!");
            }
            this.mThreadPoolExecutor.shutdownNow();
            this.mThreadPoolExecutor = new ThreadPoolExecutor(POOL_THREADS, MAX_POOL_THREADS, THREAD_KEEPALIVE_SEC, TimeUnit.SECONDS, this.mWorkQueue);
            if (DEBUG) {
                Log.d(TAG, "Interrupting receiverThread");
            }
            this.receiverThread.interrupt();
            this.bleModule.resetReceiver();
        }
        this.mConnectionState.isAuthenticated.set(false);
        this.mSecureConnection.resetCurrentSecureConnection();
        this.mSecureConnection.resetSequences();
        this.invalidDevice = false;
    }

    public void handleHandshakeState() {
        if (this.bleModule.isConnected()) {
            MCSState mCSState = null;
            if (this.invalidDevice) {
                dropConnection(DisconnectKey.MOST_RECENT);
                mCSState = MCSState.MCS_EXCHANGE_HELLO;
                this.mSecureConnection.resetSequences();
            } else if (!this.mSecureConnection.isCurrentConnectionSecure()) {
                mCSState = MCSState.MCS_EXCHANGE_HELLO;
            } else if (this.mConnectionState.isClaimedByUser && this.mConnectionState.isAuthenticated.get()) {
                mCSState = MCSState.MCS_WAIT_FOR_COMMAND;
            } else if (this.mConnectionState.isClaimedByUser) {
                mCSState = MCSState.MCS_CHALLENGE_RESPONSE;
            }
            if (mCSState != null) {
                synchronized (this.mState) {
                    this.mState = mCSState;
                }
            }
        } else {
            Log.w(TAG, "No connection");
            dropConnection(DisconnectKey.ALL);
        }
        if (this.companionState != null) {
            if (this.bleModule.hasNotify()) {
                this.companionState.startMonitor();
            } else {
                this.companionState.stopMonitor();
            }
        }
    }

    public void discardPreviousConnectionState() {
        dropConnection(DisconnectKey.ALL_KEEP_LAST);
        this.mConnectionState.secureConnection.set(true);
    }

    public void doStateInit() {
        try {
            if (DEBUG) {
                Log.d(TAG, "Initializing Companion Server");
            }
            synchronized (initLock) {
                this.telemetry = new Telemetry(getApplicationContext());
                this.mSecureConnection = new SecureConnection(new Authentication(), this, getApplicationContext(), new CertificateModule(this), this.mConnectionState);
                this.mLicenseManagementConnector = new LicenseManagementConnector(this);
                WifiModule wifiModule = new WifiModule();
                wifiModule.initialize(this);
                this.wifiModule = wifiModule;
                this.bleModule = new BleModule().initialize(this);
                this.bluetoothService = new BluetoothService(this);
                this.secureStorage = SecureStorage.getInstance(this);
                this.controllerManager = new ControllerManager(this, this.telemetry);
                this.mMolokiniParams = new MolokiniParams(getApplicationContext());
                this.osSDKSettingsManager = new SettingsManager();
                this.instrumentation = new Instrumentation();
                this.prefstoreManager = new PrefstoreManager(getApplicationContext());
                this.bleModule.setControllerManager(this.controllerManager);
                CompanionState companionState = new CompanionState();
                companionState.initialize(this, this.bleModule, this.wifiModule, this.controllerManager, this.secureStorage, this.telemetry, this.osSDKSettingsManager);
                this.companionState = companionState;
                this.controllerManager.setCompanionState(this.companionState);
                this.mThreadPoolExecutor.execute(new Runnable() { // from class: com.oculus.companion.server.-$$Lambda$CompanionServer$bIoZcfDdW4SZ5AcItV3sDDctcys
                    @Override // java.lang.Runnable
                    public final void run() {
                        CompanionServer.this.lambda$doStateInit$11$CompanionServer();
                    }
                });
                CompanionDeviceAdmin.setActive(this);
                this.axSettingsManager = new AxSettingsManager(getApplicationContext(), this.prefstoreManager);
                initLock.notifyAll();
            }
            this.mConnectionState.isClaimedByUser = this.secureStorage.getBooleanValue("headset_claimed_by_user");
            this.mThreadPoolExecutor.execute(new Runnable() { // from class: com.oculus.companion.server.-$$Lambda$CompanionServer$Yv3Nq32F-fZokQ_-tSK7k4LB070
                @Override // java.lang.Runnable
                public final void run() {
                    CompanionServer.this.lambda$doStateInit$12$CompanionServer();
                }
            });
            int pinStatus = CompanionService.pinStatus(getApplicationContext(), 0);
            this.devicePinSet = (pinStatus & 1) > 0;
            this.devicePinLocked = (pinStatus & 2) > 0;
            if (DEBUG) {
                Log.d(TAG, String.format("isClaimedByUser = %b\nisNuxOtaCompleted = %b\ndevicePinSet = %b\ndevicePinLocked = %b", Boolean.valueOf(this.mConnectionState.isClaimedByUser), Boolean.valueOf(this.prefstoreManager.isOtaComplete()), Boolean.valueOf(this.devicePinSet), Boolean.valueOf(this.devicePinLocked)));
            }
        } catch (Exception e) {
            this.telemetry.logError("do_state_init Could not start - exiting", e);
            throw new RuntimeException("Could not start CompanionServer", e);
        }
    }

    public /* synthetic */ void lambda$doStateInit$11$CompanionServer() {
        this.controllerManager.asyncInit();
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* renamed from: startBluetooth, reason: merged with bridge method [inline-methods] */
    public void lambda$doStateInit$12$CompanionServer() {
        if (!getPackageManager().hasSystemFeature("android.hardware.bluetooth_le")) {
            Log.i(TAG, "Not starting bluetooth, device doesn't have FEATURE_BLUETOOTH_LE.");
            return;
        }
        if (this.bleModule == null) {
            Log.e(TAG, "Not starting bluetooth, bleModule is null.");
            return;
        }
        this.bleModule.asyncInit();
        int intValue = this.secureStorage.getIntValue("managed_device");
        int i = SystemProperties.getInt("com.oculus.managed", -1);
        if (i != -1 && i != intValue) {
            this.secureStorage.storeValue("managed_device", i);
            this.osSDKSettingsManager.setInt("managed_device", i);
            intValue = i;
        }
        boolean z = intValue > 1;
        this.bleModule.setClaimed(this.mConnectionState.isClaimedByUser);
        this.bleModule.setManaged(z);
        if (this.receiveHandler == null) {
            this.receiverThread = new HandlerThread("CS Receiver");
            this.receiverThread.start();
            this.receiveHandler = new CompanionBLEReceiver(this.receiverThread.getLooper());
        }
        this.bleModule.startReceiver(this.receiveHandler);
        this.receiveHandler.post(new Runnable() { // from class: com.oculus.companion.server.CompanionServer.5
            @Override // java.lang.Runnable
            public void run() {
                tryStartBluetooth(0);
            }

            /* JADX INFO: Access modifiers changed from: private */
            public void tryStartBluetooth(final int i2) {
                if (i2 > 3 || CompanionServer.this.bleModule == null) {
                    Log.e(CompanionServer.TAG, "Could not start BLE Advertising! Giving up");
                    CompanionServer.this.initialized.countDown();
                } else if (!CompanionServer.this.bleModule.startAdvertising()) {
                    CompanionServer.this.receiveHandler.postDelayed(new Runnable() { // from class: com.oculus.companion.server.CompanionServer.5.1
                        @Override // java.lang.Runnable
                        public void run() {
                            tryStartBluetooth(i2 + 1);
                        }
                    }, 5000L);
                } else {
                    CompanionServer.this.initialized.countDown();
                }
            }
        });
    }

    public void InjectBLE(Protocol.Request request) {
        if (Build.IS_USERDEBUG) {
            try {
                this.initialized.await();
            } catch (InterruptedException unused) {
            }
            if (this.receiveHandler == null) {
                Log.e(TAG, "CompanionServer injection failed - still not ready to receive after sleeping");
            }
            this.receiveHandler.dispatch(request);
        }
    }

    @Override // android.app.Service
    public void onCreate() {
        doStateInit();
        this.mHandshakeHandlerThread = new HandlerThread("Handshake Handler Thread");
        this.mHandshakeHandlerThread.start();
        this.mHandshakeStateHandler = new Handler(this.mHandshakeHandlerThread.getLooper()) { // from class: com.oculus.companion.server.CompanionServer.6
            @Override // android.os.Handler
            public void handleMessage(Message message) {
                MCSState mCSState = MCSState.getMCSState(message.what);
                if (CompanionServer.DEBUG) {
                    Log.d(CompanionServer.TAG, "State is " + mCSState);
                }
                int i = AnonymousClass7.$SwitchMap$com$oculus$companion$server$CompanionServer$MCSState[mCSState.ordinal()];
                if (i != 1) {
                    if (i == 2 || i == 3 || i == 4 || i == 5) {
                        CompanionServer.this.handleHandshakeState();
                    }
                }
            }
        };
        this.castController = new CastController(this);
        if (ServiceManager.checkService("CompanionService") == null) {
            if (DEBUG) {
                Log.d(TAG, "Starting ICompanionServer");
            }
            this.csBinder = new LocalBinder(this);
            ServiceManager.addService("CompanionService", this.csBinder);
        } else if (DEBUG) {
            Log.d(TAG, "ICompanionServer already running");
        }
        new SettingsManager().registerSettingsObserver("electric_grid_line_frequency", new LineFrequencyChangeObserver(), new Handler());
        ScreenshotActionsReceiver.addScreenshotActionFilter(getApplicationContext());
    }

    /* renamed from: com.oculus.companion.server.CompanionServer$7, reason: invalid class name */
    static /* synthetic */ class AnonymousClass7 {
        static final /* synthetic */ int[] $SwitchMap$com$oculus$companion$server$CompanionServer$DisconnectKey;
        static final /* synthetic */ int[] $SwitchMap$com$oculus$companion$server$CompanionServer$MCSState = new int[MCSState.values().length];
        static final /* synthetic */ int[] $SwitchMap$com$oculus$companion$server$ControllerManager$ControllerScanAndPairResult;
        static final /* synthetic */ int[] $SwitchMap$com$oculus$companion$server$Protocol$ControllerModel;
        static final /* synthetic */ int[] $SwitchMap$com$oculus$companion$server$Protocol$ControllerType;
        static final /* synthetic */ int[] $SwitchMap$com$oculus$companion$server$Protocol$Method;
        static final /* synthetic */ int[] $SwitchMap$com$oculus$companion$server$WifiModule$WifiModuleState;
        static final /* synthetic */ int[] $SwitchMap$com$oculus$os$MolokiniParams$ChargingStatus;

        static {
            try {
                $SwitchMap$com$oculus$companion$server$CompanionServer$MCSState[MCSState.MCS_STATE_INIT.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$com$oculus$companion$server$CompanionServer$MCSState[MCSState.MCS_FRESH_HELLO.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                $SwitchMap$com$oculus$companion$server$CompanionServer$MCSState[MCSState.MCS_EXCHANGE_HELLO.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                $SwitchMap$com$oculus$companion$server$CompanionServer$MCSState[MCSState.MCS_CHALLENGE_RESPONSE.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
            try {
                $SwitchMap$com$oculus$companion$server$CompanionServer$MCSState[MCSState.MCS_WAIT_FOR_COMMAND.ordinal()] = 5;
            } catch (NoSuchFieldError unused5) {
            }
            $SwitchMap$com$oculus$companion$server$CompanionServer$DisconnectKey = new int[DisconnectKey.values().length];
            try {
                $SwitchMap$com$oculus$companion$server$CompanionServer$DisconnectKey[DisconnectKey.ALL_KEEP_LAST.ordinal()] = 1;
            } catch (NoSuchFieldError unused6) {
            }
            try {
                $SwitchMap$com$oculus$companion$server$CompanionServer$DisconnectKey[DisconnectKey.MOST_RECENT.ordinal()] = 2;
            } catch (NoSuchFieldError unused7) {
            }
            try {
                $SwitchMap$com$oculus$companion$server$CompanionServer$DisconnectKey[DisconnectKey.ALL.ordinal()] = 3;
            } catch (NoSuchFieldError unused8) {
            }
            $SwitchMap$com$oculus$os$MolokiniParams$ChargingStatus = new int[MolokiniParams.ChargingStatus.values().length];
            try {
                $SwitchMap$com$oculus$os$MolokiniParams$ChargingStatus[MolokiniParams.ChargingStatus.CHARGING.ordinal()] = 1;
            } catch (NoSuchFieldError unused9) {
            }
            try {
                $SwitchMap$com$oculus$os$MolokiniParams$ChargingStatus[MolokiniParams.ChargingStatus.NOT_CHARGING.ordinal()] = 2;
            } catch (NoSuchFieldError unused10) {
            }
            $SwitchMap$com$oculus$companion$server$Protocol$ControllerModel = new int[Protocol.ControllerModel.values().length];
            try {
                $SwitchMap$com$oculus$companion$server$Protocol$ControllerModel[Protocol.ControllerModel.LCON.ordinal()] = 1;
            } catch (NoSuchFieldError unused11) {
            }
            try {
                $SwitchMap$com$oculus$companion$server$Protocol$ControllerModel[Protocol.ControllerModel.JEDI.ordinal()] = 2;
            } catch (NoSuchFieldError unused12) {
            }
            try {
                $SwitchMap$com$oculus$companion$server$Protocol$ControllerModel[Protocol.ControllerModel.STARLET.ordinal()] = 3;
            } catch (NoSuchFieldError unused13) {
            }
            try {
                $SwitchMap$com$oculus$companion$server$Protocol$ControllerModel[Protocol.ControllerModel.RUBY.ordinal()] = 4;
            } catch (NoSuchFieldError unused14) {
            }
            $SwitchMap$com$oculus$companion$server$Protocol$ControllerType = new int[Protocol.ControllerType.values().length];
            try {
                $SwitchMap$com$oculus$companion$server$Protocol$ControllerType[Protocol.ControllerType.SECONDARY.ordinal()] = 1;
            } catch (NoSuchFieldError unused15) {
            }
            try {
                $SwitchMap$com$oculus$companion$server$Protocol$ControllerType[Protocol.ControllerType.THIRD_PARTY.ordinal()] = 2;
            } catch (NoSuchFieldError unused16) {
            }
            $SwitchMap$com$oculus$companion$server$ControllerManager$ControllerScanAndPairResult = new int[ControllerManager.ControllerScanAndPairResult.values().length];
            try {
                $SwitchMap$com$oculus$companion$server$ControllerManager$ControllerScanAndPairResult[ControllerManager.ControllerScanAndPairResult.SUCCESS.ordinal()] = 1;
            } catch (NoSuchFieldError unused17) {
            }
            try {
                $SwitchMap$com$oculus$companion$server$ControllerManager$ControllerScanAndPairResult[ControllerManager.ControllerScanAndPairResult.ALREADY_IN_PROGRESS.ordinal()] = 2;
            } catch (NoSuchFieldError unused18) {
            }
            try {
                $SwitchMap$com$oculus$companion$server$ControllerManager$ControllerScanAndPairResult[ControllerManager.ControllerScanAndPairResult.TIMED_OUT.ordinal()] = 3;
            } catch (NoSuchFieldError unused19) {
            }
            try {
                $SwitchMap$com$oculus$companion$server$ControllerManager$ControllerScanAndPairResult[ControllerManager.ControllerScanAndPairResult.FAILED_TO_PAIR.ordinal()] = 4;
            } catch (NoSuchFieldError unused20) {
            }
            try {
                $SwitchMap$com$oculus$companion$server$ControllerManager$ControllerScanAndPairResult[ControllerManager.ControllerScanAndPairResult.INTERNAL_ERROR.ordinal()] = 5;
            } catch (NoSuchFieldError unused21) {
            }
            try {
                $SwitchMap$com$oculus$companion$server$ControllerManager$ControllerScanAndPairResult[ControllerManager.ControllerScanAndPairResult.UNKNOWN_ERROR.ordinal()] = 6;
            } catch (NoSuchFieldError unused22) {
            }
            $SwitchMap$com$oculus$companion$server$WifiModule$WifiModuleState = new int[WifiModule.WifiModuleState.values().length];
            try {
                $SwitchMap$com$oculus$companion$server$WifiModule$WifiModuleState[WifiModule.WifiModuleState.WIFI_BAD_PASSWORD.ordinal()] = 1;
            } catch (NoSuchFieldError unused23) {
            }
            try {
                $SwitchMap$com$oculus$companion$server$WifiModule$WifiModuleState[WifiModule.WifiModuleState.WIFI_OCULUS_REACHABLE.ordinal()] = 2;
            } catch (NoSuchFieldError unused24) {
            }
            try {
                $SwitchMap$com$oculus$companion$server$WifiModule$WifiModuleState[WifiModule.WifiModuleState.WIFI_AUTH_FAILURE.ordinal()] = 3;
            } catch (NoSuchFieldError unused25) {
            }
            try {
                $SwitchMap$com$oculus$companion$server$WifiModule$WifiModuleState[WifiModule.WifiModuleState.WIFI_AUTH_TIMEOUT.ordinal()] = 4;
            } catch (NoSuchFieldError unused26) {
            }
            try {
                $SwitchMap$com$oculus$companion$server$WifiModule$WifiModuleState[WifiModule.WifiModuleState.WIFI_CONNECTED.ordinal()] = 5;
            } catch (NoSuchFieldError unused27) {
            }
            try {
                $SwitchMap$com$oculus$companion$server$WifiModule$WifiModuleState[WifiModule.WifiModuleState.WIFI_IP_CONFIG_FAILURE.ordinal()] = 6;
            } catch (NoSuchFieldError unused28) {
            }
            try {
                $SwitchMap$com$oculus$companion$server$WifiModule$WifiModuleState[WifiModule.WifiModuleState.WIFI_DISCONNECTED.ordinal()] = 7;
            } catch (NoSuchFieldError unused29) {
            }
            try {
                $SwitchMap$com$oculus$companion$server$WifiModule$WifiModuleState[WifiModule.WifiModuleState.WIFI_NO_CONFIGURED_NETWORK.ordinal()] = 8;
            } catch (NoSuchFieldError unused30) {
            }
            try {
                $SwitchMap$com$oculus$companion$server$WifiModule$WifiModuleState[WifiModule.WifiModuleState.WIFI_DISABLED.ordinal()] = 9;
            } catch (NoSuchFieldError unused31) {
            }
            try {
                $SwitchMap$com$oculus$companion$server$WifiModule$WifiModuleState[WifiModule.WifiModuleState.WIFI_UNKNOWN.ordinal()] = 10;
            } catch (NoSuchFieldError unused32) {
            }
            try {
                $SwitchMap$com$oculus$companion$server$WifiModule$WifiModuleState[WifiModule.WifiModuleState.WIFI_UNSUPPORTED.ordinal()] = 11;
            } catch (NoSuchFieldError unused33) {
            }
            $SwitchMap$com$oculus$companion$server$Protocol$Method = new int[Protocol.Method.values().length];
            try {
                $SwitchMap$com$oculus$companion$server$Protocol$Method[Protocol.Method.PING.ordinal()] = 1;
            } catch (NoSuchFieldError unused34) {
            }
            try {
                $SwitchMap$com$oculus$companion$server$Protocol$Method[Protocol.Method.HELLO.ordinal()] = 2;
            } catch (NoSuchFieldError unused35) {
            }
            try {
                $SwitchMap$com$oculus$companion$server$Protocol$Method[Protocol.Method.AUTHENTICATE.ordinal()] = 3;
            } catch (NoSuchFieldError unused36) {
            }
            try {
                $SwitchMap$com$oculus$companion$server$Protocol$Method[Protocol.Method.WIFI_SCAN.ordinal()] = 4;
            } catch (NoSuchFieldError unused37) {
            }
            try {
                $SwitchMap$com$oculus$companion$server$Protocol$Method[Protocol.Method.WIFI_CONNECT.ordinal()] = 5;
            } catch (NoSuchFieldError unused38) {
            }
            try {
                $SwitchMap$com$oculus$companion$server$Protocol$Method[Protocol.Method.WIFI_RECONNECT.ordinal()] = 6;
            } catch (NoSuchFieldError unused39) {
            }
            try {
                $SwitchMap$com$oculus$companion$server$Protocol$Method[Protocol.Method.WIFI_ENABLE.ordinal()] = 7;
            } catch (NoSuchFieldError unused40) {
            }
            try {
                $SwitchMap$com$oculus$companion$server$Protocol$Method[Protocol.Method.WIFI_DISABLE.ordinal()] = 8;
            } catch (NoSuchFieldError unused41) {
            }
            try {
                $SwitchMap$com$oculus$companion$server$Protocol$Method[Protocol.Method.WIFI_FORGET.ordinal()] = 9;
            } catch (NoSuchFieldError unused42) {
            }
            try {
                $SwitchMap$com$oculus$companion$server$Protocol$Method[Protocol.Method.WIFI_STATUS.ordinal()] = 10;
            } catch (NoSuchFieldError unused43) {
            }
            try {
                $SwitchMap$com$oculus$companion$server$Protocol$Method[Protocol.Method.DISCOVER_CASTING_DEVICES.ordinal()] = 11;
            } catch (NoSuchFieldError unused44) {
            }
            try {
                $SwitchMap$com$oculus$companion$server$Protocol$Method[Protocol.Method.START_CASTING.ordinal()] = 12;
            } catch (NoSuchFieldError unused45) {
            }
            try {
                $SwitchMap$com$oculus$companion$server$Protocol$Method[Protocol.Method.STOP_CASTING.ordinal()] = 13;
            } catch (NoSuchFieldError unused46) {
            }
            try {
                $SwitchMap$com$oculus$companion$server$Protocol$Method[Protocol.Method.CASTING_STATUS.ordinal()] = 14;
            } catch (NoSuchFieldError unused47) {
            }
            try {
                $SwitchMap$com$oculus$companion$server$Protocol$Method[Protocol.Method.OCULUS_SET_USER_SECRET.ordinal()] = 15;
            } catch (NoSuchFieldError unused48) {
            }
            try {
                $SwitchMap$com$oculus$companion$server$Protocol$Method[Protocol.Method.OCULUS_SET_ACCESS_TOKEN.ordinal()] = 16;
            } catch (NoSuchFieldError unused49) {
            }
            try {
                $SwitchMap$com$oculus$companion$server$Protocol$Method[Protocol.Method.META_SET_ACCESS_TOKEN.ordinal()] = 17;
            } catch (NoSuchFieldError unused50) {
            }
            try {
                $SwitchMap$com$oculus$companion$server$Protocol$Method[Protocol.Method.META_SET_ACCESS_TOKEN_COMBINED.ordinal()] = 18;
            } catch (NoSuchFieldError unused51) {
            }
            try {
                $SwitchMap$com$oculus$companion$server$Protocol$Method[Protocol.Method.OCULUS_SECONDARY_ACCOUNT_LOGIN.ordinal()] = 19;
            } catch (NoSuchFieldError unused52) {
            }
            try {
                $SwitchMap$com$oculus$companion$server$Protocol$Method[Protocol.Method.META_SECONDARY_ACCOUNT_LOGIN.ordinal()] = 20;
            } catch (NoSuchFieldError unused53) {
            }
            try {
                $SwitchMap$com$oculus$companion$server$Protocol$Method[Protocol.Method.OCULUS_LOGOUT.ordinal()] = 21;
            } catch (NoSuchFieldError unused54) {
            }
            try {
                $SwitchMap$com$oculus$companion$server$Protocol$Method[Protocol.Method.OCULUS_SECONDARY_USER_ADD.ordinal()] = 22;
            } catch (NoSuchFieldError unused55) {
            }
            try {
                $SwitchMap$com$oculus$companion$server$Protocol$Method[Protocol.Method.OCULUS_SECONDARY_USER_REMOVE.ordinal()] = 23;
            } catch (NoSuchFieldError unused56) {
            }
            try {
                $SwitchMap$com$oculus$companion$server$Protocol$Method[Protocol.Method.WIPE_DATA.ordinal()] = 24;
            } catch (NoSuchFieldError unused57) {
            }
            try {
                $SwitchMap$com$oculus$companion$server$Protocol$Method[Protocol.Method.OTA_CHECK_AVAILABILITY.ordinal()] = 25;
            } catch (NoSuchFieldError unused58) {
            }
            try {
                $SwitchMap$com$oculus$companion$server$Protocol$Method[Protocol.Method.OTA_MANUAL_UPDATE.ordinal()] = 26;
            } catch (NoSuchFieldError unused59) {
            }
            try {
                $SwitchMap$com$oculus$companion$server$Protocol$Method[Protocol.Method.DEV_MODE_SET.ordinal()] = 27;
            } catch (NoSuchFieldError unused60) {
            }
            try {
                $SwitchMap$com$oculus$companion$server$Protocol$Method[Protocol.Method.AX_GET_ENABLED_SETTINGS_BY_CATEGORY.ordinal()] = 28;
            } catch (NoSuchFieldError unused61) {
            }
            try {
                $SwitchMap$com$oculus$companion$server$Protocol$Method[Protocol.Method.AX_UPDATE_SETTING.ordinal()] = 29;
            } catch (NoSuchFieldError unused62) {
            }
            try {
                $SwitchMap$com$oculus$companion$server$Protocol$Method[Protocol.Method.AX_FONT_SIZE_REQUEST.ordinal()] = 30;
            } catch (NoSuchFieldError unused63) {
            }
            try {
                $SwitchMap$com$oculus$companion$server$Protocol$Method[Protocol.Method.AX_FONT_SIZE_RESPONSE.ordinal()] = 31;
            } catch (NoSuchFieldError unused64) {
            }
            try {
                $SwitchMap$com$oculus$companion$server$Protocol$Method[Protocol.Method.AX_COLOR_CORRECTION_ENABLED_REQUEST.ordinal()] = 32;
            } catch (NoSuchFieldError unused65) {
            }
            try {
                $SwitchMap$com$oculus$companion$server$Protocol$Method[Protocol.Method.AX_COLOR_CORRECTION_ENABLED_RESPONSE.ordinal()] = 33;
            } catch (NoSuchFieldError unused66) {
            }
            try {
                $SwitchMap$com$oculus$companion$server$Protocol$Method[Protocol.Method.AX_COLOR_CORRECTION_VALUE_REQUEST.ordinal()] = 34;
            } catch (NoSuchFieldError unused67) {
            }
            try {
                $SwitchMap$com$oculus$companion$server$Protocol$Method[Protocol.Method.AX_COLOR_CORRECTION_VALUE_RESPONSE.ordinal()] = 35;
            } catch (NoSuchFieldError unused68) {
            }
            try {
                $SwitchMap$com$oculus$companion$server$Protocol$Method[Protocol.Method.AX_DISPLAY_CONTRAST_REQUEST.ordinal()] = 36;
            } catch (NoSuchFieldError unused69) {
            }
            try {
                $SwitchMap$com$oculus$companion$server$Protocol$Method[Protocol.Method.AX_DISPLAY_CONTRAST_RESPONSE.ordinal()] = 37;
            } catch (NoSuchFieldError unused70) {
            }
            try {
                $SwitchMap$com$oculus$companion$server$Protocol$Method[Protocol.Method.AX_CONTROLLER_VIBRATION_REQUEST.ordinal()] = 38;
            } catch (NoSuchFieldError unused71) {
            }
            try {
                $SwitchMap$com$oculus$companion$server$Protocol$Method[Protocol.Method.AX_CONTROLLER_VIBRATION_RESPONSE.ordinal()] = 39;
            } catch (NoSuchFieldError unused72) {
            }
            try {
                $SwitchMap$com$oculus$companion$server$Protocol$Method[Protocol.Method.AX_SWITCH_OCULUS_MENU_BUTTON_REQUEST.ordinal()] = 40;
            } catch (NoSuchFieldError unused73) {
            }
            try {
                $SwitchMap$com$oculus$companion$server$Protocol$Method[Protocol.Method.AX_SWITCH_OCULUS_MENU_BUTTON_RESPONSE.ordinal()] = 41;
            } catch (NoSuchFieldError unused74) {
            }
            try {
                $SwitchMap$com$oculus$companion$server$Protocol$Method[Protocol.Method.AX_BOOST_HEIGHT_REQUEST.ordinal()] = 42;
            } catch (NoSuchFieldError unused75) {
            }
            try {
                $SwitchMap$com$oculus$companion$server$Protocol$Method[Protocol.Method.AX_BOOST_HEIGHT_RESPONSE.ordinal()] = 43;
            } catch (NoSuchFieldError unused76) {
            }
            try {
                $SwitchMap$com$oculus$companion$server$Protocol$Method[Protocol.Method.AX_MONO_AUDIO_REQUEST.ordinal()] = 44;
            } catch (NoSuchFieldError unused77) {
            }
            try {
                $SwitchMap$com$oculus$companion$server$Protocol$Method[Protocol.Method.AX_MONO_AUDIO_RESPONSE.ordinal()] = 45;
            } catch (NoSuchFieldError unused78) {
            }
            try {
                $SwitchMap$com$oculus$companion$server$Protocol$Method[Protocol.Method.AX_AUDIO_BALANCE_REQUEST.ordinal()] = 46;
            } catch (NoSuchFieldError unused79) {
            }
            try {
                $SwitchMap$com$oculus$companion$server$Protocol$Method[Protocol.Method.AX_AUDIO_BALANCE_RESPONSE.ordinal()] = 47;
            } catch (NoSuchFieldError unused80) {
            }
            try {
                $SwitchMap$com$oculus$companion$server$Protocol$Method[Protocol.Method.START_WIRELESS_PAIRING_SERVER.ordinal()] = 48;
            } catch (NoSuchFieldError unused81) {
            }
            try {
                $SwitchMap$com$oculus$companion$server$Protocol$Method[Protocol.Method.GET_WIRELESS_PAIRING_DETAILS.ordinal()] = 49;
            } catch (NoSuchFieldError unused82) {
            }
            try {
                $SwitchMap$com$oculus$companion$server$Protocol$Method[Protocol.Method.DEV_MODE_STATUS.ordinal()] = 50;
            } catch (NoSuchFieldError unused83) {
            }
            try {
                $SwitchMap$com$oculus$companion$server$Protocol$Method[Protocol.Method.ADB_MODE_SET.ordinal()] = 51;
            } catch (NoSuchFieldError unused84) {
            }
            try {
                $SwitchMap$com$oculus$companion$server$Protocol$Method[Protocol.Method.ADB_MODE_STATUS.ordinal()] = 52;
            } catch (NoSuchFieldError unused85) {
            }
            try {
                $SwitchMap$com$oculus$companion$server$Protocol$Method[Protocol.Method.MTP_MODE_SET.ordinal()] = 53;
            } catch (NoSuchFieldError unused86) {
            }
            try {
                $SwitchMap$com$oculus$companion$server$Protocol$Method[Protocol.Method.MTP_MODE_STATUS.ordinal()] = 54;
            } catch (NoSuchFieldError unused87) {
            }
            try {
                $SwitchMap$com$oculus$companion$server$Protocol$Method[Protocol.Method.PIN_SET.ordinal()] = 55;
            } catch (NoSuchFieldError unused88) {
            }
            try {
                $SwitchMap$com$oculus$companion$server$Protocol$Method[Protocol.Method.PIN_REAUTH_STATUS.ordinal()] = 56;
            } catch (NoSuchFieldError unused89) {
            }
            try {
                $SwitchMap$com$oculus$companion$server$Protocol$Method[Protocol.Method.PIN_STATUS.ordinal()] = 57;
            } catch (NoSuchFieldError unused90) {
            }
            try {
                $SwitchMap$com$oculus$companion$server$Protocol$Method[Protocol.Method.PIN_LOCK.ordinal()] = 58;
            } catch (NoSuchFieldError unused91) {
            }
            try {
                $SwitchMap$com$oculus$companion$server$Protocol$Method[Protocol.Method.PIN_UNLOCK.ordinal()] = 59;
            } catch (NoSuchFieldError unused92) {
            }
            try {
                $SwitchMap$com$oculus$companion$server$Protocol$Method[Protocol.Method.PIN_VERIFY.ordinal()] = 60;
            } catch (NoSuchFieldError unused93) {
            }
            try {
                $SwitchMap$com$oculus$companion$server$Protocol$Method[Protocol.Method.PIN_RESET.ordinal()] = 61;
            } catch (NoSuchFieldError unused94) {
            }
            try {
                $SwitchMap$com$oculus$companion$server$Protocol$Method[Protocol.Method.CONTROLLER_SCAN.ordinal()] = 62;
            } catch (NoSuchFieldError unused95) {
            }
            try {
                $SwitchMap$com$oculus$companion$server$Protocol$Method[Protocol.Method.CONTROLLER_PAIR.ordinal()] = 63;
            } catch (NoSuchFieldError unused96) {
            }
            try {
                $SwitchMap$com$oculus$companion$server$Protocol$Method[Protocol.Method.CONTROLLER_STATUS.ordinal()] = 64;
            } catch (NoSuchFieldError unused97) {
            }
            try {
                $SwitchMap$com$oculus$companion$server$Protocol$Method[Protocol.Method.CONTROLLER_UNPAIR.ordinal()] = 65;
            } catch (NoSuchFieldError unused98) {
            }
            try {
                $SwitchMap$com$oculus$companion$server$Protocol$Method[Protocol.Method.CONTROLLER_SET_HANDEDNESS.ordinal()] = 66;
            } catch (NoSuchFieldError unused99) {
            }
            try {
                $SwitchMap$com$oculus$companion$server$Protocol$Method[Protocol.Method.CONTROLLER_SCAN_AND_PAIR.ordinal()] = 67;
            } catch (NoSuchFieldError unused100) {
            }
            try {
                $SwitchMap$com$oculus$companion$server$Protocol$Method[Protocol.Method.CONTROLLER_VERIFY_CONNECTABLE.ordinal()] = 68;
            } catch (NoSuchFieldError unused101) {
            }
            try {
                $SwitchMap$com$oculus$companion$server$Protocol$Method[Protocol.Method.VERIFY_MULTIPLE_CONTROLLERS_CONNECTABLE.ordinal()] = 69;
            } catch (NoSuchFieldError unused102) {
            }
            try {
                $SwitchMap$com$oculus$companion$server$Protocol$Method[Protocol.Method.HMD_STATUS.ordinal()] = 70;
            } catch (NoSuchFieldError unused103) {
            }
            try {
                $SwitchMap$com$oculus$companion$server$Protocol$Method[Protocol.Method.HMD_VERSION.ordinal()] = 71;
            } catch (NoSuchFieldError unused104) {
            }
            try {
                $SwitchMap$com$oculus$companion$server$Protocol$Method[Protocol.Method.HMD_CAPABILITIES.ordinal()] = 72;
            } catch (NoSuchFieldError unused105) {
            }
            try {
                $SwitchMap$com$oculus$companion$server$Protocol$Method[Protocol.Method.HMD_EXTERNAL_BATTERY_STATUS.ordinal()] = 73;
            } catch (NoSuchFieldError unused106) {
            }
            try {
                $SwitchMap$com$oculus$companion$server$Protocol$Method[Protocol.Method.APP_LAUNCH.ordinal()] = 74;
            } catch (NoSuchFieldError unused107) {
            }
            try {
                $SwitchMap$com$oculus$companion$server$Protocol$Method[Protocol.Method.LOCALE_SET.ordinal()] = 75;
            } catch (NoSuchFieldError unused108) {
            }
            try {
                $SwitchMap$com$oculus$companion$server$Protocol$Method[Protocol.Method.TIME_SET.ordinal()] = 76;
            } catch (NoSuchFieldError unused109) {
            }
            try {
                $SwitchMap$com$oculus$companion$server$Protocol$Method[Protocol.Method.HEALTH_AND_SAFETY_WARNING_SET.ordinal()] = 77;
            } catch (NoSuchFieldError unused110) {
            }
            try {
                $SwitchMap$com$oculus$companion$server$Protocol$Method[Protocol.Method.NUX_COMPLETED.ordinal()] = 78;
            } catch (NoSuchFieldError unused111) {
            }
            try {
                $SwitchMap$com$oculus$companion$server$Protocol$Method[Protocol.Method.SKIP_HIGH_PRI_APPS_DOWNLOAD.ordinal()] = 79;
            } catch (NoSuchFieldError unused112) {
            }
            try {
                $SwitchMap$com$oculus$companion$server$Protocol$Method[Protocol.Method.OTA_ENABLED_STATUS.ordinal()] = 80;
            } catch (NoSuchFieldError unused113) {
            }
            try {
                $SwitchMap$com$oculus$companion$server$Protocol$Method[Protocol.Method.OTA_ENABLED_SET.ordinal()] = 81;
            } catch (NoSuchFieldError unused114) {
            }
            try {
                $SwitchMap$com$oculus$companion$server$Protocol$Method[Protocol.Method.MIRROR_REQUEST.ordinal()] = 82;
            } catch (NoSuchFieldError unused115) {
            }
            try {
                $SwitchMap$com$oculus$companion$server$Protocol$Method[Protocol.Method.CRASH_REPORTS_ENABLED_SET.ordinal()] = 83;
            } catch (NoSuchFieldError unused116) {
            }
            try {
                $SwitchMap$com$oculus$companion$server$Protocol$Method[Protocol.Method.CRASH_REPORTS_ENABLED_STATUS.ordinal()] = 84;
            } catch (NoSuchFieldError unused117) {
            }
            try {
                $SwitchMap$com$oculus$companion$server$Protocol$Method[Protocol.Method.AUTOWAKE_SET.ordinal()] = 85;
            } catch (NoSuchFieldError unused118) {
            }
            try {
                $SwitchMap$com$oculus$companion$server$Protocol$Method[Protocol.Method.AUTOWAKE_STATUS.ordinal()] = 86;
            } catch (NoSuchFieldError unused119) {
            }
            try {
                $SwitchMap$com$oculus$companion$server$Protocol$Method[Protocol.Method.MANAGED_MODE_SET.ordinal()] = 87;
            } catch (NoSuchFieldError unused120) {
            }
            try {
                $SwitchMap$com$oculus$companion$server$Protocol$Method[Protocol.Method.MANAGED_MODE_STATUS.ordinal()] = 88;
            } catch (NoSuchFieldError unused121) {
            }
            try {
                $SwitchMap$com$oculus$companion$server$Protocol$Method[Protocol.Method.AUTOSLEEP_TIME_SET.ordinal()] = 89;
            } catch (NoSuchFieldError unused122) {
            }
            try {
                $SwitchMap$com$oculus$companion$server$Protocol$Method[Protocol.Method.AUTOSLEEP_TIME_STATUS.ordinal()] = 90;
            } catch (NoSuchFieldError unused123) {
            }
            try {
                $SwitchMap$com$oculus$companion$server$Protocol$Method[Protocol.Method.NAME_SET.ordinal()] = 91;
            } catch (NoSuchFieldError unused124) {
            }
            try {
                $SwitchMap$com$oculus$companion$server$Protocol$Method[Protocol.Method.TEXT_SEND.ordinal()] = 92;
            } catch (NoSuchFieldError unused125) {
            }
            try {
                $SwitchMap$com$oculus$companion$server$Protocol$Method[Protocol.Method.LINE_FREQUENCY_SET.ordinal()] = 93;
            } catch (NoSuchFieldError unused126) {
            }
            try {
                $SwitchMap$com$oculus$companion$server$Protocol$Method[Protocol.Method.LINE_FREQUENCY_STATUS.ordinal()] = 94;
            } catch (NoSuchFieldError unused127) {
            }
            try {
                $SwitchMap$com$oculus$companion$server$Protocol$Method[Protocol.Method.RESET_GUARDIAN.ordinal()] = 95;
            } catch (NoSuchFieldError unused128) {
            }
            try {
                $SwitchMap$com$oculus$companion$server$Protocol$Method[Protocol.Method.RESET_HEADSET_VIEW.ordinal()] = 96;
            } catch (NoSuchFieldError unused129) {
            }
            try {
                $SwitchMap$com$oculus$companion$server$Protocol$Method[Protocol.Method.TOGGLE_PASSTHROUGH.ordinal()] = 97;
            } catch (NoSuchFieldError unused130) {
            }
            try {
                $SwitchMap$com$oculus$companion$server$Protocol$Method[Protocol.Method.DEVELOPMENT_LICENSE_DETAILS.ordinal()] = 98;
            } catch (NoSuchFieldError unused131) {
            }
            try {
                $SwitchMap$com$oculus$companion$server$Protocol$Method[Protocol.Method.DEVELOPMENT_LICENSE_REFRESH.ordinal()] = 99;
            } catch (NoSuchFieldError unused132) {
            }
            try {
                $SwitchMap$com$oculus$companion$server$Protocol$Method[Protocol.Method.PHONE_NOTIFICATION_SET.ordinal()] = 100;
            } catch (NoSuchFieldError unused133) {
            }
            try {
                $SwitchMap$com$oculus$companion$server$Protocol$Method[Protocol.Method.PHONE_NOTIFICATION_STATUS.ordinal()] = 101;
            } catch (NoSuchFieldError unused134) {
            }
            try {
                $SwitchMap$com$oculus$companion$server$Protocol$Method[Protocol.Method.INPUT_EVENT_SEND.ordinal()] = 102;
            } catch (NoSuchFieldError unused135) {
            }
            try {
                $SwitchMap$com$oculus$companion$server$Protocol$Method[Protocol.Method.MANAGED_DEVICE_STATUS.ordinal()] = 103;
            } catch (NoSuchFieldError unused136) {
            }
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public String getLoggedInUserId(Context context, UserHandle userHandle) {
        return CompanionService.getUserId(context, "com.oculus");
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void persistKillSwitchToken() throws SecurityException, IOException {
        FileOutputStream fileOutputStream = null;
        try {
            File file = new File("/persist/srt_push/token");
            if (file.exists()) {
                Log.w(TAG, "Anti-Piracy KillSwitch file already exists");
                return;
            }
            FileOutputStream fileOutputStream2 = new FileOutputStream(file);
            try {
                fileOutputStream2.write(1);
                fileOutputStream2.close();
            } catch (Throwable th) {
                th = th;
                fileOutputStream = fileOutputStream2;
                if (fileOutputStream != null) {
                    fileOutputStream.close();
                }
                throw th;
            }
        } catch (Throwable th2) {
            th = th2;
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void requestLineFrequency(String str) {
        if (DEBUG) {
            Log.d(TAG, "requestLineFrequency called");
        }
        new LineFrequencyServiceContract().startLineFrequencyService(getApplicationContext(), str);
    }

    class LineFrequencyChangeObserver implements SettingsObserverCallback {
        LineFrequencyChangeObserver() {
        }

        public void onSettingChange(String str) {
            if (CompanionServer.DEBUG) {
                Log.d(CompanionServer.TAG, "CompanionServer onSettingChange called for setting : " + str);
            }
            if ("electric_grid_line_frequency".equals(str)) {
                CompanionServer.this.requestLineFrequency("OC_LOCATION_USER_SET_LINE_FREQUENCY");
            }
        }
    }

    public class LocalBinder extends ICompanionServer.Stub {
        private final Context context;
        private final TrustedCallerVerifier trustedCallerVerifier;

        public LocalBinder(Context context) {
            this.context = context;
            HashMultimap create = HashMultimap.create();
            create.put(SignatureHelper.OCULUS_PRIV_APPS_RELEASE_SIG, "com.oculus.alpenglow");
            create.put(SignatureHelper.OCULUS_CORE_APPS_RELEASE_SIGNATURE, "com.oculus.horizon");
            if (CompanionServer.IS_DEBUG_BUILD) {
                create.put(SignatureHelper.FBANDROID_FIRST_PARTY_DEBUG_SIG, "com.oculus.alpenglow");
                create.put(SignatureHelper.FBANDROID_FIRST_PARTY_DEBUG_SIG, "com.oculus.horizon");
            }
            this.trustedCallerVerifier = new TrustedCallerVerifier(create, context, context.getPackageManager());
        }

        public CompanionServer getService() {
            return CompanionServer.this;
        }

        public String getUserId(int i) {
            if (CompanionServer.DEBUG) {
                Log.d(CompanionServer.TAG, "getUserId called");
            }
            if (ICompanionServer.Stub.getCallingUid() != Process.myUid()) {
                this.trustedCallerVerifier.enforceTrustedCaller();
            }
            CompanionServer companionServer = CompanionServer.this;
            return companionServer.getLoggedInUserId(companionServer.getApplicationContext(), UserHandle.getUserHandleForUid(i));
        }

        public void performRemoteWipe(IRemoteWipeCallback iRemoteWipeCallback) {
            if (CompanionServer.DEBUG) {
                Log.d(CompanionServer.TAG, "performRemoteWipe called");
            }
            if (Binder.getCallingPid() != Process.myPid()) {
                if (CompanionServer.DEBUG) {
                    Log.d(CompanionServer.TAG, "performRemoteWipe is not called within Companion Server process");
                }
                this.trustedCallerVerifier.enforceTrustedCaller();
            }
            try {
                try {
                    ((StorageManager) this.context.getSystemService(StorageManager.class)).destroyUserKey(UserHandle.getCallingUserId());
                    Log.w(CompanionServer.TAG, "wiped user encryption keys");
                } catch (Exception e) {
                    try {
                        Log.e(CompanionServer.TAG, "failed to wipe encryption keys, reporting failure");
                        iRemoteWipeCallback.onFailure(e.getMessage());
                    } catch (RemoteException e2) {
                        Log.e(CompanionServer.TAG, "failed to invoke success callback", e2);
                    }
                }
                iRemoteWipeCallback.onSuccess();
                Log.w(CompanionServer.TAG, "reported remote wipe success");
            } finally {
                CompanionDeviceAdmin.wipeData(this.context);
                Log.w(CompanionServer.TAG, "initiated factory reset");
            }
        }

        public void sendRemoteWipe(final int i) {
            if (i == CompanionManager.Source.UNKNOWN.getValue()) {
                return;
            }
            HandlerThread handlerThread = new HandlerThread("RemoteWipeRetryThread");
            handlerThread.start();
            new Handler(handlerThread.getLooper()).post(new Runnable() { // from class: com.oculus.companion.server.CompanionServer.LocalBinder.1
                @Override // java.lang.Runnable
                public void run() {
                    if (LocalBinder.this.sendRemoteWipeImpl(new WipeRequester(i))) {
                        Looper.myLooper().quitSafely();
                    }
                }
            });
        }

        @VisibleForTesting
        public RemoteWipeMethods getMethods() {
            return new RemoteWipeMethods(CompanionServer.this.getApplicationContext());
        }

        @VisibleForTesting
        public boolean sendRemoteWipeImpl(WipeRequester wipeRequester) {
            final RemoteWipeMethods methods = getMethods();
            if (wipeRequester.incrementAttemptNum() > 3) {
                CompanionServer.this.logEvent("remote_wipe", "Failed all 3 retries," + wipeRequester, 6, true);
                return true;
            }
            try {
                String queryPersistedConfigWipeRequestStatus = methods.queryPersistedConfigWipeRequestStatus();
                boolean equals = queryPersistedConfigWipeRequestStatus.equals("PENDING");
                boolean equals2 = queryPersistedConfigWipeRequestStatus.equals("DRY_RUN_PENDING");
                if (!equals && !equals2 && wipeRequester.getSource() != CompanionManager.Source.COLD_START) {
                    reportErrorAndRetry(wipeRequester, "Strangely, backend claims no wipe pending.", null);
                    return false;
                }
                if (equals2) {
                    methods.notifyWipeComplete(null, true);
                    return true;
                }
                performRemoteWipe(new IRemoteWipeCallback.Stub() { // from class: com.oculus.companion.server.CompanionServer.LocalBinder.2
                    public void onSuccess() {
                        CompanionServer.this.logEvent("remote_wipe", "oculus_mobile_remote_wipe_success", 3, false);
                        methods.notifyWipeComplete(null, false);
                    }

                    public void onFailure(String str) {
                        CompanionServer.this.logEvent("remote_wipe", "oculus_mobile_remote_wipe_fail: " + str, 6, true);
                        methods.notifyWipeComplete(str, false);
                    }
                });
                return true;
            } catch (RemoteException e) {
                reportErrorAndRetry(wipeRequester, "Error verifying pending remote wipe: ", e);
                return false;
            } catch (Exception e2) {
                reportErrorAndRetry(wipeRequester, "Failed to query remote wipe status", e2);
                return false;
            }
        }

        @VisibleForTesting
        public void reportErrorAndRetry(final WipeRequester wipeRequester, String str, Exception exc) {
            CompanionServer.this.logEvent("remote_wipe", "oculus_mobile_remote_wipe_retry: " + wipeRequester + ", " + str + ", " + exc, 6, true);
            new Handler().postDelayed(new Runnable() { // from class: com.oculus.companion.server.CompanionServer.LocalBinder.3
                @Override // java.lang.Runnable
                public void run() {
                    if (LocalBinder.this.sendRemoteWipeImpl(wipeRequester)) {
                        Looper.myLooper().quitSafely();
                    }
                }
            }, getRemoteWipeRetryInterval());
        }

        @VisibleForTesting
        public long getRemoteWipeRetryInterval() {
            return CompanionServer.REMOTE_WIPE_RETRY_INTERVAL;
        }

        public void claimDevice(String str) {
            this.trustedCallerVerifier.enforceTrustedCaller();
            CompanionServer.this.logEvent("claim_device", "Started", 3, true);
            if (CompanionServer.this.setUserSecret(CompanionUtil.hexToBytes(str), true, "claim_device")) {
                CompanionServer.this.dropConnection(DisconnectKey.ALL);
                CompanionServer.this.bleModule.setClaimed(true);
                return;
            }
            throw new IllegalStateException("Device already claimed");
        }

        public void performAntiPiracyKillSwitchAction() {
            if (!this.context.getPackageManager().hasSystemFeature("oculus.software.anti_piracy")) {
                Log.w(CompanionServer.TAG, "Anti-Piracy Feature is not supported");
                return;
            }
            CompanionService.setAdbEnabled(this.context, false);
            try {
                CompanionServer.this.persistKillSwitchToken();
            } catch (IOException | SecurityException e) {
                Log.e(CompanionServer.TAG, "Failed to perform Anti-Piracy Kill Switch Action", e);
            }
        }

        public boolean getLegacyPreOtaComplete() {
            SecureStorage secureStorage = SecureStorage.getInstance(this.context);
            if (secureStorage.hasKey("vr_ready")) {
                return secureStorage.getBooleanValue("vr_ready");
            }
            return false;
        }

        public String getLegacyNuxOtaState() {
            SecureStorage secureStorage = SecureStorage.getInstance(this.context);
            if (secureStorage.hasKey("nux_status")) {
                return secureStorage.getStringValue("nux_status");
            }
            return null;
        }

        protected void dump(FileDescriptor fileDescriptor, PrintWriter printWriter, String[] strArr) {
            printWriter.write("------------------------ BEGIN SERVER STATE ------------------------\n");
            if (CompanionServer.this.companionState != null) {
                CompanionServer.this.companionState.dumpInfo(printWriter);
            } else {
                printWriter.write("companionState = null\n");
            }
            printWriter.write("------------------------- END SERVER STATE -------------------------\n");
        }

        public void onShellCommand(FileDescriptor fileDescriptor, FileDescriptor fileDescriptor2, FileDescriptor fileDescriptor3, String[] strArr, ShellCallback shellCallback, ResultReceiver resultReceiver) throws RemoteException {
            String format;
            if (fileDescriptor3 != null) {
                fileDescriptor2 = fileDescriptor3;
            }
            FastPrintWriter fastPrintWriter = new FastPrintWriter(new FileOutputStream(fileDescriptor2));
            fastPrintWriter.println("------------------------ CompanionServer: Connect to WiFi ------------------------\n");
            try {
                try {
                    format = String.format("Options \n %s, %s (string) The name (SSID) of the network to connect \n %s, %s (string) The password of the network to connect to \n", "-n", "--network-name", "-k", "--network-password");
                } catch (InterruptedException e) {
                    Log.w(CompanionServer.TAG, "dumpInfo unhandled InterruptedException: " + e);
                }
                if (strArr.length != 4) {
                    fastPrintWriter.println(format);
                } else {
                    if (!strArr[0].equals("--network-name") && !strArr[0].equals("-n")) {
                        fastPrintWriter.println(format);
                    }
                    String str = strArr[1];
                    if (!strArr[2].equals("--network-password") && !strArr[2].equals("-k")) {
                        fastPrintWriter.println(format);
                    }
                    fastPrintWriter.println(String.format("Wifi State: %s", CompanionService.provisionWifi(CompanionServer.this.wifiModule, str, "", strArr[3], Protocol.WifiAuthentication.WPA, false).name()));
                }
            } finally {
                fastPrintWriter.flush();
                resultReceiver.send(0, null);
            }
        }
    }
}
