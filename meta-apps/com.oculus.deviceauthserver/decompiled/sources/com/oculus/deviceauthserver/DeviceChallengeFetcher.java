package com.oculus.deviceauthserver;

import android.content.Context;
import android.util.Log;
import com.android.volley.NetworkError;
import com.android.volley.ServerError;
import com.oculus.devicecertservice.DeviceAuthErrorCallback;
import com.oculus.devicecertservice.DeviceChallenge;
import com.oculus.devicecertservice.DeviceIdentityException;
import java.util.NoSuchElementException;
import java.util.concurrent.CompletableFuture;
import java.util.concurrent.ExecutionException;
import java.util.concurrent.Executors;
import java.util.concurrent.TimeUnit;
import java.util.concurrent.TimeoutException;

/* loaded from: classes.dex */
final class DeviceChallengeFetcher {
    private static final String TAG = "DeviceChallengeFetcher";
    private static final long TIMEOUT_MILLIS = TimeUnit.SECONDS.toMillis(15);
    private static DeviceChallengeFetcher sInstance;
    private final Context mContext;
    private final DeviceChallenge mDeviceChallenge;

    private DeviceChallengeFetcher(Context context) {
        this.mContext = context.getApplicationContext().createDeviceProtectedStorageContext();
        this.mDeviceChallenge = initDeviceChallenge(this.mContext);
    }

    private static DeviceChallenge initDeviceChallenge(Context context) {
        try {
            return new DeviceChallenge(context, DeviceAuthUtils.getSandbox());
        } catch (NoSuchElementException e) {
            Log.e(TAG, "Error initializing DeviceChallenge", e);
            return null;
        }
    }

    static synchronized DeviceChallengeFetcher getInstance(Context context) {
        DeviceChallengeFetcher deviceChallengeFetcher;
        synchronized (DeviceChallengeFetcher.class) {
            if (sInstance == null) {
                sInstance = new DeviceChallengeFetcher(context);
            }
            deviceChallengeFetcher = sInstance;
        }
        return deviceChallengeFetcher;
    }

    String fetchChallenge(String str, String str2) throws DeviceIdentityException, NetworkError, ServerError, InterruptedException {
        Log.d(TAG, "Fetching challenge");
        try {
            String str3 = fetchChallengeAsync(str, str2).get(TIMEOUT_MILLIS, TimeUnit.MILLISECONDS);
            Log.d(TAG, "Challenge fetched successfully");
            return str3;
        } catch (ExecutionException e) {
            Throwable cause = e.getCause();
            Log.e(TAG, "Error fetching challenge", cause);
            try {
                throw cause;
            } catch (NetworkError | ServerError | DeviceIdentityException e2) {
                throw e2;
            } catch (Throwable th) {
                throw new DeviceIdentityException(th);
            }
        } catch (TimeoutException e3) {
            Log.e(TAG, "Timeout fetching challenge", e3);
            throw new NetworkError(e3);
        }
    }

    private synchronized CompletableFuture<String> fetchChallengeAsync(final String str, final String str2) {
        final CompletableFuture<String> completableFuture;
        Log.d(TAG, "Fetching new challenge asynchronously");
        completableFuture = new CompletableFuture<>();
        final Request request = new Request(this.mContext, completableFuture);
        Executors.newSingleThreadExecutor().execute(new Runnable() { // from class: com.oculus.deviceauthserver.-$$Lambda$DeviceChallengeFetcher$HWXFg2CB6rslUo_wioGssu9i54g
            @Override // java.lang.Runnable
            public final void run() {
                DeviceChallengeFetcher.this.lambda$fetchChallengeAsync$2$DeviceChallengeFetcher(completableFuture, str, str2, request);
            }
        });
        return completableFuture;
    }

    public /* synthetic */ void lambda$fetchChallengeAsync$2$DeviceChallengeFetcher(CompletableFuture completableFuture, String str, String str2, final Request request) {
        if (!DeviceAuthUtils.isOculusAddressResolvable()) {
            completableFuture.completeExceptionally(new NetworkError(new Exception("Unable to resolve graph.facebook-hardware.com")));
        } else if (this.mDeviceChallenge == null) {
            completableFuture.completeExceptionally(new DeviceIdentityException("DeviceChallenge not initialized"));
        } else {
            Log.d(TAG, "Calling DeviceChallenge.fetchChallenge()");
            this.mDeviceChallenge.fetchChallenge(Constants.DEVICE_AUTH_SERVICE_ACCESS_TOKEN, str, str2, new DeviceChallenge.DeviceChallengeCallback() { // from class: com.oculus.deviceauthserver.-$$Lambda$DeviceChallengeFetcher$ZjiUHbMBUiFJzvhULLDgsmU_W3c
                @Override // com.oculus.devicecertservice.DeviceChallenge.DeviceChallengeCallback
                public final void call(String str3) {
                    DeviceChallengeFetcher.this.lambda$fetchChallengeAsync$0$DeviceChallengeFetcher(request, str3);
                }
            }, new DeviceAuthErrorCallback() { // from class: com.oculus.deviceauthserver.-$$Lambda$DeviceChallengeFetcher$A6blJpctN4_rAJ6yNa2q1x5C_9c
                @Override // com.oculus.devicecertservice.DeviceAuthErrorCallback
                public final void call(String str3, Exception exc) {
                    DeviceChallengeFetcher.this.lambda$fetchChallengeAsync$1$DeviceChallengeFetcher(request, str3, exc);
                }
            });
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* renamed from: handleResponse, reason: merged with bridge method [inline-methods] */
    public void lambda$fetchChallengeAsync$0$DeviceChallengeFetcher(String str, Request request) {
        Log.d(TAG, "Received new challenge");
        request.mFuture.complete(str);
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* renamed from: handleError, reason: merged with bridge method [inline-methods] */
    public void lambda$fetchChallengeAsync$1$DeviceChallengeFetcher(String str, Exception exc, Request request) {
        Log.e(TAG, "\n\nERROR: " + str + "\n\n" + exc.toString() + "\n\n");
        request.mFuture.completeExceptionally(exc);
    }

    /* JADX INFO: Access modifiers changed from: private */
    static final class Request {
        final CompletableFuture<String> mFuture;

        Request(Context context, CompletableFuture<String> completableFuture) {
            this.mFuture = completableFuture;
        }
    }
}
