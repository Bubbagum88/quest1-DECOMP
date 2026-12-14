package X;

import android.content.Context;
import android.util.Log;
import java.util.AbstractMap;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.Set;
import java.util.TreeMap;
import java.util.concurrent.Executor;

/* renamed from: X.1N5, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1N5 {
    public C1NV A01;
    public ArrayList A02;
    public Executor A03;
    public Executor A04;
    public boolean A05;
    public boolean A06;
    public Set A08;
    public final Context A09;
    public final String A0B;
    public C1B5 A00 = C1B5.AUTOMATIC;
    public boolean A07 = true;
    public final C1Mr A0A = new C1Mr();

    public final void A00(C1Mo... migrations) {
        if (this.A08 == null) {
            this.A08 = AnonymousClass001.A0R();
        }
        for (C1Mo c1Mo : migrations) {
            this.A08.add(Integer.valueOf(c1Mo.A01));
            this.A08.add(Integer.valueOf(c1Mo.A00));
        }
        C1Mr c1Mr = this.A0A;
        for (C1Mo c1Mo2 : migrations) {
            int i = c1Mo2.A01;
            int i2 = c1Mo2.A00;
            HashMap hashMap = c1Mr.A00;
            Integer valueOf = Integer.valueOf(i);
            AbstractMap abstractMap = (AbstractMap) hashMap.get(valueOf);
            if (abstractMap == null) {
                abstractMap = new TreeMap();
                hashMap.put(valueOf, abstractMap);
            }
            Integer valueOf2 = Integer.valueOf(i2);
            Object obj = abstractMap.get(valueOf2);
            if (obj != null) {
                StringBuilder A0h = AnonymousClass000.A0h("Overriding migration ");
                A0h.append(obj);
                Log.w("ROOM", C06910gm.A0j(c1Mo2, " with ", A0h));
            }
            abstractMap.put(valueOf2, c1Mo2);
        }
    }

    public C1N5(Context context, String str) {
        this.A09 = context;
        this.A0B = str;
    }
}
