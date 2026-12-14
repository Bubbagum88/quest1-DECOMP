package com.android.server.wm;

import android.content.Context;
import android.os.IBinder;
import android.os.RemoteException;
import android.os.ServiceManager;
import android.util.Slog;
import android.view.IWindowManager;
import com.android.internal.annotations.GuardedBy;
import com.android.server.wm.WindowManagerAdapter;
import com.android.server.wm.WindowManagerService;
import java.util.HashMap;
import java.util.Map;
import oculus.internal.Constants;
import oculus.internal.IOculusWindowManager;
import oculus.internal.ISystemKeyEventHandler;
import oculus.internal.IWindowLayoutObserver;
import oculus.internal.OculusSystemService;
import oculus.platform.Manifest;

/* loaded from: classes.dex */
public class OculusWindowManagerService extends OculusSystemService {
    private static final String SYSTEM_KEY_HANDLING_PERMISSION = "com.oculus.permission.HANDLE_SYSTEM_KEYS";
    private static final String TAG = "OculusWindowMgr";

    @GuardedBy({"mListenersMap"})
    private final Map<IBinder, WindowChangedListener> mListenersMap;
    private final OculusTaskOrganizer mOculusTaskOrganizer;

    @GuardedBy({"mSystemKeyEventHandlersMap"})
    private final Map<IBinder, SystemKeyEventHandler> mSystemKeyEventHandlersMap;
    private final WindowManagerService mWm;

    public OculusWindowManagerService(Context context) {
        super(context);
        this.mListenersMap = new HashMap();
        this.mSystemKeyEventHandlersMap = new HashMap();
        this.mOculusTaskOrganizer = new OculusTaskOrganizer();
        this.mWm = IWindowManager.Stub.asInterface(ServiceManager.checkService("window"));
    }

    public void onStart() {
        this.mOculusTaskOrganizer.registerOrganizer();
        publishBinderService(Constants.OCULUS_WINDOW_MANAGER_SERVICE, new IOculusWindowManager.Stub() { // from class: com.android.server.wm.OculusWindowManagerService.1
            @Override // oculus.internal.IOculusWindowManager
            public boolean registerWindowLayoutObserver(IWindowLayoutObserver iWindowLayoutObserver) throws RemoteException {
                OculusWindowManagerService.this.checkCallingPermission(OculusWindowManagerService.TAG, Manifest.permission.GET_WINDOW_LAYOUT);
                synchronized (OculusWindowManagerService.this.mListenersMap) {
                    if (((WindowChangedListener) OculusWindowManagerService.this.mListenersMap.get(iWindowLayoutObserver.asBinder())) != null) {
                        return false;
                    }
                    WindowChangedListener windowChangedListener = new WindowChangedListener(iWindowLayoutObserver);
                    windowChangedListener.attachToWindowManager();
                    windowChangedListener.focusChanged();
                    return true;
                }
            }

            @Override // oculus.internal.IOculusWindowManager
            public void unregisterWindowLayoutObserver(IWindowLayoutObserver iWindowLayoutObserver) throws RemoteException {
                synchronized (OculusWindowManagerService.this.mListenersMap) {
                    WindowChangedListener windowChangedListener = (WindowChangedListener) OculusWindowManagerService.this.mListenersMap.get(iWindowLayoutObserver.asBinder());
                    if (windowChangedListener != null) {
                        windowChangedListener.detachFromWindowManager();
                    }
                }
            }

            @Override // oculus.internal.IOculusWindowManager
            public boolean registerSystemKeyEventHandler(ISystemKeyEventHandler iSystemKeyEventHandler) throws RemoteException {
                OculusWindowManagerService.this.checkCallingPermission(OculusWindowManagerService.TAG, "com.oculus.permission.HANDLE_SYSTEM_KEYS");
                synchronized (OculusWindowManagerService.this.mSystemKeyEventHandlersMap) {
                    if (((SystemKeyEventHandler) OculusWindowManagerService.this.mSystemKeyEventHandlersMap.get(iSystemKeyEventHandler.asBinder())) == null) {
                        return new SystemKeyEventHandler(iSystemKeyEventHandler).attachToWindowManager();
                    }
                    return false;
                }
            }

            @Override // oculus.internal.IOculusWindowManager
            public boolean unregisterSystemKeyEventHandler(ISystemKeyEventHandler iSystemKeyEventHandler) throws RemoteException {
                OculusWindowManagerService.this.checkCallingPermission(OculusWindowManagerService.TAG, "com.oculus.permission.HANDLE_SYSTEM_KEYS");
                synchronized (OculusWindowManagerService.this.mSystemKeyEventHandlersMap) {
                    SystemKeyEventHandler systemKeyEventHandler = (SystemKeyEventHandler) OculusWindowManagerService.this.mSystemKeyEventHandlersMap.get(iSystemKeyEventHandler.asBinder());
                    if (systemKeyEventHandler != null) {
                        return systemKeyEventHandler.detachFromWindowManager();
                    }
                    return false;
                }
            }
        });
    }

