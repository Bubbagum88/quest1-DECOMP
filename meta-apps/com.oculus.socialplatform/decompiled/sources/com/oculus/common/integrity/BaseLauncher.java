package com.oculus.common.integrity;

import com.facebook.infer.annotation.Nullsafe;
import com.oculus.vrshell.panels.AndroidPanelApp;
import kotlin.AnonymousClass001;
import kotlin.C1Ge;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public abstract class BaseLauncher {
    public final AndroidPanelApp mPanelApp;

    public abstract String getAppName();

    public abstract String getTag();

    public abstract String getUri();

    public String toString() {
        StringBuilder A0j = AnonymousClass001.A0j("Launcher{app=");
        A0j.append(getAppName());
        A0j.append(", uri=");
        A0j.append(getUri());
        return AnonymousClass001.A0c(A0j);
    }

    public BaseLauncher(AndroidPanelApp androidPanelApp) {
        this.mPanelApp = androidPanelApp;
    }

    public void navigate() {
        getTag();
        this.mPanelApp.mFrameCommandChannel.launch(getAppName(), C1Ge.A0f(this.mPanelApp.getContext(), getUri()));
    }
}
