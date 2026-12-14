package oculus.internal;

import android.app.ActivityManager;
import android.content.BroadcastReceiver;
import android.content.ContentResolver;
import android.content.Context;
import android.content.IntentFilter;
import android.hardware.display.DisplayManager;
import android.os.Binder;
import android.os.IBinder;
import android.os.PowerManager;
import android.os.RemoteException;
import android.provider.Settings;
import android.util.Log;
import java.io.FileDescriptor;
import java.io.PrintWriter;
import java.util.Iterator;
import java.util.LinkedList;
import java.util.List;
import oculus.internal.ISettingsProxy;

/* loaded from: classes.dex */
public class SettingsProxyService extends OculusSystemService {
    private static final boolean DEBUG = false;
    private static final String SERVICE_NAME = "settingsproxy";
    private static final String TAG = "SettingsProxyService";
    private static final int TIMEOUT_MS = 5000;
    private ContentResolver mContentResolver;
    private int mCurrentUserId;
    private int mMaxBrightness;
    private int mMinBrightness;
    private ISettingsProxy.Stub mSettingsProxy;
    private List<UserSwitchListener> mUserSwitchListeners;
    private BroadcastReceiver mUserSwitchReceiver;

    private class UserSwitchListener implements IBinder.DeathRecipient {
        IUserSwitchListener mListener;
        int mPid;

        public UserSwitchListener(int i, IUserSwitchListener iUserSwitchListener) throws RemoteException {
            this.mPid = i;
            this.mListener = iUserSwitchListener;
            IUserSwitchListener iUserSwitchListener2 = this.mListener;
            if (iUserSwitchListener2 != null) {
                iUserSwitchListener2.asBinder().linkToDeath(this, 0);
            }
        }

        public int getPid() {
            return this.mPid;
        }

        public void notifyUserChange(int i) throws RemoteException {
            IUserSwitchListener iUserSwitchListener = this.mListener;
            if (iUserSwitchListener != null) {
                iUserSwitchListener.onUserSwitch(i);
            }
        }

        public void unlinkToDeath() {
            IUserSwitchListener iUserSwitchListener = this.mListener;
            if (iUserSwitchListener != null) {
                iUserSwitchListener.asBinder().unlinkToDeath(this, 0);
            }
        }

        public IBinder asBinder() {
            IUserSwitchListener iUserSwitchListener = this.mListener;
            if (iUserSwitchListener != null) {
                return iUserSwitchListener.asBinder();
            }
            return null;
        }

        @Override // android.os.IBinder.DeathRecipient
        public void binderDied() {
            try {
                SettingsProxyService.this.mSettingsProxy.unregisterUserSwitchListener(this.mListener);
            } catch (RemoteException e) {
                Log.e(SettingsProxyService.TAG, "Unable to unregister user switch listener", e);
            }
        }
    }

