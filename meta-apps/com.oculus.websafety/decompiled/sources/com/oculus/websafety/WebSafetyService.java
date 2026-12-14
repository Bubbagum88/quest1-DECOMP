package com.oculus.websafety;

import android.app.Service;
import android.content.Context;
import android.content.Intent;
import android.os.Handler;
import android.os.HandlerThread;
import android.os.IBinder;
import android.util.Log;
import com.facebook.secure.logger.Reporter;
import com.facebook.secure.trustedapp.TrustedCaller;
import com.oculus.os.UnifiedTelemetryLogger;
import com.oculus.os.WebSafetyResult;
import com.oculus.websafety.WebSafetyService;
import com.oculus.websafety.dependencies.oculus.OculusGateKeeperProvider;
import com.oculus.websafety.dependencies.oculus.OculusGraphQLBootstraper;
import com.oculus.websafety.dependencies.oculus.OculusWebSafetyTelemetryLogger;
import com.oculus.websafety.utils.ConsumerWithException;
import com.oculus.websafety.utils.IGateKeeperProvider;
import com.oculus.websafety.utils.ITelemetryLogger;
import java.util.Arrays;
import java.util.concurrent.CompletableFuture;
import java.util.concurrent.atomic.AtomicReference;
import java.util.function.Supplier;
import oculus.internal.websafety.IWebSafetyResultCallback;
import oculus.internal.websafety.IWebSafetyService;

/* loaded from: classes.dex */
public final class WebSafetyService extends Service {
    private static final boolean DEBUG;
    public static final int JOB_ID = 123;
    public static final int SAFE_BROWSING_RESULT_SUCCESS = 0;
    private static final String TAG;
    private static final String VERIFY_URI_PERMISSION = "com.oculus.websafety.fbpermission.VERIFY_URI";
    private static Reporter mFbPermissionsReporter;
    private Handler mHandler;
    private HandlerThread mThread;
    private AtomicReference<VerifyUriImpl> mVerifyUriImpl = new AtomicReference<>();
    private final IWebSafetyService.Stub mBinder = new AnonymousClass1();

    static {
        OculusGraphQLBootstraper.initOculusGraphQLEnvironment();
        TAG = WebSafetyService.class.getSimpleName();
        DEBUG = Log.isLoggable(TAG, 3);
        mFbPermissionsReporter = new Reporter() { // from class: com.oculus.websafety.WebSafetyService.2
            @Override // com.facebook.secure.logger.Reporter
            public void report(String str) {
                if (WebSafetyService.DEBUG) {
                    Log.d(WebSafetyService.TAG, String.format("Permission reporter: %s", str));
                }
            }

            @Override // com.facebook.secure.logger.Reporter
            public void report(String str, String str2, Throwable th) {
                if (WebSafetyService.DEBUG) {
                    Log.d(WebSafetyService.TAG, String.format("Permission reporter: %s : %s", str, str2));
                }
            }
        };
    }

    /* renamed from: com.oculus.websafety.WebSafetyService$1, reason: invalid class name */
    class AnonymousClass1 extends IWebSafetyService.Stub {
        AnonymousClass1() {
        }

