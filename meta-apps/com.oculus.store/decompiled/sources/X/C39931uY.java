package X;

import java.util.LinkedList;
import java.util.Queue;

/* renamed from: X.1uY, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C39931uY<V> {
    public int A00;
    public final int A01;
    public final Queue<Object> A02;

    public C39931uY(int i, int i2, int i3) {
        AbstractC28951ad.A05(i > 0);
        AbstractC28951ad.A05(i2 >= 0);
        AbstractC28951ad.A05(i3 >= 0);
        this.A01 = i2;
        this.A02 = new LinkedList();
        this.A00 = i3;
    }
}
