package X;

import com.facebook.react.bridge.WritableMap;
import com.facebook.react.bridge.WritableNativeMap;
import com.oculus.systemdialog.DialogListItem;

/* renamed from: X.0Ow, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C03030Ow implements C0HH {
    public String A00;
    public String A01;

    @Override // X.C0HH
    public final WritableMap A1q() {
        WritableNativeMap A0A = AnonymousClass000.A0A();
        A0A.putString(DialogListItem.DIALOG_LIST_ITEM_IMAGE_KEY, this.A00);
        A0A.putString("placeholder", this.A01);
        return A0A;
    }
}
