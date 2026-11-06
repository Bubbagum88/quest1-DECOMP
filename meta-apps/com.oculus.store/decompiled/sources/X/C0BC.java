package X;

import android.util.Pair;
import com.google.common.collect.ImmutableMap;
import com.google.common.collect.RegularImmutableMap;
import java.util.List;
import java.util.concurrent.CopyOnWriteArrayList;
import java.util.concurrent.atomic.AtomicReference;

/* renamed from: X.0BC, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0BC {
    public int A01;
    public long A02;
    public long A03;
    public C0SU A04;
    public C02680Bq A05;
    public C02760By A06;
    public String A07;
    public String A08;
    public String A09;
    public String A0A;
    public String A0B;
    public String A0C;
    public List<? extends C0GG> A0D;
    public List<? extends Pair<C0GE, String>> A0E = new CopyOnWriteArrayList();
    public final AtomicReference<String> A0F = new AtomicReference<>();
    public int A00 = -1;
    public final AtomicReference<C0HA> A0H = new AtomicReference<>();
    public final AtomicReference<ImmutableMap<String, String>> A0G = new AtomicReference<>(RegularImmutableMap.A03);

    /* JADX WARN: Incorrect types in method signature: (LX/0SU;JJILjava/util/List<+LX/0GG;>;)V */
    public C0BC(C0SU c0su, List list, int i, long j, long j2) {
        this.A04 = c0su;
        this.A02 = j;
        this.A03 = j2;
        this.A01 = i;
        this.A0D = new CopyOnWriteArrayList(list);
    }
}
