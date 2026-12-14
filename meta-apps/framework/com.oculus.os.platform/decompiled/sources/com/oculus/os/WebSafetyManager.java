package com.oculus.os;

import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.content.ServiceConnection;
import android.os.IBinder;
import android.os.RemoteException;
import android.util.Log;
import com.android.internal.annotations.VisibleForTesting;
import com.oculus.os.WebSafetyManager;
import java.util.concurrent.Callable;
import java.util.concurrent.ScheduledFuture;
import java.util.concurrent.ScheduledThreadPoolExecutor;
import java.util.concurrent.TimeUnit;
import java.util.concurrent.atomic.AtomicReference;
import oculus.internal.websafety.IWebSafetyService;

/* loaded from: classes.dex */
public class WebSafetyManager {
    private static final long RETRY_DELAY_SEC = 60;
    private static final String SERVICE_COMPONENT = "com.oculus.websafety.WebSafetyService";
    private static final String SERVICE_PACKAGE = "com.oculus.websafety";
    private boolean mBound;
    private final ServiceConnection mConnection;
    private final Context mContext;
    private boolean mRebind;
    private final ScheduledThreadPoolExecutor mRetryExecutor;
    private ScheduledFuture<?> mRetryFuture;
    private AtomicReference<IWebSafetyService> mService;
    private static final String TAG = WebSafetyManager.class.getSimpleName();
    private static final boolean DEBUG = Log.isLoggable(TAG, 3);

    public WebSafetyManager(Context context) {
        this(context, null, null);
    }

    @VisibleForTesting
    public WebSafetyManager(Context context, ServiceConnection serviceConnection, ScheduledThreadPoolExecutor scheduledThreadPoolExecutor) {
        this.mService = new AtomicReference<>();
        this.mBound = false;
        this.mRebind = false;
        if (DEBUG) {
            Log.d(TAG, "New instance of WebSafetyManager requested");
        }
        this.mContext = context;
        this.mConnection = serviceConnection == null ? new AnonymousClass1() : serviceConnection;
        this.mRetryExecutor = scheduledThreadPoolExecutor == null ? new ScheduledThreadPoolExecutor(1) : scheduledThreadPoolExecutor;
        this.mRetryExecutor.setRemoveOnCancelPolicy(true);
    }

    /* renamed from: com.oculus.os.WebSafetyManager$1, reason: invalid class name */
    class AnonymousClass1 implements ServiceConnection {
        AnonymousClass1() {
        }

        @Override // android.content.ServiceConnection
        public void onServiceConnected(ComponentName componentName, IBinder iBinder) {
            final IWebSafetyService asInterface = IWebSafetyService.Stub.asInterface(iBinder);
            WebSafetyManager.this.mService.set(asInterface);
            try {
                iBinder.linkToDeath(new IBinder.DeathRecipient() { // from class: com.oculus.os.-$$Lambda$WebSafetyManager$1$HSSQE2tQsbiVOye1ofv8ar8lTo8
                    @Override // android.os.IBinder.DeathRecipient
                    public final void binderDied() {
                        WebSafetyManager.AnonymousClass1.this.lambda$onServiceConnected$0$WebSafetyManager$1(asInterface);
                    }
                }, 0);
                if (WebSafetyManager.DEBUG) {
                    Log.d(WebSafetyManager.TAG, "WebSafety service has connected");
                }
            } catch (RemoteException e) {
                WebSafetyManager.this.scheduleRebind(e, asInterface);
            }
        }

        public /* synthetic */ void lambda$onServiceConnected$0$WebSafetyManager$1(IWebSafetyService iWebSafetyService) {
            WebSafetyManager.this.scheduleRebind(null, iWebSafetyService);
        }

        @Override // android.content.ServiceConnection
        public void onServiceDisconnected(ComponentName componentName) {
            if (WebSafetyManager.DEBUG) {
                Log.e(WebSafetyManager.TAG, "WebSafety has been disconnected");
            }
            WebSafetyManager webSafetyManager = WebSafetyManager.this;
            webSafetyManager.scheduleRebind(null, (IWebSafetyService) webSafetyManager.mService.get());
        }
    }

    public boolean bind() {
        boolean bindService;
        synchronized (this) {
            this.mRebind = true;
            bindService = bindService("Bind");
        }
        return bindService;
    }

    public void unbind() {
        unbindService(true);
    }

