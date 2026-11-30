package com.oculus.systemdialog;

/* loaded from: classes.dex */
public final class DialogIcon {

    public enum IconButton {
        INFO("info"),
        SETTINGS("settings");

        private final String mIPCString;

        IconButton(String str) {
            this.mIPCString = str;
        }

        public final String getIPCString() {
            return this.mIPCString;
        }
    }

    public enum InformationBox {
        CHECK_ALT("check_alt"),
        INFO("info"),
        SPINNER("spinner");

        private final String mIPCString;

        InformationBox(String str) {
            this.mIPCString = str;
        }

        public final String getIPCString() {
            return this.mIPCString;
        }
    }
}
