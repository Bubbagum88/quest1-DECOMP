package com.oculus.backuptransportservice.crypto;

import android.app.Service;
import android.content.Context;
import android.content.Intent;
import android.os.IBinder;
import android.util.Log;
import com.oculus.backuptransportservice.ContextModule;
import com.oculus.backuptransportservice.DaggerBackupTransportServiceRootComponent;
import com.oculus.os.custompin.CustomPinExistenceCheckStatus;
import com.oculus.os.custompin.CustomPinOperationStatus;
import com.oculus.os.custompin.CustomPinVerificationStatus;
import oculus.internal.ICustomPinManagerService;

/* loaded from: classes.dex */
public class CustomPinManagerService extends Service {
    private static final String TAG = "CustomPinManagerService";
    private final ICustomPinManagerService.Stub mBinder = new ICustomPinManagerService.Stub() { // from class: com.oculus.backuptransportservice.crypto.CustomPinManagerService.1
        public CustomPinOperationStatus createPin(String str) {
            try {
                CustomPinManagerService.this.mContext.enforceCallingPermission("com.oculus.permission.MANAGE_CUSTOM_PIN", CustomPinManagerService.TAG);
                return CustomPinManagerService.this.mPinManager.createNewPin(str);
            } catch (Exception e) {
                Log.e(CustomPinManagerService.TAG, "Exception occurred in createPin: ", e);
                throw new RuntimeException(e);
            }
        }

        public CustomPinExistenceCheckStatus doesCustomPinAlreadyExist() {
            try {
                CustomPinManagerService.this.mContext.enforceCallingPermission("com.oculus.permission.MANAGE_CUSTOM_PIN", CustomPinManagerService.TAG);
                return CustomPinManagerService.this.mPinManager.doesCustomPinAlreadyExist();
            } catch (Exception e) {
                Log.e(CustomPinManagerService.TAG, "Exception occurred in doesCustomPinAlreadyExist: ", e);
                throw new RuntimeException(e);
            }
        }

        public CustomPinVerificationStatus resetPin(String str, String str2) {
            try {
                CustomPinManagerService.this.mContext.enforceCallingPermission("com.oculus.permission.MANAGE_CUSTOM_PIN", CustomPinManagerService.TAG);
                return CustomPinManagerService.this.mPinManager.resetPin(str, str2);
            } catch (Exception e) {
                Log.e(CustomPinManagerService.TAG, "Exception occurred in resetPin: ", e);
                throw new RuntimeException(e);
            }
        }

        public CustomPinVerificationStatus verifyPin(String str) {
            try {
                CustomPinManagerService.this.mContext.enforceCallingPermission("com.oculus.permission.MANAGE_CUSTOM_PIN", CustomPinManagerService.TAG);
                return CustomPinManagerService.this.mPinManager.verifyPin(str);
            } catch (Exception e) {
                Log.e(CustomPinManagerService.TAG, "Exception occurred in verifyPin: ", e);
                throw new RuntimeException(e);
            }
        }

        public CustomPinOperationStatus resetForgottenPin(String str) {
            try {
                CustomPinManagerService.this.mContext.enforceCallingPermission("com.oculus.permission.MANAGE_CUSTOM_PIN", CustomPinManagerService.TAG);
                return CustomPinManagerService.this.mPinManager.resetForgottenPin(str);
            } catch (Exception e) {
                Log.e(CustomPinManagerService.TAG, "Exception occurred in resetForgottenPin: ", e);
                throw new RuntimeException(e);
            }
        }

        public CustomPinOperationStatus recreateBackupAccount(String str) {
            try {
                CustomPinManagerService.this.mContext.enforceCallingPermission("com.oculus.permission.MANAGE_CUSTOM_PIN", CustomPinManagerService.TAG);
                return CustomPinManagerService.this.mPinManager.recreateBackupAccount(str);
            } catch (Exception e) {
                Log.e(CustomPinManagerService.TAG, "Exception occurred in recreateBackupAccount: ", e);
                throw new RuntimeException(e);
            }
        }
    };
    private Context mContext;
    private PinManager mPinManager;

    @Override // android.app.Service
    public int onStartCommand(Intent intent, int i, int i2) {
        return 2;
    }

    @Override // android.app.Service
    public void onCreate() {
        super.onCreate();
        this.mContext = getApplicationContext();
        this.mPinManager = DaggerBackupTransportServiceRootComponent.builder().contextModule(new ContextModule(this.mContext)).build().getPinManager();
    }

    @Override // android.app.Service
    public void onDestroy() {
        super.onDestroy();
    }

    @Override // android.app.Service
    public IBinder onBind(Intent intent) {
        return this.mBinder;
    }
}
