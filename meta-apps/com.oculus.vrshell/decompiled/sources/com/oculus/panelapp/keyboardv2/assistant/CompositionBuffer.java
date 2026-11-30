package com.oculus.panelapp.keyboardv2.assistant;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class CompositionBuffer {
    public final StringBuilder mComposingTextBuffer = new StringBuilder();

    public final void add(String str, boolean z) {
        String string = this.mComposingTextBuffer.toString();
        if (str.isEmpty() || string.length() >= 2000) {
            return;
        }
        if (!z) {
            this.mComposingTextBuffer.append(str);
            return;
        }
        if (string.isEmpty() || string.endsWith(" ")) {
            this.mComposingTextBuffer.append(str + " ");
            return;
        }
        if (string.matches(".*[.?!,;]")) {
            this.mComposingTextBuffer.append(" " + str + " ");
            return;
        }
        this.mComposingTextBuffer.setLength(getIndexOfLastPunc() + 1);
        this.mComposingTextBuffer.append(str);
        this.mComposingTextBuffer.append(" ");
    }

    private int getIndexOfLastPunc() {
        return this.mComposingTextBuffer.lastIndexOf(" ");
    }

    public final String getAdditionalText(String str) {
        String string = this.mComposingTextBuffer.toString();
        if (str.isEmpty()) {
            return str;
        }
        if (string.isEmpty() || string.endsWith(" ")) {
            return str + " ";
        }
        if (string.matches(".*[.?!,;]")) {
            return " " + str + " ";
        }
        int length = string.length();
        int iMin = Math.min(length, str.length());
        int i = 0;
        for (int i2 = 1; i2 <= iMin; i2++) {
            if (string.substring(length - i2).equalsIgnoreCase(str.substring(0, i2))) {
                i = i2;
            }
        }
        return str.substring(i) + " ";
    }

    public final void clear() {
        this.mComposingTextBuffer.setLength(0);
    }
}
