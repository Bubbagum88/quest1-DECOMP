package X;

import android.content.Context;
import android.content.Intent;
import java.io.File;
import java.io.InputStream;
import java.util.List;
import java.util.Set;
import java.util.concurrent.Callable;
import java.util.concurrent.Executor;

/* renamed from: X.1hn, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C32951hn {
    public final Context A02;
    public final Intent A03;
    public final C32931hl A04;
    public final InterfaceC34821lH A05;
    public final InterfaceC34831lI A06;
    public final File A07;
    public final Integer A08;
    public final List<InterfaceC35051le> A09;
    public final List<AbstractC35031lc> A0A;
    public final List<Object> A0B;
    public final Set<Integer> A0C;
    public final Callable<InputStream> A0D;
    public final Executor A0E;
    public final Executor A0F;
    public final InterfaceC31911fw A0G;
    public final boolean A0H;
    public final boolean A0I;
    public final boolean A0J;
    public boolean A01 = true;
    public int A00 = 25;

    public C32951hn(Context context, Intent intent, C32931hl c32931hl, InterfaceC34821lH interfaceC34821lH, InterfaceC34831lI interfaceC34831lI, File file, Integer num, List list, List list2, List list3, Set set, Callable callable, Executor executor, Executor executor2, InterfaceC31911fw interfaceC31911fw, boolean z, boolean z2, boolean z3) {
        this.A02 = context;
        this.A06 = interfaceC34831lI;
        this.A04 = c32931hl;
        this.A0A = list;
        this.A08 = num;
        this.A0E = executor;
        this.A0F = executor2;
        this.A03 = intent;
        this.A0J = z;
        this.A0I = z2;
        this.A0C = set;
        this.A07 = file;
        this.A0D = callable;
        this.A0B = list2;
        this.A09 = list3;
        this.A0H = z3;
        this.A05 = interfaceC34821lH;
        this.A0G = interfaceC31911fw;
    }
}
