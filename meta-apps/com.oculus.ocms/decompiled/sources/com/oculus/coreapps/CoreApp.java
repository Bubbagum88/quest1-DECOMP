package com.oculus.coreapps;

import com.oculus.horizon.api.common.MinimumAppVersion;
import java.util.Arrays;
import kotlin.C04790l0;

/* loaded from: classes2.dex */
public class CoreApp implements Comparable<CoreApp> {
    public final MinimumAppVersion.MinimumAppVersionEntry entry;
    public final Status status;

    public enum Status {
        UNKNOWN,
        UP_TO_DATE,
        NEEDS_INSTALL,
        IN_PROGRESS,
        DOWNLOAD_FAILED,
        INSTALL_FAILED,
        INSTALL_SUCCESS,
        INSTALL_CANCELLED
    }

    public final boolean equals(Object obj) {
        if (obj == null || getClass() != obj.getClass()) {
            return false;
        }
        CoreApp coreApp = (CoreApp) obj;
        return this.status == coreApp.status && this.entry.equals(coreApp.entry);
    }

    public final boolean A00() {
        Status status = this.status;
        return status == Status.UP_TO_DATE || status == Status.DOWNLOAD_FAILED || status == Status.INSTALL_FAILED || status == Status.INSTALL_SUCCESS || status == Status.INSTALL_CANCELLED;
    }

    @Override // java.lang.Comparable
    public final /* bridge */ /* synthetic */ int compareTo(CoreApp coreApp) {
        return this.entry.display_name.compareTo(coreApp.entry.display_name);
    }

    public CoreApp(Status status, CoreApp coreApp) {
        this.entry = coreApp.entry;
        this.status = status;
    }

    public final int hashCode() {
        Object[] objArrA1S = C04790l0.A1S();
        objArrA1S[0] = this.status;
        objArrA1S[1] = this.entry;
        return Arrays.hashCode(objArrA1S);
    }

    public CoreApp(MinimumAppVersion.MinimumAppVersionEntry minimumAppVersionEntry) {
        this.entry = minimumAppVersionEntry;
        this.status = Status.UNKNOWN;
    }
}
