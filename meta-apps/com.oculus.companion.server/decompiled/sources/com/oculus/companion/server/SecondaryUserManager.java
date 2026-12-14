package com.oculus.companion.server;

import android.os.Handler;
import android.os.Looper;
import android.os.UserHandle;
import android.util.Log;
import com.oculus.authapi.AuthFbLoginError;
import com.oculus.authapi.AuthFbLoginResult;
import com.oculus.authapi.AuthLoginWithFbAuthError;
import com.oculus.authapi.AuthResultCallback;
import com.oculus.companion.server.CompanionService;
import com.oculus.companion.server.Protocol;
import com.oculus.companion.server.utils.FbLoginCompletableFuturesWrapper;
import com.oculus.companion.server.utils.FbLoginResultWrapper;
import com.oculus.os.SettingsManager;
import com.oculus.userserver.api.OculusUserManager;
import java.util.Arrays;
import java.util.List;
import java.util.concurrent.CompletableFuture;
import java.util.concurrent.ExecutionException;
import java.util.concurrent.TimeUnit;
import java.util.concurrent.TimeoutException;
import java.util.function.Consumer;

/* loaded from: classes.dex */
public class SecondaryUserManager {
    private static final String TAG = "SecondaryUserManager";

    public static int secondaryUserAdd(OculusUserManager oculusUserManager) {
        try {
            if (!oculusUserManager.canAddMoreUsers()) {
                return Protocol.ErrorCode.CANNOT_ADD_MORE_USERS.getNumber();
            }
            oculusUserManager.createUserAndSwitch();
            return 1;
        } catch (Exception e) {
            Log.e(TAG, "Creating new secondary user and switching failed for unknown reason.", e);
            return -7;
        }
    }

    public static int secondaryUserRemove(OculusUserManager oculusUserManager, int i) {
        if (i == 0) {
            return Protocol.ErrorCode.CANNOT_REMOVE_PRIMARY.getNumber();
        }
        try {
            oculusUserManager.removeUser(i);
            return 1;
        } catch (Exception e) {
            Log.e(TAG, "Removing secondary user " + String.valueOf(i) + " failed for unknown reason.", e);
            return -7;
        }
    }

    public static int loginWithEmailAndPassword(CompanionService.OVRAuthHelper oVRAuthHelper, String str, String str2, boolean z, UserHandle userHandle, SettingsManager settingsManager, FbLoginCompletableFuturesWrapper fbLoginCompletableFuturesWrapper) throws InterruptedException {
        if (CompanionServer.DEBUG) {
            Log.d(TAG, "Oculus Horizon login via email");
        }
        int horizonFBAuthEmailAndPassword = horizonFBAuthEmailAndPassword(str, str2, oVRAuthHelper, fbLoginCompletableFuturesWrapper);
        if (horizonFBAuthEmailAndPassword == 1) {
            if (CompanionServer.DEBUG) {
                Log.d(TAG, "SUCCESS");
            }
            if (z) {
                skipSecondaryNUXFlags(userHandle, settingsManager);
            }
        }
        return horizonFBAuthEmailAndPassword;
    }

    private static int horizonFBAuthEmailAndPassword(String str, String str2, CompanionService.OVRAuthHelper oVRAuthHelper, FbLoginCompletableFuturesWrapper fbLoginCompletableFuturesWrapper) throws InterruptedException {
        if (CompanionServer.DEBUG) {
            Log.d(TAG, "Oculus Horizon Auth via email, attempting FB login");
        }
        try {
            FbLoginResultWrapper fetchFbAccessTokenWithEmailAndPassword = fetchFbAccessTokenWithEmailAndPassword(str, str2, oVRAuthHelper, fbLoginCompletableFuturesWrapper.getFbTokenFuture());
            String tokenResult = fetchFbAccessTokenWithEmailAndPassword.getTokenResult();
            Integer errorCode = fetchFbAccessTokenWithEmailAndPassword.getErrorCode();
            if (errorCode != null) {
                AuthFbLoginError error = fetchFbAccessTokenWithEmailAndPassword.getError();
                if (error != null) {
                    Log.e(TAG, "Received FBAuthError", error);
                }
                return errorCode.intValue();
            }
            if (CompanionServer.DEBUG) {
                Log.d(TAG, "Received FbLoginResult, now attempting to login with token");
            }
            return loginWithFbToken(tokenResult, oVRAuthHelper, fbLoginCompletableFuturesWrapper.getFbLoginFuture());
        } catch (InterruptedException e) {
            throw e;
        } catch (TimeoutException unused) {
            if (CompanionServer.DEBUG) {
                Log.d(TAG, "Not ready - Timed Out?");
            }
            return Protocol.ErrorCode.TIMED_OUT.getNumber();
        } catch (Exception e2) {
            Log.e(TAG, "OVRAuth login via email with FB Auth failed for unknown reason.", e2);
            return -7;
        }
    }

