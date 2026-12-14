package oculus.internal.rc;

import android.content.ContentProvider;
import android.content.ContentValues;
import android.content.Context;
import android.content.Intent;
import android.database.Cursor;
import android.debug.IAdbManager;
import android.net.Uri;
import android.os.Bundle;
import android.os.Handler;
import android.os.Looper;
import android.os.ServiceManager;
import android.os.SystemProperties;
import android.os.UserHandle;
import android.provider.Settings;
import android.util.Log;
import android.util.Pair;
import com.android.internal.annotations.VisibleForTesting;
import com.oculus.os.PreferencesManager;
import java.io.IOException;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.Timer;
import java.util.TimerTask;
import oculus.internal.rc.TokenHelper;

/* loaded from: classes.dex */
public class RemoteControlProvider extends ContentProvider {
    public static final String ACTION_GET_PROPERTY = "GET_PROPERTY";
    private static final String ACTION_NUX_OTA_SKIP_NUX = "nux.ota.SKIP_NUX";
    public static final String ACTION_SETUP_FOR_TEST = "SETUP_FOR_TEST";
    public static final String ACTION_SET_PROPERTY = "SET_PROPERTY";
    private static final String ACTION_VRPOWERMANAGER_SET_PROXIMITY_CLOSE = "com.oculus.vrpowermanager.prox_close";
    private static final String ACTION_VRPOWERMANAGER_SET_PROXIMITY_FAR = "com.oculus.vrpowermanager.prox_far";
    public static final String ACTION_WIPE_DEVICE = "WIPE_DEVICE";

    @VisibleForTesting
    static final int AUTOSLEEP_DEFAULT_VALUE = 15;

    @VisibleForTesting
    static final int AUTOSLEEP_OFF_VALUE = -1;

    @VisibleForTesting
    static final String AUTOSLEEP_TIME = "autosleep_time";
    public static final String EXTRA_ADB_PUBLIC_KEY = "ADB_PUB_KEY";
    public static final String EXTRA_DISABLE_AUTOSLEEP_KEY = "disable_autosleep";
    public static final String EXTRA_DISABLE_DIALOGS_KEY = "disable_dialogs";
    public static final String EXTRA_DISABLE_GUARDIAN_KEY = "disable_guardian";
    public static final String EXTRA_EMAIL = "EMAIL";
    public static final String EXTRA_PIN = "PIN";
    public static final String EXTRA_PWD = "PWD";
    public static final String EXTRA_TOGGLE_CLOSE_PROXIMITY_KEY = "set_proximity_close";
    public static final String EXTRA_WIFI_AUTH = "WIFI_AUTH";
    public static final String EXTRA_WIFI_PWD = "WIFI_PWD";
    public static final String EXTRA_WIFI_SSID = "WIFI_SSID";

    @VisibleForTesting
    static final String GUARDIAN_PAUSED = "guardian_paused";

    @VisibleForTesting
    static final String HMT_MOUNTED = "sys.hmt.mounted";

    @VisibleForTesting
    static final String LINK_CONNECTION_DIALOG_DISABLED = "link_connection_dialog_disabled";

    @VisibleForTesting
    static final String MTP_DIALOG_ENABLED = "mtp_dialog_enabled";
    private static final String NUXOTA_INTENT_SERVICE = "com.oculus.nux.ota.NuxOtaIntentService";
    private static final String NUXOTA_PACKAGE = "com.oculus.nux.ota";

    @VisibleForTesting
    static final String OTA_ENABLED = "persist.ovr.ota.enabled";
    private static final String TAG = RemoteControlProvider.class.getSimpleName();
    public static final List<String> TEST_USER_DOMAINS = new ArrayList(Arrays.asList("tfbnw.net", "oculus.com"));
    private static final long TOKEN_TIMEOUT_MS = 120000;
    private final PreferencesManager mPrefManager;
    private final SystemCallInterface mSystemCalls;
    private final TelemetryLogger mTelemetryLogger;
    Timer mTimer;
    private final TokenHelper mTokenHelper;
    private final UserHelper mUserHelper;

    @VisibleForTesting
    public static class SystemCallInterface {
        public void setProperty(String str, String str2) {
            SystemProperties.set(str, str2);
        }

        public String getProperty(String str) {
            return SystemProperties.get(str);
        }

