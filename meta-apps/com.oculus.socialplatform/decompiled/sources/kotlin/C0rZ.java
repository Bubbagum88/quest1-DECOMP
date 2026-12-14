package kotlin;

import android.graphics.drawable.Drawable;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;

/* renamed from: X.0rZ, reason: invalid class name */
/* loaded from: classes.dex */
public interface C0rZ<R> extends InterfaceC02180Kb {
    @Nullable
    InterfaceC02350Kt getRequest();

    void getSize(@NonNull C0L6 c0l6);

    void onLoadCleared(@Nullable Drawable drawable);

    void onLoadFailed(@Nullable Drawable drawable);

    void onLoadStarted(@Nullable Drawable drawable);

    void onResourceReady(@NonNull R r, @Nullable C0LB<? super R> c0lb);

    void removeCallback(@NonNull C0L6 c0l6);

    void setRequest(@Nullable InterfaceC02350Kt interfaceC02350Kt);
}
