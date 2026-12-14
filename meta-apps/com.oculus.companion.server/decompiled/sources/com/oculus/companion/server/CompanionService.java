package com.oculus.companion.server;

import android.R;
import android.accounts.Account;
import android.accounts.AccountManager;
import android.accounts.AccountManagerCallback;
import android.accounts.AccountManagerFuture;
import android.accounts.AuthenticatorException;
import android.accounts.OperationCanceledException;
import android.app.ActivityManager;
import android.app.ActivityManagerNative;
import android.app.AlarmManager;
import android.app.AppOpsManager;
import android.app.IActivityManager;
import android.app.IntentService;
import android.app.KeyguardManager;
import android.app.admin.DevicePolicyManager;
import android.bluetooth.BluetoothAdapter;
import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import android.content.ServiceConnection;
import android.content.pm.PackageManager;
import android.content.res.Configuration;
import android.hardware.usb.UsbManager;
import android.location.Location;
import android.net.wifi.ScanResult;
import android.os.Build;
import android.os.Bundle;
import android.os.Handler;
import android.os.IBinder;
import android.os.LocaleList;
import android.os.Parcel;
import android.os.Parcelable;
import android.os.PowerManager;
import android.os.RemoteException;
import android.os.ResultReceiver;
import android.os.SystemProperties;
import android.os.UserHandle;
import android.os.storage.StorageManager;
import android.provider.Settings;
import android.support.v4.content.LocalBroadcastManager;
import android.text.TextUtils;
import android.util.Log;
import android.util.Pair;
import com.android.internal.annotations.VisibleForTesting;
import com.android.internal.policy.IKeyguardDismissCallback;
import com.android.internal.policy.IKeyguardService;
import com.android.internal.widget.LockPatternUtils;
import com.google.protobuf.ByteString;
import com.oculus.aidl.ILocationCallback;
import com.oculus.aidl.ILocationServiceInterface;
import com.oculus.authapi.AuthControl;
import com.oculus.authapi.AuthError;
import com.oculus.authapi.OVRAuth;
import com.oculus.companion.server.CompanionServer;
import com.oculus.companion.server.ControllerManager;
import com.oculus.companion.server.Protocol;
import com.oculus.companion.server.WifiModule;
import com.oculus.companion.server.casting.CastBroadcastReceiver;
import com.oculus.companion.server.utils.PrefstoreManager;
import com.oculus.os.SettingsManager;
import com.oculus.os.VrAccountManager;
import com.oculus.security.CallerInfoHelper;
import java.io.DataInputStream;
import java.io.File;
import java.io.FileInputStream;
import java.io.IOException;
import java.nio.charset.StandardCharsets;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Collections;
import java.util.Comparator;
import java.util.HashMap;
import java.util.List;
import java.util.Locale;
import java.util.TimeZone;
import java.util.concurrent.CountDownLatch;
import java.util.concurrent.TimeUnit;
import java.util.concurrent.atomic.AtomicBoolean;
import oculus.internal.BlockingResultReceiver;
import oculus.internal.LockPatternUtilsCompat;
import oculus.internal.binder.LocalBinder;

/* loaded from: classes.dex */
public class CompanionService extends IntentService {
    private static final String TAG = "CompanionService";
    private static CompanionServer.LocalBinder binder;
    private static KGServiceConnection mKGConnection;
    private LocalBinder<CompanionService> mLocalBinder;
    private final Object mLocalBinderLock;
    private Telemetry mTelemetry;
    static final long TIMEOUT_MILLIS = TimeUnit.SECONDS.toMillis(5);
    private static final ComponentName ANTI_PIRACY_SERVICE_COMPONENT = new ComponentName("com.oculus.ocms", "com.oculus.ocms.antipiracy.internal.AntiPiracyIntentService");
    private static IKeyguardService mIks = null;
    private static Object kgsLock = new Object();
    private static CompanionServer mCS = null;
    private static final Object csLock = new Object();
    private static boolean csBound = false;
    private static final CompanionServerConnection csServerConnection = new CompanionServerConnection();

    interface CompanionKeyguardCallback {
        void updateKeyguardStatus(IKeyguardService iKeyguardService);
    }

    static String getAccountName(String str) {
        return "com.meta" == str ? "Meta" : "com.oculus" == str ? "Oculus" : "";
    }

    static String getLoginStatusKey(String str) {
        return "com.oculus" == str ? "login_status" : "com.meta" == str ? "login_status_meta" : "";
    }

    static String getTokenKey(String str) {
        return "com.oculus" == str ? "access_token" : "com.meta" == str ? "access_token_meta" : "";
    }

    public static boolean intToBool(int i) {
        return i == 1;
    }

    public CompanionService() {
        super(TAG);
        this.mTelemetry = null;
        this.mLocalBinder = null;
        this.mLocalBinderLock = new Object();
    }

    @Override // android.app.IntentService, android.app.Service
    public IBinder onBind(Intent intent) {
        Log.i(TAG, "A client is binding to the Companion Service");
        synchronized (this.mLocalBinderLock) {
            if (this.mLocalBinder == null) {
                this.mLocalBinder = new LocalBinder<>(this);
            }
        }
        return this.mLocalBinder;
    }

    private class LocationHelper extends ILocationCallback.Stub implements ServiceConnection {
        private final Context mContext;
        private ILocationServiceInterface mILocationServiceInterface;
        private CountDownLatch mLatch;
        private String mTimeZone;

        private LocationHelper(Context context) {
            this.mContext = context;
            this.mLatch = new CountDownLatch(1);
            this.mTimeZone = null;
        }

        /* JADX INFO: Access modifiers changed from: private */
        public String getTimezone() {
            if (this.mILocationServiceInterface == null) {
                try {
                    Intent intent = new Intent();
                    intent.setComponent(new ComponentName("com.oculus.ocms", "com.oculus.ocms.locationservices.LocationService"));
                    this.mContext.bindService(intent, this, 1);
                    this.mLatch.await(15L, TimeUnit.SECONDS);
                } catch (Exception e) {
                    Log.e(CompanionService.TAG, "Error: " + e.getLocalizedMessage());
                    return this.mTimeZone;
                }
            }
            if (this.mILocationServiceInterface == null) {
                if (CompanionServer.DEBUG) {
                    Log.e(CompanionService.TAG, "Failed to connect to LocationService");
                }
                return this.mTimeZone;
            }
            if (CompanionServer.DEBUG) {
                Log.d(CompanionService.TAG, "Connected to LocationService");
            }
            try {
                this.mILocationServiceInterface.getLocationWithTimezoneUsingIPOnly(this);
            } catch (RemoteException e2) {
                Log.e(CompanionService.TAG, "onServiceConnected: RemoteException = " + e2.getLocalizedMessage());
            }
            try {
                this.mLatch.await(30L, TimeUnit.SECONDS);
            } catch (InterruptedException e3) {
                Log.e(CompanionService.TAG, "Error: " + e3.getLocalizedMessage());
            }
            this.mContext.unbindService(this);
            this.mILocationServiceInterface = null;
            return this.mTimeZone;
        }

        @Override // android.content.ServiceConnection
        public void onServiceConnected(ComponentName componentName, IBinder iBinder) {
            if (CompanionServer.DEBUG) {
                Log.d(CompanionService.TAG, "Bound to: " + componentName);
            }
            this.mILocationServiceInterface = ILocationServiceInterface.Stub.asInterface(iBinder);
            this.mLatch.countDown();
            this.mLatch = new CountDownLatch(1);
        }

        @Override // android.content.ServiceConnection
        public void onServiceDisconnected(ComponentName componentName) {
            if (CompanionServer.DEBUG) {
                Log.d(CompanionService.TAG, "Unbound from: " + componentName);
            }
            this.mILocationServiceInterface = null;
        }

        @Override // com.oculus.aidl.ILocationCallback
        public void report(Location location) {
            if (CompanionServer.DEBUG) {
                Log.d(CompanionService.TAG, "report: location = " + location);
            }
            if (location != null) {
                Bundle extras = location.getExtras();
                if (extras != null) {
                    this.mTimeZone = extras.getString("timezone", null);
                }
                if (CompanionServer.DEBUG) {
                    Log.d(CompanionService.TAG, "location returned timeZone = " + this.mTimeZone);
                }
            }
            this.mLatch.countDown();
        }
    }

    public static class OVRAuthHelper extends OVRAuth {
        private final Context context;
        private final UserHandle user;

        public OVRAuthHelper(final Context context, UserHandle userHandle) {
            super(context, new OVRAuth.CallerInfoProvider() { // from class: com.oculus.companion.server.CompanionService.OVRAuthHelper.1
                @Override // com.oculus.authapi.OVRAuth.CallerInfoProvider
                public Intent attachCallerInfo(Intent intent) {
                    CallerInfoHelper.attachCallerInfo(intent, context, null);
                    return intent;
                }
            });
            this.context = context;
            this.user = userHandle;
        }

        @Override // com.oculus.authapi.OVRAuth
        public void startAuthService(Intent intent) {
            this.context.startServiceAsUser(intent, this.user);
        }
    }

    public static class WifiTuple implements Parcelable {
        public final String capabilities;
        public Integer level;
        public final String ssid;

        @Override // android.os.Parcelable
        public int describeContents() {
            return 0;
        }

        public WifiTuple(String str, String str2, Integer num) {
            this.ssid = str;
            this.capabilities = str2;
            this.level = num;
        }

        public String getSsid() {
            return this.ssid;
        }

        public String getCapabilities() {
            return this.capabilities;
        }

        public int getSignalLevel() {
            return this.level.intValue();
        }

        @Override // android.os.Parcelable
        public void writeToParcel(Parcel parcel, int i) {
            parcel.writeString(this.ssid);
            parcel.writeString(this.capabilities);
            parcel.writeInt(this.level.intValue());
        }
    }

