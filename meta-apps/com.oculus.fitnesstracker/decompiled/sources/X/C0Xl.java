package X;

import com.oculus.systemdialog.DialogButton;
import com.oculus.systemdialog.DialogButtonIcon;
import com.oculus.systemdialog.DialogButtonPrimary;
import com.oculus.systemdialog.DialogButtonText;
import com.oculus.systemdialog.DialogIcon;
import com.oculus.systemdialog.DialogPrimaryButtonStyle;
import java.util.Map;

/* renamed from: X.0Xl, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Xl {
    public static final Map A00 = AnonymousClass000.A0j();

    public static DialogButton A00(C0P1 c0p1) {
        if (c0p1 == null) {
            return null;
        }
        DialogButton dialogButton = new DialogButton(c0p1.A01);
        Boolean bool = c0p1.A00;
        if (bool == null || bool.booleanValue()) {
            return dialogButton;
        }
        dialogButton.setDoesNotAutoClose();
        return dialogButton;
    }

    public static DialogButtonIcon A01(C03050Oy c03050Oy) {
        if (c03050Oy == null) {
            return null;
        }
        DialogButtonIcon dialogButtonIcon = new DialogButtonIcon(c03050Oy.A01, DialogIcon.IconButton.valueOf(c03050Oy.A02));
        Boolean bool = c03050Oy.A00;
        if (bool == null || bool.booleanValue()) {
            return dialogButtonIcon;
        }
        dialogButtonIcon.setDoesNotAutoClose();
        return dialogButtonIcon;
    }

    public static DialogButtonPrimary A02(C03000Ot c03000Ot) {
        DialogPrimaryButtonStyle dialogPrimaryButtonStyle;
        if (c03000Ot == null) {
            return null;
        }
        DialogButtonPrimary dialogButtonPrimary = new DialogButtonPrimary(c03000Ot.A03, c03000Ot.A05);
        String str = c03000Ot.A04;
        if (str != null && (dialogPrimaryButtonStyle = (DialogPrimaryButtonStyle) A00.get(str)) != null) {
            dialogButtonPrimary = new DialogButtonPrimary(c03000Ot.A03, c03000Ot.A05, dialogPrimaryButtonStyle);
        }
        Boolean bool = c03000Ot.A01;
        if (bool != null) {
            dialogButtonPrimary.setDisabled(bool.booleanValue());
        }
        Boolean bool2 = c03000Ot.A00;
        if (bool2 != null && !bool2.booleanValue()) {
            dialogButtonPrimary.setDoesNotAutoClose();
        }
        Boolean bool3 = c03000Ot.A02;
        if (bool3 == null || !bool3.booleanValue()) {
            return dialogButtonPrimary;
        }
        dialogButtonPrimary.setDisabledUntilScrolledToBottom();
        return dialogButtonPrimary;
    }

    public static DialogButtonText A03(C02980Or c02980Or) {
        if (c02980Or == null) {
            return null;
        }
        DialogButtonText dialogButtonText = new DialogButtonText(c02980Or.A03, c02980Or.A04);
        Boolean bool = c02980Or.A01;
        if (bool != null) {
            dialogButtonText.setDisabled(bool.booleanValue());
        }
        Boolean bool2 = c02980Or.A00;
        if (bool2 != null && !bool2.booleanValue()) {
            dialogButtonText.setDoesNotAutoClose();
        }
        Boolean bool3 = c02980Or.A02;
        if (bool3 == null || !bool3.booleanValue()) {
            return dialogButtonText;
        }
        dialogButtonText.setDisabledUntilScrolledToBottom();
        return dialogButtonText;
    }

    static {
        for (DialogPrimaryButtonStyle dialogPrimaryButtonStyle : DialogPrimaryButtonStyle.values()) {
            A00.put(dialogPrimaryButtonStyle.getIPCString(), dialogPrimaryButtonStyle);
        }
    }
}