        public boolean isDeveloper(Context context) {
            return Settings.Global.getInt(context.getContentResolver(), "adb_enabled", 0) != 0;
        }
    }

    public RemoteControlProvider() {
        this.mTimer = new Timer("RC Timer", true);
        this.mPrefManager = new PreferencesManager();
        this.mTokenHelper = new TokenHelper();
        this.mTelemetryLogger = new TelemetryLogger(this.mTokenHelper);
        this.mUserHelper = new UserHelper();
        this.mSystemCalls = new SystemCallInterface();
    }

    @VisibleForTesting
    public RemoteControlProvider(PreferencesManager preferencesManager, TelemetryLogger telemetryLogger, TokenHelper tokenHelper, UserHelper userHelper, SystemCallInterface systemCallInterface) {
        this.mTimer = new Timer("RC Timer", true);
        this.mPrefManager = preferencesManager;
        this.mSystemCalls = systemCallInterface;
        this.mTelemetryLogger = telemetryLogger;
        this.mTokenHelper = tokenHelper;
        this.mUserHelper = userHelper;
        Log.d(TAG, "Allocating service for test");
    }

    @Override // android.content.ContentProvider
    public boolean onCreate() {
        return true;
    }

    @Override // android.content.ContentProvider
    public Bundle call(String str, String str2, String str3, Bundle bundle) {
        this.mTelemetryLogger.log(getTestUser(bundle), "Action Triggered: " + str2, getContext());
        if (bundle == null) {
            bundle = new Bundle();
        }
        try {
            if (!isDeveloper()) {
                throw new RcFailure(bundle, "Developer mode is turned off");
            }
            if (ACTION_SETUP_FOR_TEST.equals(str2)) {
                return handleSetupForTest(bundle);
            }
            if (ACTION_SET_PROPERTY.equals(str2)) {
                return handleSetProperty(bundle);
            }
            if (ACTION_GET_PROPERTY.equals(str2)) {
                return handleGetProperty();
            }
            if (ACTION_WIPE_DEVICE.equals(str2)) {
                return handleWipeDevice(bundle);
            }
            throw new RcFailure(bundle, String.format("Unknown command received: %s", str2));
        } catch (RcFailure e) {
            this.mTelemetryLogger.log(getTestUser(e.callingParameters), e.getMessage(), getContext());
            return createResult(false, e.getMessage());
        } catch (Exception e2) {
            this.mTelemetryLogger.log(null, e2.getMessage(), getContext());
            return createResult(false, e2.getMessage());
        }
    }

    public boolean isDeveloper() {
        return this.mSystemCalls.isDeveloper(getContext());
    }

    Bundle createResult(boolean z, String str) {
        Bundle bundle = new Bundle();
        bundle.putBoolean("Success", z);
        if (str != null) {
            bundle.putString("Message", str);
        }
        return bundle;
    }

    @Override // android.content.ContentProvider
    public Cursor query(Uri uri, String[] strArr, String str, String[] strArr2, String str2) {
        throw new UnsupportedOperationException("Not implemented");
    }

    @Override // android.content.ContentProvider
    public String getType(Uri uri) {
        throw new UnsupportedOperationException("Not implemented");
    }

    @Override // android.content.ContentProvider
    public Uri insert(Uri uri, ContentValues contentValues) {
        throw new UnsupportedOperationException("Not implemented");
    }

    @Override // android.content.ContentProvider
    public int delete(Uri uri, String str, String[] strArr) {
        throw new UnsupportedOperationException("Not implemented");
    }

    @Override // android.content.ContentProvider
    public int update(Uri uri, ContentValues contentValues, String str, String[] strArr) {
        throw new UnsupportedOperationException("Not implemented");
    }

    private void handleSkipNux(final Bundle bundle) {
        new Handler(Looper.getMainLooper()).post(new Runnable() { // from class: oculus.internal.rc.RemoteControlProvider.1
            @Override // java.lang.Runnable
            public void run() {
                Log.d(RemoteControlProvider.TAG, "Calling NuxOtaIntentService SKIP_NUX.");
                Intent intent = new Intent();
                intent.putExtras(bundle);
                intent.setAction(RemoteControlProvider.ACTION_NUX_OTA_SKIP_NUX);
                intent.setClassName(RemoteControlProvider.NUXOTA_PACKAGE, RemoteControlProvider.NUXOTA_INTENT_SERVICE);
                RemoteControlProvider.this.getContext().startServiceAsUser(intent, UserHandle.SYSTEM);
            }
        });
    }