    public static class HorizonLoginReceiver extends ResultReceiver {
        public AtomicBoolean ready;
        private Bundle result;
        private int resultCode;

        public HorizonLoginReceiver() {
            super(null);
            this.ready = new AtomicBoolean(false);
        }

        @Override // android.os.ResultReceiver
        protected void onReceiveResult(int i, Bundle bundle) {
            this.resultCode = i;
            this.result = bundle;
            this.ready.set(true);
            synchronized (this) {
                notifyAll();
            }
        }
    }

    public static ResultReceiver getCrossPackageReceiver(ResultReceiver resultReceiver) {
        Parcel obtain = Parcel.obtain();
        resultReceiver.writeToParcel(obtain, 0);
        obtain.setDataPosition(0);
        ResultReceiver resultReceiver2 = (ResultReceiver) ResultReceiver.CREATOR.createFromParcel(obtain);
        obtain.recycle();
        return resultReceiver2;
    }

    @VisibleForTesting
    public static boolean checkIfDevModeCanBeEnabled(Context context, File file) {
        if (!file.exists()) {
            return true;
        }
        Intent intent = new Intent();
        intent.setComponent(ANTI_PIRACY_SERVICE_COMPONENT);
        intent.setAction("get_backend_developer_status");
        Pair result = new BlockingResultReceiver(context, (Handler) null, intent, "result_receiver").getResult(TIMEOUT_MILLIS);
        if (result == null || ((Integer) result.first).intValue() != 0 || ((Bundle) result.second).getBoolean("is_developer_mode_blocked", true)) {
            return false;
        }
        if (!file.delete()) {
            Log.w(TAG, "Failed to delete the Anti-Piracy KillSwitch File");
        }
        return true;
    }

    public static List<WifiTuple> getWifiNetworks(WifiModule wifiModule) throws InterruptedException {
        if (wifiModule == null) {
            return Collections.emptyList();
        }
        List<ScanResult> ScanSSIDs = wifiModule.ScanSSIDs();
        if (ScanSSIDs == null) {
            Log.e(TAG, "ScanSSIDs returned null");
            return Collections.emptyList();
        }
        HashMap hashMap = new HashMap();
        for (ScanResult scanResult : ScanSSIDs) {
            String str = scanResult.SSID;
            if (!hashMap.containsKey(str)) {
                hashMap.put(str, new WifiTuple(str, scanResult.capabilities, Integer.valueOf(scanResult.level)));
            } else if (((WifiTuple) hashMap.get(str)).level.intValue() < scanResult.level) {
                hashMap.remove(str);
                hashMap.put(str, new WifiTuple(str, scanResult.capabilities, Integer.valueOf(scanResult.level)));
            }
        }
        ArrayList arrayList = new ArrayList(hashMap.values());
        Collections.sort(arrayList, new Comparator<WifiTuple>() { // from class: com.oculus.companion.server.CompanionService.1
            @Override // java.util.Comparator
            public int compare(WifiTuple wifiTuple, WifiTuple wifiTuple2) {
                return wifiTuple.level.intValue() - wifiTuple2.level.intValue();
            }
        });
        return arrayList;
    }

    public static WifiModule.WifiModuleState provisionWifi(WifiModule wifiModule, String str, String str2, String str3, Protocol.WifiAuthentication wifiAuthentication, boolean z) throws InterruptedException {
        if (Build.VERSION.SDK_INT > 25) {
            str = "\"" + str + "\"";
        }
        String str4 = str;
        if (CompanionServer.DEBUG) {
            Log.d(TAG, "Adding wifi configuration for ssid: " + str4);
        }
        WifiModule.WifiModuleState wifiModuleState = WifiModule.WifiModuleState.WIFI_UNKNOWN;
        if (wifiModule == null) {
            return wifiModuleState;
        }
        WifiModule.WifiModuleState newWifiConf = wifiModule.setNewWifiConf(str4, str2, str3, wifiAuthentication, z);
        if (newWifiConf != WifiModule.WifiModuleState.WIFI_CONNECTED) {
            return newWifiConf;
        }
        boolean isConnectedToInternet = wifiModule.isConnectedToInternet();
        if (!isConnectedToInternet) {
            WifiModule.NotifyingReceiver notifyingReceiver = new WifiModule.NotifyingReceiver();
            IntentFilter intentFilter = new IntentFilter("com.oculus.companion.server.WifiModule.INTERNET_CONNECTED");
            LocalBroadcastManager lbm = wifiModule.getLbm();
            if (lbm != null) {
                lbm.registerReceiver(notifyingReceiver, intentFilter);
                try {
                    synchronized (notifyingReceiver) {
                        wifiModule.tryConnectToInternet(2);
                        notifyingReceiver.wait(10000L);
                        isConnectedToInternet = wifiModule.isConnectedToInternet();
                    }
                    lbm.unregisterReceiver(notifyingReceiver);
                    if (CompanionServer.DEBUG) {
                        Log.d(TAG, "Check internet connection: " + isConnectedToInternet);
                    }
                } catch (Throwable th) {
                    lbm.unregisterReceiver(notifyingReceiver);
                    throw th;
                }
            }
        }
        return isConnectedToInternet ? WifiModule.WifiModuleState.WIFI_OCULUS_REACHABLE : newWifiConf;
    }

    public static boolean pinSet(Context context, byte[] bArr, byte[] bArr2, Protocol.CredentialLockMethod credentialLockMethod, int i, boolean z) {
        LockPatternUtilsCompat lockPatternUtilsCompat = new LockPatternUtilsCompat(context);
        if (credentialLockMethod == Protocol.CredentialLockMethod.PATTERN) {
            lockPatternUtilsCompat.saveLockPattern(LockPatternUtils.byteArrayToPattern(bArr), bArr2, i);
            lockPatternUtilsCompat.setVisiblePatternEnabled(true, i);
        } else if (credentialLockMethod == Protocol.CredentialLockMethod.PASSWORD) {
            lockPatternUtilsCompat.saveLockPassword(bArr, bArr2, Protocol.ModifierFlags.META_META_LEFT_ON_VALUE, i);
            lockPatternUtilsCompat.setVisiblePasswordEnabled(true, i);
        }
        if (!z || lockPatternUtilsCompat.isDeviceLockDisabled(i)) {
            return true;
        }
        return updateKeyguardStatus(context, new CompanionKeyguardCallback() { // from class: com.oculus.companion.server.CompanionService.2
            @Override // com.oculus.companion.server.CompanionService.CompanionKeyguardCallback
            public void updateKeyguardStatus(IKeyguardService iKeyguardService) {
                try {
                    Bundle bundle = new Bundle();
                    bundle.putBoolean("COMPANION_SERVER_PIN_SET", true);
                    iKeyguardService.doKeyguardTimeout(bundle);
                } catch (RemoteException e) {
                    Log.e(CompanionService.TAG, "updateKeyguardStatus: ", e);
                }
            }
        });
    }

    public static Bundle pinVerify(Context context, byte[] bArr) {
        return pinVerify(context, 0, bArr, null);
    }

    public static Bundle pinVerify(Context context, int i, byte[] bArr, String str) {
        int timeoutMs;
        boolean reAuth;
        Bundle bundle = new Bundle();
        LockPatternUtilsCompat lockPatternUtilsCompat = new LockPatternUtilsCompat(context);
        boolean z = false;
        try {
            if (lockPatternUtilsCompat.isLockPatternEnabled(i)) {
                reAuth = lockPatternUtilsCompat.checkPattern(LockPatternUtils.byteArrayToPattern(bArr), i);
            } else if (lockPatternUtilsCompat.isLockPasswordEnabled(i)) {
                reAuth = lockPatternUtilsCompat.checkPassword(bArr, i);
            } else {
                reAuth = lockPatternUtilsCompat.isDeviceLockDisabled(i) ? lockPatternUtilsCompat.reAuth(new String(bArr), i) : false;
            }
            z = reAuth;
            timeoutMs = 0;
        } catch (Exception e) {
            Log.e(TAG, "Exception: " + e.getMessage());
            timeoutMs = 0;
        } catch (LockPatternUtils.RequestThrottledException e2) {
            timeoutMs = e2.getTimeoutMs();
            bundle.putInt("PIN_VERIFY_TIMEOUT", timeoutMs);
        }
        maybeSendNotifyReAuthAttemptToSystemUX(context, z, timeoutMs, str);
        bundle.putBoolean("PIN_VERIFY_RESULT", z);
        return bundle;
    }

    private static void maybeSendNotifyReAuthAttemptToSystemUX(Context context, boolean z, int i, String str) {
        PrefstoreManager prefstoreManager = new PrefstoreManager(context);
        if (isPrimaryUserForeground() && prefstoreManager.getIsTwilightReauthEnabled()) {
            Intent intent = new Intent("lockscreen.authentication.result");
            intent.setPackage("com.oculus.systemux");
            intent.putExtra("matched", z);
            intent.putExtra("timeout", i);
            intent.putExtra("session_id", str);
            context.sendBroadcastAsUser(intent, UserHandle.SYSTEM);
        }
    }

    public static boolean pinReset(Context context, int i, byte[] bArr) {
        if (CompanionServer.DEBUG) {
            Log.d(TAG, "pinReset() called");
        }
        LockPatternUtilsCompat lockPatternUtilsCompat = new LockPatternUtilsCompat(context);
        if (!lockPatternUtilsCompat.clearLock(bArr, i, false)) {
            return false;
        }
        lockPatternUtilsCompat.setLockScreenDisabled(true, i);
        return updateKeyguardStatus(context, new CompanionKeyguardCallback() { // from class: com.oculus.companion.server.CompanionService.3
            @Override // com.oculus.companion.server.CompanionService.CompanionKeyguardCallback
            public void updateKeyguardStatus(IKeyguardService iKeyguardService) {
                try {
                    iKeyguardService.dismiss((IKeyguardDismissCallback) null, "keyguard dismissed");
                } catch (RemoteException e) {
                    Log.e(CompanionService.TAG, "updateKeyguardStatus: ", e);
                }
            }
        });
    }

