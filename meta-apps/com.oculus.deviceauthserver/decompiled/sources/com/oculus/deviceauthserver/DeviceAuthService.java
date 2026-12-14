package com.oculus.deviceauthserver;

import android.app.Service;
import android.content.Intent;
import android.os.Binder;
import android.os.IBinder;
import android.os.ServiceSpecificException;
import android.util.Log;
import com.android.volley.NetworkError;
import com.android.volley.ServerError;
import com.facebook.secure.logger.Reporter;
import com.facebook.secure.trustedapp.TrustedCaller;
import com.oculus.aidl.IDeviceAuthService;
import com.oculus.devicecertservice.DeviceIdentityException;
import com.oculus.os.DeviceAuthToken;
import java.io.FileDescriptor;
import java.io.PrintWriter;

/* loaded from: classes.dex */
public class DeviceAuthService extends Service {
    public static final String FBPERMISSION_USE_DEVICE_AUTH = "com.oculus.auth.fbpermission.USE_DEVICE_AUTH";
    public static final String PERMISSION_USE_DEVICE_AUTH = "com.oculus.permission.USE_DEVICE_AUTH";
    private DeviceAuthenticator mAuthenticator;
    private DeviceAuthTokenBinder mBinder;
    private DeviceChallengeFetcher mChallengeFetcher;
    private static final String TAG = "DeviceAuthService";
    private static final boolean DEBUG = Log.isLoggable(TAG, 3);

    @Override // android.app.Service
    public void onCreate() {
        super.onCreate();
        this.mAuthenticator = DeviceAuthenticator.getInstance(this);
        this.mChallengeFetcher = DeviceChallengeFetcher.getInstance(this);
        this.mBinder = new DeviceAuthTokenBinder();
    }

    @Override // android.app.Service
    public IBinder onBind(Intent intent) {
        return this.mBinder;
    }

    @Override // android.app.Service
    protected void dump(FileDescriptor fileDescriptor, PrintWriter printWriter, String[] strArr) {
        this.mAuthenticator.dump(printWriter);
    }

    private class DeviceAuthTokenBinder extends IDeviceAuthService.Stub {
        private final Reporter permissionReporter;

        public DeviceAuthTokenBinder() {
            this.permissionReporter = new Reporter() { // from class: com.oculus.deviceauthserver.DeviceAuthService.DeviceAuthTokenBinder.1
                @Override // com.facebook.secure.logger.Reporter
                public void report(String str) {
                }

                @Override // com.facebook.secure.logger.Reporter
                public void report(String str, String str2, Throwable th) {
                }
            };
        }

        private void enforceTrustedCaller() {
            if (Binder.getCallingUid() == 1000 || DeviceAuthService.this.getApplicationContext().checkCallingPermission(DeviceAuthService.PERMISSION_USE_DEVICE_AUTH) == 0) {
                return;
            }
            TrustedCaller.createWithFbPermission(DeviceAuthService.FBPERMISSION_USE_DEVICE_AUTH).enforceTrustedCallerApp(DeviceAuthService.this.getApplicationContext(), null, this.permissionReporter);
        }

        public String getDeviceAuthToken(String str) {
            if (DeviceAuthService.DEBUG) {
                Log.d(DeviceAuthService.TAG, "getDeviceAuthToken called");
            }
            enforceTrustedCaller();
            DeviceCredentials cachedCredentials = DeviceAuthService.this.mAuthenticator.getCachedCredentials();
            if (cachedCredentials != null) {
                return cachedCredentials.mToken.mValue;
            }
            return null;
        }

        public DeviceAuthToken fetchDeviceAuthToken(String str) {
            if (DeviceAuthService.DEBUG) {
                Log.d(DeviceAuthService.TAG, "fetchDeviceAuthToken called");
            }
            enforceTrustedCaller();
            try {
                DeviceToken deviceToken = DeviceAuthService.this.mAuthenticator.fetchCredentials().mToken;
                return DeviceAuthToken.of(deviceToken.mValue, deviceToken.mExpirationTime.mElapsedRealtime);
            } catch (NetworkError e) {
                Log.e(DeviceAuthService.TAG, "Error fetching credentials", e);
                throw new ServiceSpecificException(2, e.getMessage());
            } catch (ServerError e2) {
                Log.e(DeviceAuthService.TAG, "Error fetching credentials", e2);
                throw new ServiceSpecificException(3, e2.getMessage());
            } catch (DeviceIdentityException e3) {
                Log.e(DeviceAuthService.TAG, "Error fetching credentials", e3);
                throw new ServiceSpecificException(1, e3.getMessage());
            } catch (InterruptedException | RuntimeException e4) {
                Log.e(DeviceAuthService.TAG, "Error fetching credentials", e4);
                throw new IllegalStateException(e4);
            }
        }

        public String fetchDeviceAuthChallenge(String str, String str2) {
            if (DeviceAuthService.DEBUG) {
                Log.d(DeviceAuthService.TAG, "fetchDeviceAuthChallenge called");
            }
            enforceTrustedCaller();
            try {
                return DeviceAuthService.this.mChallengeFetcher.fetchChallenge(fetchDeviceAuthToken(str).value(), str2);
            } catch (NetworkError e) {
                Log.e(DeviceAuthService.TAG, "Error fetching challenge", e);
                throw new ServiceSpecificException(2, e.getMessage());
            } catch (ServerError e2) {
                Log.e(DeviceAuthService.TAG, "Error fetching challenge", e2);
                throw new ServiceSpecificException(3, e2.getMessage());
            } catch (DeviceIdentityException e3) {
                Log.e(DeviceAuthService.TAG, "Error fetching challenge", e3);
                throw new ServiceSpecificException(1, e3.getMessage());
            } catch (InterruptedException | RuntimeException e4) {
                Log.e(DeviceAuthService.TAG, "Error fetching challenge", e4);
                throw new IllegalStateException(e4);
            }
        }

        public void invalidateDeviceAuthToken(String str) {
            if (DeviceAuthService.DEBUG) {
                Log.d(DeviceAuthService.TAG, "invalidateDeviceAuthToken called");
            }
            enforceTrustedCaller();
            DeviceAuthService.this.mAuthenticator.invalidateCredentials(str);
        }
    }
}
