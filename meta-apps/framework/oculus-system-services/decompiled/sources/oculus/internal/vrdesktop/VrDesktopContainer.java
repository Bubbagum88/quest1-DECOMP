package oculus.internal.vrdesktop;

import android.app.ActivityManager;
import android.app.ActivityOptions;
import android.app.ActivityTaskManager;
import android.app.ActivityThread;
import android.app.IActivityTaskManager;
import android.app.ProfilerInfo;
import android.app.TaskStackListener;
import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.hardware.display.DisplayManager;
import android.hardware.display.VirtualDisplay;
import android.hardware.input.InputManager;
import android.os.Handler;
import android.os.IBinder;
import android.os.Looper;
import android.os.RemoteException;
import android.os.UserHandle;
import android.util.Log;
import android.view.InputEvent;
import android.view.Surface;
import android.view.SurfaceControl;
import android.view.SurfaceSession;
import android.view.WindowManager;
import java.util.concurrent.atomic.AtomicInteger;

/* compiled from: VrDesktopContainerA10.java */
/* loaded from: classes.dex */
class VrDesktopContainer {
    private static final String DISPLAY_NAME = "VrDesktopDisplay";
    private static final String FOREGROUND_DESKTOP_PERMISSION = "com.oculus.vrshell.permission.FOREGROUND_DESKTOP";
    private static final int STATE_ACTIVE = 1;
    private static final int STATE_INACTIVE = 2;
    private static final int STATE_WAITING = 0;
    private static final String TAG = VrDesktopContainer.class.getSimpleName();
    private SurfaceControl mBackgroundSurface;
    private final Context mContext;
    private final int mDisplayId;
    private final int mHeight;
    private VirtualDisplay mVirtualDisplay;
    private final int mWidth;
    private final SurfaceSession mSurfaceSession = new SurfaceSession();
    private final AtomicInteger mState = new AtomicInteger(0);
    private String mPackageName = "";
    private boolean mShouldForegroundDesktop = false;
    private final Handler mHandler = new Handler(Looper.getMainLooper());
    private final IActivityTaskManager mActivityTaskManager = ActivityTaskManager.getService();
    private final TaskStackListener mTaskStackListener = new TaskStackListenerImpl();

    public VrDesktopContainer(Context context, Surface surface, int i, int i2, int i3) throws RemoteException {
        this.mContext = context;
        this.mWidth = i;
        this.mHeight = i2;
        this.mVirtualDisplay = ((DisplayManager) context.getSystemService(DisplayManager.class)).createVirtualDisplay("VrDesktopDisplay@" + System.identityHashCode(this), i, i2, i3, surface, 269);
        this.mDisplayId = this.mVirtualDisplay.getDisplay().getDisplayId();
        this.mActivityTaskManager.registerTaskStackListener(this.mTaskStackListener);
        ((WindowManager) context.getSystemService(WindowManager.class)).setShouldShowIme(this.mDisplayId, true);
        Log.d(TAG, "Created a new virtual display: id=" + this.mDisplayId);
    }

    public synchronized int startActivity(Intent intent) throws RemoteException {
        if (this.mVirtualDisplay == null) {
            return -1;
        }
        ActivityOptions makeBasic = ActivityOptions.makeBasic();
        makeBasic.setLaunchDisplayId(this.mDisplayId);
        this.mPackageName = intent.getComponent() != null ? intent.getComponent().getPackageName() : this.mPackageName;
        int startActivityAsUser = this.mActivityTaskManager.startActivityAsUser(ActivityThread.currentActivityThread().getApplicationThread(), this.mContext.getBasePackageName(), intent, intent.resolveTypeIfNeeded(this.mContext.getContentResolver()), (IBinder) null, (String) null, 0, 268435456, (ProfilerInfo) null, makeBasic.toBundle(), UserHandle.CURRENT.getIdentifier());
        this.mState.set(ActivityManager.isStartResultSuccessful(startActivityAsUser) ? 1 : 2);
        return startActivityAsUser;
    }

    public synchronized boolean injectEvent(InputEvent inputEvent) throws RemoteException {
        if (this.mVirtualDisplay == null) {
            return false;
        }
        InputManager inputManager = InputManager.getInstance();
        inputEvent.setDisplayId(this.mDisplayId);
        return inputManager.injectInputEvent(inputEvent, 0);
    }

