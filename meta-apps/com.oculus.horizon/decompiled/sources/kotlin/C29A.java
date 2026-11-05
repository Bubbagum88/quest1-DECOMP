package kotlin;

import android.annotation.SuppressLint;
import android.content.Context;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.annotation.RestrictTo;
import java.util.Collections;
import java.util.List;
import java.util.concurrent.Executor;

/* renamed from: X.29A, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C29A {

    @NonNull
    public final Context A00;
    public final C29J A01;

    @NonNull
    public final C103329u A02;

    @NonNull
    public final C2BH A03;

    @Nullable
    public final String A04;

    @Nullable
    public final List<C2B9> A05;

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
    public C29A(@NonNull Context context, @Nullable C29J c29j, @NonNull C103329u c103329u, @NonNull C2BH c2bh, @Nullable String str, List list, @NonNull Executor executor, @NonNull Executor executor2, @NonNull boolean z, boolean z2, boolean z3) {
        this.A03 = c2bh;
        this.A00 = context;
        this.A04 = str;
        this.A02 = c103329u;
        this.A05 = list;
        this.A0A = z;
        this.A01 = c29j;
        this.A07 = executor;
        this.A08 = executor2;
        this.A0B = z2;
        this.A09 = z3;
    }
}
