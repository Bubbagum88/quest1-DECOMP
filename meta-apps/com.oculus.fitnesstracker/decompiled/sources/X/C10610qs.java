package X;

import android.os.Handler;
import java.util.ArrayList;

/* renamed from: X.0qs, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C10610qs {
    public static C10610qs A05;
    public ArrayList A00;
    public ArrayList A01;
    public final Handler A02;
    public final Object A03;
    public final Runnable A04;

    public final void A00(AbstractC10880rU abstractC10880rU) {
        synchronized (this.A03) {
            this.A00.remove(abstractC10880rU);
        }
    }

    public C10610qs(int i) {
    }

    public C10610qs() {
        this.A03 = AnonymousClass001.A0F();
        this.A04 = new Runnable() { // from class: X.0qt
            public static final String __redex_internal_original_name = "DeferredReleaserConcurrentImpl$1";

            @Override // java.lang.Runnable
            public final void run() {
                C10610qs c10610qs = C10610qs.this;
                synchronized (c10610qs.A03) {
                    ArrayList arrayList = c10610qs.A01;
                    c10610qs.A01 = c10610qs.A00;
                    c10610qs.A00 = arrayList;
                }
                int i = 0;
                int size = c10610qs.A01.size();
                while (true) {
                    ArrayList arrayList2 = c10610qs.A01;
                    if (i >= size) {
                        arrayList2.clear();
                        return;
                    } else {
                        ((AbstractC10880rU) arrayList2.get(i)).A08();
                        i++;
                    }
                }
            }
        };
        this.A00 = AnonymousClass000.A0i();
        this.A01 = AnonymousClass000.A0i();
        this.A02 = AnonymousClass001.A05();
    }
}