    private Bundle handleSetupForTest(Bundle bundle) {
        quickVerifyArguments(bundle);
        if (this.mTokenHelper.v2Enabled()) {
            writeTemporaryToken(TokenHelper.TokenType.SFT_TOKEN, Arrays.asList("."));
        }
        handleSetupForTestProperties(bundle);
        handleSkipNux(bundle);
        return createResult(true, "Login/Wifi Pending");
    }

    private void handleSetupForTestProperties(Bundle bundle) {
        this.mPrefManager.set("mtp_dialog_enabled", false);
        this.mPrefManager.set("guardian_paused", true);
        this.mPrefManager.set(LINK_CONNECTION_DIALOG_DISABLED, true);
        this.mPrefManager.set("seen_stationary_guardian_update_nux", true);
        this.mPrefManager.set("automation_ignore_all_launch_checks", true);
    }

    private Bundle handleSetProperty(Bundle bundle) {
        String str;
        if (!this.mTokenHelper.v2Enabled()) {
            throw new RcFailure(null, "SFT V2 not enabled on this device");
        }
        verifyPin(bundle);
        for (String str2 : bundle.keySet()) {
            if (EXTRA_DISABLE_DIALOGS_KEY.equals(str2)) {
                boolean z = bundle.getBoolean(EXTRA_DISABLE_DIALOGS_KEY, false);
                this.mPrefManager.set("mtp_dialog_enabled", !z);
                this.mPrefManager.set(LINK_CONNECTION_DIALOG_DISABLED, z);
            } else if (EXTRA_DISABLE_GUARDIAN_KEY.equals(str2)) {
                this.mPrefManager.set("guardian_paused", bundle.getBoolean(EXTRA_DISABLE_GUARDIAN_KEY, false));
            } else if (EXTRA_DISABLE_AUTOSLEEP_KEY.equals(str2)) {
                this.mPrefManager.set("autosleep_time", bundle.getBoolean(EXTRA_DISABLE_AUTOSLEEP_KEY, false) ? -1 : 15);
            } else if (EXTRA_TOGGLE_CLOSE_PROXIMITY_KEY.equals(str2)) {
                boolean z2 = bundle.getBoolean(EXTRA_TOGGLE_CLOSE_PROXIMITY_KEY, true);
                Intent intent = new Intent();
                if (z2) {
                    str = ACTION_VRPOWERMANAGER_SET_PROXIMITY_CLOSE;
                } else {
                    str = ACTION_VRPOWERMANAGER_SET_PROXIMITY_FAR;
                }
                intent.setAction(str);
                getContext().sendBroadcastAsUser(intent, UserHandle.SYSTEM);
            } else if (!EXTRA_PIN.equals(str2)) {
                throw new RcFailure(bundle, String.format("Unknown property specified: %s", str2));
            }
        }
        return createResult(true, null);
    }

    private Bundle handleGetProperty() {
        if (!this.mTokenHelper.v2Enabled()) {
            throw new RcFailure(null, "SFT V2 not enabled on this device");
        }
        Bundle bundle = new Bundle();
        bundle.putBoolean(EXTRA_DISABLE_DIALOGS_KEY, !((Boolean) getValue(this.mPrefManager.getBoolean("mtp_dialog_enabled"), true)).booleanValue());
        bundle.putBoolean(EXTRA_DISABLE_GUARDIAN_KEY, ((Boolean) getValue(this.mPrefManager.getBoolean("guardian_paused"), false)).booleanValue());
        bundle.putBoolean(EXTRA_DISABLE_AUTOSLEEP_KEY, ((Integer) getValue(this.mPrefManager.getInteger("autosleep_time"), 15)).intValue() == -1);
        bundle.putBoolean(EXTRA_TOGGLE_CLOSE_PROXIMITY_KEY, "1".equals(this.mSystemCalls.getProperty(HMT_MOUNTED)));
        return bundle;
    }

    private <T> T getValue(Pair<Boolean, T> pair, T t) {
        if (((Boolean) pair.first).booleanValue()) {
            return (T) pair.second;
        }
        return t;
    }

