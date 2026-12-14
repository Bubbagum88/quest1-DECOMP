package kotlin;

import android.annotation.SuppressLint;
import android.content.Context;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.annotation.RestrictTo;
import java.util.Collections;
import java.util.List;
import java.util.concurrent.Executor;

/* renamed from: X.2mZ, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2mZ {

    @NonNull
    public final Context A00;
    public final C2c6 A01;

    @NonNull
    public final C11442ou A02;

    @NonNull
    public final InterfaceC11512pP A03;

    @Nullable
    public final String A04;

    @Nullable
    public final List<AbstractC10832lx> A05;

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
    @RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
    public C2mZ(@NonNull Context context, @Nullable C2c6 c2c6, @NonNull C11442ou c11442ou, @NonNull InterfaceC11512pP interfaceC11512pP, @Nullable String str, List list, @NonNull Executor executor, @NonNull Executor executor2, @NonNull boolean z, boolean z2, boolean z3) {
        this.A03 = interfaceC11512pP;
        this.A00 = context;
        this.A04 = str;
        this.A02 = c11442ou;
        this.A05 = list;
        this.A0A = z;
        this.A01 = c2c6;
        this.A07 = executor;
        this.A08 = executor2;
        this.A0B = z2;
        this.A09 = z3;
    }
}