        public void verifyUri(final String str, final int[] iArr, final IWebSafetyResultCallback iWebSafetyResultCallback) {
            if (WebSafetyService.DEBUG) {
                Log.d(WebSafetyService.TAG, "Enforcing VERIFY_URI permission");
            }
            TrustedCaller.createWithFbPermission(WebSafetyService.VERIFY_URI_PERMISSION).enforceTrustedCallerApp(WebSafetyService.this.getApplicationContext(), null, WebSafetyService.mFbPermissionsReporter);
            if (WebSafetyService.DEBUG) {
                Log.d(WebSafetyService.TAG, "VERIFY_URI permission is present");
            }
            if (WebSafetyService.DEBUG) {
                Log.d(WebSafetyService.TAG, String.format("Request for '%s' verification, threats  = %s", str, Arrays.toString(iArr)));
            }
            if (WebSafetyService.DEBUG) {
                Log.d(WebSafetyService.TAG, " > Pass WebSafetyResult in async callback");
            }
            CompletableFuture.runAsync(new Runnable() { // from class: com.oculus.websafety.-$$Lambda$WebSafetyService$1$FEtBETfysD482JnW9lwUZHqQm8c
                @Override // java.lang.Runnable
                public final void run() {
                    WebSafetyService.AnonymousClass1.this.lambda$verifyUri$1$WebSafetyService$1(str, iArr, iWebSafetyResultCallback);
                }
            });
            if (WebSafetyService.DEBUG) {
                Log.d(WebSafetyService.TAG, " > Pass WebSafetyResult in async callback - Done");
            }
        }

        public /* synthetic */ void lambda$verifyUri$1$WebSafetyService$1(String str, int[] iArr, final IWebSafetyResultCallback iWebSafetyResultCallback) {
            ((VerifyUriImpl) WebSafetyService.this.mVerifyUriImpl.get()).verifyUri(str, iArr, new ConsumerWithException() { // from class: com.oculus.websafety.-$$Lambda$WebSafetyService$1$lHFnD34H9UX7UQi4gKOkwxD1MYk
                @Override // com.oculus.websafety.utils.ConsumerWithException
                public final void accept(Object obj) {
                    iWebSafetyResultCallback.onResult(new WebSafetyResult.Builder().setStatusCode(0).setMetadata((String) obj).build());
                }
            });
        }
    }

    @Override // android.app.Service
    public void onCreate() {
        Log.d(TAG, "Service starting");
        this.mThread = new HandlerThread("WebSafetyService thread", 10);
        this.mThread.start();
        super.onCreate();
        this.mHandler = new Handler(this.mThread.getLooper());
        this.mVerifyUriImpl.compareAndSet(null, new VerifyUriImpl(new Supplier() { // from class: com.oculus.websafety.-$$Lambda$WebSafetyService$mPDbp4V3qyornu2EkQAEDl8N7V0
            @Override // java.util.function.Supplier
            public final Object get() {
                return WebSafetyService.this.lambda$onCreate$0$WebSafetyService();
            }
        }, new Supplier() { // from class: com.oculus.websafety.-$$Lambda$WebSafetyService$2U__e5W06Z5C72FkT17YUbUhK-I
            @Override // java.util.function.Supplier
            public final Object get() {
                return WebSafetyService.lambda$onCreate$1();
            }
        }, new Supplier() { // from class: com.oculus.websafety.-$$Lambda$WebSafetyService$sRwYG1ESrTLMQnwxWzzreNv1hNs
            @Override // java.util.function.Supplier
            public final Object get() {
                Context context;
                context = WebSafetyApplication.get();
                return context;
            }
        }));
    }

    public /* synthetic */ ITelemetryLogger lambda$onCreate$0$WebSafetyService() {
        return new OculusWebSafetyTelemetryLogger(UnifiedTelemetryLogger.getInstance(this));
    }

    static /* synthetic */ IGateKeeperProvider lambda$onCreate$1() {
        return new OculusGateKeeperProvider();
    }

    @Override // android.app.Service
    public void onDestroy() {
        super.onDestroy();
        HandlerThread handlerThread = this.mThread;
        if (handlerThread != null) {
            handlerThread.quit();
        }
        this.mVerifyUriImpl.set(null);
        Log.d(TAG, "Service stopping");
    }

    @Override // android.app.Service
    public IBinder onBind(Intent intent) {
        Log.d(TAG, "Service bind called");
        return this.mBinder;
    }

    @Override // android.app.Service
    public int onStartCommand(Intent intent, int i, int i2) {
        super.onStartCommand(intent, i, i2);
        Log.d(TAG, "Service start command called");
        return 2;
    }
}
