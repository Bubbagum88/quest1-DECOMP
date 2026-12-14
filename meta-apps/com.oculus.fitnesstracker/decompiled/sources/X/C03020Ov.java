package X;

import com.facebook.react.bridge.WritableMap;
import com.facebook.react.bridge.WritableNativeMap;
import com.oculus.systemdialog.DialogList;
import java.util.List;

/* renamed from: X.0Ov, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C03020Ov implements C0HH {
    public String A00;
    public List A01;

    @Override // X.C0HH
    public final WritableMap A1q() {
        WritableNativeMap A0A = AnonymousClass000.A0A();
        A0A.putArray(DialogList.DIALOG_LIST_ITEMS_KEY, C0Gl.A00(this.A01));
        A0A.putString("type", this.A00);
        return A0A;
    }
}