    private class WindowChangedListener implements WindowManagerService.WindowChangeListener, IBinder.DeathRecipient {
        private final IWindowLayoutObserver mObserver;

        private WindowChangedListener(IWindowLayoutObserver iWindowLayoutObserver) {
            this.mObserver = iWindowLayoutObserver;
        }

        @GuardedBy({"mListenersMap"})
        void attachToWindowManager() {
            OculusWindowManagerService.this.mListenersMap.put(this.mObserver.asBinder(), this);
            OculusWindowManagerService.this.mWm.addWindowChangeListener(this);
            try {
                this.mObserver.asBinder().linkToDeath(this, 0);
            } catch (Exception e) {
                Slog.w(OculusWindowManagerService.TAG, "Failed to attach death recipient", e);
            }
        }

        @GuardedBy({"mListenersMap"})
        void detachFromWindowManager() {
            OculusWindowManagerService.this.mListenersMap.remove(this.mObserver.asBinder());
            OculusWindowManagerService.this.mWm.removeWindowChangeListener(this);
            try {
                this.mObserver.asBinder().unlinkToDeath(this, 0);
            } catch (Exception e) {
                Slog.w(OculusWindowManagerService.TAG, "Failed to unlink death recipient", e);
            }
        }

        public void windowsChanged() {
        }

        public void focusChanged() {
            try {
                WindowManagerAdapter.WindowTokenAndOwnerInfo focusedWindowTokenAndOwnerInfo = WindowManagerAdapter.getFocusedWindowTokenAndOwnerInfo(OculusWindowManagerService.this.mWm);
                if (focusedWindowTokenAndOwnerInfo == null) {
                    Slog.d(OculusWindowManagerService.TAG, "Got focus change event with null focused window?");
                } else {
                    this.mObserver.onFocusedWindowChanged(focusedWindowTokenAndOwnerInfo.token, focusedWindowTokenAndOwnerInfo.ownerUid, focusedWindowTokenAndOwnerInfo.ownerPid);
                }
            } catch (Exception e) {
                Slog.w(OculusWindowManagerService.TAG, "Failed to deliver focus changed event", e);
            }
        }

        @Override // android.os.IBinder.DeathRecipient
        public void binderDied() {
            synchronized (OculusWindowManagerService.this.mListenersMap) {
                detachFromWindowManager();
            }
        }
    }

    private class SystemKeyEventHandler implements WindowManagerService.ISystemKeyEventHandler, IBinder.DeathRecipient {
        private final ISystemKeyEventHandler mHandler;

        private SystemKeyEventHandler(ISystemKeyEventHandler iSystemKeyEventHandler) {
            this.mHandler = iSystemKeyEventHandler;
        }

        @GuardedBy({"mSystemKeyEventHandlersMap"})
        boolean attachToWindowManager() {
            if (!OculusWindowManagerService.this.mWm.registerSystemKeyEventHandler(this)) {
                return false;
            }
            try {
                this.mHandler.asBinder().linkToDeath(this, 0);
                OculusWindowManagerService.this.mSystemKeyEventHandlersMap.put(this.mHandler.asBinder(), this);
                return true;
            } catch (Exception e) {
                OculusWindowManagerService.this.mWm.unRegisterSystemKeyEventHandler(this);
                Slog.w(OculusWindowManagerService.TAG, "Failed to attach death recipient", e);
                return false;
            }
        }

        @GuardedBy({"mSystemKeyEventHandlersMap"})
        boolean detachFromWindowManager() {
            if (!OculusWindowManagerService.this.mWm.unRegisterSystemKeyEventHandler(this)) {
                return false;
            }
            OculusWindowManagerService.this.mSystemKeyEventHandlersMap.remove(this.mHandler.asBinder());
            try {
                this.mHandler.asBinder().unlinkToDeath(this, 0);
                return true;
            } catch (Exception e) {
                Slog.w(OculusWindowManagerService.TAG, "Failed to unlink death recipient", e);
                return true;
            }
        }

        public boolean handleSystemKeyEvent(int i, int i2) {
            try {
                return this.mHandler.handleSystemKeyEvent(i, i2);
            } catch (Exception e) {
                Slog.w(OculusWindowManagerService.TAG, "Failed to deliver system key  event", e);
                return false;
            }
        }

        @Override // android.os.IBinder.DeathRecipient
        public void binderDied() {
            synchronized (OculusWindowManagerService.this.mSystemKeyEventHandlersMap) {
                detachFromWindowManager();
            }
        }
    }
}
