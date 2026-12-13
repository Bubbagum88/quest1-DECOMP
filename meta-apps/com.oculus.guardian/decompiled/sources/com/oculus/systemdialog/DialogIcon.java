package com.oculus.systemdialog;

/* loaded from: classes.dex */
public final class DialogIcon {
    private static final String CHECK_ALT_IPC_STRING = "check_alt";
    private static final String INFO_IPC_STRING = "info";
    private static final String SETTINGS_IPC_STRING = "settings";
    private static final String SPINNER_IPC_STRING = "spinner";

    public enum IconButton {
        INFO(DialogIcon.INFO_IPC_STRING),
        SETTINGS(DialogIcon.SETTINGS_IPC_STRING);

        private final String mIPCString;

        IconButton(String IPCString) {
            this.mIPCString = IPCString;
        }

        public String getIPCString() {
            return this.mIPCString;
        }
    }

    public enum InformationBox {
        CHECK_ALT(DialogIcon.CHECK_ALT_IPC_STRING),
        INFO(DialogIcon.INFO_IPC_STRING),
        SPINNER(DialogIcon.SPINNER_IPC_STRING);

        private final String mIPCString;

        InformationBox(String IPCString) {
            this.mIPCString = IPCString;
        }

        public String getIPCString() {
            return this.mIPCString;
        }
    }

    private DialogIcon() {
    }
}
