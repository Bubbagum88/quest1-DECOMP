package androidx.core.app;

import X.AnonymousClass025;
import X.C07q;
import X.C0C7;
import X.C0C8;
import X.C0CA;
import X.C0CL;
import X.C0SB;
import android.app.Activity;
import android.os.Bundle;
import android.view.KeyEvent;

/* loaded from: classes.dex */
public abstract class ComponentActivity extends Activity implements C0CA, C07q {
    public AnonymousClass025 A00 = new AnonymousClass025();
    public C0SB A01 = new C0SB(this);

    public abstract C0C8 getLifecycle();

    @Override // android.app.Activity
    public void onSaveInstanceState(Bundle bundle) {
        C0SB c0sb = this.A01;
        C0C7 c0c7 = C0C7.CREATED;
        C0SB.A03("markState");
        c0sb.A07(c0c7);
        super.onSaveInstanceState(bundle);
    }

    @Override // X.C07q
    public final boolean A84(KeyEvent keyEvent) {
        return super.dispatchKeyEvent(keyEvent);
    }

    @Override // android.app.Activity, android.view.Window.Callback
    public boolean dispatchKeyEvent(KeyEvent keyEvent) {
        getWindow().getDecorView();
        return A84(keyEvent);
    }

    @Override // android.app.Activity, android.view.Window.Callback
    public final boolean dispatchKeyShortcutEvent(KeyEvent keyEvent) {
        getWindow().getDecorView();
        return super.dispatchKeyShortcutEvent(keyEvent);
    }

    @Override // android.app.Activity
    public void onCreate(Bundle bundle) {
        super.onCreate(bundle);
        C0CL.A00(this);
    }
}
