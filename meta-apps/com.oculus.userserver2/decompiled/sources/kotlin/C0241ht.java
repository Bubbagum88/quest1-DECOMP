package kotlin;

import java.util.Calendar;
import java.util.GregorianCalendar;

/* renamed from: X.ht, reason: case insensitive filesystem */
/* loaded from: classes2.dex */
public class C0241ht implements j7 {
    public final /* synthetic */ iw A00;

    public C0241ht(iw iwVar) {
        this.A00 = iwVar;
    }

    @Override // kotlin.j7
    public final <T> iw<T> A0r(hM hMVar, C0240hs<T> c0240hs) {
        Class<? super T> cls = c0240hs.rawType;
        if (cls == Calendar.class || cls == GregorianCalendar.class) {
            return this.A00;
        }
        return null;
    }

    public final String toString() {
        StringBuilder A0N = AnonymousClass00.A0N("Factory[type=");
        A0N.append(Calendar.class.getName());
        A0N.append("+");
        A0N.append(GregorianCalendar.class.getName());
        A0N.append(",adapter=");
        A0N.append(this.A00);
        return AnonymousClass00.A0G("]", A0N);
    }
}
