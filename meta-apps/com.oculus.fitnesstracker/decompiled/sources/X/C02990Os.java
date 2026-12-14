package X;

import com.facebook.react.bridge.WritableMap;
import com.facebook.react.bridge.WritableNativeMap;
import com.oculus.systemdialog.DialogSwitch;

/* renamed from: X.0Os, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C02990Os implements C0HH {
    public String A00;
    public String A01;
    public String A02;
    public String A03;

    @Override // X.C0HH
    public final WritableMap A1q() {
        WritableNativeMap A0A = AnonymousClass000.A0A();
        String str = this.A00;
        if (str != null) {
            A0A.putString(DialogSwitch.DIALOG_SWITCH_CHECKED_KEY, str);
        }
        A0A.putString(DialogSwitch.DIALOG_SWITCH_ID_KEY, this.A01);
        A0A.putString(DialogSwitch.DIALOG_SWITCH_LABEL_KEY, this.A02);
        String str2 = this.A03;
        if (str2 != null) {
            A0A.putString(DialogSwitch.DIALOG_SWITCH_TEXT_KEY, str2);
        }
        return A0A;
    }
}
