package kotlin;

import android.app.Service;
import android.content.Intent;
import android.os.IBinder;
import androidx.annotation.CallSuper;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;

/* renamed from: X.0il, reason: invalid class name */
/* loaded from: classes.dex */
public class C0il extends Service implements C0EH {
    public final C2KT A00 = new C2KT(this);

    @Override // kotlin.C0EH
    @NonNull
    public final C0EF getLifecycle() {
        return this.A00.A01();
    }

    @Override // android.app.Service
    @Nullable
    @CallSuper
    public final IBinder onBind(@NonNull Intent intent) {
        this.A00.A02();
        return null;
    }

    @Override // android.app.Service
    @CallSuper
    public void onCreate() {
        this.A00.A03();
        super.onCreate();
    }

    @Override // android.app.Service
    @CallSuper
    public void onDestroy() {
        this.A00.A04();
        super.onDestroy();
    }

    @Override // android.app.Service
    @CallSuper
    public final void onStart(@Nullable Intent intent, int i) {
        this.A00.A05();
        super.onStart(intent, i);
    }
}
