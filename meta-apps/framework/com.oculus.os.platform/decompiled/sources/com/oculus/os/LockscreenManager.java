package com.oculus.os;

import android.app.KeyguardManager;
import android.content.Context;
import android.os.Bundle;
import android.os.RemoteException;
import android.os.ServiceManager;
import oculus.internal.Constants;
import oculus.internal.ILockscreen;

/* loaded from: classes.dex */
public class LockscreenManager {
    private static final String KEYGUARD_SERVICE = "keyguard";
    private final Context mContext;
    private final ILockscreen mService = ILockscreen.Stub.asInterface(ServiceManager.getService(Constants.LOCK_SCREEN_SERVICE));

    public LockscreenManager(Context context) {
        this.mContext = context;
    }

    public boolean canShowLockscreen() throws RemoteException {
        return currentUserHasLockPattern() || canShowUserSwitcher();
    }

    private boolean currentUserHasLockPattern() {
        return ((KeyguardManager) this.mContext.getSystemService(KEYGUARD_SERVICE)).isKeyguardSecure();
    }

    public void showLockscreen() throws RemoteException {
        this.mService.showLockscreen();
    }

    public boolean canShowUserSwitcher() throws RemoteException {
        return this.mService.canShowUserSwitcher();
    }

    public void showUserSwitcher() throws RemoteException {
        this.mService.showUserSwitcher();
    }

    public void showTooManyDevicesScreen() throws RemoteException {
        this.mService.showTooManyDevicesScreen();
    }

    public int lockStatus() throws RemoteException {
        return this.mService.lockStatus();
    }

    public Bundle reAuth(String str) throws RemoteException {
        return this.mService.reAuth(str);
    }

    public Bundle checkPinAgainstPolicy(String str, String str2) throws RemoteException {
        return this.mService.checkPinAgainstPolicy(str, str2);
    }

    public void setLock(String str, String str2, boolean z) throws RemoteException {
        this.mService.setLock(str, str2, z);
    }

    public void removeLock(String str) throws RemoteException {
        this.mService.removeLock(str);
    }

    public boolean isDeviceLockDisabled() throws RemoteException {
        return this.mService.isDeviceLockDisabled();
    }

    public void setDeviceLockDisabled(boolean z, String str) throws RemoteException {
        this.mService.setDeviceLockDisabled(z, str);
    }
}
