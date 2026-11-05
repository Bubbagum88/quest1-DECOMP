package com.oculus.common.dragdrop;

import com.facebook.infer.annotation.Nullsafe;
import com.oculus.panelapp.virtualobjects.VirtualObjectsPanelApp;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public enum DragMode {
    Attachment("attachment"),
    Mirror(VirtualObjectsPanelApp.MIRROR_LAYER_NAME);

    private final String mIPCString;

    DragMode(String str) {
        this.mIPCString = str;
    }

    public String getIPCString() {
        return this.mIPCString;
    }
}
