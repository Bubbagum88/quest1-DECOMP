package androidx.core.app;

import android.annotation.SuppressLint;
import android.app.Activity;
import android.os.Bundle;
import android.view.KeyEvent;
import androidx.annotation.CallSuper;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.annotation.RestrictTo;
import kotlin.C02r;
import kotlin.C03d;
import kotlin.C04D;
import kotlin.C0EV;
import kotlin.C0EW;
import kotlin.C0EY;
import kotlin.C0Ek;
import kotlin.C0vB;
import kotlin.InterfaceC008009u;

@RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
/* loaded from: classes.dex */
public abstract class ComponentActivity extends Activity implements C0EY, InterfaceC008009u {
    public C03d<Class<? extends C04D>, C04D> mExtraDataMap = new C03d<>();
    public C0vB mLifecycleRegistry = new C0vB(this);

    @NonNull
    public abstract C0EW getLifecycle();

    @RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
    @Deprecated
    public <T extends C04D> T getExtraData(Class<T> cls) {
        return (T) this.mExtraDataMap.get(cls);
    }

    @Override // android.app.Activity
    @CallSuper
    public void onSaveInstanceState(@NonNull Bundle bundle) {
        C0vB c0vB = this.mLifecycleRegistry;
        C0EV c0ev = C0EV.CREATED;
        C0vB.A03("markState");
        c0vB.A07(c0ev);
        super.onSaveInstanceState(bundle);
    }

    /* JADX WARN: Multi-variable type inference failed */
    @RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
    @Deprecated
    public void putExtraData(C04D c04d) {
        this.mExtraDataMap.put(c04d.getClass(), c04d);
    }

    @Override // android.app.Activity, android.view.Window.Callback
    public boolean dispatchKeyEvent(KeyEvent keyEvent) {
        getWindow().getDecorView();
        return superDispatchKeyEvent(keyEvent);
    }

    @Override // android.app.Activity, android.view.Window.Callback
    public boolean dispatchKeyShortcutEvent(KeyEvent keyEvent) {
        getWindow().getDecorView();
        return super.dispatchKeyShortcutEvent(keyEvent);
    }

    @Override // android.app.Activity
    @SuppressLint({"RestrictedApi"})
    public void onCreate(@Nullable Bundle bundle) {
        super.onCreate(bundle);
        C0Ek.A00(this);
    }

    @Override // kotlin.InterfaceC008009u
    @RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
    public boolean superDispatchKeyEvent(KeyEvent keyEvent) {
        return super.dispatchKeyEvent(keyEvent);
    }
}
