package X;

import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.bridge.WritableMap;
import com.facebook.react.bridge.WritableNativeMap;
import com.oculus.systemdialog.DialogButtonText;

/* renamed from: X.0Or, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C02980Or implements C0HH {
    public Boolean A00;
    public Boolean A01;
    public Boolean A02;
    public String A03;
    public String A04;

    public static final C02980Or A00(ReadableMap readableMap) {
        if (readableMap == null) {
            return null;
        }
        C02980Or c02980Or = new C02980Or();
        c02980Or.A03 = readableMap.getString("action");
        c02980Or.A00 = AnonymousClass000.A0C(readableMap, "autoClose");
        c02980Or.A01 = AnonymousClass000.A0C(readableMap, DialogButtonText.DIALOG_BUTTON_DISABLED_KEY);
        c02980Or.A02 = readableMap.hasKey(DialogButtonText.DIALOG_BUTTON_DISABLED_UNTIL_SCROLLED_TO_BOTTOM_KEY) ? Boolean.valueOf(readableMap.getBoolean(DialogButtonText.DIALOG_BUTTON_DISABLED_UNTIL_SCROLLED_TO_BOTTOM_KEY)) : null;
        c02980Or.A04 = readableMap.getString("text");
        return c02980Or;
    }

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
        A0A.putString("text", this.A04);
        return A0A;
    }
}
