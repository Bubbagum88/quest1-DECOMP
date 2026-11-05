package com.oculus.panelapp.androiddialog.dialogs.common.link;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class OculusLinkConnectionHelper {

    private enum DismissalType {
        AvailableDialog,
        DisconnectedDialog
    }

    private static native long registerShouldDismissDialog(int i, Runnable runnable);

    public static native void unregisterShouldDismissDialog(long j);

    public static long registerShouldDismissAvailableDialog(Runnable runnable) {
        return registerShouldDismissDialog(DismissalType.AvailableDialog.ordinal(), runnable);
    }

    public static long registerShouldDismissDisconnectedDialog(Runnable runnable) {
        return registerShouldDismissDialog(DismissalType.DisconnectedDialog.ordinal(), runnable);
    }
}
