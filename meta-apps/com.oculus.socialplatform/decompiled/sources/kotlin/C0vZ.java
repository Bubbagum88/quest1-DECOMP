package kotlin;

import android.app.Activity;
import android.content.Context;
import android.os.Handler;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.fragment.app.FragmentActivity;

/* renamed from: X.0vZ, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0vZ<E> extends C0DH {

    @Nullable
    public final Activity A00;

    @NonNull
    public final Context A01;

    @NonNull
    public final Handler A02;
    public final C0vN A03;

    public C0vZ(@NonNull FragmentActivity fragmentActivity) {
        Handler handler = new Handler();
        this.A03 = new C0Oe();
        this.A00 = fragmentActivity;
        this.A01 = fragmentActivity;
        this.A02 = handler;
    }
}
