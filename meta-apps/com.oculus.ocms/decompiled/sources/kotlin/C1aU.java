package kotlin;

import android.app.Service;
import android.content.Intent;
import android.os.IBinder;
import androidx.annotation.CallSuper;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;

/* renamed from: X.1aU, reason: invalid class name */
/* loaded from: classes2.dex */
public class C1aU extends Service implements InterfaceC01020Dy {
    public final C1e9 A00 = new C1e9(this);

    @Override // kotlin.InterfaceC01020Dy
    @NonNull
    public final AbstractC01000Dw getLifecycle() {
        return this.A00.A01;
    }

    @Override // android.app.Service
    @Nullable
    @CallSuper
    public final IBinder onBind(@NonNull Intent intent) {
        C1e9.A00(C0Du.ON_START, this.A00);
        return null;
    }

    @Override // android.app.Service
    @CallSuper
    public void onCreate() {
        C1e9.A00(C0Du.ON_CREATE, this.A00);
        super.onCreate();
    }

    @Override // android.app.Service
    @CallSuper
    public void onDestroy() {
        C1e9 c1e9 = this.A00;
        C1e9.A00(C0Du.ON_STOP, c1e9);
        C1e9.A00(C0Du.ON_DESTROY, c1e9);
        super.onDestroy();
    }

    @Override // android.app.Service
    @CallSuper
    public final void onStart(@Nullable Intent intent, int i) {
        C1e9.A00(C0Du.ON_START, this.A00);
        super.onStart(intent, i);
    }
}
