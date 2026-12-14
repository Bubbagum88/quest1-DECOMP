package X;

import com.facebook.react.bridge.WritableMap;
import com.facebook.react.bridge.WritableNativeMap;
import com.oculus.systemdialog.DialogListItem;

/* renamed from: X.0Ou, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C03010Ou implements C0HH {
    public String A00;
    public String A01;
    public String A02;
    public String A03;

    @Override // X.C0HH
    public final WritableMap A1q() {
        WritableNativeMap A0A = AnonymousClass000.A0A();
        String str = this.A00;
        if (str != null) {
            A0A.putString(DialogListItem.DIALOG_LIST_ITEM_BODY_TEXT_KEY, str);
        }
        A0A.putString("id", this.A01);
        String str2 = this.A02;
        if (str2 != null) {
            A0A.putString(DialogListItem.DIALOG_LIST_ITEM_IMAGE_KEY, str2);
        }
        A0A.putString(DialogListItem.DIALOG_LIST_ITEM_TITLE_TEXT_KEY, this.A03);
        return A0A;
    }
}
