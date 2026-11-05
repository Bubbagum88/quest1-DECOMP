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
import kotlin.AnonymousClass040;
import kotlin.C02h;
import kotlin.C03I;
import kotlin.C09S;
import kotlin.C09T;
import kotlin.C0AK;
import kotlin.C0EE;
import kotlin.C0EF;
import kotlin.C0EH;
import kotlin.C0ET;
import kotlin.C0Zv;

@RestrictTo({C02h.LIBRARY_GROUP_PREFIX})
/* loaded from: classes.dex */
public abstract class ComponentActivity extends Activity implements C0EH, C09S {
    public C03I<Class<? extends AnonymousClass040>, AnonymousClass040> mExtraDataMap = new C03I<>();
    public C0Zv mLifecycleRegistry = new C0Zv(this);

    @NonNull
    public abstract C0EF getLifecycle();

    @RestrictTo({C02h.LIBRARY_GROUP_PREFIX})
    @Deprecated
    public <T extends AnonymousClass040> T getExtraData(Class<T> cls) {
        return (T) this.mExtraDataMap.get(cls);
    }

    @Override // android.app.Activity
    @CallSuper
    public void onSaveInstanceState(@NonNull Bundle bundle) {
        C0Zv c0Zv = this.mLifecycleRegistry;
        C0EE c0ee = C0EE.CREATED;
        C0Zv.A03("markState");
        C0Zv.A03("setCurrentState");
        C0Zv.A02(c0ee, c0Zv);
        super.onSaveInstanceState(bundle);
    }

    /* JADX WARN: Multi-variable type inference failed */
    @RestrictTo({C02h.LIBRARY_GROUP_PREFIX})
    @Deprecated
    public void putExtraData(AnonymousClass040 anonymousClass040) {
        this.mExtraDataMap.put(anonymousClass040.getClass(), anonymousClass040);
    }

    @Override // android.app.Activity, android.view.Window.Callback
    public boolean dispatchKeyEvent(KeyEvent keyEvent) {
        View decorView = getWindow().getDecorView();
        if (decorView == null || !C0AK.A03(keyEvent, decorView)) {
            return C09T.A00(keyEvent, decorView, this, this);
        }
        return true;
    }

    @Override // android.app.Activity, android.view.Window.Callback
    public boolean dispatchKeyShortcutEvent(KeyEvent keyEvent) {
        View decorView = getWindow().getDecorView();
        if (decorView == null || !C0AK.A03(keyEvent, decorView)) {
            return super.dispatchKeyShortcutEvent(keyEvent);
        }
        return true;
    }

    @Override // android.app.Activity
    @SuppressLint({"RestrictedApi"})
    public void onCreate(@Nullable Bundle bundle) {
        super.onCreate(bundle);
        C0ET.A00(this);
    }

    @Override // kotlin.C09S
    @RestrictTo({C02h.LIBRARY_GROUP_PREFIX})
    public boolean superDispatchKeyEvent(KeyEvent keyEvent) {
        return super.dispatchKeyEvent(keyEvent);
    }
}
