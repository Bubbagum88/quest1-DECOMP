package kotlin;

import android.annotation.SuppressLint;
import android.content.Context;
import android.content.Intent;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;

/* renamed from: X.1o, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C1o<I, O> {
    @NonNull
    public abstract Intent A00(@NonNull Context context, @SuppressLint({"UnknownNullness"}) I i);

    @Nullable
    public C1n<O> A01(@NonNull Context context, @SuppressLint({"UnknownNullness"}) I i) {
        return null;
    }

    /* JADX WARN: Incorrect types in method signature: (ILandroid/content/Intent;)TO; */
    @SuppressLint({"UnknownNullness"})
    public abstract Object A02(Intent intent, @Nullable int i);
}
