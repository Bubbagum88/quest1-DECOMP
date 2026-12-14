package X;

import java.util.LinkedList;
import java.util.List;
import java.util.concurrent.atomic.AtomicInteger;

/* renamed from: X.1fd, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C03501fd {
    public static final LinkedList A0H = new LinkedList();
    public static final LinkedList A0I;
    public static final AtomicInteger A0J;
    public int A00;
    public int A01;
    public long A02;
    public long A03;
    public long A04;
    public long A05;
    public long A06;
    public Class A07;
    public Class A08;
    public Class A09;
    public Integer A0A;
    public Integer A0B;
    public Thread A0C;
    public List A0D;
    public boolean A0E;
    public boolean A0F;
    public boolean A0G;

    static {
        LinkedList linkedList = new LinkedList();
        A0I = linkedList;
        A0J = new AtomicInteger(linkedList.size());
    }

    public final void A00() {
        int i = this.A01 - 1;
        this.A01 = i;
        if (i <= 0) {
            this.A00 = 0;
            this.A09 = null;
            this.A07 = null;
            this.A08 = null;
            this.A06 = -1L;
            this.A0F = true;
            this.A03 = -1L;
            this.A02 = -1L;
            this.A05 = -1L;
            this.A04 = -1L;
            this.A01 = 0;
            this.A0C = null;
            this.A0E = false;
            this.A0G = false;
            Integer num = AnonymousClass006.A00;
            this.A0A = num;
            this.A0B = num;
            List list = this.A0D;
            if (list != null) {
                list.clear();
            }
            LinkedList linkedList = A0I;
            synchronized (linkedList) {
                linkedList.addLast(this);
                A0J.set(linkedList.size());
            }
        }
    }

    public C03501fd(int i) {
        this.A06 = -1L;
        this.A0F = true;
        this.A03 = -1L;
        this.A02 = -1L;
        this.A05 = -1L;
        this.A04 = -1L;
    }

    public C03501fd() {
        this(0);
        this.A0G = false;
        this.A0E = false;
        Integer num = AnonymousClass006.A00;
        this.A0A = num;
        this.A0B = num;
        this.A01 = 0;
    }
}
