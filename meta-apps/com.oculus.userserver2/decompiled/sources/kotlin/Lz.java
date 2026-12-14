package kotlin;

import android.content.Context;
import android.content.Intent;
import androidx.activity.result.ActivityResult;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;

/* loaded from: classes.dex */
public final class Lz extends C1o<Intent, ActivityResult> {
    @Override // kotlin.C1o
    @NonNull
    public final /* bridge */ /* synthetic */ Object A02(Intent intent, @Nullable int i) {
        return new ActivityResult(intent, i);
    }

    @Override // kotlin.C1o
    @NonNull
    public final /* bridge */ /* synthetic */ Intent A00(@NonNull Context context, @NonNull Intent intent) {
        return intent;
    }
}
