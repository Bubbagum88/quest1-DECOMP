package kotlin;

import android.app.Service;
import android.content.Intent;
import android.os.IBinder;
import androidx.annotation.CallSuper;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;

/* renamed from: X.2no, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public class ServiceC11202no extends Service implements C0EY {
    public final C11222oA A00 = new C11222oA(this);

    @Override // kotlin.C0EY
    @NonNull
    public final C0EW getLifecycle() {
        return this.A00.A01;
    }

    @Override // android.app.Service
    @Nullable
    @CallSuper
    public final IBinder onBind(@NonNull Intent intent) {
        C11222oA.A00(C0EU.ON_START, this.A00);
        return null;
    }

    @Override // android.app.Service
    @CallSuper
    public void onCreate() {
        C11222oA.A00(C0EU.ON_CREATE, this.A00);
        super.onCreate();
    }

    @Override // android.app.Service
    @CallSuper
    public void onDestroy() {
        C11222oA c11222oA = this.A00;
        C11222oA.A00(C0EU.ON_STOP, c11222oA);
        C11222oA.A00(C0EU.ON_DESTROY, c11222oA);
        super.onDestroy();
    }

    @Override // android.app.Service
    @CallSuper
    public final void onStart(@Nullable Intent intent, int startId) {
        C11222oA.A00(C0EU.ON_START, this.A00);
        super.onStart(intent, startId);
    }
}
