package androidx.core.app;

import android.annotation.SuppressLint;
import android.app.Activity;
import android.os.Bundle;
import android.view.KeyEvent;
import android.view.View;
import androidx.annotation.CallSuper;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.annotation.RestrictTo;
import kotlin.AJ;
import kotlin.AbstractC0073Dy;
import kotlin.C00143o;
import kotlin.C0096Kb;
import kotlin.C2g;
import kotlin.C3I;
import kotlin.C9S;
import kotlin.C9T;
import kotlin.E0;
import kotlin.EC;
import kotlin.EnumC0072Dx;

@RestrictTo({C2g.LIBRARY_GROUP_PREFIX})
/* loaded from: classes.dex */
public abstract class ComponentActivity extends Activity implements E0, C9S {
    public C3I<Class<? extends C00143o>, C00143o> mExtraDataMap = new C3I<>();
    public C0096Kb mLifecycleRegistry = new C0096Kb(this);

    @NonNull
    public abstract AbstractC0073Dy getLifecycle();

    @RestrictTo({C2g.LIBRARY_GROUP_PREFIX})
    @Deprecated
    public <T extends C00143o> T getExtraData(Class<T> cls) {
        return (T) this.mExtraDataMap.get(cls);
    }

    @Override // android.app.Activity
    @CallSuper
    public void onSaveInstanceState(@NonNull Bundle bundle) {
        C0096Kb c0096Kb = this.mLifecycleRegistry;
        EnumC0072Dx enumC0072Dx = EnumC0072Dx.CREATED;
        C0096Kb.A03("markState");
        C0096Kb.A03("setCurrentState");
        C0096Kb.A02(enumC0072Dx, c0096Kb);
        super.onSaveInstanceState(bundle);
    }

    /* JADX WARN: Multi-variable type inference failed */
    @RestrictTo({C2g.LIBRARY_GROUP_PREFIX})
    @Deprecated
    public void putExtraData(C00143o c00143o) {
        this.mExtraDataMap.put(c00143o.getClass(), c00143o);
    }

    @Override // android.app.Activity, android.view.Window.Callback
    public boolean dispatchKeyEvent(KeyEvent keyEvent) {
        View decorView = getWindow().getDecorView();
        if (decorView == null || !AJ.A03(keyEvent, decorView)) {
            return C9T.A00(keyEvent, decorView, this, this);
        }
        return true;
    }

    @Override // android.app.Activity, android.view.Window.Callback
    public boolean dispatchKeyShortcutEvent(KeyEvent keyEvent) {
        View decorView = getWindow().getDecorView();
        if (decorView == null || !AJ.A03(keyEvent, decorView)) {
            return super.dispatchKeyShortcutEvent(keyEvent);
        }
        return true;
    }

    @Override // android.app.Activity
    @SuppressLint({"RestrictedApi"})
    public void onCreate(@Nullable Bundle bundle) {
        super.onCreate(bundle);
        EC.A00(this);
    }

    @Override // kotlin.C9S
    @RestrictTo({C2g.LIBRARY_GROUP_PREFIX})
    public boolean superDispatchKeyEvent(KeyEvent keyEvent) {
        return super.dispatchKeyEvent(keyEvent);
    }
}
