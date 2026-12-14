package oculus.internal.vrdesktop;

import android.content.Context;
import android.content.Intent;
import android.os.Binder;
import android.os.IBinder;
import android.os.RemoteException;
import android.os.UserHandle;
import android.util.Log;
import android.view.InputEvent;
import android.view.Surface;
import com.facebook.secure.logger.Reporter;
import com.facebook.secure.trustedapp.TrustedApp;
import com.oculus.vrdesktop.IContainer;
import com.oculus.vrdesktop.IVrDesktopService;
import oculus.internal.vrdesktop.VrDesktopServiceImpl;

/* loaded from: classes.dex */
public class VrDesktopServiceImpl extends IVrDesktopService.Stub {
    public static final String FB_PERMISSION = "com.oculus.vrdesktop.fbpermission.CREATE_ACTIVITY_CONTAINER";
    public static final String SERVICE_NAME = "vrdesktop";
    public static final String TAG = "VrDesktopService";
    private static Reporter mFbPermissionsReporter = new Reporter() { // from class: oculus.internal.vrdesktop.VrDesktopServiceImpl.1
        @Override // com.facebook.secure.logger.Reporter
        public void report(String str) {
            Log.d(VrDesktopServiceImpl.TAG, str);
        }

        @Override // com.facebook.secure.logger.Reporter
        public void report(String str, String str2, Throwable th) {
            Log.d(VrDesktopServiceImpl.TAG, str + ": " + str2);
        }
    };
    private final Context mContext;

    public VrDesktopServiceImpl(Context context) {
        this.mContext = context;
    }

    @Override // com.oculus.vrdesktop.IVrDesktopService
    public IContainer startActivity(IBinder iBinder, Surface surface, int i, int i2, int i3, Intent intent) throws RemoteException {
        enforceValidCaller();
        long clearCallingIdentity = Binder.clearCallingIdentity();
        try {
            VrDesktopContainer vrDesktopContainer = new VrDesktopContainer(this.mContext, surface, i, i2, i3);
            if (intent != null) {
                vrDesktopContainer.startActivity(intent);
            }
            return new ActivityContainerWrapper(vrDesktopContainer, i, i2);
        } finally {
            Binder.restoreCallingIdentity(clearCallingIdentity);
        }
    }

