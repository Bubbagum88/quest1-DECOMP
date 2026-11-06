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
import kotlin.AbstractC01000Dw;
import kotlin.C02h;
import kotlin.C03K;
import kotlin.C03p;
import kotlin.C09P;
import kotlin.C09Q;
import kotlin.C0AF;
import kotlin.C0EA;
import kotlin.C0VW;
import kotlin.EnumC00990Dv;
import kotlin.InterfaceC01020Dy;

@RestrictTo({C02h.LIBRARY_GROUP_PREFIX})
/* loaded from: classes.dex */
public abstract class ComponentActivity extends Activity implements InterfaceC01020Dy, C09P {
    public C03K<Class<? extends C03p>, C03p> mExtraDataMap = new C03K<>();
    public C0VW mLifecycleRegistry = new C0VW(this);

    @NonNull
    public abstract AbstractC01000Dw getLifecycle();

    @RestrictTo({C02h.LIBRARY_GROUP_PREFIX})
    @Deprecated
    public <T extends C03p> T getExtraData(Class<T> cls) {
        return (T) this.mExtraDataMap.get(cls);
    }

    @Override // android.app.Activity
    @CallSuper
    public void onSaveInstanceState(@NonNull Bundle bundle) {
        C0VW c0vw = this.mLifecycleRegistry;
        EnumC00990Dv enumC00990Dv = EnumC00990Dv.CREATED;
        C0VW.A03("markState");
        C0VW.A03("setCurrentState");
        C0VW.A02(enumC00990Dv, c0vw);
        super.onSaveInstanceState(bundle);
    }

    /* JADX WARN: Multi-variable type inference failed */
    @RestrictTo({C02h.LIBRARY_GROUP_PREFIX})
    @Deprecated
    public void putExtraData(C03p c03p) {
        this.mExtraDataMap.put(c03p.getClass(), c03p);
    }

    @Override // android.app.Activity, android.view.Window.Callback
    public boolean dispatchKeyEvent(KeyEvent keyEvent) {
        View decorView = getWindow().getDecorView();
        if (decorView == null || !C0AF.A03(keyEvent, decorView)) {
            return C09Q.A00(keyEvent, decorView, this, this);
        }
        return true;
    }

    @Override // android.app.Activity, android.view.Window.Callback
    public boolean dispatchKeyShortcutEvent(KeyEvent keyEvent) {
        View decorView = getWindow().getDecorView();
        if (decorView == null || !C0AF.A03(keyEvent, decorView)) {
            return super.dispatchKeyShortcutEvent(keyEvent);
        }
        return true;
    }

    @Override // android.app.Activity
    @SuppressLint({"RestrictedApi"})
    public void onCreate(@Nullable Bundle bundle) {
        super.onCreate(bundle);
        C0EA.A00(this);
    }

    @Override // kotlin.C09P
    @RestrictTo({C02h.LIBRARY_GROUP_PREFIX})
    public boolean superDispatchKeyEvent(KeyEvent keyEvent) {
        return super.dispatchKeyEvent(keyEvent);
    }
}
