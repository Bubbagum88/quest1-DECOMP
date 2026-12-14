package kotlin;

import android.annotation.SuppressLint;
import android.os.Bundle;
import androidx.annotation.MainThread;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;

@SuppressLint({"RestrictedApi"})
/* renamed from: X.0GY, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0GY {

    @Nullable
    public Bundle A01;
    public boolean A03;
    public C06350uv A04;
    public C03J<String, C0GX> A02 = new C03J<>();
    public boolean A00 = true;

    @Nullable
    @MainThread
    public final Bundle A00(@NonNull String str) {
        if (!this.A03) {
            throw AnonymousClass001.A0N("You can consumeRestoredStateForKey only after super.onCreate of corresponding component");
        }
        Bundle bundle = this.A01;
        if (bundle == null) {
            return null;
        }
        Bundle bundle2 = bundle.getBundle(str);
        this.A01.remove(str);
        if (this.A01.isEmpty()) {
            this.A01 = null;
        }
        return bundle2;
    }

    @MainThread
    public final void A01() {
        if (!this.A00) {
            throw AnonymousClass001.A0N("Can not perform this action after onSaveInstanceState");
        }
        if (this.A04 == null) {
            this.A04 = new C06350uv(this);
        }
        try {
            C0v7.class.getDeclaredConstructor(new Class[0]);
            C06350uv c06350uv = this.A04;
            c06350uv.A00.add(C0v7.class.getName());
        } catch (NoSuchMethodException e) {
            throw new IllegalArgumentException(C03K.A0C("Class", C0v7.class.getSimpleName(), " must have default constructor in order to be automatically recreated"), e);
        }
    }

    @MainThread
    public final void A02(@NonNull C0GX c0gx, @NonNull String str) {
        if (this.A02.A02(str, c0gx) != null) {
            throw AnonymousClass001.A0M("SavedStateProvider with the given key is already registered");
        }
    }
}
