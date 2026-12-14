package X;

import java.util.Map;

/* renamed from: X.0CF, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0CF {
    public static final Object A08 = AnonymousClass001.A0F();
    public boolean A01;
    public boolean A02;
    public int A03;
    public final Runnable A05;
    public volatile Object A06;
    public volatile Object A07;
    public final Object A04 = AnonymousClass001.A0F();
    public C000901l A00 = new C000901l();

    public final void A00(Object obj) {
        if (!C0TZ.A00().A03()) {
            throw AnonymousClass000.A0G(C000200j.A0H("Cannot invoke ", "setValue", " on a background thread"));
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
            C000901l c000901l = this.A00;
            C0TW c0tw = new C0TW(c000901l);
            AnonymousClass001.A0d(c0tw, c000901l.A03, false);
            while (c0tw.hasNext()) {
                ((Map.Entry) c0tw.next()).getValue();
                if (this.A01) {
                    break;
                }
            }
        } while (this.A01);
        this.A02 = false;
    }

    public C0CF() {
        Object obj = A08;
        this.A06 = obj;
        this.A05 = new Runnable() { // from class: X.0CE
            public static final String __redex_internal_original_name = "LiveData$1";

            @Override // java.lang.Runnable
            public final void run() {
                Object obj2;
                C0CF c0cf = C0CF.this;
                synchronized (c0cf.A04) {
                    obj2 = c0cf.A06;
                    c0cf.A06 = C0CF.A08;
                }
                c0cf.A00(obj2);
            }
        };
        this.A07 = obj;
        this.A03 = -1;
    }
}
