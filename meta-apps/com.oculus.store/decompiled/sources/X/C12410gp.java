package X;

import android.widget.EditText;

/* renamed from: X.0gp, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C12410gp {
    public final EditText A00;
    public final C45322Dz A01;

    public C12410gp(EditText editText) {
        this.A00 = editText;
        C45322Dz c45322Dz = new C45322Dz(editText);
        this.A01 = c45322Dz;
        editText.addTextChangedListener(c45322Dz);
        if (C12400go.A02 == null) {
            synchronized (C12400go.A01) {
                if (C12400go.A02 == null) {
                    C12400go.A02 = new C12400go();
                }
            }
        }
        editText.setEditableFactory(C12400go.A02);
    }
}