    private static FbLoginResultWrapper fetchFbAccessTokenWithEmailAndPassword(final String str, final String str2, final CompanionService.OVRAuthHelper oVRAuthHelper, final CompletableFuture<FbLoginResultWrapper> completableFuture) throws InterruptedException, TimeoutException, ExecutionException, NullPointerException {
        final AuthResultCallback<AuthFbLoginResult, AuthFbLoginError> authResultCallback = new AuthResultCallback<AuthFbLoginResult, AuthFbLoginError>() { // from class: com.oculus.companion.server.SecondaryUserManager.1
            @Override // com.oculus.authapi.AuthResultCallback
            public void onResult(AuthFbLoginResult authFbLoginResult) {
                completableFuture.complete(new FbLoginResultWrapper(authFbLoginResult));
            }

            @Override // com.oculus.authapi.AuthResultCallback
            public void onError(AuthFbLoginError authFbLoginError) {
                completableFuture.complete(new FbLoginResultWrapper(authFbLoginError));
            }
        };
        new Handler(Looper.getMainLooper()).post(new Runnable() { // from class: com.oculus.companion.server.SecondaryUserManager.2
            @Override // java.lang.Runnable
            public void run() {
                CompanionService.OVRAuthHelper.this.loginToFb(str, str2, authResultCallback);
            }
        });
        return completableFuture.get(120000L, TimeUnit.MILLISECONDS);
    }

    private static int loginWithFbToken(final String str, final CompanionService.OVRAuthHelper oVRAuthHelper, final CompletableFuture<Integer> completableFuture) throws InterruptedException, TimeoutException, ExecutionException, NullPointerException {
        final AuthResultCallback<Void, AuthLoginWithFbAuthError> authResultCallback = new AuthResultCallback<Void, AuthLoginWithFbAuthError>() { // from class: com.oculus.companion.server.SecondaryUserManager.3
            @Override // com.oculus.authapi.AuthResultCallback
            public void onResult(Void r1) {
                completableFuture.complete(1);
            }

            @Override // com.oculus.authapi.AuthResultCallback
            public void onError(AuthLoginWithFbAuthError authLoginWithFbAuthError) {
                completableFuture.complete(Integer.valueOf(authLoginWithFbAuthError.getErrorCode()));
            }
        };
        new Handler(Looper.getMainLooper()).post(new Runnable() { // from class: com.oculus.companion.server.SecondaryUserManager.4
            @Override // java.lang.Runnable
            public void run() {
                CompanionService.OVRAuthHelper.this.loginWithFbAuth(str, authResultCallback);
            }
        });
        return completableFuture.get(120000L, TimeUnit.MILLISECONDS).intValue();
    }

    private static void skipSecondaryNUXFlags(UserHandle userHandle, final SettingsManager settingsManager) {
        List asList = Arrays.asList("first_time_nux_complete", "first_time_nux_allow_guardian");
        final int identifier = userHandle.getIdentifier();
        asList.forEach(new Consumer() { // from class: com.oculus.companion.server.-$$Lambda$SecondaryUserManager$-3MHK_8ZDjQNn2uvj39r7DZDJtg
            @Override // java.util.function.Consumer
            public final void accept(Object obj) {
                settingsManager.setBoolean((String) obj, true, identifier);
            }
        });
    }
}
