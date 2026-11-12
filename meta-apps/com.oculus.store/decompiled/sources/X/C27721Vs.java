package X;

import android.content.Context;
import java.util.HashSet;
import java.util.Set;
import java.util.concurrent.TimeUnit;

/* renamed from: X.1Vs, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C27721Vs extends AbstractRunnableC27641Vc {
    public static final String __redex_internal_original_name = "ExposureLogger";
    public Set<String> A00;
    public Set<String> A01;
    public final long A02;
    public final Context A03;
    public final C1WC A04;
    public final C27671Vm A05;
    public final Object A06;

    public C27721Vs(Context context, C1WC c1wc, C27671Vm c27671Vm) {
        super(context);
        this.A02 = TimeUnit.SECONDS.toMillis(5L);
        this.A06 = new Object();
        this.A00 = new HashSet();
        this.A01 = new HashSet();
        this.A03 = context;
        this.A05 = c27671Vm;
        this.A04 = c1wc;
    }
}
