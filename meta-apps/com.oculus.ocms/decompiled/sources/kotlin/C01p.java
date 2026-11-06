package kotlin;

import android.annotation.SuppressLint;
import android.content.Context;
import android.content.Intent;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;

/* renamed from: X.01p, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C01p<I, O> {
    @NonNull
    public abstract Intent A00(@NonNull Context context, @SuppressLint({"UnknownNullness"}) I i);

    @Nullable
    public C01o<O> A01(@NonNull Context context, @SuppressLint({"UnknownNullness"}) I i) {
        return null;
    }

    /* JADX WARN: Incorrect types in method signature: (ILandroid/content/Intent;)TO; */
    @SuppressLint({"UnknownNullness"})
    public abstract Object A02(Intent intent, @Nullable int i);
}
