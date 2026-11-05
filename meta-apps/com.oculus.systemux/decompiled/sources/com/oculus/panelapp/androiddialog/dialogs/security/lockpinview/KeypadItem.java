package com.oculus.panelapp.androiddialog.dialogs.security.lockpinview;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
abstract class KeypadItem {
    private boolean enabled;

    public boolean isEnabled() {
        return this.enabled;
    }

    public void setEnabled(boolean z) {
        this.enabled = z;
    }

    protected KeypadItem(boolean z) {
        this.enabled = z;
    }

    static final class Enter extends KeypadItem {
        public Enter() {
            super(true);
        }

        protected Enter(boolean z) {
            super(z);
        }
    }

    static final class Delete extends KeypadItem {
        public Delete() {
            super(true);
        }

        protected Delete(boolean z) {
            super(z);
        }
    }

    static final class Code extends KeypadItem {
        private final String digit;

        public Code(String str) {
            super(true);
            this.digit = str;
        }

        public Code(boolean z, String str) {
            super(z);
            this.digit = str;
        }

        public String getDigit() {
            return this.digit;
        }
    }
}
