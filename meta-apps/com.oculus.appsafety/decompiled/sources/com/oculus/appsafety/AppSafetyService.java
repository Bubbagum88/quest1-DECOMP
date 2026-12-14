package com.oculus.appsafety;

import android.app.Service;
import android.content.Context;
import android.content.Intent;
import android.net.Uri;
import android.os.Build;
import android.os.Bundle;
import android.os.Handler;
import android.os.HandlerThread;
import android.os.IBinder;
import android.os.Looper;
import android.os.ResultReceiver;
import android.util.Log;
import com.oculus.appsafety.common.AppSafetyAccountsHelper;
import com.oculus.license.SecurityPrincipal;
import java.util.HashSet;
import java.util.concurrent.Callable;

/* loaded from: classes.dex */
public final class AppSafetyService extends Service {
    public static final String EXTRA_VERIFICATION_RESULT_RECEIVER = "com.oculus.appsafety.VERIFICATION_RESULT_RECEIVER";
    public static final String PACKAGE_VERIFIED = "package_verified";
    public static final int RESULT_FAIL = 1;
    public static final int RESULT_SUCCESS = 0;
    private static final String TAG = "AppSafetyService";
    public static final String VERIFY_PACKAGE = "com.oculus.appsafety.VERIFY_PACKAGE";
    private Handler mHandler;
    private HandlerThread mThread;

    @Override // android.app.Service
    public IBinder onBind(Intent intent) {
        return null;
    }

    @Override // android.app.Service
    public void onCreate() {
        Log.d(TAG, "Service starting");
        this.mThread = new HandlerThread("AppSafetyService thread", 10);
        this.mThread.start();
        super.onCreate();
        this.mHandler = new Handler(this.mThread.getLooper());
    }

    @Override // android.app.Service
    public void onDestroy() {
        super.onDestroy();
        HandlerThread handlerThread = this.mThread;
        if (handlerThread != null) {
            handlerThread.quit();
        }
        Log.d(TAG, "Service stopping");
    }

    @Override // android.app.Service
    public int onStartCommand(Intent intent, int i, int i2) {
        ResultReceiver resultReceiver;
        String str;
        super.onStartCommand(intent, i, i2);
        if (intent == null) {
            Log.e(TAG, "onStartCommand called with null intent");
            return 2;
        }
        if (intent.getAction() == null) {
            Log.d(TAG, "service started with no action");
            return 2;
        }
        if (intent.getAction().equals(VERIFY_PACKAGE)) {
            Bundle extras = intent.getExtras();
            int intExtra = intent.getIntExtra("android.content.pm.extra.VERIFICATION_INSTALL_FLAGS", 0);
            if (extras != null) {
                ResultReceiver resultReceiver2 = (ResultReceiver) extras.getParcelable(EXTRA_VERIFICATION_RESULT_RECEIVER);
                str = extras.getString("android.content.pm.extra.VERIFICATION_INSTALLER_PACKAGE", "");
                resultReceiver = resultReceiver2;
            } else {
                resultReceiver = null;
                str = null;
            }
            this.mHandler.post(new ExceptionLoggingFutureTask(new VerifyPackage(this, intent.getData(), intent.getType(), resultReceiver, str, intExtra, new PackageVerifier(new Handler(Looper.myLooper()))), TAG));
        } else {
            Log.e(TAG, "onStartCommand called with unsupported action: " + intent.getAction());
        }
        return 2;
    }

    private static class VerifyPackage implements Callable<Void> {
        final Uri mApkUri;
        final Context mContext;
        final String mDataType;
        final int mInstallFlags;
        final String mInstallerPackage;
        final PackageVerifier mPackageVerifier;
        final ResultReceiver mResultReceiver;

        public VerifyPackage(Context context, Uri uri, String str, ResultReceiver resultReceiver, String str2, int i, PackageVerifier packageVerifier) {
            this.mContext = context;
            this.mApkUri = uri;
            this.mDataType = str;
            this.mResultReceiver = resultReceiver;
            this.mInstallerPackage = str2;
            this.mInstallFlags = i;
            this.mPackageVerifier = packageVerifier;
        }

        @Override // java.util.concurrent.Callable
        public Void call() {
            HashSet hashSet = new HashSet();
            String userId = new AppSafetyAccountsHelper(this.mContext).getUserId();
            if (userId != null) {
                hashSet.add(userId);
            }
            hashSet.add(Build.getSerial());
            boolean verifyPackage = this.mPackageVerifier.verifyPackage(this.mContext, this.mApkUri, this.mDataType, this.mInstallerPackage, SecurityPrincipal.compute(hashSet), this.mInstallFlags);
            Bundle bundle = new Bundle();
            bundle.putBoolean(AppSafetyService.PACKAGE_VERIFIED, verifyPackage);
            ResultReceiver resultReceiver = this.mResultReceiver;
            if (resultReceiver == null) {
                return null;
            }
            resultReceiver.send(0, bundle);
            return null;
        }
    }
}