    private Bundle handleWipeDevice(Bundle bundle) {
        if (!this.mTokenHelper.v2Enabled()) {
            throw new RcFailure(null, "SFT V2 not enabled on this device");
        }
        if (this.mUserHelper.loggedInAccount(getContext()) != null) {
            verifyPin(bundle);
        }
        List<String> pairedDeviceKeys = getPairedDeviceKeys();
        String string = bundle.getString(EXTRA_ADB_PUBLIC_KEY);
        if (string != null) {
            pairedDeviceKeys.add(string);
        }
        writeTemporaryToken(TokenHelper.TokenType.WIPE_TOKEN, pairedDeviceKeys);
        Log.d(TAG, "Calling CompanionService WIPE_DATA.");
        Intent intent = new Intent();
        intent.setAction(RcConstants.COMPANION_SERVICE_ACTION_WIPE_DATA);
        intent.setClassName("com.oculus.companion.server", RcConstants.COMPANION_SERVICE);
        getContext().startServiceAsUser(intent, UserHandle.SYSTEM);
        return createResult(true, "WIPE_DATA Pending");
    }

    private List<String> getPairedDeviceKeys() {
        try {
            ArrayList arrayList = new ArrayList();
            Iterator it = IAdbManager.Stub.asInterface(ServiceManager.getServiceOrThrow("adb")).getPairedDevices().entrySet().iterator();
            while (it.hasNext()) {
                arrayList.add((String) ((Map.Entry) it.next()).getKey());
            }
            return arrayList;
        } catch (Exception e) {
            throw new RcFailure(null, String.format("Exception while recording paired devices: %s", e.getMessage()));
        }
    }

    private void verifyPin(Bundle bundle) {
        try {
            String string = bundle.getString(EXTRA_PIN);
            if (string == null) {
                throw new RcFailure(null, "No PIN specified");
            }
            if (!this.mUserHelper.verifyPin(string, getContext())) {
                throw new RcFailure(null, "Incorrect PIN");
            }
        } catch (Exception e) {
            throw new RcFailure(null, String.format("PIN verification failed: %s", e.getMessage()));
        }
    }

    private void writeTemporaryToken(final TokenHelper.TokenType tokenType, List<String> list) {
        try {
            this.mTokenHelper.writeToken(tokenType, list);
            this.mTimer.schedule(new TimerTask() { // from class: oculus.internal.rc.RemoteControlProvider.2
                @Override // java.util.TimerTask, java.lang.Runnable
                public void run() {
                    RemoteControlProvider.this.mTelemetryLogger.log(null, String.format("Deleting expired token (%s)", tokenType), RemoteControlProvider.this.getContext());
                    RemoteControlProvider.this.mTokenHelper.deleteToken(tokenType);
                }
            }, TOKEN_TIMEOUT_MS);
        } catch (IOException e) {
            throw new RcFailure(null, String.format("Could not write token (%s): %s", tokenType, e.getMessage()));
        }
    }

    private void quickVerifyArguments(Bundle bundle) {
        if (bundle.getString(EXTRA_WIFI_SSID) == null) {
            throw new RcFailure(bundle, "Wi-Fi SSID required but not specified.");
        }
        if (bundle.getString(EXTRA_EMAIL) == null || bundle.getString(EXTRA_PWD) == null) {
            throw new RcFailure(bundle, "Valid login required but not specified.");
        }
        if (!isTestUserEmail(bundle.getString(EXTRA_EMAIL))) {
            throw new RcFailure(bundle, "SETUP_FOR_TEST feature is only supported for test accounts.");
        }
        if (this.mUserHelper.loggedInAccount(getContext()) != null) {
            throw new RcFailure(bundle, "User is already logged in. Please factory reset before calling SETUP_FOR_TEST");
        }
    }

    private boolean isTestUserEmail(String str) {
        Iterator<String> it = TEST_USER_DOMAINS.iterator();
        while (it.hasNext()) {
            if (str.endsWith(it.next())) {
                return true;
            }
        }
        return false;
    }

    private String getTestUser(Bundle bundle) {
        if (bundle != null && bundle.getString(EXTRA_EMAIL) != null) {
            return bundle.getString(EXTRA_EMAIL);
        }
        return TelemetryLogger.UNKNOWN_USER_NAME;
    }

    private class RcFailure extends RuntimeException {
        public final Bundle callingParameters;

        public RcFailure(Bundle bundle, String str) {
            super(str);
            this.callingParameters = bundle;
        }
    }
}
