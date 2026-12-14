package com.oculus.modules;

import android.accounts.Account;
import android.accounts.AccountManager;
import android.accounts.AccountsException;
import android.accounts.AuthenticatorException;
import android.accounts.OperationCanceledException;
import android.annotation.SuppressLint;
import android.content.Context;
import android.util.Log;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.device.DeviceType;
import com.oculus.modules.codegen.Resolver;
import com.oculus.modules.codegen.SystemUtilitiesServiceModule;
import com.oculus.os.VrAccountManager;
import com.oculus.systemutilities.UsedByNative;
import java.io.IOException;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class SystemUtilitiesServiceModuleImpl extends SystemUtilitiesServiceModule {
    private static String TAG = "SystemUtilitiesServiceModuleImpl";
    private static SystemUtilitiesServiceModule.ServiceType sServiceType = null;
    private static boolean sServiceTypeSet = false;
    private final Context mContext;

    public SystemUtilitiesServiceModuleImpl(Context context) {
        this.mContext = context;
    }

    @Override // com.oculus.modules.codegen.SystemUtilitiesServiceModule
    @SuppressLint({"Parameter Not Nullable"})
    public void onAccessTokenImpl(String str, Resolver<Void> resolver) {
        resolver.resolve(null);
    }

    @Override // com.oculus.modules.codegen.SystemUtilitiesServiceModule
    public void getDeviceTypeImpl(Resolver<String> resolver) {
        resolver.resolve(DeviceType.current().toString());
    }

    @Override // com.oculus.modules.codegen.SystemUtilitiesServiceModule
    public void getFBAccessTokenImpl(Resolver<String> resolver) {
        try {
            resolver.resolve(fetchAccessToken(this.mContext, "com.facebook"));
        } catch (AccountsException | IOException e) {
            Log.e(TAG, "Unable to generate fb access token", e);
            resolver.reject(e);
        }
    }

    @Override // com.oculus.modules.codegen.SystemUtilitiesServiceModule
    public void getMetaAccessTokenImpl(Resolver<String> resolver) {
        try {
            resolver.resolve(fetchAccessToken(this.mContext, "com.meta"));
        } catch (AccountsException | IOException e) {
            Log.e(TAG, "Unable to generate meta access token", e);
            resolver.reject(e);
        }
    }

    private static String fetchAccessToken(Context context, String str) throws AccountsException, AuthenticatorException, IOException, OperationCanceledException {
        Account defaultAccount = new VrAccountManager(context).getDefaultAccount(str);
        if (defaultAccount == null) {
            throw new AccountsException("No account of the given account type.");
        }
        String blockingGetAuthToken = AccountManager.get(context).blockingGetAuthToken(defaultAccount, "", false);
        if (blockingGetAuthToken != null) {
            return blockingGetAuthToken;
        }
        throw new AccountsException("Account did not have an associated authentication token.");
    }

    public static void setServiceType(SystemUtilitiesServiceModule.ServiceType serviceType) {
        sServiceTypeSet = true;
        sServiceType = serviceType;
    }

    public static SystemUtilitiesServiceModule.ServiceType getServiceType() {
        if (!sServiceTypeSet) {
            throw new RuntimeException("Requesting ServiceType before set.");
        }
        return sServiceType;
    }

    @UsedByNative
    public static String getServiceTypeString() {
        return getServiceType().toString();
    }

    @Override // com.oculus.modules.codegen.SystemUtilitiesServiceModule
    public SystemUtilitiesServiceModule.ServiceType marshallJSConstantServiceType() {
        return getServiceType();
    }
}
