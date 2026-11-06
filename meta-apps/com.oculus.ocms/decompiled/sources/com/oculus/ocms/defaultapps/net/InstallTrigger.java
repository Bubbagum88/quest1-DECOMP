package com.oculus.ocms.defaultapps.net;

import com.oculus.graphql.oculus.calls.XOCOCDefaultApplicationsInstallTrigger;

/* loaded from: classes2.dex */
public enum InstallTrigger {
    AUTO_UPDATER(XOCOCDefaultApplicationsInstallTrigger.AUTO_UPDATER),
    NUX_BLOCKING(XOCOCDefaultApplicationsInstallTrigger.NUX_BLOCKING),
    NUX_NON_BLOCKING(XOCOCDefaultApplicationsInstallTrigger.NUX_NON_BLOCKING);

    public final String installSource;

    InstallTrigger(String str) {
        this.installSource = str;
    }

    @Override // java.lang.Enum
    public String toString() {
        return this.installSource;
    }
}