    public static int pinStatus(Context context, int i) {
        int i2;
        KeyguardManager keyguardManager = (KeyguardManager) context.getSystemService("keyguard");
        if (keyguardManager.isDeviceLocked(i)) {
            if (CompanionServer.DEBUG) {
                Log.d(TAG, "KeyGuardManager: Device is locked");
            }
            i2 = 2;
        } else {
            if (CompanionServer.DEBUG) {
                Log.d(TAG, "KeyGuardManager: Device is not locked");
            }
            i2 = 0;
        }
        if (keyguardManager.isDeviceSecure(i)) {
            if (CompanionServer.DEBUG) {
                Log.d(TAG, "KeyGuardManager: Device is secure");
            }
            i2 |= 1;
        } else if (CompanionServer.DEBUG) {
            Log.d(TAG, "KeyGuardManager: Device is not secure");
        }
        if (CompanionServer.DEBUG) {
            if (keyguardManager.isKeyguardLocked()) {
                Log.d(TAG, "KeyGuardManager: Keyguard is locked");
            } else {
                Log.d(TAG, "KeyGuardManager: Keyguard is not locked");
            }
            if (keyguardManager.isKeyguardSecure()) {
                Log.d(TAG, "KeyGuardManager: Keyguard is secure");
            } else {
                Log.d(TAG, "KeyGuardManager: Keyguard is not secure");
            }
        }
        LockPatternUtilsCompat lockPatternUtilsCompat = new LockPatternUtilsCompat(context);
        if (lockPatternUtilsCompat.isLockPasswordEnabled(i)) {
            i2 |= 4;
        } else if (CompanionServer.DEBUG && lockPatternUtilsCompat.isLockPatternEnabled(i)) {
            Log.d(TAG, "Saved pattern exists");
        }
        return lockPatternUtilsCompat.getReAuthStatus(i) | i2;
    }

    private static class KGServiceConnection implements ServiceConnection {
        private KGServiceConnection() {
        }

        @Override // android.content.ServiceConnection
        public void onServiceConnected(ComponentName componentName, IBinder iBinder) {
            if (CompanionServer.DEBUG) {
                Log.d(CompanionService.TAG, "Bound to KG service");
            }
            IKeyguardService unused = CompanionService.mIks = IKeyguardService.Stub.asInterface(iBinder);
            synchronized (CompanionService.kgsLock) {
                CompanionService.kgsLock.notify();
            }
        }

        @Override // android.content.ServiceConnection
        public void onServiceDisconnected(ComponentName componentName) {
            if (CompanionServer.DEBUG) {
                Log.d(CompanionService.TAG, "Disconnected from KG service");
            }
            KGServiceConnection unused = CompanionService.mKGConnection = null;
        }
    }

    private static void sendStringResult(Intent intent, String str) {
        ResultReceiver resultReceiver;
        Bundle extras = intent.getExtras();
        if (extras == null || (resultReceiver = (ResultReceiver) extras.getParcelable("RESULT_RECEIVER")) == null) {
            return;
        }
        Bundle bundle = new Bundle();
        bundle.putString("CS_RESULT", str);
        resultReceiver.send(0, bundle);
    }

    private static void sendIntResult(Intent intent, int i) {
        ResultReceiver resultReceiver;
        Bundle extras = intent.getExtras();
        if (extras == null || (resultReceiver = (ResultReceiver) extras.getParcelable("RESULT_RECEIVER")) == null) {
            return;
        }
        Bundle bundle = new Bundle();
        bundle.putInt("CS_RESULT", i);
        resultReceiver.send(0, bundle);
    }

    private static void sendBooleanResult(Intent intent, boolean z) {
        ResultReceiver resultReceiver;
        Bundle extras = intent.getExtras();
        if (extras == null || (resultReceiver = (ResultReceiver) extras.getParcelable("RESULT_RECEIVER")) == null) {
            return;
        }
        Bundle bundle = new Bundle();
        bundle.putBoolean("CS_RESULT", z);
        resultReceiver.send(0, bundle);
    }

    public static Bundle pinUnlock(Context context, byte[] bArr) throws InterruptedException {
        boolean checkPassword;
        LockPatternUtilsCompat lockPatternUtilsCompat = new LockPatternUtilsCompat(context);
        Bundle bundle = new Bundle();
        boolean z = false;
        try {
            if (lockPatternUtilsCompat.isLockPatternEnabled(0)) {
                checkPassword = lockPatternUtilsCompat.checkPattern(LockPatternUtils.byteArrayToPattern(bArr), 0);
            } else {
                checkPassword = lockPatternUtilsCompat.isLockPasswordEnabled(0) ? lockPatternUtilsCompat.checkPassword(bArr, 0) : false;
            }
        } catch (Exception e) {
            Log.e(TAG, "some other exception: " + e.getMessage());
        } catch (LockPatternUtils.RequestThrottledException e2) {
            bundle.putInt("PIN_VERIFY_TIMEOUT", e2.getTimeoutMs());
        }
        if (!isPrimaryUserForeground()) {
            throw new Exception("Disabled for current user");
        }
        if (checkPassword) {
            updateKeyguardStatus(context, new CompanionKeyguardCallback() { // from class: com.oculus.companion.server.CompanionService.4
                @Override // com.oculus.companion.server.CompanionService.CompanionKeyguardCallback
                public void updateKeyguardStatus(IKeyguardService iKeyguardService) {
                    try {
                        iKeyguardService.dismiss((IKeyguardDismissCallback) null, "keyguard dismissed");
                    } catch (RemoteException e3) {
                        Log.e(CompanionService.TAG, "updateKeyguardStatus: ", e3);
                    }
                }
            });
        }
        z = checkPassword;
        bundle.putBoolean("PIN_VERIFY_RESULT", z);
        return bundle;
    }

    public static boolean isPrimaryUserForeground() {
        return ActivityManager.getCurrentUser() == 0;
    }

    public static int horizonStatus(Context context, UserHandle userHandle, String str) throws InterruptedException {
        if (CompanionServer.DEBUG) {
            Log.d(TAG, "Oculus Status");
        }
        boolean isLoggedIn = isLoggedIn(context, str);
        updateHorizonLoginStatus(context, str, isLoggedIn);
        return isLoggedIn ? 1 : -1;
    }

    private static boolean isLoggedIn(Context context, String str) {
        if (getAccount(context, str) == null) {
            return false;
        }
        try {
            return !AccountManager.get(context).getAuthToken(r1, "", (Bundle) null, false, (AccountManagerCallback<Bundle>) null, (Handler) null).getResult().containsKey("intent");
        } catch (AuthenticatorException | OperationCanceledException | IOException unused) {
            return true;
        }
    }

    static String getUserId(Context context, String str) {
        AccountManager accountManager = AccountManager.get(context);
        Account account = getAccount(context, str);
        if (account == null) {
            Log.e(TAG, "account does not exist");
            return "";
        }
        AccountManagerFuture<Bundle> authToken = accountManager.getAuthToken(account, "user_id", (Bundle) null, false, (AccountManagerCallback<Bundle>) null, (Handler) null);
        if (authToken == null) {
            Log.e(TAG, "getAuthToken returns null");
            return "";
        }
        try {
            return authToken.getResult().getString("authtoken");
        } catch (AuthenticatorException | OperationCanceledException | IOException e) {
            Log.e(TAG, "Account does not contain bundle", e);
            return "";
        }
    }

    static int addOrUpdateAccount(Context context, String str, String str2, String str3, String str4) {
        return addOrUpdateAccount(context, str, str2, str3, str4, UserHandle.SYSTEM);
    }

    static int addOrUpdateAccount(Context context, String str, String str2, String str3, String str4, UserHandle userHandle) {
        Account account;
        AuthControl authControl = new AuthControl(context);
        if (userHandle == UserHandle.SYSTEM) {
            account = getAccount(context, str4);
        } else {
            Account[] accountsByTypeAsUser = AccountManager.get(context).getAccountsByTypeAsUser(str4, userHandle);
            account = accountsByTypeAsUser.length > 0 ? accountsByTypeAsUser[0] : null;
        }
        int addOrUpdateAccount = addOrUpdateAccount(authControl, account, str, str2, str3, str4, userHandle);
        if (userHandle == UserHandle.SYSTEM) {
            SecureStorage.getInstance(context).storeValue(getLoginStatusKey(str4), addOrUpdateAccount == 1);
        }
        return addOrUpdateAccount;
    }

    @VisibleForTesting
    static int addOrUpdateAccount(AuthControl authControl, Account account, String str, String str2, String str3, String str4, UserHandle userHandle) {
        int i;
        if (CompanionServer.DEBUG) {
            Log.d(TAG, "Login with " + str3 + ", " + str4 + " for user " + userHandle);
        }
        int i2 = -7;
        try {
            try {
                AuthControl.Extras extras = new AuthControl.Extras();
                extras.setRootUserId(str2);
                if (account != null) {
                    authControl.updateAccount(account, str, extras);
                } else {
                    authControl.addAccount(new Account(str3, str4), str, extras);
                }
                i = 1;
            } catch (AuthError e) {
                Log.e(TAG, "Horizon re-login: Account addition failure", e);
                int errorCode = e.getErrorCode();
                if (errorCode == -20) {
                    i2 = -2;
                } else {
                    if (errorCode == -17) {
                        return -17;
                    }
                    if (errorCode == -4) {
                        i2 = -6;
                    }
                }
                return i2;
            }
            try {
                if (!CompanionServer.DEBUG) {
                    return 1;
                }
                Log.d(TAG, "SUCCESS");
                return 1;
            } catch (NullPointerException unused) {
                Log.e(TAG, "Horizon re-login: Internal Error, Context is missing");
                return i;
            } catch (Exception e2) {
                i2 = 1;
                e = e2;
                Log.e(TAG, "Exception is thrown in addOrUpdateAccount: ", e);
                return i2;
            }
        } catch (NullPointerException unused2) {
            i = -7;
        } catch (Exception e3) {
            e = e3;
        }
    }

