package kotlin;

import android.graphics.drawable.Drawable;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;

/* renamed from: X.0LC, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0LC<T> implements C0rZ<T> {
    public final int height;

    @Nullable
    public InterfaceC02350Kt request;
    public final int width;

    @Override // kotlin.InterfaceC02180Kb
    public void onDestroy() {
    }

    @Override // kotlin.C0rZ
    public void onLoadFailed(@Nullable Drawable drawable) {
    }

    @Override // kotlin.C0rZ
    public void onLoadStarted(@Nullable Drawable drawable) {
    }

    @Override // kotlin.InterfaceC02180Kb
    public void onStart() {
    }

    @Override // kotlin.InterfaceC02180Kb
    public void onStop() {
    }

    @Override // kotlin.C0rZ
    public final void removeCallback(@NonNull C0L6 c0l6) {
    }

    @Override // kotlin.C0rZ
    public final void getSize(@NonNull C0L6 c0l6) {
        c0l6.A77(this.width, this.height);
    }

    public C0LC(int i, int i2) {
        if (C0LU.A05(i, i2)) {
            this.width = i;
            this.height = i2;
        } else {
            StringBuilder A0i = AnonymousClass001.A0i("Width and height must both be > 0 or Target#SIZE_ORIGINAL, but given width: ");
            A0i.append(i);
            throw AnonymousClass001.A0M(AnonymousClass001.A0a(" and height: ", A0i, i2));
        }
    }

    @Override // kotlin.C0rZ
    @Nullable
    public final InterfaceC02350Kt getRequest() {
        return this.request;
    }

    @Override // kotlin.C0rZ
    public final void setRequest(@Nullable InterfaceC02350Kt interfaceC02350Kt) {
        this.request = interfaceC02350Kt;
    }

    public C0LC() {
        this(Integer.MIN_VALUE, Integer.MIN_VALUE);
    }
}
