package kotlin;

import android.app.Activity;
import android.content.Context;
import android.os.Handler;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.fragment.app.FragmentActivity;

/* loaded from: classes.dex */
public abstract class LH<E> extends AbstractC0052Ck {

    @Nullable
    public final Activity A00;

    @NonNull
    public final Context A01;

    @NonNull
    public final Handler A02;
    public final Kr A03;

    public LH(@NonNull FragmentActivity fragmentActivity) {
        Handler handler = new Handler();
        this.A03 = new C9l();
        this.A00 = fragmentActivity;
        this.A01 = fragmentActivity;
        this.A02 = handler;
    }
}
