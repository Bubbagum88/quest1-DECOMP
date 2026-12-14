package X;

import java.util.Map;

/* renamed from: X.0BU, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0BU {
    public static final Object A08 = new Object();
    public boolean A01;
    public boolean A02;
    public int A03;
    public final Runnable A05;
    public volatile Object A06;
    public volatile Object A07;
    public final Object A04 = new Object();
    public C001401a A00 = new C001401a();

    public final void A00(Object obj) {
        if (!C009907z.A00().A01()) {
            throw AnonymousClass000.A0A(AnonymousClass002.A07("Cannot invoke ", "setValue", " on a background thread"));
        }
        this.A03++;
        this.A07 = obj;
        if (this.A02) {
            this.A01 = true;
            return;
        }
        this.A02 = true;
        do {
            this.A01 = false;
            C001401a c001401a = this.A00;
            C002601x c002601x = new C002601x(c001401a);
            c001401a.A03.put(c002601x, false);
            while (c002601x.hasNext()) {
                ((Map.Entry) c002601x.next()).getValue();
                if (this.A01) {
                    break;
                }
            }
        } while (this.A01);
        this.A02 = false;
    }

    public C0BU() {
        Object obj = A08;
        this.A06 = obj;
        this.A05 = new Runnable() { // from class: X.0BT
            public static final String __redex_internal_original_name = "LiveData$1";

            @Override // java.lang.Runnable
            public final void run() {
                Object obj2;
                C0BU c0bu = C0BU.this;
                synchronized (c0bu.A04) {
                    obj2 = c0bu.A06;
                    c0bu.A06 = C0BU.A08;
                }
                c0bu.A00(obj2);
            }
        };
        this.A07 = obj;
        this.A03 = -1;
    }
}
