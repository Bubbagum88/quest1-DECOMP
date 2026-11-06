package kotlin;

import android.annotation.SuppressLint;
import android.content.Context;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.annotation.RestrictTo;
import java.util.Collections;
import java.util.List;
import java.util.concurrent.Executor;

/* renamed from: X.1XX, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1XX {

    @NonNull
    public final Context A00;
    public final C1Xr A01;

    @NonNull
    public final C1ex A02;

    @NonNull
    public final C1Ty A03;

    @Nullable
    public final String A04;

    @Nullable
    public final List<AbstractC05251Tw> A05;

    @NonNull
    public final List<Object> A06 = Collections.emptyList();

    @NonNull
    public final Executor A07;

    @NonNull
    public final Executor A08;
    public final boolean A09;
    public final boolean A0A;
    public final boolean A0B;

    @SuppressLint({"LambdaLast"})
    @RestrictTo({C02h.LIBRARY_GROUP_PREFIX})
    public C1XX(@NonNull Context context, @Nullable C1Xr c1Xr, @NonNull C1ex c1ex, @NonNull C1Ty c1Ty, @Nullable String str, List list, @NonNull Executor executor, @NonNull Executor executor2, @NonNull boolean z, boolean z2, boolean z3) {
        this.A03 = c1Ty;
        this.A00 = context;
        this.A04 = str;
        this.A02 = c1ex;
        this.A05 = list;
        this.A0A = z;
        this.A01 = c1Xr;
        this.A07 = executor;
        this.A08 = executor2;
        this.A0B = z2;
        this.A09 = z3;
    }
}
