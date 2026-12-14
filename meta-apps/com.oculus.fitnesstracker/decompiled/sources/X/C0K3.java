package X;

import android.text.Editable;
import android.text.method.KeyListener;
import android.view.KeyEvent;
import android.view.View;

/* renamed from: X.0K3, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0K3 implements KeyListener {
    public int A00 = 0;

    @Override // android.text.method.KeyListener
    public final int getInputType() {
        return this.A00;
    }

    @Override // android.text.method.KeyListener
    public final void clearMetaKeyState(View view, Editable editable, int i) {
        KeyListener keyListener;
        keyListener = C0NE.A0W;
        keyListener.clearMetaKeyState(view, editable, i);
    }

    @Override // android.text.method.KeyListener
    public final boolean onKeyDown(View view, Editable editable, int i, KeyEvent keyEvent) {
        KeyListener keyListener;
        keyListener = C0NE.A0W;
        return keyListener.onKeyDown(view, editable, i, keyEvent);
    }

    @Override // android.text.method.KeyListener
    public final boolean onKeyOther(View view, Editable editable, KeyEvent keyEvent) {
        KeyListener keyListener;
        keyListener = C0NE.A0W;
        return keyListener.onKeyOther(view, editable, keyEvent);
    }

    @Override // android.text.method.KeyListener
    public final boolean onKeyUp(View view, Editable editable, int i, KeyEvent keyEvent) {
        KeyListener keyListener;
        keyListener = C0NE.A0W;
        return keyListener.onKeyUp(view, editable, i, keyEvent);
    }
}