    private static Account getAccount(Context context, String str) {
        return new VrAccountManager(context).getDefaultAccount(str);
    }

    private static void updateHorizonLoginStatus(Context context, String str, boolean z) {
        SecureStorage.getInstance(context).storeValue(getLoginStatusKey(str), z);
    }

    public static void wipeData(Context context) {
        Intent intent = new Intent(context, (Class<?>) CompanionService.class);
        intent.setAction("companion.WIPE_DATA");
        context.startServiceAsUser(intent, UserHandle.SYSTEM);
    }

    public static boolean setMtp(Context context, boolean z) {
        UsbManager usbManager = (UsbManager) context.getSystemService(UsbManager.class);
        boolean isFunctionEnabled = usbManager.isFunctionEnabled("mtp");
        Log.i(TAG, "Current MTP setting:" + isFunctionEnabled + ", mode requested: " + z);
        if (z) {
            usbManager.setCurrentFunction("mtp", true);
        } else {
            usbManager.setCurrentFunction("none", false);
        }
        return usbManager.isFunctionEnabled("mtp");
    }

    public static boolean getMtp(Context context) {
        boolean isFunctionEnabled = ((UsbManager) context.getSystemService(UsbManager.class)).isFunctionEnabled("mtp");
        if (CompanionServer.DEBUG) {
            Log.d(TAG, "Current MTP setting:" + isFunctionEnabled);
        }
        return isFunctionEnabled;
    }

    public static boolean isAdbEnabled(Context context) {
        boolean intToBool = intToBool(Settings.Global.getInt(context.getContentResolver(), "adb_enabled", 0));
        if (CompanionServer.DEBUG) {
            Log.d(TAG, "Adb Mode is: " + intToBool);
        }
        return intToBool;
    }

    public static boolean setAdbEnabled(Context context, boolean z) {
        if (CompanionServer.DEBUG) {
            Log.d(TAG, "Setting Adb Mode: " + z);
        }
        if (!checkIfDevModeCanBeEnabled(context, new File("/persist/srt_push/token")) && z) {
            Log.w(TAG, "Developer mode is blocked for this account");
            return false;
        }
        return Settings.Global.putInt(context.getContentResolver(), "adb_enabled", z ? 1 : 0);
    }

    public static boolean setLocale(Context context, String str, String str2) {
        return setLocale(context, str, str2, 0);
    }

    public static boolean setLocale(Context context, String str, String str2, int i) {
        if (str != null) {
            Locale locale = str2 == null ? new Locale(str) : new Locale(str, str2);
            if (CompanionServer.DEBUG) {
                Log.d(TAG, "Setting Locale to " + locale.toString());
            }
            Locale.setDefault(locale);
            LocaleList localeList = new LocaleList(locale);
            LocaleList.setDefault(localeList);
            try {
                IActivityManager iActivityManager = ActivityManagerNative.getDefault();
                Configuration configuration = iActivityManager.getConfiguration();
                configuration.setLocales(localeList);
                configuration.userSetLocale = true;
                iActivityManager.updateUserPersistentConfiguration(configuration, i);
                if (!new PrefstoreManager(context).getFirstTimeNuxComplete()) {
                    Intent intent = new Intent("com.oculus.companion.server.LOCALE_UPDATED");
                    intent.putExtra("LANGUAGE", str);
                    intent.putExtra("COUNTRY", str2);
                    context.sendBroadcastAsUser(intent, UserHandle.SYSTEM);
                }
                return true;
            } catch (RemoteException e) {
                Log.e(TAG, "update persitent config failed" + e.getMessage());
                return false;
            }
        }
        Log.e(TAG, "Invalid locale - empty language");
        return false;
    }

    static void rebootIfTrueAndNuxCompleted(Context context, boolean z) {
        if (z) {
            if (new PrefstoreManager(context).getFirstTimeNuxComplete()) {
                Log.d(TAG, "NUX OTA completed, rebooting");
                ((PowerManager) context.getSystemService("power")).reboot(null);
            } else {
                Log.d(TAG, "NUX not completed, not rebooting");
            }
        }
    }

    static void rebootOnSettingChange(Context context, String str) {
        Log.d(TAG, "Rebooting for AX Setting " + str);
        ((PowerManager) context.getSystemService("power")).reboot(null);
    }

    private static boolean updateKeyguardStatus(Context context, CompanionKeyguardCallback companionKeyguardCallback) {
        try {
            try {
                if (mKGConnection == null) {
                    Intent intent = new Intent();
                    intent.setComponent(ComponentName.unflattenFromString(context.getApplicationContext().getResources().getString(R.string.battery_saver_charged_notification_summary)));
                    synchronized (kgsLock) {
                        mKGConnection = new KGServiceConnection();
                        if (!context.bindServiceAsUser(intent, mKGConnection, 1, UserHandle.SYSTEM)) {
                            Log.e(TAG, "Failed to bind to KeyGuardService");
                            mKGConnection = null;
                            KGServiceConnection kGServiceConnection = mKGConnection;
                            if (kGServiceConnection != null) {
                                context.unbindService(kGServiceConnection);
                                mKGConnection = null;
                            }
                            return false;
                        }
                        Log.d(TAG, "About to wait");
                        kgsLock.wait(30000L);
                    }
                } else {
                    Log.w(TAG, "Already bound to service");
                }
                if (mIks != null) {
                    Log.d(TAG, "About to dismiss lockscreen");
                    companionKeyguardCallback.updateKeyguardStatus(mIks);
                }
                KGServiceConnection kGServiceConnection2 = mKGConnection;
                if (kGServiceConnection2 != null) {
                    context.unbindService(kGServiceConnection2);
                    mKGConnection = null;
                }
                return true;
            } catch (Exception e) {
                Log.e(TAG, "some other exception: " + e.getMessage());
                KGServiceConnection kGServiceConnection3 = mKGConnection;
                if (kGServiceConnection3 != null) {
                    context.unbindService(kGServiceConnection3);
                    mKGConnection = null;
                }
                return false;
            }
        } catch (Throwable th) {
            KGServiceConnection kGServiceConnection4 = mKGConnection;
            if (kGServiceConnection4 != null) {
                context.unbindService(kGServiceConnection4);
                mKGConnection = null;
            }
            throw th;
        }
    }

    public static Bundle enableCasting(Context context, boolean z, long j, boolean z2, List<Protocol.MirrorSignalingTransportType> list, String str) throws InterruptedException {
        if (CompanionServer.DEBUG) {
            Log.d(TAG, "enableCasting() start = " + z + ", timeout = " + j + ", " + z2 + ", session_id = " + str);
        }
        ArrayList arrayList = new ArrayList();
        for (Protocol.MirrorSignalingTransportType mirrorSignalingTransportType : list) {
            if (CompanionServer.DEBUG) {
                Log.d(TAG, "Supported signaling transport for MirrorRequest: " + mirrorSignalingTransportType);
            }
            int i = AnonymousClass6.$SwitchMap$com$oculus$companion$server$Protocol$MirrorSignalingTransportType[mirrorSignalingTransportType.ordinal()];
            if (i == 1) {
                arrayList.add("GRAPH_QL_POLLING");
            } else if (i == 2) {
                arrayList.add("CLIENT_SYNC");
            }
        }
        Intent putExtra = new Intent().setAction(z ? "com.oculus.intent.action.START_CASTING_FROM_TWILIGHT" : "com.oculus.intent.action.STOP_CASTING_FROM_TWILIGHT").putExtra("use_www_signaling", z2).putExtra("supported_signaling_transports", arrayList).putExtra("session_id", str);
        CallerInfoHelper.attachCallerInfo(putExtra, context, "com.oculus.companion.server");
        if (z) {
            CastBroadcastReceiver castBroadcastReceiver = new CastBroadcastReceiver();
            context.sendOrderedBroadcast(putExtra, null, castBroadcastReceiver, null, -1, null, null);
            Bundle result = castBroadcastReceiver.getResult(j);
            if (result == null) {
                Log.e(TAG, "Failed to get result for start casting method.");
                Bundle bundle = new Bundle();
                bundle.putBoolean("SUCCESS", false);
                return bundle;
            }
            Log.d(TAG, "Got non-null result for start casting broadcast.");
            result.putBoolean("SUCCESS", true);
            return result;
        }
        context.sendBroadcast(putExtra, null);
        Bundle bundle2 = new Bundle();
        bundle2.putBoolean("SUCCESS", true);
        return bundle2;
    }

