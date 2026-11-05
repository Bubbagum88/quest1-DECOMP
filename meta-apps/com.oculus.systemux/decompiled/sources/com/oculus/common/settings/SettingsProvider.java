package com.oculus.common.settings;

import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.content.ServiceConnection;
import android.content.res.Resources;
import android.os.IBinder;
import android.os.RemoteException;
import android.util.Log;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.secure.trustedapp.AppIdentity;
import com.facebook.secure.trustedapp.CallerInfoHelper;
import com.facebook.secure.trustedapp.exception.CannotAttachCallerInfoException;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.settings.ISettingsProvider;
import com.oculus.panelapp.settings.util.SettingsServiceLogger;
import java.util.Collections;
import java.util.List;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class SettingsProvider {
    private static final int BIND_RETRY = 3;
    private static final String SETTINGS_INTENT = "com.oculus.common.settings.aidl.MAIN";
    private static final String SETTINGS_PACKAGE = "com.oculus.systemux";
    private static final String TAG = LoggingUtil.tag(SettingsProvider.class);
    private int mClientCount;
    private final ServiceConnection mConnection;
    private boolean mIsServiceBound;

    @Nullable
    private ISettingsProvider mSettingsProvider;

    @Nullable
    private SettingsServiceCallback mSettingsServiceCallback;

    @Nullable
    private SettingsServiceLogger mSettingsServiceLogger;

    public interface SettingsServiceCallback {
        void call();
    }

    private SettingsProvider() {
        this.mClientCount = 0;
        this.mIsServiceBound = false;
        this.mConnection = new ServiceConnection() { // from class: com.oculus.common.settings.SettingsProvider.1
            @Override // android.content.ServiceConnection
            public void onServiceConnected(ComponentName componentName, IBinder iBinder) {
                Log.d(SettingsProvider.TAG, "onServiceConnected");
                SettingsProvider.this.mSettingsProvider = ISettingsProvider.Stub.asInterface(iBinder);
                if (SettingsProvider.this.mSettingsServiceCallback != null) {
                    Log.d(SettingsProvider.TAG, "Start mSettingsServiceCallback");
                    SettingsProvider.this.mSettingsServiceCallback.call();
                }
            }

            @Override // android.content.ServiceConnection
            public void onServiceDisconnected(ComponentName componentName) {
                Log.d(SettingsProvider.TAG, "onServiceDisconnected");
                SettingsProvider.this.mSettingsProvider = null;
                SettingsProvider.this.mSettingsServiceCallback = null;
                SettingsProvider.this.mIsServiceBound = false;
            }
        };
    }

    public static SettingsProvider getInstance() {
        return Loader.getInstance();
    }

    public synchronized void connectToService(Context context, @Nullable SettingsServiceCallback settingsServiceCallback) {
        this.mClientCount++;
        Log.d(TAG, "connectToService with callback with total client count: " + this.mClientCount);
        this.mSettingsServiceCallback = settingsServiceCallback;
        int i = 0;
        if (!this.mIsServiceBound) {
            while (true) {
                int i2 = i + 1;
                if (i >= 3 || this.mIsServiceBound) {
                    break;
                }
                Log.d(TAG, "connectToSettingsService for " + i2 + " time(s)");
                connectToSettingsService(context);
                i = i2;
            }
            if (!this.mIsServiceBound) {
                Log.e(TAG, "mIsServiceBound is still false after 3 times retry");
            }
        } else if (this.mSettingsServiceCallback != null) {
            Log.d(TAG, "Start mSettingsServiceCallback");
            this.mSettingsServiceCallback.call();
        }
    }

    private void connectToSettingsService(Context context) {
        Log.d(TAG, "connectToSettingsService");
        Intent intent = new Intent(SETTINGS_INTENT);
        intent.setPackage("com.oculus.systemux");
        try {
            CallerInfoHelper.attachCallerInfo(intent, context, null);
            AppIdentity callerInfo = CallerInfoHelper.getCallerInfo(context, intent);
            this.mIsServiceBound = context.getApplicationContext().bindService(intent, this.mConnection, 1);
            if (callerInfo != null) {
                this.mSettingsServiceLogger = new SettingsServiceLogger(context, SettingsServiceLogger.SettingsLoggerEventName.SETTINGS_PROVIDER_EVENT_NAME, callerInfo.getPackageName());
            } else {
                Log.e(TAG, "appIdentity is null and cannot instantiate settings service logger");
            }
        } catch (CannotAttachCallerInfoException e) {
            Log.e(TAG, "Can't attach caller info", e);
        }
    }

    public synchronized void disconnectFromService(Context context) {
        this.mClientCount--;
        Log.d(TAG, "disconnectFromService with total client count = " + this.mClientCount);
        if (this.mClientCount == 0) {
            context.getApplicationContext().unbindService(this.mConnection);
            this.mSettingsProvider = null;
            this.mSettingsServiceCallback = null;
            this.mIsServiceBound = false;
        }
    }

    private static class Loader {
        static SettingsProvider mInstance;

        private Loader() {
        }

        /* JADX INFO: Access modifiers changed from: private */
        public static final synchronized SettingsProvider getInstance() {
            Log.d(SettingsProvider.TAG, "SettingsService getInstance");
            if (mInstance == null) {
                mInstance = new SettingsProvider();
            }
            return mInstance;
        }
    }

    public List<BaseSettingsItem> getAllVisibleSettingsItems() {
        Log.v(TAG, "calling getAllVisibleSettingsItems");
        try {
            if (this.mSettingsProvider == null) {
                Log.e(TAG, "mSettingsProvider is null");
                return Collections.EMPTY_LIST;
            }
            List<BaseSettingsItem> allVisibleSettingsItems = this.mSettingsProvider.getAllVisibleSettingsItems();
            if (this.mSettingsServiceLogger != null) {
                this.mSettingsServiceLogger.logGetAllVisibleSettingsItems(allVisibleSettingsItems.size());
            }
            return allVisibleSettingsItems;
        } catch (RemoteException e) {
            Log.e(TAG, "Failed to call getAllVisibleSettingsItems", e);
            return Collections.EMPTY_LIST;
        }
    }

    @Nullable
    public BaseSettingsItem getBaseSettingsItem(String str) {
        Log.v(TAG, "calling getBaseSettingsItem for itemId = " + str);
        try {
            if (this.mSettingsProvider == null) {
                Log.e(TAG, "mSettingsProvider is null");
                return null;
            }
            if (this.mSettingsServiceLogger != null) {
                this.mSettingsServiceLogger.logGetBaseSettingsItem(str, isVisible(str));
            }
            return this.mSettingsProvider.getBaseSettingsItem(str);
        } catch (Resources.NotFoundException | RemoteException e) {
            Log.e(TAG, "Failed to call getBaseSettingsItem for itemId = " + str, e);
            return null;
        }
    }

    public void setBooleanValue(String str, boolean z) {
        Log.v(TAG, "calling setBooleanValue for itemId = " + str);
        try {
            if (this.mSettingsProvider == null) {
                Log.e(TAG, "mSettingsProvider is null");
            } else {
                this.mSettingsProvider.setBooleanValue(str, z);
            }
        } catch (Resources.NotFoundException | RemoteException e) {
            Log.e(TAG, "Failed to call setBooleanValue for itemId = " + str, e);
        }
    }

    public void setStringValue(String str, String str2) {
        Log.v(TAG, "calling setStringValue for itemId = " + str);
        try {
            if (this.mSettingsProvider == null) {
                Log.e(TAG, "mSettingsProvider is null");
            } else {
                this.mSettingsProvider.setStringValue(str, str2);
            }
        } catch (Resources.NotFoundException | RemoteException e) {
            Log.e(TAG, "Failed to call setStringValue for itemId = " + str, e);
        }
    }

    public void setIntegerValue(String str, int i) {
        Log.v(TAG, "calling setIntegerValue for itemId = " + str);
        try {
            if (this.mSettingsProvider == null) {
                Log.e(TAG, "mSettingsProvider is null");
            } else {
                this.mSettingsProvider.setIntegerValue(str, i);
            }
        } catch (Resources.NotFoundException | RemoteException e) {
            Log.e(TAG, "Failed to call setIntegerValue for itemId = " + str, e);
        }
    }

    public boolean getBooleanValue(String str) {
        Log.v(TAG, "calling getBooleanValue for itemId = " + str);
        try {
            if (this.mSettingsProvider == null) {
                Log.e(TAG, "mSettingsProvider is null");
                return false;
            }
            return this.mSettingsProvider.getBooleanValue(str);
        } catch (Resources.NotFoundException | RemoteException e) {
            Log.e(TAG, "Failed to call getBooleanValue for itemId = " + str, e);
            return false;
        }
    }

    @Nullable
    public String getStringValue(String str) {
        Log.v(TAG, "calling getStringValue for itemId = " + str);
        try {
            if (this.mSettingsProvider == null) {
                Log.e(TAG, "mSettingsProvider is null");
                return null;
            }
            return this.mSettingsProvider.getStringValue(str);
        } catch (Resources.NotFoundException | RemoteException e) {
            Log.e(TAG, "Failed to call getStringValue for itemId = " + str, e);
            return null;
        }
    }

    public int getIntegerValue(String str) {
        Log.v(TAG, "calling getIntegerValue for itemId = " + str);
        try {
            if (this.mSettingsProvider == null) {
                Log.e(TAG, "mSettingsProvider is null");
                return 0;
            }
            return this.mSettingsProvider.getIntegerValue(str);
        } catch (Resources.NotFoundException | RemoteException e) {
            Log.e(TAG, "Failed to call getIntegerValue for itemId = " + str, e);
            return 0;
        }
    }

    public boolean isVisible(String str) {
        Log.v(TAG, "calling isVisible for itemId = " + str);
        try {
            if (this.mSettingsProvider == null) {
                Log.e(TAG, "mSettingsProvider is null");
                return false;
            }
            boolean zIsVisible = this.mSettingsProvider.isVisible(str);
            if (this.mSettingsServiceLogger != null) {
                this.mSettingsServiceLogger.logIsVisible(str, zIsVisible);
            }
            return zIsVisible;
        } catch (Resources.NotFoundException | RemoteException e) {
            Log.e(TAG, "Failed to call isVisible for itemId = " + str, e);
            return false;
        }
    }
}