    public void verifyUri(String str, int[] iArr, WebSafetyResultCallback webSafetyResultCallback) {
        IWebSafetyService iWebSafetyService = this.mService.get();
        try {
        } catch (RemoteException e) {
            if (DEBUG) {
                Log.e(TAG, "Communication with WebSafety service failed on verifyUri call", e);
            }
            scheduleRebind(e, iWebSafetyService);
        } catch (SecurityException e2) {
            if (DEBUG) {
                Log.e(TAG, "Not enough permissions to invoke verifyUri call on WebSafety service", e2);
            }
            scheduleRebind(e2, iWebSafetyService);
        }
        if (iWebSafetyService != null) {
            if (DEBUG) {
                Log.d(TAG, "WebSafety service is bound, call verifyUri");
            }
            iWebSafetyService.verifyUri(str, iArr, webSafetyResultCallback);
            return;
        }
        if (DEBUG) {
            Log.d(TAG, "WebSafety service is not bound, cannot make verifyUri call, skip");
        }
        try {
            webSafetyResultCallback.onError();
        } catch (RemoteException e3) {
            if (DEBUG) {
                Log.e(TAG, "Communication with WebSafetyResultCallback failed", e3);
            }
        }
    }

    private synchronized void unbindService(boolean z) {
        boolean z2 = true;
        if (this.mBound) {
            if (z) {
                if (DEBUG) {
                    Log.d(TAG, "Unbind for WebSafety service, cancelling future rebind request if any");
                }
                if (this.mRetryFuture != null) {
                    if (DEBUG) {
                        Log.d(TAG, "Future rebind was already scheduled, cancel it");
                    }
                    this.mRetryFuture.cancel(true);
                    this.mRetryFuture = null;
                } else if (DEBUG) {
                    Log.d(TAG, "No future rebind requests, nothing to cancel");
                }
            }
            this.mContext.unbindService(this.mConnection);
            this.mService.set(null);
            this.mBound = false;
            if (DEBUG) {
                String str = TAG;
                Object[] objArr = new Object[1];
                objArr[0] = z ? "(no rebind)" : "(with future rebind)";
                Log.d(str, String.format("WebSafety service has been unbound %s", objArr));
            }
        } else if (DEBUG) {
            Log.d(TAG, "WebSafety service is not bound, nothing to unbind!");
        }
        if (z) {
            z2 = false;
        }
        this.mRebind = z2;
    }

    private synchronized boolean bindService(String str) {
        if (!this.mBound && this.mRebind) {
            if (DEBUG) {
                Log.d(TAG, String.format("%s WebSafety service attempt", str));
            }
            try {
                this.mBound = this.mContext.bindService(getServiceIntent(), this.mConnection, 1);
                if (DEBUG) {
                    String str2 = TAG;
                    Object[] objArr = new Object[2];
                    objArr[0] = str;
                    objArr[1] = this.mBound ? "has been successful" : "has failed";
                    Log.d(str2, String.format("%s to the WebSafey service %s", objArr));
                }
            } catch (SecurityException e) {
                if (DEBUG) {
                    Log.e(TAG, String.format("%s to WebSafety service: no permission", str), e);
                }
            }
        } else if (DEBUG) {
            String str3 = TAG;
            Object[] objArr2 = new Object[3];
            objArr2[0] = str;
            objArr2[1] = this.mBound ? "bound" : "not bound";
            objArr2[2] = this.mRebind ? "enabled" : "disabled";
            Log.d(str3, String.format("%s request is ignored, WebSafety is %s, rebind attempt is %s", objArr2));
        }
        return this.mBound;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void scheduleRebind(Exception exc, IWebSafetyService iWebSafetyService) {
        if (iWebSafetyService == null) {
            if (DEBUG) {
                Log.d(TAG, "scheduleRebind is called with a null WebSafety service instance (some rebind has already been scheduled)");
            }
        } else {
            if (this.mService.compareAndSet(iWebSafetyService, null)) {
                if (DEBUG) {
                    Log.d(TAG, "Scheduling future rebind request for later");
                }
                synchronized (this) {
                    this.mRetryFuture = this.mRetryExecutor.schedule(new Callable() { // from class: com.oculus.os.-$$Lambda$WebSafetyManager$5rgfqZ_AjCAWlkEQAuwh8y8EOxw
                        @Override // java.util.concurrent.Callable
                        public final Object call() {
                            return WebSafetyManager.this.lambda$scheduleRebind$0$WebSafetyManager();
                        }
                    }, RETRY_DELAY_SEC, TimeUnit.SECONDS);
                    unbindService(false);
                }
                return;
            }
            if (DEBUG) {
                Log.d(TAG, "Some other instance of rebing will be scheduled, ignore this particular request");
            }
        }
    }

    public /* synthetic */ Boolean lambda$scheduleRebind$0$WebSafetyManager() throws Exception {
        return Boolean.valueOf(bindService("Rebind"));
    }

    private static Intent getServiceIntent() {
        Intent intent = new Intent();
        intent.setComponent(new ComponentName(SERVICE_PACKAGE, SERVICE_COMPONENT));
        return intent;
    }
}
