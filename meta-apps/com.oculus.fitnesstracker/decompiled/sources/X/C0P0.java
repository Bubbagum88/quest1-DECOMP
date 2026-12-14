package X;

import com.facebook.react.bridge.WritableMap;
import com.facebook.react.bridge.WritableNativeMap;
import com.oculus.systemdialog.DialogDefinitionCustom;
import java.util.List;

/* renamed from: X.0P0, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0P0 implements C0HH {
    public C0P1 A00;
    public C0P1 A01;
    public C03060Oz A02;
    public C03050Oy A03;
    public C03040Ox A04;
    public C03020Ov A05;
    public C03000Ot A06;
    public C02980Or A07;
    public C02980Or A08;
    public String A09;
    public String A0A;
    public String A0B;
    public List A0C;
    public List A0D;

    @Override // X.C0HH
    public final WritableMap A1q() {
        WritableNativeMap A0A = AnonymousClass000.A0A();
        C0P1 c0p1 = this.A00;
        if (c0p1 != null) {
            A0A.putMap(DialogDefinitionCustom.DIALOG_BACK_BUTTON_KEY, c0p1.A1q());
        }
        String str = this.A09;
        if (str != null) {
            A0A.putString(DialogDefinitionCustom.DIALOG_BODY_KEY, str);
        }
        C0P1 c0p12 = this.A01;
        if (c0p12 != null) {
            A0A.putMap(DialogDefinitionCustom.DIALOG_CONTROLLER_BACK_BUTTON_KEY, c0p12.A1q());
        }
        A0A.putString("dialogId", this.A0A);
        C03060Oz c03060Oz = this.A02;
        if (c03060Oz != null) {
            A0A.putMap(DialogDefinitionCustom.DIALOG_HERO_SPACE_KEY, c03060Oz.A1q());
        }
        C03050Oy c03050Oy = this.A03;
        if (c03050Oy != null) {
            A0A.putMap(DialogDefinitionCustom.DIALOG_ICON_BUTTON_KEY, c03050Oy.A1q());
        }
        C03040Ox c03040Ox = this.A04;
        if (c03040Ox != null) {
            A0A.putMap(DialogDefinitionCustom.DIALOG_INFORMATION_BOX_KEY, c03040Ox.A1q());
        }
        List list = this.A0C;
        if (list != null) {
            A0A.putArray("inlineImages", C0Gl.A00(list));
        }
        C03020Ov c03020Ov = this.A05;
        if (c03020Ov != null) {
            A0A.putMap(DialogDefinitionCustom.DIALOG_LIST_KEY, c03020Ov.A1q());
        }
        C03000Ot c03000Ot = this.A06;
        if (c03000Ot != null) {
            A0A.putMap(DialogDefinitionCustom.DIALOG_PRIMARY_BUTTON_KEY, c03000Ot.A1q());
        }
        C02980Or c02980Or = this.A07;
        if (c02980Or != null) {
            A0A.putMap(DialogDefinitionCustom.DIALOG_SECONDARY_BUTTON_KEY, c02980Or.A1q());
        }
        List list2 = this.A0D;
        if (list2 != null) {
            A0A.putArray(DialogDefinitionCustom.DIALOG_SWITCH_LIST_KEY, C0Gl.A00(list2));
        }
        C02980Or c02980Or2 = this.A08;
        if (c02980Or2 != null) {
            A0A.putMap(DialogDefinitionCustom.DIALOG_TERTIARY_BUTTON_KEY, c02980Or2.A1q());
        }
        String str2 = this.A0B;
        if (str2 != null) {
            A0A.putString("title", str2);
        }
        return A0A;
    }
}
