package com.oculus.os.custompin;

import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.os.IBinder;
import android.os.RemoteException;
import java.io.IOException;
import oculus.internal.ICustomPinManagerService;
import oculus.internal.binder.BinderServiceClient;

/* loaded from: classes.dex */
public class CustomPinManager {
    private static final boolean DEBUG = true;
    private static final String SERVICE_COMPONENT = "com.oculus.backuptransportservice.crypto.CustomPinManagerService";
    private static final String SERVICE_PACKAGE = "com.oculus.backuptransportservice";
    private static final String TAG = "CustomPinManager";
    private Context mContext;
    private ICustomPinManagerService mService = null;

    public CustomPinManager(Context context) {
        this.mContext = context;
    }

    public CustomPinOperationStatus createPin(String str) throws CustomPinManagementException, InterruptedException {
        try {
            CustomPinManagerServiceClient customPinManagerServiceClient = new CustomPinManagerServiceClient(this.mContext);
            try {
                CustomPinOperationStatus createPin = this.mService.createPin(str);
                $closeResource(null, customPinManagerServiceClient);
                return createPin;
            } finally {
            }
        } catch (RemoteException e) {
            throw new CustomPinManagementException(e);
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

    public CustomPinExistenceCheckStatus doesCustomPinAlreadyExist() throws CustomPinManagementException, InterruptedException {
        try {
            CustomPinManagerServiceClient customPinManagerServiceClient = new CustomPinManagerServiceClient(this.mContext);
            try {
                CustomPinExistenceCheckStatus doesCustomPinAlreadyExist = customPinManagerServiceClient.awaitService().doesCustomPinAlreadyExist();
                $closeResource(null, customPinManagerServiceClient);
                return doesCustomPinAlreadyExist;
            } finally {
            }
        } catch (RemoteException e) {
            throw new CustomPinManagementException(e);
        }
    }

    public CustomPinVerificationStatus resetPin(String str, String str2) throws CustomPinManagementException, InterruptedException {
        try {
            CustomPinManagerServiceClient customPinManagerServiceClient = new CustomPinManagerServiceClient(this.mContext);
            try {
                CustomPinVerificationStatus resetPin = customPinManagerServiceClient.awaitService().resetPin(str, str2);
                $closeResource(null, customPinManagerServiceClient);
                return resetPin;
            } finally {
            }
        } catch (RemoteException e) {
            throw new CustomPinManagementException(e);
        }
    }

    public CustomPinVerificationStatus verifyPin(String str) throws CustomPinManagementException, InterruptedException {
        try {
            CustomPinManagerServiceClient customPinManagerServiceClient = new CustomPinManagerServiceClient(this.mContext);
            try {
                CustomPinVerificationStatus verifyPin = customPinManagerServiceClient.awaitService().verifyPin(str);
                $closeResource(null, customPinManagerServiceClient);
                return verifyPin;
            } finally {
            }
        } catch (RemoteException e) {
            throw new CustomPinManagementException(e);
        }
    }

    public CustomPinOperationStatus resetForgottenPin(String str) throws CustomPinManagementException, InterruptedException {
        try {
            CustomPinManagerServiceClient customPinManagerServiceClient = new CustomPinManagerServiceClient(this.mContext);
            try {
                CustomPinOperationStatus resetForgottenPin = customPinManagerServiceClient.awaitService().resetForgottenPin(str);
                $closeResource(null, customPinManagerServiceClient);
                return resetForgottenPin;
            } finally {
            }
        } catch (RemoteException e) {
            throw new CustomPinManagementException(e);
        }
    }

    public CustomPinOperationStatus recreateBackupAccount(String str) throws CustomPinManagementException, InterruptedException {
        try {
            CustomPinManagerServiceClient customPinManagerServiceClient = new CustomPinManagerServiceClient(this.mContext);
            try {
                CustomPinOperationStatus recreateBackupAccount = customPinManagerServiceClient.awaitService().recreateBackupAccount(str);
                $closeResource(null, customPinManagerServiceClient);
                return recreateBackupAccount;
            } finally {
            }
        } catch (RemoteException e) {
            throw new CustomPinManagementException(e);
        }
    }

    private static final class CustomPinManagerServiceClient extends BinderServiceClient<ICustomPinManagerService> {
        CustomPinManagerServiceClient(Context context) throws RemoteException {
            super(context, newIntent());
        }

        private static Intent newIntent() {
            Intent intent = new Intent();
            intent.setComponent(new ComponentName(CustomPinManager.SERVICE_PACKAGE, CustomPinManager.SERVICE_COMPONENT));
            return intent;
        }

        /* JADX INFO: Access modifiers changed from: protected */
        @Override // oculus.internal.binder.BinderServiceClient
        public ICustomPinManagerService asInterface(IBinder iBinder) {
            return ICustomPinManagerService.Stub.asInterface(iBinder);
        }
    }

    public static final class CustomPinManagementException extends IOException {
        CustomPinManagementException(String str) {
            super(str);
        }

        CustomPinManagementException(Exception exc) {
            super(exc.getMessage(), exc);
        }
    }
}