    /* renamed from: com.oculus.companion.server.CompanionService$6, reason: invalid class name */
    static /* synthetic */ class AnonymousClass6 {
        static final /* synthetic */ int[] $SwitchMap$com$oculus$companion$server$Protocol$MirrorSignalingTransportType = new int[Protocol.MirrorSignalingTransportType.values().length];

        static {
            try {
                $SwitchMap$com$oculus$companion$server$Protocol$MirrorSignalingTransportType[Protocol.MirrorSignalingTransportType.GRAPH_QL_POLLING.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$com$oculus$companion$server$Protocol$MirrorSignalingTransportType[Protocol.MirrorSignalingTransportType.CLIENT_SYNC.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
        }
    }

    public static boolean sendText(Context context, String str) {
        if (str == null) {
            Log.e(TAG, "Invalid text - empty");
            return false;
        }
        ComponentName componentName = new ComponentName("com.oculus.vrshell", "com.oculus.vrshell.ShellControlBroadcastReceiver");
        Intent intent = new Intent();
        intent.setAction("com.oculus.vrshell.intent.action.SEND_KEYS");
        intent.setComponent(componentName);
        intent.putExtra("input_type", "text");
        intent.putExtra("input_keys", str);
        context.sendBroadcast(intent);
        return true;
    }

    public static boolean setLineFrequency(Context context, int i) {
        Log.d(TAG, "Setting Electrical Line Frequency to: " + i);
        new SettingsManager().setInt("electric_grid_line_frequency", i);
        return true;
    }

    public static int getLineFrequency(Context context) {
        int i = new SettingsManager().getInt("electric_grid_line_frequency", -1);
        Log.d(TAG, "Current Electrical Line Frequency mode is: " + i);
        return i;
    }

    public static boolean isDeviceManaged(Context context) {
        DevicePolicyManager devicePolicyManager = (DevicePolicyManager) context.getSystemService("device_policy");
        return devicePolicyManager != null && devicePolicyManager.isDeviceManaged();
    }

    @Override // android.app.IntentService
    protected void onHandleIntent(Intent intent) {
        long currentTimeMillis = System.currentTimeMillis();
        String str = "";
        try {
            if (intent != null) {
                try {
                    str = intent.getAction();
                    if (CompanionServer.DEBUG) {
                        Log.d(TAG, "Received intent action: " + str);
                    }
                    if ("companion.GET_WIFI_LIST".equals(str)) {
                        handleGetWifiList(intent);
                    } else if ("companion.SET_WIFI".equals(str)) {
                        handleProvisionWifi(intent);
                    } else {
                        if (!"companion.OCULUS_AUTH_LOGIN".equals(str) && !"companion.OCULUS_AUTH_STATUS".equals(str)) {
                            if ("companion.WIPE_DATA".equals(str)) {
                                handleWipeData();
                            } else if ("companion.ADB_MODE".equals(str)) {
                                handleAdbMode(intent);
                            } else if ("companion.MTP_MODE".equals(str)) {
                                handleMtpMode(intent);
                            } else if (!"companion.DEV_MODE".equals(str)) {
                                if ("companion.PIN_SET".equals(str)) {
                                    handlePinSet(intent);
                                } else if ("companion.PIN_RESET".equals(str)) {
                                    handlePinReset(intent);
                                } else if ("companion.PIN_STATUS".equals(str)) {
                                    handlePinStatus(intent);
                                } else if ("companion.PIN_VERIFY".equals(str)) {
                                    handlePinVerify(intent);
                                } else if ("companion.PIN_UNLOCK".equals(str)) {
                                    handlePinUnlock(intent);
                                } else if ("companion.CONTROLLER_UNPAIR".equals(str)) {
                                    handleControllerUnpair(intent);
                                } else if ("companion.CONTROLLER_SCAN_AND_PAIR".equals(str)) {
                                    handleControllerScanAndPair(intent);
                                } else if ("companion.CONTROLLER_VERIFY_CONNECTABLE".equals(str)) {
                                    handleControllerVerifyConnectable(intent);
                                } else if ("companion.VERIFY_ALL_CONTROLLERS_CONNECTABLE".equals(str)) {
                                    handleVerifyAllControllersConnectable(intent);
                                } else if ("companion.BT_SCAN".equals(str)) {
                                    handleBluetoothDeviceScan(intent);
                                } else if ("companion.BT_BOND".equals(str)) {
                                    handleBluetoothBondDevice(intent);
                                } else if ("companion.BT_CONNECT".equals(str)) {
                                    handleBluetoothConnectDevice(intent);
                                } else if ("companion.BT_UNPAIR".equals(str)) {
                                    handleBluetoothUnpairDevice(intent);
                                } else {
                                    if (!"companion.START_MONITOR".equals(str) && !"companion.STOP_MONITOR".equals(str) && !"companion.STATE_MONITOR".equals(str)) {
                                        if ("companion.LOCALE".equals(str)) {
                                            handleLocale(intent);
                                        } else if ("companion.OTA_CHECK_AVAILABILITY".equals(str)) {
                                            handleCheckAvailability(intent);
                                        } else if ("companion.OTA_UPDATE".equals(str)) {
                                            handleAttemptUpdate(intent);
                                        } else if ("companion.ENABLE_CAST".equals(str)) {
                                            handleCasting(intent);
                                        } else if ("companion.MANAGED_DEVICE".equals(str)) {
                                            handleManagedMode(intent);
                                        } else if ("companion.DESTROY_USER_KEY".equals(str)) {
                                            handleDestroyUserKey(intent);
                                        } else if ("companion.NAME_SET".equals(str)) {
                                            handleNameSet(intent);
                                        } else if ("companion.APP_LAUNCH".equals(str)) {
                                            handleAppLaunch(intent);
                                        } else if ("companion.LINE_FREQUENCY_SET".equals(str)) {
                                            handleLineFrequencySet(intent);
                                        } else if ("companion.LINE_FREQUENCY_STATUS".equals(str)) {
                                            handleLineFrequencyStatus(intent);
                                        } else if ("companion.OTA_ENABLE".equals(str)) {
                                            handleSetOTAEnableStatus(intent);
                                        } else if ("companion.UPDATE_HORIZON_STATE".equals(str)) {
                                            handleUpdateHorizonState(intent);
                                        } else if ("companion.SET_TIME_ZONE".equals(str)) {
                                            handleSetTimeZone(intent);
                                        } else if ("companion.DISABLE_BLE_ADV".equals(str)) {
                                            handleDisableBleAdv(intent);
                                        } else if ("companion.INJECT_BLE".equals(str)) {
                                            handleInjectBleMsg(intent);
                                        }
                                    }
                                    handleMonitor(intent);
                                }
                            }
                        }
                        handleHorizonAuth(intent);
                    }
                } catch (RuntimeException e) {
                    e.toString();
                    Log.getStackTraceString(e);
                    throw e;
                }
            }
            String str2 = str;
            if (this.mTelemetry == null) {
                this.mTelemetry = new Telemetry(getApplicationContext());
            }
            this.mTelemetry.logIntentInvoke(str2, System.currentTimeMillis() - currentTimeMillis, "", "");
        } catch (Throwable th) {
            if (this.mTelemetry == null) {
                this.mTelemetry = new Telemetry(getApplicationContext());
            }
            this.mTelemetry.logIntentInvoke("", System.currentTimeMillis() - currentTimeMillis, "", "");
            throw th;
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:13:0x005c  */
    /* JADX WARN: Removed duplicated region for block: B:7:0x0056  */
    /* JADX WARN: Removed duplicated region for block: B:9:0x005f  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void handlePinSet(android.content.Intent r11) {
        /*
            r10 = this;
            java.lang.String r0 = "PIN"
            java.lang.String r0 = r11.getStringExtra(r0)
            java.lang.String r1 = "PIN2"
            java.lang.String r1 = r11.getStringExtra(r1)
            java.lang.String r2 = "USER_ID"
            r3 = 0
            int r8 = r11.getIntExtra(r2, r3)
            java.lang.String r2 = "LOCK_AFTER_PIN_SET"
            r3 = 1
            boolean r9 = r11.getBooleanExtra(r2, r3)
            com.oculus.companion.server.Protocol$CredentialLockMethod r2 = com.oculus.companion.server.Protocol.CredentialLockMethod.PATTERN
            java.lang.String r3 = "LOCK_METHOD"
            java.lang.String r11 = r11.getStringExtra(r3)
            java.lang.String r3 = "PATTERN"
            boolean r3 = r3.equals(r11)
            if (r3 == 0) goto L2e
            com.oculus.companion.server.Protocol$CredentialLockMethod r11 = com.oculus.companion.server.Protocol.CredentialLockMethod.PATTERN
        L2c:
            r7 = r11
            goto L53
        L2e:
            java.lang.String r3 = "PASSWORD"
            boolean r3 = r3.equals(r11)
            if (r3 == 0) goto L39
            com.oculus.companion.server.Protocol$CredentialLockMethod r11 = com.oculus.companion.server.Protocol.CredentialLockMethod.PASSWORD
            goto L2c
        L39:
            if (r11 == 0) goto L52
            java.lang.String r10 = com.oculus.companion.server.CompanionService.TAG
            java.lang.StringBuilder r0 = new java.lang.StringBuilder
            r0.<init>()
            java.lang.String r1 = "Set pin invalid argument: "
            r0.append(r1)
            r0.append(r11)
            java.lang.String r11 = r0.toString()
            android.util.Log.e(r10, r11)
            return
        L52:
            r7 = r2
        L53:
            r11 = 0
            if (r0 == 0) goto L5c
            byte[] r0 = r0.getBytes()
            r5 = r0
            goto L5d
        L5c:
            r5 = r11
        L5d:
            if (r1 == 0) goto L63
            byte[] r11 = r1.getBytes()
        L63:
            r6 = r11
            r4 = r10
            pinSet(r4, r5, r6, r7, r8, r9)
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.companion.server.CompanionService.handlePinSet(android.content.Intent):void");
    }

    private void handlePinReset(Intent intent) {
        String stringExtra = intent.getStringExtra("PIN");
        if (stringExtra == null) {
            stringExtra = "";
        }
        pinReset(this, intent.getIntExtra("USER_ID", 0), stringExtra.getBytes());
    }

    private void handlePinVerify(Intent intent) {
        ResultReceiver resultReceiver;
        Bundle pinVerify = pinVerify(this, intent.getStringExtra("PIN").getBytes());
        Bundle extras = intent.getExtras();
        if (extras == null || (resultReceiver = (ResultReceiver) extras.getParcelable("RESULT_RECEIVER")) == null) {
            return;
        }
        resultReceiver.send(0, pinVerify);
    }

    private void handlePinStatus(Intent intent) {
        ResultReceiver resultReceiver;
        int pinStatus = pinStatus(this, getUserFromIntent(intent, 0));
        Bundle extras = intent.getExtras();
        if (extras == null || (resultReceiver = (ResultReceiver) extras.getParcelable("RESULT_RECEIVER")) == null) {
            return;
        }
        Bundle bundle = new Bundle();
        bundle.putByte("CS_RESULT", (byte) pinStatus);
        resultReceiver.send(0, bundle);
    }

    private int getUserFromIntent(Intent intent, int i) {
        UserHandle userHandle = (UserHandle) intent.getParcelableExtra("USER_HANDLE");
        if (userHandle != null) {
            return userHandle.getIdentifier();
        }
        return intent.getIntExtra("USER_ID", i);
    }

    private void handlePinUnlock(Intent intent) {
        byte[] bytes;
        String stringExtra = intent.getStringExtra("PIN");
        if (stringExtra != null) {
            try {
                bytes = stringExtra.getBytes();
            } catch (InterruptedException e) {
                Log.e(TAG, "Operation Interrupted: ", e);
                return;
            }
        } else {
            bytes = null;
        }
        pinUnlock(this, bytes);
    }

    private void handleControllerUnpair(Intent intent) {
        try {
            sendBooleanResult(intent, ControllerManager.unpairDevice(intent.getIntExtra("TYPE", 0)));
        } catch (InterruptedException e) {
            Log.e(TAG, "Controller Unpair Interrupted: ", e);
        }
    }

    private void handleControllerScanAndPair(Intent intent) {
        int intExtra = intent.getIntExtra("TYPE", 0);
        int longExtra = (int) intent.getLongExtra("TIMEOUT", 15000L);
        try {
            ControllerManager.ControllerScanAndPairFilter controllerScanAndPairFilter = new ControllerManager.ControllerScanAndPairFilter();
            controllerScanAndPairFilter.setType(intExtra);
            ControllerManager.ControllerScanAndPairResult scanAndPairDevice = ControllerManager.scanAndPairDevice(controllerScanAndPairFilter, longExtra);
            if (CompanionServer.DEBUG) {
                Log.d(TAG, "ControllerScanAndPair: " + scanAndPairDevice);
            }
            sendBooleanResult(intent, scanAndPairDevice == ControllerManager.ControllerScanAndPairResult.SUCCESS);
        } catch (InterruptedException e) {
            Log.e(TAG, "Operation Interrupted: ", e);
        }
    }

    private void handleControllerVerifyConnectable(Intent intent) {
        try {
            int[] verifyConnectable = ControllerManager.verifyConnectable(new int[]{intent.getIntExtra("TYPE", 0)}, (int) intent.getLongExtra("TIMEOUT", 0L), (int) intent.getLongExtra("RECENT_TIME_LIMIT", 0L));
            if (CompanionServer.DEBUG) {
                Log.d(TAG, "ControllerVerifyConnectable: " + verifyConnectable[0]);
            }
            sendIntResult(intent, verifyConnectable[0]);
        } catch (InterruptedException e) {
            Log.e(TAG, "Operation Interrupted: ", e);
        }
    }

    private void handleVerifyAllControllersConnectable(Intent intent) {
        try {
            String str = "";
            for (int i : ControllerManager.verifyConnectable(ControllerManager.getDeviceTypes(), (int) intent.getLongExtra("TIMEOUT", 0L), (int) intent.getLongExtra("RECENT_TIME_LIMIT", 0L))) {
                str = str + i + "\n";
            }
            sendStringResult(intent, str);
        } catch (InterruptedException e) {
            Log.e(TAG, "Operation Interrupted: ", e);
        }
    }

    private void handleBluetoothDeviceScan(Intent intent) {
        try {
            ControllerManager.bluetoothBondedThirdPartyDevices();
            ControllerManager.bluetoothDeviceScan(this);
        } catch (InterruptedException e) {
            Log.e(TAG, "Operation Interrupted: ", e);
        }
    }

    private void handleBluetoothBondDevice(Intent intent) {
        String stringExtra = intent.getStringExtra("BT_ADDRESS");
        try {
            if (stringExtra != null) {
                ControllerManager.bluetoothBondDevice(this, stringExtra, false);
            } else if (CompanionServer.DEBUG) {
                Log.d(TAG, "Empty address");
            }
        } catch (InterruptedException e) {
            Log.e(TAG, "Operation Interrupted: ", e);
        }
    }

    private void handleBluetoothConnectDevice(Intent intent) {
        String stringExtra = intent.getStringExtra("BT_ADDRESS");
        try {
            if (stringExtra != null) {
                ControllerManager.bluetoothConnectDevice(this, stringExtra, false);
            } else if (CompanionServer.DEBUG) {
                Log.d(TAG, "Empty address");
            }
        } catch (InterruptedException e) {
            Log.e(TAG, "Operation Interrupted: ", e);
        }
    }

    private void handleBluetoothUnpairDevice(Intent intent) {
        String stringExtra = intent.getStringExtra("BT_ADDRESS");
        if (stringExtra != null) {
            ControllerManager.bluetoothUnpairDevice(stringExtra);
        } else if (CompanionServer.DEBUG) {
            Log.d(TAG, "Empty address");
        }
    }

    private void handleLineFrequencySet(Intent intent) {
        sendBooleanResult(intent, setLineFrequency(this, intent.getIntExtra("LINE_FREQUENCY", -1)));
    }

    private void handleLineFrequencyStatus(Intent intent) {
        sendIntResult(intent, getLineFrequency(this));
    }

    private void handleSetOTAEnableStatus(Intent intent) {
        try {
            SystemProperties.set("persist.ovr.ota.enabled", intent.getBooleanExtra("SET", true) ? "true" : "false");
        } catch (IllegalArgumentException e) {
            Log.e(TAG, "Could not set the OTA_ENABLE state. Failed with message: " + e.getMessage());
        }
    }

    private void handleMtpMode(Intent intent) {
        sendBooleanResult(intent, setMtp(this, intent.getBooleanExtra("MODE", false)));
    }

    private void handleAdbMode(Intent intent) {
        int intExtra = intent.getIntExtra("MODE", -1);
        if (intExtra >= 0) {
            setAdbEnabled(this, intToBool(intExtra));
        }
        sendIntResult(intent, isAdbEnabled(this) ? 1 : 0);
    }

    private void handleWipeData() {
        CompanionDeviceAdmin.wipeData(this);
    }

    private void handleHorizonAuth(Intent intent) {
        String str;
        Log.w(TAG, "Oculus Horizon Auth Handler");
        Context applicationContext = getApplicationContext();
        String action = intent.getAction();
        intent.getLongExtra("TIMEOUT", 120000L);
        if ("companion.OCULUS_AUTH_LOGIN".equals(action) || "companion.META_AUTH_LOGIN".equals(action)) {
            String stringExtra = intent.getStringExtra("AUTH_TOKEN");
            String stringExtra2 = intent.getStringExtra("USER_ID");
            str = "companion.OCULUS_AUTH_LOGIN".equals(action) ? "com.oculus" : "com.meta";
            updateHorizonLoginStatus(applicationContext, str, addOrUpdateAccount(applicationContext, stringExtra, stringExtra2, "Oculus User", str) == 1);
            return;
        }
        if ("companion.OCULUS_AUTH_STATUS".equals(action) || "companion.META_AUTH_STATUS".equals(action)) {
            str = "companion.OCULUS_AUTH_LOGIN".equals(action) ? "com.oculus" : "com.meta";
            updateHorizonLoginStatus(applicationContext, str, isLoggedIn(applicationContext, str));
        }
    }

    private void handleGetWifiList(Intent intent) {
        ResultReceiver resultReceiver;
        bindToCompanionServer();
        synchronized (csLock) {
            if (csBound) {
                try {
                    if (mCS != null) {
                        try {
                            List<WifiTuple> wifiNetworks = getWifiNetworks(mCS.getWifiModule());
                            for (WifiTuple wifiTuple : wifiNetworks) {
                                if (CompanionServer.DEBUG) {
                                    Log.d(TAG, wifiTuple.getSsid());
                                }
                                if (CompanionServer.DEBUG) {
                                    Log.d(TAG, wifiTuple.getCapabilities());
                                }
                                if (CompanionServer.DEBUG) {
                                    Log.d(TAG, "" + wifiTuple.getSignalLevel());
                                }
                            }
                            Bundle extras = intent.getExtras();
                            if (extras != null && (resultReceiver = (ResultReceiver) extras.getParcelable("RESULT_RECEIVER")) != null) {
                                Bundle bundle = new Bundle();
                                bundle.putParcelableArrayList("CS_RESULT", (ArrayList) wifiNetworks);
                                resultReceiver.send(0, bundle);
                            }
                        } catch (InterruptedException e) {
                            Log.e(TAG, "Operation Interrupted: ", e);
                        }
                    }
                } finally {
                    unbindFromCompanionServer();
                }
            }
        }
    }

    private void handleNameSet(Intent intent) {
        sendBooleanResult(intent, nameSet(this, intent.getStringExtra("SET")));
    }

    public static boolean nameSet(Context context, String str) {
        boolean z;
        if (str == null) {
            return false;
        }
        int length = str.getBytes(StandardCharsets.UTF_8).length;
        if (length > 248 || length == 0) {
            Log.d(TAG, "nameSet() was called with an empty or too-long name");
            return false;
        }
        if (Settings.Global.putString(context.getContentResolver(), "device_name", str)) {
            z = true;
        } else {
            Log.w(TAG, "Failed to set device name");
            z = false;
        }
        if (!Settings.Global.putString(context.getContentResolver(), "wifi_p2p_device_name", str)) {
            Log.w(TAG, "Failed to set wifi p2p device name");
            z = false;
        }
        BluetoothAdapter defaultAdapter = BluetoothAdapter.getDefaultAdapter();
        if (defaultAdapter != null && defaultAdapter.setName(str)) {
            return z;
        }
        Log.w(TAG, "Failed to set Bluetooth name");
        return false;
    }

    private void handleAppLaunch(Intent intent) {
        sendBooleanResult(intent, launchApplication(this, intent.getStringExtra("APP_ID"), intent.getStringExtra("LAUNCH_PARAMS_JSON"), false, 0, null));
    }

    static boolean launchApplication(Context context, final String str, String str2, final boolean z, final int i, final CompanionServer companionServer) {
        if (str == null || "".equals(str)) {
            Log.e(TAG, "LaunchApplication: Received invalid appId");
            return false;
        }
        ResultReceiver crossPackageReceiver = getCrossPackageReceiver(new ResultReceiver(null) { // from class: com.oculus.companion.server.CompanionService.5
            @Override // android.os.ResultReceiver
            protected void onReceiveResult(int i2, Bundle bundle) {
                CompanionServer companionServer2;
                boolean z2 = i2 == -1;
                String string = bundle.containsKey("error_string") ? bundle.getString("error_string") : "";
                if (z2) {
                    Log.d(CompanionService.TAG, "App Launch success for the app: " + str);
                } else {
                    Log.e(CompanionService.TAG, String.format("App Launch for id:%s failed with error: %s", str, string));
                }
                if (!z || (companionServer2 = companionServer) == null) {
                    return;
                }
                companionServer2.response_APP_LAUNCH(i, z2, string);
            }
        });
        allowBackgroundLaunchToHorizon(context);
        Intent intent = new Intent();
        intent.setAction("com.oculus.horizon.REMOTE_LAUNCH_APP");
        intent.putExtra("app_id", str);
        if (str2 != null) {
            intent.putExtra("launch_params_json", str2);
        }
        intent.putExtra("result_receiver", crossPackageReceiver);
        CallerInfoHelper.attachCallerInfo(intent, context, "com.oculus.companion.server");
        Log.i(TAG, "Sending Intent to launch Application Id: " + str);
        context.sendBroadcastAsUser(intent, UserHandle.SYSTEM);
        return true;
    }

    private static void allowBackgroundLaunchToHorizon(Context context) {
        AppOpsManager appOpsManager = (AppOpsManager) context.getSystemService(AppOpsManager.class);
        if (appOpsManager == null) {
            Log.w(TAG, "AppOpsManager not available. Remote launch may fail");
            return;
        }
        try {
            appOpsManager.setMode(24, context.getPackageManager().getPackageUid("com.oculus.horizon", 0), "com.oculus.horizon", 0);
            Log.i(TAG, "Successfully granted OP_SYSTEM_ALERT_WINDOW to horizon");
        } catch (PackageManager.NameNotFoundException unused) {
            Log.e(TAG, "Package uid for horizon not found. Remote app launch may fail");
        }
    }

    private void handleProvisionWifi(Intent intent) {
        WifiModule.WifiModuleState tryProvisionWifi = tryProvisionWifi(intent.getStringExtra("WIFI_SSID"), intent.getStringExtra("WIFI_USERNAME"), intent.getStringExtra("WIFI_PWD"), intent.getStringExtra("AUTH_LEVEL"), intent.getBooleanExtra("WIFI_HIDDEN", false));
        sendBooleanResult(intent, tryProvisionWifi == WifiModule.WifiModuleState.WIFI_OCULUS_REACHABLE || tryProvisionWifi == WifiModule.WifiModuleState.WIFI_CONNECTED);
    }

    private Protocol.WifiAuthentication wifiAuthLevelFromString(String str) {
        Protocol.WifiAuthentication wifiAuthentication = Protocol.WifiAuthentication.WPA;
        if (str != null) {
            try {
                return Protocol.WifiAuthentication.valueOf(str);
            } catch (IllegalArgumentException e) {
                Log.e(TAG, "Auth value invalid argument: " + e.getMessage());
                return wifiAuthentication;
            }
        }
        Log.w(TAG, "Invalid auth level. Assuming WPA");
        return wifiAuthentication;
    }

    private WifiModule.WifiModuleState tryProvisionWifi(String str, String str2, String str3, String str4, boolean z) {
        Protocol.WifiAuthentication wifiAuthLevelFromString = wifiAuthLevelFromString(str4);
        WifiModule.WifiModuleState wifiModuleState = WifiModule.WifiModuleState.WIFI_UNKNOWN;
        bindToCompanionServer();
        synchronized (csLock) {
            if (csBound) {
                try {
                    if (mCS != null) {
                        try {
                            wifiModuleState = provisionWifi(mCS.getWifiModule(), str, str2, str3, wifiAuthLevelFromString, z);
                        } catch (InterruptedException e) {
                            Log.e(TAG, "Operation Interrupted: ", e);
                        }
                    }
                } finally {
                    unbindFromCompanionServer();
                }
            }
        }
        return wifiModuleState;
    }

    private static class CompanionServerConnection implements ServiceConnection {
        private CompanionServerConnection() {
        }

        /* JADX WARN: Multi-variable type inference failed */
        @Override // android.content.ServiceConnection
        public void onServiceConnected(ComponentName componentName, IBinder iBinder) {
            if (CompanionServer.DEBUG) {
                Log.d(CompanionService.TAG, "Bound to CS service");
            }
            CompanionServer.LocalBinder unused = CompanionService.binder = (CompanionServer.LocalBinder) iBinder;
            synchronized (CompanionService.csLock) {
                CompanionServer unused2 = CompanionService.mCS = CompanionService.binder.getService();
                CompanionService.csLock.notify();
            }
        }

        @Override // android.content.ServiceConnection
        public void onServiceDisconnected(ComponentName componentName) {
            if (CompanionServer.DEBUG) {
                Log.d(CompanionService.TAG, "Disconnected from CS service");
            }
            synchronized (CompanionService.csLock) {
                CompanionServer unused = CompanionService.mCS = null;
                CompanionServer.LocalBinder unused2 = CompanionService.binder = null;
                boolean unused3 = CompanionService.csBound = false;
            }
        }
    }

    private void bindToCompanionServer() {
        if (csBound) {
            return;
        }
        if (CompanionServer.DEBUG) {
            Log.d(TAG, "Connecting to CS");
        }
        Intent intent = new Intent(this, (Class<?>) CompanionServer.class);
        try {
            synchronized (csLock) {
                while (mCS == null) {
                    csBound = bindServiceAsUser(intent, csServerConnection, 1, UserHandle.SYSTEM);
                    csLock.wait(3000L);
                }
            }
        } catch (InterruptedException unused) {
            Log.e(TAG, "Could not bind to Companion Server");
        }
        if (csBound) {
            return;
        }
        Log.e(TAG, "Binding unsuccessful.");
    }

    private void unbindFromCompanionServer() {
        if (csBound) {
            unbindService(csServerConnection);
            csBound = false;
            mCS = null;
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:15:0x004b, code lost:
    
        if (r2 == 1) goto L31;
     */
    /* JADX WARN: Code restructure failed: missing block: B:16:0x004d, code lost:
    
        if (r2 == 2) goto L27;
     */
    /* JADX WARN: Code restructure failed: missing block: B:22:0x0052, code lost:
    
        if (com.oculus.companion.server.CompanionServer.DEBUG == false) goto L30;
     */
    /* JADX WARN: Code restructure failed: missing block: B:23:0x0054, code lost:
    
        android.util.Log.d(com.oculus.companion.server.CompanionService.TAG, "Stopping Server Monitor");
     */
    /* JADX WARN: Code restructure failed: missing block: B:24:0x005b, code lost:
    
        r1.stopMonitor();
     */
    /* JADX WARN: Code restructure failed: missing block: B:26:0x0061, code lost:
    
        if (com.oculus.companion.server.CompanionServer.DEBUG == false) goto L34;
     */
    /* JADX WARN: Code restructure failed: missing block: B:27:0x0063, code lost:
    
        android.util.Log.d(com.oculus.companion.server.CompanionService.TAG, "Starting Server Monitor");
     */
    /* JADX WARN: Code restructure failed: missing block: B:28:0x006a, code lost:
    
        r1.startMonitor(r8.getLongExtra("PERIOD", 180000));
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void handleMonitor(android.content.Intent r8) {
        /*
            r7 = this;
            java.lang.String r0 = r8.getAction()
            r7.bindToCompanionServer()
            boolean r1 = com.oculus.companion.server.CompanionService.csBound     // Catch: java.lang.Throwable -> L91 java.lang.InterruptedException -> L93
            if (r1 == 0) goto L89
            com.oculus.companion.server.CompanionServer r1 = com.oculus.companion.server.CompanionService.mCS     // Catch: java.lang.Throwable -> L91 java.lang.InterruptedException -> L93
            if (r1 == 0) goto L89
            com.oculus.companion.server.CompanionServer r1 = com.oculus.companion.server.CompanionService.mCS     // Catch: java.lang.Throwable -> L91 java.lang.InterruptedException -> L93
            com.oculus.companion.server.CompanionState r1 = r1.getCompanionState()     // Catch: java.lang.Throwable -> L91 java.lang.InterruptedException -> L93
            r2 = -1
            int r3 = r0.hashCode()     // Catch: java.lang.Throwable -> L91 java.lang.InterruptedException -> L93
            r4 = -1320457825(0xffffffffb14b699f, float:-2.9600427E-9)
            r5 = 2
            r6 = 1
            if (r3 == r4) goto L40
            r4 = -1019137317(0xffffffffc34132db, float:-193.19865)
            if (r3 == r4) goto L36
            r4 = -70151158(0xfffffffffbd1940a, float:-2.1763853E36)
            if (r3 == r4) goto L2c
            goto L49
        L2c:
            java.lang.String r3 = "companion.STATE_MONITOR"
            boolean r0 = r0.equals(r3)     // Catch: java.lang.Throwable -> L91 java.lang.InterruptedException -> L93
            if (r0 == 0) goto L49
            r2 = 0
            goto L49
        L36:
            java.lang.String r3 = "companion.START_MONITOR"
            boolean r0 = r0.equals(r3)     // Catch: java.lang.Throwable -> L91 java.lang.InterruptedException -> L93
            if (r0 == 0) goto L49
            r2 = r6
            goto L49
        L40:
            java.lang.String r3 = "companion.STOP_MONITOR"
            boolean r0 = r0.equals(r3)     // Catch: java.lang.Throwable -> L91 java.lang.InterruptedException -> L93
            if (r0 == 0) goto L49
            r2 = r5
        L49:
            if (r2 == 0) goto L77
            if (r2 == r6) goto L5f
            if (r2 == r5) goto L50
            goto L9a
        L50:
            boolean r8 = com.oculus.companion.server.CompanionServer.DEBUG     // Catch: java.lang.Throwable -> L91 java.lang.InterruptedException -> L93
            if (r8 == 0) goto L5b
            java.lang.String r8 = com.oculus.companion.server.CompanionService.TAG     // Catch: java.lang.Throwable -> L91 java.lang.InterruptedException -> L93
            java.lang.String r0 = "Stopping Server Monitor"
            android.util.Log.d(r8, r0)     // Catch: java.lang.Throwable -> L91 java.lang.InterruptedException -> L93
        L5b:
            r1.stopMonitor()     // Catch: java.lang.Throwable -> L91 java.lang.InterruptedException -> L93
            goto L9a
        L5f:
            boolean r0 = com.oculus.companion.server.CompanionServer.DEBUG     // Catch: java.lang.Throwable -> L91 java.lang.InterruptedException -> L93
            if (r0 == 0) goto L6a
            java.lang.String r0 = com.oculus.companion.server.CompanionService.TAG     // Catch: java.lang.Throwable -> L91 java.lang.InterruptedException -> L93
            java.lang.String r2 = "Starting Server Monitor"
            android.util.Log.d(r0, r2)     // Catch: java.lang.Throwable -> L91 java.lang.InterruptedException -> L93
        L6a:
            java.lang.String r0 = "PERIOD"
            r2 = 180000(0x2bf20, double:8.8932E-319)
            long r2 = r8.getLongExtra(r0, r2)     // Catch: java.lang.Throwable -> L91 java.lang.InterruptedException -> L93
            r1.startMonitor(r2)     // Catch: java.lang.Throwable -> L91 java.lang.InterruptedException -> L93
            goto L9a
        L77:
            boolean r8 = com.oculus.companion.server.CompanionServer.DEBUG     // Catch: java.lang.Throwable -> L91 java.lang.InterruptedException -> L93
            if (r8 == 0) goto L82
            java.lang.String r8 = com.oculus.companion.server.CompanionService.TAG     // Catch: java.lang.Throwable -> L91 java.lang.InterruptedException -> L93
            java.lang.String r0 = "Refreshing Server State"
            android.util.Log.d(r8, r0)     // Catch: java.lang.Throwable -> L91 java.lang.InterruptedException -> L93
        L82:
            r1.refreshAll()     // Catch: java.lang.Throwable -> L91 java.lang.InterruptedException -> L93
            r1.dumpState()     // Catch: java.lang.Throwable -> L91 java.lang.InterruptedException -> L93
            goto L9a
        L89:
            java.lang.String r8 = com.oculus.companion.server.CompanionService.TAG     // Catch: java.lang.Throwable -> L91 java.lang.InterruptedException -> L93
            java.lang.String r0 = "Could not bind to Companion Server"
            android.util.Log.e(r8, r0)     // Catch: java.lang.Throwable -> L91 java.lang.InterruptedException -> L93
            goto L9a
        L91:
            r8 = move-exception
            goto L9e
        L93:
            java.lang.String r8 = com.oculus.companion.server.CompanionService.TAG     // Catch: java.lang.Throwable -> L91
            java.lang.String r0 = "handleMonitor Interrupted"
            android.util.Log.e(r8, r0)     // Catch: java.lang.Throwable -> L91
        L9a:
            r7.unbindFromCompanionServer()
            return
        L9e:
            r7.unbindFromCompanionServer()
            throw r8
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.companion.server.CompanionService.handleMonitor(android.content.Intent):void");
    }

    private void handleLocale(Intent intent) {
        String stringExtra = intent.getStringExtra("LANGUAGE");
        String stringExtra2 = intent.getStringExtra("COUNTRY");
        boolean booleanExtra = intent.getBooleanExtra("SHOULD_REBOOT", true);
        boolean locale = setLocale(this, stringExtra, stringExtra2, getUserFromIntent(intent, 0));
        sendBooleanResult(intent, locale);
        rebootIfTrueAndNuxCompleted(getApplicationContext(), booleanExtra && locale);
    }

    private void handleUpdateHorizonState(Intent intent) {
        bindToCompanionServer();
        boolean z = false;
        try {
            try {
                if (csBound && mCS != null) {
                    mCS.getCompanionState().updateHorizonStateCombined();
                    z = true;
                } else {
                    Log.e(TAG, "Could not bind to Companion Server");
                }
            } catch (InterruptedException unused) {
                Log.e(TAG, "handleUpdateHorizonState Interrupted");
            }
            unbindFromCompanionServer();
            sendBooleanResult(intent, z);
        } catch (Throwable th) {
            unbindFromCompanionServer();
            throw th;
        }
    }

    private void handleSetTimeZone(Intent intent) {
        String timezone;
        boolean z;
        if (!intent.hasExtra("TIME_ZONE_ID")) {
            timezone = new LocationHelper(this).getTimezone();
        } else {
            timezone = intent.getStringExtra("TIME_ZONE_ID");
        }
        if (!TextUtils.isEmpty(timezone)) {
            AlarmManager alarmManager = (AlarmManager) getSystemService("alarm");
            if (Arrays.asList(TimeZone.getAvailableIDs()).contains(timezone)) {
                alarmManager.setTimeZone(timezone);
                z = true;
                sendBooleanResult(intent, z);
            }
        }
        z = false;
        sendBooleanResult(intent, z);
    }

    private void handleDisableBleAdv(Intent intent) {
        Log.d(TAG, "Disabling BLE advertisement.");
        bindToCompanionServer();
        boolean z = false;
        try {
            try {
                if (csBound && mCS != null) {
                    z = mCS.getBleModule().stopAdvertising();
                } else {
                    Log.e(TAG, "Could not bind to Companion Server");
                }
            } catch (Exception e) {
                Log.e(TAG, "Error: " + e.getLocalizedMessage());
            }
            sendBooleanResult(intent, z);
        } finally {
            unbindFromCompanionServer();
        }
    }

    private void handleInjectBleMsg(Intent intent) {
        Log.d(TAG, "Injecting BLE method");
        String stringExtra = intent.getStringExtra("BLE_PATH");
        if (stringExtra == null) {
            Log.e(TAG, "Missing Path as Intent Extra: BLE_PATH");
            return;
        }
        try {
            DataInputStream dataInputStream = new DataInputStream(new FileInputStream(new File(stringExtra)));
            try {
                Protocol.Request parseFrom = Protocol.Request.parseFrom(ByteString.readFrom(dataInputStream));
                dataInputStream.close();
                bindToCompanionServer();
                try {
                    try {
                        if (csBound && mCS != null) {
                            mCS.InjectBLE(parseFrom);
                        } else {
                            Log.e(TAG, "Could not bind to Companion Server");
                        }
                    } catch (Exception e) {
                        Log.e(TAG, "Error: " + e.getLocalizedMessage());
                    }
                } finally {
                    unbindFromCompanionServer();
                }
            } finally {
            }
        } catch (IOException e2) {
            Log.e(TAG, "Unable to read protobuf file from filesystem at " + stringExtra);
            e2.printStackTrace();
        }
    }

    private void handleCheckAvailability(Intent intent) {
        UpdaterManager.checkUpdateAvailability(this, intent.getBooleanExtra("FULL_UPDATE", false), null, 0);
    }

    private void handleAttemptUpdate(Intent intent) {
        UpdaterManager.attemptUpdate(this, intent.getBooleanExtra("FULL_UPDATE", false));
    }

    private void handleCasting(Intent intent) {
        Log.d(TAG, "handleCasting");
        try {
            Bundle enableCasting = enableCasting(this, true, 20000L, false, new ArrayList(), "");
            if (enableCasting.getBoolean("SUCCESS")) {
                Log.i(TAG, "Successfully started casting");
                Log.i(TAG, "URL=" + enableCasting.getString("cast_server_url"));
                Log.i(TAG, "Session Id=" + enableCasting.getString("cast_session_id"));
            } else {
                Log.e(TAG, "Error Starting Casting = " + enableCasting.getString("cast_server_error"));
            }
        } catch (InterruptedException e) {
            Log.e(TAG, "Operation interrupted", e);
        }
    }

    private void handleManagedMode(Intent intent) {
        SecureStorage secureStorage = SecureStorage.getInstance(this);
        int intValue = secureStorage.getIntValue("managed_device");
        int i = SystemProperties.getInt("com.oculus.managed", -1);
        Log.d(TAG, "Managed Device(SettingsManager) = " + intValue);
        Log.d(TAG, "Managed Device Property Level(SystemProperties) = " + i);
        if (intent.hasExtra("SET")) {
            int intExtra = intent.getIntExtra("SET", 0);
            if (CompanionServer.DEBUG) {
                Log.d(TAG, "Setting managed level (value in intent) to = " + intExtra);
            }
            if (i != -1 && intExtra != i) {
                Log.e(TAG, "New setting and com.oculus.managed(SystemProperties) do not match. Ignoring.");
            } else {
                SettingsManager settingsManager = new SettingsManager();
                secureStorage.storeValue("managed_device", intExtra);
                settingsManager.setInt("managed_device", intExtra);
            }
        }
        sendIntResult(intent, intValue);
    }

    private void handleDestroyUserKey(Intent intent) {
        int intExtra = intent.getIntExtra("USER_ID", 0);
        Log.d(TAG, "Destroy key for user " + intExtra);
        ((StorageManager) getApplicationContext().getSystemService(StorageManager.class)).destroyUserKey(intExtra);
    }
}
