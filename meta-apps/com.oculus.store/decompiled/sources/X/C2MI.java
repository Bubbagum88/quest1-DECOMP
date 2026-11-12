package X;

import android.text.Editable;
import android.text.method.KeyListener;
import android.view.KeyEvent;
import android.view.View;

/* renamed from: X.2MI, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2MI implements KeyListener {
    public int A00;

    @Override // android.text.method.KeyListener
    public final void clearMetaKeyState(View view, Editable editable, int i) {
        C12060fs.A0T(view, editable);
        C2El.A0d.clearMetaKeyState(view, editable, i);
    }

    @Override // android.text.method.KeyListener
    public final int getInputType() {
        return this.A00;
    }

    @Override // android.text.method.KeyListener
    public final boolean onKeyDown(View view, Editable editable, int i, KeyEvent keyEvent) {
        C12060fs.A0P(view, 0);
        C12060fs.A0P(editable, 1);
        C12060fs.A0P(keyEvent, 3);
        return C2El.A0d.onKeyDown(view, editable, i, keyEvent);
    }

    @Override // android.text.method.KeyListener
    public final boolean onKeyOther(View view, Editable editable, KeyEvent keyEvent) {
        C12060fs.A0W(view, editable, keyEvent);
        return C2El.A0d.onKeyOther(view, editable, keyEvent);
    }

    @Override // android.text.method.KeyListener
    public final boolean onKeyUp(View view, Editable editable, int i, KeyEvent keyEvent) {
        C12060fs.A0P(view, 0);
        C12060fs.A0P(editable, 1);
        C12060fs.A0P(keyEvent, 3);
        return C2El.A0d.onKeyUp(view, editable, i, keyEvent);
    }
}
