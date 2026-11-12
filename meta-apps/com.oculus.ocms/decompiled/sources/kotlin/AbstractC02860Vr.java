package kotlin;

import android.app.Activity;
import android.content.Context;
import android.os.Handler;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.fragment.app.FragmentActivity;

/* renamed from: X.0Vr, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC02860Vr<E> extends C0Ci {

    @Nullable
    public final Activity A00;

    @NonNull
    public final Context A01;

    @NonNull
    public final Handler A02;
    public final AbstractC02780Vg A03;

    public AbstractC02860Vr(@NonNull FragmentActivity fragmentActivity) {
        Handler handler = new Handler();
        this.A03 = new C0Fy();
        this.A00 = fragmentActivity;
        this.A01 = fragmentActivity;
        this.A02 = handler;
    }
}
