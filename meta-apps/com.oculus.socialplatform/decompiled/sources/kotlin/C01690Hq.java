package kotlin;

import android.content.Context;
import android.content.ContextWrapper;
import androidx.annotation.GuardedBy;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import java.util.List;
import java.util.Map;

/* renamed from: X.0Hq, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C01690Hq extends ContextWrapper {

    @VisibleForTesting
    public static final C0I1<?, ?> A09 = new C0I1<C06310uq<TranscodeType>, TranscodeType>() { // from class: X.0uq
    };

    @Nullable
    @GuardedBy("this")
    public C05510rc A00;
    public final int A01;
    public final C01760Hy A02;
    public final C0u9 A03;
    public final C06100tr A04;
    public final List<InterfaceC02390Kx<Object>> A05;
    public final Map<Class<?>, C0I1<?, ?>> A06;
    public final C06300up A07;
    public final C0L4 A08;

    public C01690Hq(@NonNull Context context, @NonNull C06300up c06300up, @NonNull C01760Hy c01760Hy, @NonNull C0u9 c0u9, @NonNull C06100tr c06100tr, @NonNull C0L4 c0l4, @NonNull List list, @NonNull Map map) {
        super(context.getApplicationContext());
        this.A04 = c06100tr;
        this.A02 = c01760Hy;
        this.A08 = c0l4;
        this.A07 = c06300up;
        this.A05 = list;
        this.A06 = map;
        this.A03 = c0u9;
        this.A01 = 4;
    }
}
