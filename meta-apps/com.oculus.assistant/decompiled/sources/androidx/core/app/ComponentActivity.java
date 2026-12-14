package androidx.core.app;

import X.C01t;
import X.C07F;
import X.C0BL;
import X.C0BM;
import X.C0BO;
import X.C0Ba;
import X.C0QH;
import android.app.Activity;
import android.os.Bundle;
import android.view.KeyEvent;

/* loaded from: classes.dex */
public abstract class ComponentActivity extends Activity implements C0BO, C07F {
    public C01t A00 = new C01t();
    public C0QH A01 = new C0QH(this);

    public abstract C0BM A2i();

    @Override // android.app.Activity
    public void onSaveInstanceState(Bundle bundle) {
        C0QH c0qh = this.A01;
        C0BL c0bl = C0BL.CREATED;
        C0QH.A03("markState");
        C0QH.A03("setCurrentState");
        C0QH.A02(c0bl, c0qh);
        super.onSaveInstanceState(bundle);
    }

    @Override // X.C07F
    public final boolean A6W(KeyEvent keyEvent) {
        return super.dispatchKeyEvent(keyEvent);
    }

    @Override // android.app.Activity, android.view.Window.Callback
    public boolean dispatchKeyEvent(KeyEvent keyEvent) {
        getWindow().getDecorView();
        return A6W(keyEvent);
    }

    @Override // android.app.Activity, android.view.Window.Callback
    public final boolean dispatchKeyShortcutEvent(KeyEvent keyEvent) {
        getWindow().getDecorView();
        return super.dispatchKeyShortcutEvent(keyEvent);
    }

    @Override // android.app.Activity
    public void onCreate(Bundle bundle) {
        super.onCreate(bundle);
        C0Ba.A00(this);
    }
}
