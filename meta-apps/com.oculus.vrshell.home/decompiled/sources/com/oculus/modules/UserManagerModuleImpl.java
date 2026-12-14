package com.oculus.modules;

import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.os.RemoteException;
import android.os.UserManager;
import android.util.AndroidRuntimeException;
import android.util.Log;
import android.util.Pair;
import com.oculus.auth.service.contract.ServiceContract;
import com.oculus.common.build.BuildConfig;
import com.oculus.modules.codegen.Resolver;
import com.oculus.modules.codegen.UserManagerModule;
import com.oculus.os.PreferencesManager;
import com.oculus.panellib.ThreadExecutor;
import com.oculus.userserver.api.OculusUserManager;
import com.oculus.userserver.api.user.OculusUser;
import java.text.DateFormat;
import java.util.concurrent.Callable;

/* loaded from: classes.dex */
public class UserManagerModuleImpl extends UserManagerModule {
    private static final String LOCAL_ACCOUNT_MODE_ENABLED = "local_account_mode_enabled_v1";
    private static final String LOCKSCREEN_ACTIVITY_NAME = "com.oculus.os.vrlockscreen.LockscreenActivity";
    private static final String LOCKSCREEN_PACKAGE_NAME = "com.oculus.os.vrlockscreen";
    private static final String TAG = "UserManagerModuleImpl";
    private final Context mContext;
    private final PreferencesManager mPref = new PreferencesManager();

    public UserManagerModuleImpl(Context context) {
        this.mContext = context;
    }

    @Override // com.oculus.modules.codegen.UserManagerModule
    public void launchUnlockPatternImpl(String str) {
        Log.d(TAG, "Launching lockscreen");
        try {
            Intent intent = new Intent();
            intent.setComponent(new ComponentName(LOCKSCREEN_PACKAGE_NAME, LOCKSCREEN_ACTIVITY_NAME));
            intent.putExtra("flow", str);
            intent.putExtra("force_vrdesktop", true);
            intent.setFlags(268435456);
            this.mContext.startActivity(intent);
        } catch (AndroidRuntimeException e) {
            Log.e(TAG, "Runtime exception when launching lockscreen", e);
        } catch (Exception e2) {
            Log.e(TAG, "Unknown exception when launching lockscreen", e2);
        }
    }

    @Override // com.oculus.modules.codegen.UserManagerModule
    public boolean marshallJSConstantIsPrimaryUser() {
        return ((UserManager) this.mContext.getSystemService(ServiceContract.EXTRA_USER)).isSystemUser();
    }

    @Override // com.oculus.modules.codegen.UserManagerModule
    public void getSelfImpl(Resolver<UserManagerModule.OculusUserType> resolver) {
        try {
            OculusUserManager oculusUserManager = new OculusUserManager(this.mContext);
            try {
                resolver.resolve(convertUser(oculusUserManager.getSelf()));
                oculusUserManager.close();
            } catch (Throwable th) {
                try {
                    oculusUserManager.close();
                } catch (Throwable unused) {
                }
                throw th;
            }
        } catch (RemoteException e) {
            Log.w(TAG, "RemoteException when calling getSelf(): " + e);
            resolver.reject(e);
        }
    }

    UserManagerModule.OculusUserType convertUser(OculusUser oculusUser) {
        UserManagerModule.OculusUserType oculusUserType = new UserManagerModule.OculusUserType();
        oculusUserType.id = oculusUser.getUserId();
        oculusUserType.name = oculusUser.getUserName();
        oculusUserType.pictureUri = oculusUser.getPictureUri();
        oculusUserType.dateCreated = formatDateCreated(oculusUser.getCreationTime());
        return oculusUserType;
    }

    private String formatDateCreated(long j) {
        return j <= 0 ? BuildConfig.PROVIDER_SUFFIX : DateFormat.getDateInstance(2).format(Long.valueOf(j));
    }

    @Override // com.oculus.modules.codegen.UserManagerModule
    public void removeSelfImpl(final Resolver<Void> resolver) {
        Log.i(TAG, "Secondary user requested removal of their account");
        ThreadExecutor.getInstance().execute(new Callable<Void>() { // from class: com.oculus.modules.UserManagerModuleImpl.1
            @Override // java.util.concurrent.Callable
            public Void call() {
                try {
                    OculusUserManager oculusUserManager = new OculusUserManager(UserManagerModuleImpl.this.mContext);
                    try {
                        oculusUserManager.removeSelf();
                        resolver.resolve(null);
                        oculusUserManager.close();
                    } catch (Throwable th) {
                        try {
                            oculusUserManager.close();
                        } catch (Throwable unused) {
                        }
                        throw th;
                    }
                } catch (RemoteException | RuntimeException e) {
                    Log.w(UserManagerModuleImpl.TAG, "Exception when calling removeSelf(): ", e);
                    resolver.reject(e);
                }
                return null;
            }
        });
    }

    @Override // com.oculus.modules.codegen.UserManagerModule
    public void isLocalAccountModeEnabledImpl(Resolver<Boolean> resolver) {
        Pair pair = this.mPref.getBoolean(LOCAL_ACCOUNT_MODE_ENABLED);
        resolver.resolve(Boolean.valueOf(((Boolean) pair.first).booleanValue() && ((Boolean) pair.second).booleanValue()));
    }

    @Override // com.oculus.modules.codegen.UserManagerModule
    public void enableLocalAccountModeImpl() {
        this.mPref.set(LOCAL_ACCOUNT_MODE_ENABLED, true);
    }

    @Override // com.oculus.modules.codegen.UserManagerModule
    public void disableLocalAccountModeImpl() {
        this.mPref.set(LOCAL_ACCOUNT_MODE_ENABLED, false);
    }
}