    public void release() throws RemoteException {
        if (this.mVirtualDisplay == null) {
            return;
        }
        this.mActivityTaskManager.unregisterTaskStackListener(this.mTaskStackListener);
        this.mVirtualDisplay.release();
        this.mVirtualDisplay = null;
        this.mState.set(2);
    }

    public void setInputFocusEnabled(boolean z) throws RemoteException {
    }

    public void suspendActivities() throws RemoteException {
        if (this.mVirtualDisplay != null) {
            this.mActivityTaskManager.suspendActivities(this.mDisplayId);
            this.mShouldForegroundDesktop = true;
        }
    }

    public void resumeTopActivity() throws RemoteException {
        if (this.mVirtualDisplay != null) {
            this.mActivityTaskManager.resumeTopActivity(this.mDisplayId);
            this.mShouldForegroundDesktop = false;
        }
    }

    public void setVolume(float f) throws RemoteException {
    }

    public void clear() throws RemoteException {
    }

    public synchronized void addBackgroundSurface() throws RemoteException {
        if (this.mVirtualDisplay == null) {
            return;
        }
        SurfaceControl.openTransaction();
        try {
            this.mBackgroundSurface = new SurfaceControl.Builder(this.mSurfaceSession).setName("BackgroundSurface").setBufferSize(this.mWidth, this.mHeight).setOpaque(true).setFlags(131076).build();
            this.mBackgroundSurface.setLayerStack(this.mDisplayId);
            this.mBackgroundSurface.setAlpha(1.0f);
            this.mBackgroundSurface.setLayer(0);
            this.mBackgroundSurface.show();
            Log.d(TAG, "Added " + this.mBackgroundSurface);
        } finally {
            SurfaceControl.closeTransaction();
        }
    }

    public boolean isActive() {
        if (this.mState.get() == 0) {
            checkDisplayState();
        }
        return this.mState.get() != 2;
    }

    public int getDisplayId() {
        return this.mDisplayId;
    }

    public void resize(int i, int i2, int i3) {
        this.mVirtualDisplay.resize(i, i2, i3);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void checkDisplayState() {
        if (this.mState.get() == 2) {
            return;
        }
        try {
            for (ActivityManager.StackInfo stackInfo : this.mActivityTaskManager.getAllStackInfos()) {
                if (stackInfo.displayId == this.mDisplayId && stackInfo.visible) {
                    this.mState.set(1);
                    return;
                }
            }
            this.mState.compareAndSet(1, 2);
        } catch (RemoteException e) {
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void maybeForegroundDesktopPanel() throws RemoteException {
        if (!this.mShouldForegroundDesktop) {
            return;
        }
        final Intent intent = new Intent();
        intent.setAction("com.oculus.vrshell.action.FOREGROUND_DESKTOP");
        intent.setClassName("com.oculus.vrshell", "com.oculus.vrshell.DesktopForegrounderReceiver");
        intent.putExtra("display_id", String.valueOf(this.mDisplayId));
        this.mHandler.post(new Runnable() { // from class: oculus.internal.vrdesktop.VrDesktopContainer.1
            @Override // java.lang.Runnable
            public void run() {
                VrDesktopContainer.this.mContext.sendBroadcastAsUser(intent, UserHandle.SYSTEM, VrDesktopContainer.FOREGROUND_DESKTOP_PERMISSION);
            }
        });
    }

    /* compiled from: VrDesktopContainerA10.java */
    private class TaskStackListenerImpl extends TaskStackListener {
        private TaskStackListenerImpl() {
        }

        public void onTaskRemoved(int i) {
            VrDesktopContainer.this.checkDisplayState();
        }

        public void onTaskMovedToFront(ActivityManager.RunningTaskInfo runningTaskInfo) throws RemoteException {
            if (runningTaskInfo.displayId == VrDesktopContainer.this.mDisplayId) {
                VrDesktopContainer.this.maybeForegroundDesktopPanel();
            }
        }

        public void onTaskCreated(int i, ComponentName componentName) throws RemoteException {
            if (!VrDesktopContainer.this.mPackageName.isEmpty() && componentName != null && VrDesktopContainer.this.mPackageName.equals(componentName.getPackageName())) {
                VrDesktopContainer.this.maybeForegroundDesktopPanel();
            }
        }
    }
}
