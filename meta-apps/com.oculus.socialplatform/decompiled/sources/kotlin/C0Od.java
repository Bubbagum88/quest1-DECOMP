package kotlin;

import android.app.Application;
import android.content.Context;
import android.content.ContextWrapper;
import androidx.annotation.NonNull;
import androidx.fragment.app.Fragment;

/* renamed from: X.0Od, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Od implements InterfaceC01540Er, InterfaceC06340uu, C0ES {
    public C0vB A00 = null;
    public C0GZ A01 = null;
    public InterfaceC01510En A02;
    public final Fragment A03;
    public final C0Eq A04;

    public final void A00() {
        if (this.A00 == null) {
            this.A00 = new C0vB(this);
            this.A01 = new C0GZ(this);
        }
    }

    @Override // kotlin.C0ES
    @NonNull
    public final InterfaceC01510En getDefaultViewModelProviderFactory() {
        Fragment fragment = this.A03;
        InterfaceC01510En defaultViewModelProviderFactory = fragment.getDefaultViewModelProviderFactory();
        if (defaultViewModelProviderFactory.equals(fragment.A0M)) {
            defaultViewModelProviderFactory = this.A02;
            if (defaultViewModelProviderFactory == null) {
                Application application = null;
                Context applicationContext = fragment.A03().getApplicationContext();
                while (true) {
                    if (!(applicationContext instanceof ContextWrapper)) {
                        break;
                    }
                    if (applicationContext instanceof Application) {
                        application = (Application) applicationContext;
                        break;
                    }
                    applicationContext = ((ContextWrapper) applicationContext).getBaseContext();
                }
                defaultViewModelProviderFactory = new C0NX(application, fragment.A06, this);
            }
            return defaultViewModelProviderFactory;
        }
        this.A02 = defaultViewModelProviderFactory;
        return defaultViewModelProviderFactory;
    }

    public C0Od(@NonNull Fragment fragment, @NonNull C0Eq c0Eq) {
        this.A03 = fragment;
        this.A04 = c0Eq;
    }

    @Override // kotlin.C0EY
    @NonNull
    public final C0EW getLifecycle() {
        A00();
        return this.A00;
    }

    @Override // kotlin.InterfaceC06340uu
    @NonNull
    public final C0GY getSavedStateRegistry() {
        A00();
        return this.A01.A00;
    }

    @Override // kotlin.InterfaceC01540Er
    @NonNull
    public final C0Eq getViewModelStore() {
        A00();
        return this.A04;
    }
}
