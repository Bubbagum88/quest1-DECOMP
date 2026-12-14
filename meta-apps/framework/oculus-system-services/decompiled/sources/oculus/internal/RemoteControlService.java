package oculus.internal;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.IntentFilter;
import android.database.ContentObserver;
import android.net.Uri;
import android.os.UserHandle;
import android.provider.Settings;
import android.util.Log;
import com.android.internal.annotations.VisibleForTesting;
import com.oculus.os.PreferencesManager;
import java.io.File;
import java.io.FileInputStream;
import java.io.FileOutputStream;
import java.util.concurrent.ExecutorService;
import java.util.concurrent.Executors;
import oculus.internal.rc.RcConstants;
import oculus.internal.rc.TelemetryLogger;
import oculus.internal.rc.TokenHelper;
import oculus.internal.rc.UserHelper;

/* loaded from: classes.dex */
public class RemoteControlService extends OculusSystemService {
    static final String ADB_DEBUG_KEYS_PATH = "/data/misc/adb/adb_keys";
    static final String MTP_DIALOG_ENABLED = "mtp_dialog_enabled";
    private static final long RETAIL_RACE_MS = 1000;
    private static final String TAG = RemoteControlService.class.getSimpleName();
    private final AdbSettingsObserver mAdbObserver;
    private final ExecutorService mExecutorService;
    private final RemoteControlGraphQLHelper mGraphQLHelper;
    private final PreferencesManager mPrefManager;
    private final BroadcastReceiver mReceiver;
    private final TelemetryLogger mTelemetryLogger;
    private final TokenHelper mTokenHelper;
    private final UserHelper mUserHelper;

    public RemoteControlService(Context context) {
        super(context);
        this.mTokenHelper = new TokenHelper();
        this.mTelemetryLogger = new TelemetryLogger(this.mTokenHelper);
        this.mUserHelper = new UserHelper();
        this.mGraphQLHelper = new RemoteControlGraphQLHelper();
        this.mExecutorService = Executors.newSingleThreadScheduledExecutor();
        this.mReceiver = new RemoteControlReceiver();
        this.mAdbObserver = new AdbSettingsObserver();
        this.mPrefManager = new PreferencesManager();
    }

    @VisibleForTesting
    RemoteControlService(Context context, PreferencesManager preferencesManager, TelemetryLogger telemetryLogger, TokenHelper tokenHelper, UserHelper userHelper, RemoteControlGraphQLHelper remoteControlGraphQLHelper, ExecutorService executorService) {
        super(context);
        this.mTelemetryLogger = telemetryLogger;
        this.mTokenHelper = tokenHelper;
        this.mUserHelper = userHelper;
        this.mGraphQLHelper = remoteControlGraphQLHelper;
        this.mExecutorService = executorService;
        this.mReceiver = new RemoteControlReceiver();
        this.mAdbObserver = new AdbSettingsObserver();
        this.mPrefManager = preferencesManager;
        Log.d(TAG, "Allocating service for test");
    }

    public void onStart() {
        IntentFilter intentFilter = new IntentFilter();
        intentFilter.addAction("android.intent.action.USER_UNLOCKED");
        getContext().registerReceiver(this.mReceiver, intentFilter);
        getContext().getContentResolver().registerContentObserver(Settings.Global.getUriFor("adb_enabled"), false, this.mAdbObserver);
    }

    public void onBootPhase(int i) {
        if (!shouldTryToEnableAdb()) {
            return;
        }
        if (i == 550) {
            if (this.mTokenHelper.tokenExists(TokenHelper.TokenType.WIPE_TOKEN)) {
                this.mTelemetryLogger.log(null, "Detected wipe token file, copying adb keys", getContext());
                tryEnableUsbDebugging();
                return;
            }
            return;
        }
        if (i == 1000 && this.mTokenHelper.tokenExists(TokenHelper.TokenType.WIPE_TOKEN)) {
            this.mTelemetryLogger.log(null, "Detected wipe token file", getContext());
            if (!isDebug() && !this.mTokenHelper.deleteToken(TokenHelper.TokenType.WIPE_TOKEN)) {
                this.mTelemetryLogger.log(null, "Aborting WIPE Startup: Failed to delete wipe token file. Aborting.", getContext());
            } else if (this.mUserHelper.loggedInAccount(getContext()) != null) {
                this.mTelemetryLogger.log(null, "Aborting WIPE Startup: User is already logged in. Aborting.", getContext());
            } else {
                this.mExecutorService.execute(new Runnable() { // from class: oculus.internal.-$$Lambda$RemoteControlService$ciIyDjVnQwRD4PyHT61dwBn6zjw
                    @Override // java.lang.Runnable
                    public final void run() {
                        RemoteControlService.this.lambda$onBootPhase$0$RemoteControlService();
                    }
                });
            }
        }
    }

    public /* synthetic */ void lambda$onBootPhase$0$RemoteControlService() {
        try {
            Thread.sleep(RETAIL_RACE_MS);
            setAdbEnabled(true);
        } catch (Exception e) {
            this.mTelemetryLogger.log(null, String.format("Aborting WIPE Startup: Exception: %s", e.getMessage()), getContext());
        }
    }

