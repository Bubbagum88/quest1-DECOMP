package com.oculus.os;

import android.os.IUserManager;
import android.os.RemoteException;
import android.os.ServiceManager;
import android.util.Log;
import java.util.ArrayList;
import java.util.Set;

/* loaded from: classes.dex */
public class UserManagerUtils {
    private static final String TAG = "UserManagerUtils";

    public boolean activateSecurityPrincipals(int i, Set<String> set) {
        if (set == null || set.size() == 0) {
            throw new IllegalArgumentException("Invalid input argument: empty principals");
        }
        try {
            return IUserManager.Stub.asInterface(ServiceManager.getService("user")).activateSecurityPrincipals(i, new ArrayList(set));
        } catch (RemoteException e) {
            Log.e(TAG, "RemoteException: ", e);
            return false;
        }
    }

    public boolean deactivateSecurityPrincipals(int i, Set<String> set) {
        if (set == null || set.size() == 0) {
            throw new IllegalArgumentException("Invalid input argument: empty principals");
        }
        try {
            return IUserManager.Stub.asInterface(ServiceManager.getService("user")).deactivateSecurityPrincipals(i, new ArrayList(set));
        } catch (RemoteException e) {
            Log.e(TAG, "RemoteException: ", e);
            return false;
        }
    }
}