    public SettingsProxyService(Context context) {
        super(context);
        this.mUserSwitchListeners = new LinkedList();
        this.mSettingsProxy = new ISettingsProxy.Stub() { // from class: oculus.internal.SettingsProxyService.1
            @Override // oculus.internal.ISettingsProxy
            public int getCurrentUserId() {
                return SettingsProxyService.this.mCurrentUserId;
            }

            @Override // oculus.internal.ISettingsProxy
            public void registerUserSwitchListener(IUserSwitchListener iUserSwitchListener) {
                try {
                    UserSwitchListener userSwitchListener = SettingsProxyService.this.new UserSwitchListener(Binder.getCallingPid(), iUserSwitchListener);
                    synchronized (SettingsProxyService.this.mUserSwitchListeners) {
                        SettingsProxyService.this.mUserSwitchListeners.add(userSwitchListener);
                        userSwitchListener.notifyUserChange(SettingsProxyService.this.mCurrentUserId);
                    }
                } catch (RemoteException e) {
                    Log.e(SettingsProxyService.TAG, "Failed to register user switch listener", e);
                }
            }

            @Override // oculus.internal.ISettingsProxy
            public void unregisterUserSwitchListener(IUserSwitchListener iUserSwitchListener) {
                synchronized (SettingsProxyService.this.mUserSwitchListeners) {
                    for (UserSwitchListener userSwitchListener : SettingsProxyService.this.mUserSwitchListeners) {
                        if (userSwitchListener.asBinder() == iUserSwitchListener.asBinder()) {
                            userSwitchListener.unlinkToDeath();
                            SettingsProxyService.this.mUserSwitchListeners.remove(userSwitchListener);
                            return;
                        }
                    }
                }
            }

            @Override // oculus.internal.ISettingsProxy
            public int getScreenBrightness() {
                try {
                    return ((Settings.System.getInt(SettingsProxyService.this.mContentResolver, "screen_brightness") - SettingsProxyService.this.mMinBrightness) * 100) / (SettingsProxyService.this.mMaxBrightness - SettingsProxyService.this.mMinBrightness);
                } catch (Exception e) {
                    Log.e(SettingsProxyService.TAG, "Failed to get screen brightness", e);
                    return 0;
                }
            }

            @Override // oculus.internal.ISettingsProxy
            public void setScreenBrightness(int i) {
                if (i >= 0 && i <= 100) {
                    try {
                        int i2 = ((i * (SettingsProxyService.this.mMaxBrightness - SettingsProxyService.this.mMinBrightness)) / 100) + SettingsProxyService.this.mMinBrightness;
                        Settings.System.putInt(SettingsProxyService.this.mContentResolver, "screen_brightness", i2);
                        DisplayManagerCompat.setTemporaryBrightness((DisplayManager) SettingsProxyService.this.getContext().getSystemService("display"), i2);
                        return;
                    } catch (Exception e) {
                        Log.e(SettingsProxyService.TAG, "Failed to set brightness", e);
                        return;
                    }
                }
                Log.e(SettingsProxyService.TAG, "Brightness value " + i + " outside 1-100 range");
            }

            @Override // android.os.Binder
            protected void dump(FileDescriptor fileDescriptor, PrintWriter printWriter, String[] strArr) {
                SettingsProxyService.this.checkCallingPermission(SettingsProxyService.TAG, "android.permission.DUMP");
                printWriter.append((CharSequence) ("\nScreen brightness: " + getScreenBrightness()));
                printWriter.append((CharSequence) ("\nCurrent user ID: " + SettingsProxyService.this.mCurrentUserId));
                printWriter.append("\nUser switch listeners registered:");
                Iterator it = SettingsProxyService.this.mUserSwitchListeners.iterator();
                while (it.hasNext()) {
                    printWriter.append((CharSequence) ("\n  PID: " + ((UserSwitchListener) it.next()).getPid()));
                }
                printWriter.append("\n");
            }
        };
        this.mUserSwitchReceiver = new BroadcastReceiver() { // from class: oculus.internal.SettingsProxyService.2
            @Override // android.content.BroadcastReceiver
            public void onReceive(Context context2, android.content.Intent intent) {
                SettingsProxyService.this.setCurrentUserIdSetting(ActivityManager.getCurrentUser());
            }
        };
    }

    public void onStart() {
        Context context = getContext();
        PowerManager powerManager = (PowerManager) context.getSystemService("power");
        this.mMinBrightness = powerManager.getMinimumScreenBrightnessSetting();
        this.mMaxBrightness = powerManager.getMaximumScreenBrightnessSetting();
        this.mContentResolver = context.getContentResolver();
        IntentFilter intentFilter = new IntentFilter();
        intentFilter.addAction("android.intent.action.USER_SWITCHED");
        context.registerReceiver(this.mUserSwitchReceiver, intentFilter);
        this.mCurrentUserId = ActivityManager.getCurrentUser();
        setCurrentUserIdSetting(this.mCurrentUserId);
        publishBinderService(SERVICE_NAME, this.mSettingsProxy);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void setCurrentUserIdSetting(int i) {
        this.mCurrentUserId = i;
        Iterator<UserSwitchListener> it = this.mUserSwitchListeners.iterator();
        while (it.hasNext()) {
            try {
                it.next().notifyUserChange(i);
            } catch (RemoteException e) {
                Log.e(TAG, "Unable to notify user switch listener", e);
            }
        }
    }
}