    public void onUserUnlocked() {
        if (shouldTryToEnableAdb() && this.mTokenHelper.tokenExists(TokenHelper.TokenType.SFT_TOKEN)) {
            this.mTelemetryLogger.log(null, "Detected setup token file, initiating SFT Startup", getContext());
            if (!isDebug() && !this.mTokenHelper.deleteToken(TokenHelper.TokenType.SFT_TOKEN)) {
                this.mTelemetryLogger.log(null, "Aborting SFT Startup: Failed to delete setup token file. Aborting", getContext());
            } else {
                this.mExecutorService.execute(new Runnable() { // from class: oculus.internal.-$$Lambda$RemoteControlService$rKIXQTafVYeZ9I1aqtGdRkWpe5E
                    @Override // java.lang.Runnable
                    public final void run() {
                        RemoteControlService.this.lambda$onUserUnlocked$1$RemoteControlService();
                    }
                });
            }
        }
    }

    public /* synthetic */ void lambda$onUserUnlocked$1$RemoteControlService() {
        try {
            if (!this.mGraphQLHelper.waitForInternetAvailability()) {
                this.mTelemetryLogger.log(null, "Aborting SFT Startup: Couldn't find internet connection", getContext());
            } else if (!this.mGraphQLHelper.isTestUserLoggedIn(this.mUserHelper.loggedInAccount(getContext()), getContext())) {
                this.mTelemetryLogger.log(null, "Aborting SFT Startup: Test user not already logged in", getContext());
            } else {
                Thread.sleep(RETAIL_RACE_MS);
                setAdbEnabled(true);
            }
        } catch (Exception e) {
            this.mTelemetryLogger.log(null, String.format("Aborting SFT Startup: Exception: %s", e.getMessage()), getContext());
        }
    }

    private boolean shouldTryToEnableAdb() {
        if (!this.mTokenHelper.v2Enabled()) {
            if (isDebug()) {
                this.mTelemetryLogger.log(null, "Boot Message: SFT V2 not enabled on this device", getContext());
                return false;
            }
            return false;
        }
        return true;
    }

    private void tryEnableUsbDebugging() {
        try {
            if (this.mTokenHelper.tokenContents(TokenHelper.TokenType.WIPE_TOKEN).isEmpty()) {
                this.mTelemetryLogger.log(null, "Skipping EnableUsbDebug: No keys specified.", getContext());
                return;
            }
            if (new File(ADB_DEBUG_KEYS_PATH).exists()) {
                this.mTelemetryLogger.log(null, "Skipping EnableUsbDebug: Keys file should be empty.", getContext());
                return;
            }
            if (this.mUserHelper.loggedInAccount(getContext()) != null) {
                this.mTelemetryLogger.log(null, "Skipping EnableUsbDebug: User is already logged in.", getContext());
                return;
            }
            FileInputStream fileInputStream = new FileInputStream(TokenHelper.TokenType.WIPE_TOKEN.path);
            try {
                FileOutputStream fileOutputStream = new FileOutputStream(ADB_DEBUG_KEYS_PATH);
                try {
                    android.os.FileUtils.copy(fileInputStream, fileOutputStream);
                    android.os.FileUtils.setPermissions(ADB_DEBUG_KEYS_PATH, 416, -1, -1);
                    $closeResource(null, fileOutputStream);
                    $closeResource(null, fileInputStream);
                } finally {
                }
            } finally {
            }
        } catch (Exception e) {
            this.mTelemetryLogger.log(null, "Exception in EnableUsbDebug: " + e.getMessage(), getContext());
        }
    }

    private static /* synthetic */ void $closeResource(Throwable th, AutoCloseable autoCloseable) {
        if (th == null) {
            autoCloseable.close();
            return;
        }
        try {
            autoCloseable.close();
        } catch (Throwable th2) {
            th.addSuppressed(th2);
        }
    }

    private void setAdbEnabled(boolean z) {
        if (isDebug()) {
            this.mTelemetryLogger.log(null, "setAdbEnabled: " + String.valueOf(z), getContext());
        }
        if (z) {
            this.mPrefManager.set("mtp_dialog_enabled", false);
        }
        android.content.Intent intent = new android.content.Intent();
        intent.setAction(RcConstants.COMPANION_SERVICE_ACTION_SET_ADB);
        intent.setClassName("com.oculus.companion.server", RcConstants.COMPANION_SERVICE);
        intent.putExtra(RcConstants.COMPANION_SERVICE_EXTRA_MODE, z ? 1 : 0);
        getContext().startServiceAsUser(intent, UserHandle.SYSTEM);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public boolean isDebug() {
        return this.mTokenHelper.tokenExists(TokenHelper.TokenType.DEBUG);
    }

    private class RemoteControlReceiver extends BroadcastReceiver {
        private RemoteControlReceiver() {
        }

        @Override // android.content.BroadcastReceiver
        public void onReceive(Context context, android.content.Intent intent) {
            if ("android.intent.action.USER_UNLOCKED".equals(intent.getAction())) {
                RemoteControlService.this.onUserUnlocked();
            }
        }
    }

    private class AdbSettingsObserver extends ContentObserver {
        private final Uri mAdbUsbUri;

        AdbSettingsObserver() {
            super(null);
            this.mAdbUsbUri = Settings.Global.getUriFor("adb_enabled");
        }

        @Override // android.database.ContentObserver
        public void onChange(boolean z, Uri uri, int i) {
            if (!RemoteControlService.this.isDebug()) {
                return;
            }
            new Integer(0).byteValue();
            if (this.mAdbUsbUri.equals(uri)) {
                boolean z2 = Settings.Global.getInt(RemoteControlService.this.getContext().getContentResolver(), "adb_enabled", 0) > 0;
                RemoteControlService.this.mTelemetryLogger.log(null, "System ADB_ENABLED modified, new value: " + String.valueOf(z2), RemoteControlService.this.getContext());
            }
        }
    }
}