    private void enforceValidCaller() {
        int callingUid = Binder.getCallingUid();
        Log.d(TAG, "enforceValidCalled(): uid=" + callingUid);
        if (UserHandle.getAppId(callingUid) == 1000 || ClientVerifier.isAllowed(callingUid, this.mContext) || TrustedApp.checkCallerHasFbPermissions(FB_PERMISSION, this.mContext, null, mFbPermissionsReporter)) {
        } else {
            throw new SecurityException("Insufficient privileges to use this API");
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    static class ActivityContainerWrapper extends IContainer.Stub implements IBinder.DeathRecipient {
        private final VrDesktopContainer mActivityContainer;
        private final int mHeight;
        private IBinder mToken;
        private final int mWidth;

        /* JADX INFO: Access modifiers changed from: private */
        @FunctionalInterface
        interface Func<T> {
            T go() throws RemoteException;
        }

        /* JADX INFO: Access modifiers changed from: private */
        @FunctionalInterface
        interface VoidFunc {
            void go() throws RemoteException;
        }

        public ActivityContainerWrapper(VrDesktopContainer vrDesktopContainer, int i, int i2) {
            this.mActivityContainer = vrDesktopContainer;
            this.mWidth = i;
            this.mHeight = i2;
        }

        @Override // com.oculus.vrdesktop.IContainer
        public void startActivity(final Intent intent) throws RemoteException {
            Log.d(VrDesktopServiceImpl.TAG, "startActivity(): " + intent);
            wrap(new VoidFunc() { // from class: oculus.internal.vrdesktop.-$$Lambda$VrDesktopServiceImpl$ActivityContainerWrapper$3mNXTcKrx_WrQ_D2RJGeyJVkoGs
                @Override // oculus.internal.vrdesktop.VrDesktopServiceImpl.ActivityContainerWrapper.VoidFunc
                public final void go() {
                    VrDesktopServiceImpl.ActivityContainerWrapper.this.lambda$startActivity$0$VrDesktopServiceImpl$ActivityContainerWrapper(intent);
                }
            });
        }

        public /* synthetic */ void lambda$startActivity$0$VrDesktopServiceImpl$ActivityContainerWrapper(Intent intent) throws RemoteException {
            int startActivity = this.mActivityContainer.startActivity(intent);
            if (startActivity < 0) {
                Log.w(VrDesktopServiceImpl.TAG, "startActivity() failed with error " + startActivity);
            }
        }

        @Override // com.oculus.vrdesktop.IContainer
        public boolean injectEvent(final InputEvent inputEvent) throws RemoteException {
            return ((Boolean) wrap(new Func() { // from class: oculus.internal.vrdesktop.-$$Lambda$VrDesktopServiceImpl$ActivityContainerWrapper$clSTlQOlRg40UGgKMKgWh82tBH4
                @Override // oculus.internal.vrdesktop.VrDesktopServiceImpl.ActivityContainerWrapper.Func
                public final Object go() {
                    return VrDesktopServiceImpl.ActivityContainerWrapper.this.lambda$injectEvent$1$VrDesktopServiceImpl$ActivityContainerWrapper(inputEvent);
                }
            })).booleanValue();
        }

        public /* synthetic */ Boolean lambda$injectEvent$1$VrDesktopServiceImpl$ActivityContainerWrapper(InputEvent inputEvent) throws RemoteException {
            return Boolean.valueOf(this.mActivityContainer.injectEvent(inputEvent));
        }

        @Override // com.oculus.vrdesktop.IContainer
        public boolean isActive() throws RemoteException {
            return ((Boolean) wrap(new Func() { // from class: oculus.internal.vrdesktop.-$$Lambda$VrDesktopServiceImpl$ActivityContainerWrapper$B_zkr3JBPR6N1vqPCDv_iJ75Zuw
                @Override // oculus.internal.vrdesktop.VrDesktopServiceImpl.ActivityContainerWrapper.Func
                public final Object go() {
                    return VrDesktopServiceImpl.ActivityContainerWrapper.this.lambda$isActive$2$VrDesktopServiceImpl$ActivityContainerWrapper();
                }
            })).booleanValue();
        }

        public /* synthetic */ Boolean lambda$isActive$2$VrDesktopServiceImpl$ActivityContainerWrapper() throws RemoteException {
            return Boolean.valueOf(this.mActivityContainer.isActive());
        }

        public /* synthetic */ void lambda$setInputFocusEnabled$3$VrDesktopServiceImpl$ActivityContainerWrapper(boolean z) throws RemoteException {
            this.mActivityContainer.setInputFocusEnabled(z);
        }

        @Override // com.oculus.vrdesktop.IContainer
        public void setInputFocusEnabled(final boolean z) throws RemoteException {
            wrap(new VoidFunc() { // from class: oculus.internal.vrdesktop.-$$Lambda$VrDesktopServiceImpl$ActivityContainerWrapper$jJK5tFNiQE8uncn431LF8MHnB1o
                @Override // oculus.internal.vrdesktop.VrDesktopServiceImpl.ActivityContainerWrapper.VoidFunc
                public final void go() {
                    VrDesktopServiceImpl.ActivityContainerWrapper.this.lambda$setInputFocusEnabled$3$VrDesktopServiceImpl$ActivityContainerWrapper(z);
                }
            });
        }

        public /* synthetic */ void lambda$pauseActivities$4$VrDesktopServiceImpl$ActivityContainerWrapper() throws RemoteException {
            this.mActivityContainer.suspendActivities();
        }

        @Override // com.oculus.vrdesktop.IContainer
        public void pauseActivities() throws RemoteException {
            wrap(new VoidFunc() { // from class: oculus.internal.vrdesktop.-$$Lambda$VrDesktopServiceImpl$ActivityContainerWrapper$zccRJCysrFTfjN6mkH4rzxYNdcU
                @Override // oculus.internal.vrdesktop.VrDesktopServiceImpl.ActivityContainerWrapper.VoidFunc
                public final void go() {
                    VrDesktopServiceImpl.ActivityContainerWrapper.this.lambda$pauseActivities$4$VrDesktopServiceImpl$ActivityContainerWrapper();
                }
            });
        }

        public /* synthetic */ void lambda$resumeTopActivity$5$VrDesktopServiceImpl$ActivityContainerWrapper() throws RemoteException {
            this.mActivityContainer.resumeTopActivity();
        }

        @Override // com.oculus.vrdesktop.IContainer
        public void resumeTopActivity() throws RemoteException {
            wrap(new VoidFunc() { // from class: oculus.internal.vrdesktop.-$$Lambda$VrDesktopServiceImpl$ActivityContainerWrapper$sc4DZ3w1Efi3j2mZXbZBtqgKxDc
                @Override // oculus.internal.vrdesktop.VrDesktopServiceImpl.ActivityContainerWrapper.VoidFunc
                public final void go() {
                    VrDesktopServiceImpl.ActivityContainerWrapper.this.lambda$resumeTopActivity$5$VrDesktopServiceImpl$ActivityContainerWrapper();
                }
            });
        }

        public /* synthetic */ void lambda$setVolume$6$VrDesktopServiceImpl$ActivityContainerWrapper(float f) throws RemoteException {
            this.mActivityContainer.setVolume(f);
        }

        @Override // com.oculus.vrdesktop.IContainer
        public void setVolume(final float f) throws RemoteException {
            wrap(new VoidFunc() { // from class: oculus.internal.vrdesktop.-$$Lambda$VrDesktopServiceImpl$ActivityContainerWrapper$ngRuMFLbmwq0qMN0TDb_87vCDNE
                @Override // oculus.internal.vrdesktop.VrDesktopServiceImpl.ActivityContainerWrapper.VoidFunc
                public final void go() {
                    VrDesktopServiceImpl.ActivityContainerWrapper.this.lambda$setVolume$6$VrDesktopServiceImpl$ActivityContainerWrapper(f);
                }
            });
        }

        @Override // com.oculus.vrdesktop.IContainer
        public void clear() throws RemoteException {
            wrap(new VoidFunc() { // from class: oculus.internal.vrdesktop.-$$Lambda$VrDesktopServiceImpl$ActivityContainerWrapper$F9MW6c_Tk98pXhtvhYIwwN0_Oiw
                @Override // oculus.internal.vrdesktop.VrDesktopServiceImpl.ActivityContainerWrapper.VoidFunc
                public final void go() {
                    VrDesktopServiceImpl.ActivityContainerWrapper.this.lambda$clear$7$VrDesktopServiceImpl$ActivityContainerWrapper();
                }
            });
        }

        public /* synthetic */ void lambda$clear$7$VrDesktopServiceImpl$ActivityContainerWrapper() throws RemoteException {
            this.mActivityContainer.clear();
        }

        @Override // com.oculus.vrdesktop.IContainer
        public int getDisplayId() throws RemoteException {
            return ((Integer) wrap(new Func() { // from class: oculus.internal.vrdesktop.-$$Lambda$VrDesktopServiceImpl$ActivityContainerWrapper$pqCtOFXAhDyxNDk1mUOA_K7suCg
                @Override // oculus.internal.vrdesktop.VrDesktopServiceImpl.ActivityContainerWrapper.Func
                public final Object go() {
                    return VrDesktopServiceImpl.ActivityContainerWrapper.this.lambda$getDisplayId$8$VrDesktopServiceImpl$ActivityContainerWrapper();
                }
            })).intValue();
        }

        public /* synthetic */ Integer lambda$getDisplayId$8$VrDesktopServiceImpl$ActivityContainerWrapper() throws RemoteException {
            return Integer.valueOf(this.mActivityContainer.getDisplayId());
        }

        public /* synthetic */ void lambda$resize$9$VrDesktopServiceImpl$ActivityContainerWrapper(int i, int i2, int i3) throws RemoteException {
            this.mActivityContainer.resize(i, i2, i3);
        }

        @Override // com.oculus.vrdesktop.IContainer
        public void resize(final int i, final int i2, final int i3) throws RemoteException {
            wrap(new VoidFunc() { // from class: oculus.internal.vrdesktop.-$$Lambda$VrDesktopServiceImpl$ActivityContainerWrapper$XNGQpnYH2PN4_HchJIfVVyy9luM
                @Override // oculus.internal.vrdesktop.VrDesktopServiceImpl.ActivityContainerWrapper.VoidFunc
                public final void go() {
                    VrDesktopServiceImpl.ActivityContainerWrapper.this.lambda$resize$9$VrDesktopServiceImpl$ActivityContainerWrapper(i, i2, i3);
                }
            });
        }

        @Override // com.oculus.vrdesktop.IContainer
        public synchronized void finish() throws RemoteException {
            if (this.mToken != null) {
                this.mToken.unlinkToDeath(this, 0);
            }
            wrap(new VoidFunc() { // from class: oculus.internal.vrdesktop.-$$Lambda$VrDesktopServiceImpl$ActivityContainerWrapper$QHujdFaPghKMMNykj0M2vnDN1o0
                @Override // oculus.internal.vrdesktop.VrDesktopServiceImpl.ActivityContainerWrapper.VoidFunc
                public final void go() {
                    VrDesktopServiceImpl.ActivityContainerWrapper.this.lambda$finish$10$VrDesktopServiceImpl$ActivityContainerWrapper();
                }
            });
        }

        public /* synthetic */ void lambda$finish$10$VrDesktopServiceImpl$ActivityContainerWrapper() throws RemoteException {
            this.mActivityContainer.release();
        }

        @Override // com.oculus.vrdesktop.IContainer
        public synchronized void setCallerToken(IBinder iBinder) throws RemoteException {
            if (iBinder != null) {
                try {
                    iBinder.linkToDeath(this, 0);
                    this.mToken = iBinder;
                } catch (RemoteException e) {
                    Log.w(VrDesktopServiceImpl.TAG, "Process already died", e);
                    finish();
                }
            }
        }

        @Override // com.oculus.vrdesktop.IContainer
        public void addBackgroundSurface() throws RemoteException {
            wrap(new VoidFunc() { // from class: oculus.internal.vrdesktop.-$$Lambda$VrDesktopServiceImpl$ActivityContainerWrapper$rSvuWiNKwh2Bc3paU_VIKUpfKyQ
                @Override // oculus.internal.vrdesktop.VrDesktopServiceImpl.ActivityContainerWrapper.VoidFunc
                public final void go() {
                    VrDesktopServiceImpl.ActivityContainerWrapper.this.lambda$addBackgroundSurface$11$VrDesktopServiceImpl$ActivityContainerWrapper();
                }
            });
        }

        public /* synthetic */ void lambda$addBackgroundSurface$11$VrDesktopServiceImpl$ActivityContainerWrapper() throws RemoteException {
            this.mActivityContainer.addBackgroundSurface();
        }

        @Override // android.os.IBinder.DeathRecipient
        public void binderDied() {
            Log.d(VrDesktopServiceImpl.TAG, "Client died, destroying the container");
            try {
                finish();
            } catch (RemoteException e) {
                Log.e(VrDesktopServiceImpl.TAG, "ActivityContainerWrapper.finish() failed", e);
            }
        }

        private <T> T wrap(Func<T> func) throws RemoteException {
            long clearCallingIdentity = Binder.clearCallingIdentity();
            try {
                return func.go();
            } finally {
                Binder.restoreCallingIdentity(clearCallingIdentity);
            }
        }

        private void wrap(final VoidFunc voidFunc) throws RemoteException {
            wrap(new Func() { // from class: oculus.internal.vrdesktop.-$$Lambda$VrDesktopServiceImpl$ActivityContainerWrapper$f_HlsU3rNb-V2qwhID6HmtAjIgE
                @Override // oculus.internal.vrdesktop.VrDesktopServiceImpl.ActivityContainerWrapper.Func
                public final Object go() {
                    return VrDesktopServiceImpl.ActivityContainerWrapper.lambda$wrap$12(VrDesktopServiceImpl.ActivityContainerWrapper.VoidFunc.this);
                }
            });
        }

        static /* synthetic */ Object lambda$wrap$12(VoidFunc voidFunc) throws RemoteException {
            voidFunc.go();
            return null;
        }
    }
}
