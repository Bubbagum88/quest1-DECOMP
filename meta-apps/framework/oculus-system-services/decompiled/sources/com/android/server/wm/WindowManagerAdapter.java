package com.android.server.wm;

import android.os.IBinder;

/* loaded from: classes.dex */
class WindowManagerAdapter {
    WindowManagerAdapter() {
    }

    public static WindowTokenAndOwnerInfo getFocusedWindowTokenAndOwnerInfo(WindowManagerService windowManagerService) {
        DisplayContent displayContent;
        synchronized (windowManagerService.mWindowMap) {
            DisplayContent topFocusedDisplayContent = windowManagerService.mRoot.getTopFocusedDisplayContent();
            WindowState windowState = topFocusedDisplayContent.mCurrentFocus;
            if (topFocusedDisplayContent.getDisplayId() != 0 && (displayContent = windowManagerService.mRoot.getDisplayContent(0)) != null) {
                windowState = displayContent.findFocusedWindow();
            }
            if (windowState != null) {
                return new WindowTokenAndOwnerInfo(windowState.mWindowId.asBinder(), windowState.mOwnerUid, windowState.mSession.mPid);
            }
            return null;
        }
    }

    static class WindowTokenAndOwnerInfo {
        int ownerPid;
        int ownerUid;
        IBinder token;

        WindowTokenAndOwnerInfo(IBinder iBinder, int i, int i2) {
            this.token = iBinder;
            this.ownerUid = i;
            this.ownerPid = i2;
        }
    }
}
