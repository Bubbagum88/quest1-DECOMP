package kotlin;

import androidx.annotation.NonNull;
import androidx.annotation.Nullable;

/* renamed from: X.3xV, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C3xV<T> {
    public abstract boolean areContentsTheSame(@NonNull T t, @NonNull T t2);

    public abstract boolean areItemsTheSame(@NonNull T t, @NonNull T t2);

    @Nullable
    public Object getChangePayload(@NonNull T t, @NonNull T t2) {
        return null;
    }
}
