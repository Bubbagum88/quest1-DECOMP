package X;

import java.util.Arrays;
import java.util.Collections;
import java.util.List;

/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* JADX WARN: Unknown enum class pattern. Please report as an issue! */
/* renamed from: X.0AQ, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0AQ {
    public static final List<C0AQ> A00;
    public static final /* synthetic */ InterfaceC06680Rs A01;
    public static final /* synthetic */ C0AQ[] A02;
    public static final C0AQ A03;
    public static final C0AQ A04;
    public static final C0AQ A05;
    public static final C0AQ A06;
    public static final C0AQ A07;

    static {
        C0AQ c0aq = new C0AQ("NONE", 0);
        A06 = c0aq;
        C0AQ c0aq2 = new C0AQ("HIGH", 1);
        A04 = c0aq2;
        C0AQ c0aq3 = new C0AQ("LOW", 2);
        A05 = c0aq3;
        C0AQ c0aq4 = new C0AQ("URGENT", 3);
        A07 = c0aq4;
        C0AQ c0aq5 = new C0AQ("CRITICAL", 4);
        A03 = c0aq5;
        C0AQ[] c0aqArr = {c0aq, c0aq2, c0aq3, c0aq4, c0aq5};
        A02 = c0aqArr;
        A01 = C12770hQ.A00(c0aqArr);
        A00 = Collections.unmodifiableList(Arrays.asList(c0aq5, c0aq4, c0aq2, c0aq3, c0aq));
    }

    public C0AQ(String str, int i) {
    }

    public static C0AQ valueOf(String str) {
        return (C0AQ) Enum.valueOf(C0AQ.class, str);
    }

    public static C0AQ[] values() {
        return (C0AQ[]) A02.clone();
    }
}
