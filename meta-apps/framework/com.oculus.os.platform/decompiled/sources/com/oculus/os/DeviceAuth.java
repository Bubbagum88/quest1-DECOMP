package com.oculus.os;

import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.os.IBinder;
import android.os.RemoteException;
import android.os.ServiceSpecificException;
import com.android.internal.annotations.VisibleForTesting;
import com.oculus.aidl.IDeviceAuthService;
import java.io.IOException;
import oculus.internal.binder.BinderServiceClient;

/* loaded from: classes.dex */
public final class DeviceAuth {

    @VisibleForTesting
    static final String DEVICE_AUTH_SERVER_CLASS = "com.oculus.deviceauthserver.DeviceAuthService";

    @VisibleForTesting
    static final String DEVICE_AUTH_SERVER_PACKAGE = "com.oculus.deviceauthserver";
    private final Context mContext;

    public DeviceAuth(Context context) {
        if (context == null) {
            throw new NullPointerException("context is null");
        }
        this.mContext = context;
    }

    public DeviceAuthToken fetchToken(String str) throws DeviceIdentityException, NetworkException, BackendException, InterruptedException {
        if (str == null) {
            throw new NullPointerException("applicationClientToken is null");
        }
        try {
            DeviceAuthServiceClient deviceAuthServiceClient = new DeviceAuthServiceClient(this.mContext);
            try {
                DeviceAuthToken fetchDeviceAuthToken = deviceAuthServiceClient.awaitService().fetchDeviceAuthToken(str);
                if (fetchDeviceAuthToken == null) {
                    throw new DeviceIdentityException("DeviceAuthService.fetchDeviceAuthToken() returned null");
                }
                $closeResource(null, deviceAuthServiceClient);
                return fetchDeviceAuthToken;
            } finally {
            }
        } catch (ServiceSpecificException e) {
            int i = e.errorCode;
            if (i == 1) {
                throw new DeviceIdentityException((Exception) e);
            }
            if (i == 2) {
                throw new NetworkException(e);
            }
            if (i == 3) {
                throw new BackendException(e);
            }
            throw new DeviceIdentityException((Exception) e);
        } catch (RemoteException e2) {
            throw new DeviceIdentityException(e2);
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

    public String fetchChallenge(String str, String str2) throws DeviceIdentityException, NetworkException, BackendException, InterruptedException {
        if (str == null) {
            throw new NullPointerException("applicationClientToken is null");
        }
        if (str2 == null) {
            throw new NullPointerException("targetDeviceSerial is null");
        }
        try {
            DeviceAuthServiceClient deviceAuthServiceClient = new DeviceAuthServiceClient(this.mContext);
            try {
                String fetchDeviceAuthChallenge = deviceAuthServiceClient.awaitService().fetchDeviceAuthChallenge(str, str2);
                if (fetchDeviceAuthChallenge == null) {
                    throw new DeviceIdentityException("DeviceAuthService.fetchDeviceAuthChallenge() returned null");
                }
                $closeResource(null, deviceAuthServiceClient);
                return fetchDeviceAuthChallenge;
            } finally {
            }
        } catch (RemoteException e) {
            throw new DeviceIdentityException(e);
        } catch (ServiceSpecificException e2) {
            int i = e2.errorCode;
            if (i == 1) {
                throw new DeviceIdentityException((Exception) e2);
            }
            if (i == 2) {
                throw new NetworkException(e2);
            }
            if (i == 3) {
                throw new BackendException(e2);
            }
            throw new DeviceIdentityException((Exception) e2);
        }
    }

    public void invalidateToken(String str) throws DeviceIdentityException, InterruptedException {
        if (str == null) {
            throw new NullPointerException("token is null");
        }
        try {
            DeviceAuthServiceClient deviceAuthServiceClient = new DeviceAuthServiceClient(this.mContext);
            try {
                deviceAuthServiceClient.awaitService().invalidateDeviceAuthToken(str);
                $closeResource(null, deviceAuthServiceClient);
            } finally {
            }
        } catch (ServiceSpecificException | RemoteException e) {
            throw new DeviceIdentityException((Exception) e);
        }
    }

    private static final class DeviceAuthServiceClient extends BinderServiceClient<IDeviceAuthService> {
        DeviceAuthServiceClient(Context context) throws RemoteException {
            super(context, newIntent());
        }

        private static Intent newIntent() {
            Intent intent = new Intent();
            intent.setComponent(new ComponentName(DeviceAuth.DEVICE_AUTH_SERVER_PACKAGE, DeviceAuth.DEVICE_AUTH_SERVER_CLASS));
            return intent;
        }

        /* JADX INFO: Access modifiers changed from: protected */
        /* JADX WARN: Can't rename method to resolve collision */
        @Override // oculus.internal.binder.BinderServiceClient
        public IDeviceAuthService asInterface(IBinder iBinder) {
            return IDeviceAuthService.Stub.asInterface(iBinder);
        }
    }

    public static final class DeviceIdentityException extends IOException {
        DeviceIdentityException(String str) {
            super(str);
        }

        DeviceIdentityException(Exception exc) {
            super(exc.getMessage(), exc);
        }
    }

    public static final class NetworkException extends IOException {
        NetworkException(Exception exc) {
            super(exc.getMessage(), exc);
        }
    }

    public static final class BackendException extends IOException {
        BackendException(Exception exc) {
            super(exc.getMessage(), exc);
        }
    }
}
