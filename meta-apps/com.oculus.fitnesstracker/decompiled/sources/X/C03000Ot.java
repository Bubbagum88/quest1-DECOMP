package X;

import com.facebook.react.bridge.WritableMap;
import com.facebook.react.bridge.WritableNativeMap;
import com.oculus.systemdialog.DialogButtonPrimary;
import com.oculus.systemdialog.DialogButtonText;

/* renamed from: X.0Ot, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C03000Ot implements C0HH {
    public Boolean A00;
    public Boolean A01;
    public Boolean A02;
    public String A03;
    public String A04;
    public String A05;

    @Override // X.C0HH
    public final WritableMap A1q() {
        WritableNativeMap A0A = AnonymousClass000.A0A();
        A0A.putString("action", this.A03);
        Boolean bool = this.A00;
        if (bool != null) {
            A0A.putBoolean("autoClose", bool.booleanValue());
        }
        Boolean bool2 = this.A01;
        if (bool2 != null) {
            A0A.putBoolean(DialogButtonText.DIALOG_BUTTON_DISABLED_KEY, bool2.booleanValue());
        }
        Boolean bool3 = this.A02;
        if (bool3 != null) {
            A0A.putBoolean(DialogButtonText.DIALOG_BUTTON_DISABLED_UNTIL_SCROLLED_TO_BOTTOM_KEY, bool3.booleanValue());
        }
        String str = this.A04;
        if (str != null) {
            A0A.putString(DialogButtonPrimary.DIALOG_BUTTON_PRIMARY_STYLE_KEY, str);
        }
        A0A.putString("text", this.A05);
        return A0A;
    }
}
