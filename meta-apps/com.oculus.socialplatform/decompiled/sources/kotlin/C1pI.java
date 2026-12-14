package kotlin;

import com.oculus.messenger.service.MessengerService;
import java.util.Iterator;
import java.util.Map;

/* renamed from: X.1pI, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1pI extends C1pK<C1pI> {
    public final Map<String, C0qB> A00;

    @Override // kotlin.C0qB
    public final Integer A04() {
        return AnonymousClass004.A07;
    }

    @Override // kotlin.C0qB
    public final Iterator<C0qB> A06() {
        return C1Gc.A13(this.A00);
    }

    public final void A07(C0qB c0qB, String str) {
        if (c0qB == null) {
            c0qB = C1pA.A00;
        }
        this.A00.put(str, c0qB);
    }

    public final void A08(String str, String str2) {
        Map<String, C0qB> map = this.A00;
        if (str2 == null) {
            map.put(str, C1pA.A00);
        } else {
            map.put(str, C1pC.A07(str2));
        }
    }

    @Override // kotlin.C0qB
    public final boolean equals(Object obj) {
        if (obj == this) {
            return true;
        }
        if (obj == null || getClass() != obj.getClass()) {
            return false;
        }
        return this.A00.equals(((C1pI) obj).A00);
    }

    public final int hashCode() {
        return this.A00.hashCode();
    }

    @Override // kotlin.C0qB
    public final String toString() {
        Map<String, C0qB> map = this.A00;
        StringBuilder A06 = AnonymousClass002.A06((map.size() << 4) + 32);
        A06.append("{");
        Iterator A0t = AnonymousClass001.A0t(map);
        int i = 0;
        while (A0t.hasNext()) {
            Map.Entry A0w = AnonymousClass001.A0w(A0t);
            if (i > 0) {
                A06.append(",");
            }
            i++;
            String A0f = AnonymousClass001.A0f(A0w);
            A06.append('\"');
            C1A3.A00(A06, A0f);
            A06.append('\"');
            A06.append(':');
            A06.append(((C0qB) A0w.getValue()).toString());
        }
        return AnonymousClass001.A0Z("}", A06);
    }

    public C1pI(C1pC c1pC) {
        super(c1pC);
        this.A00 = C1Gf.A0S();
    }

    public static void A00(C1pJ c1pJ, Iterator it) {
        Map.Entry entry = (Map.Entry) it.next();
        C1pI c1pI = new C1pI(((C1pK) c1pJ).A00);
        c1pJ.A00.add(c1pI);
        c1pI.A08(MessengerService.GetNonInboxThreadsParamKeys.FOLDER, (String) entry.getKey());
        Long l = (Long) entry.getValue();
        Map<String, C0qB> map = c1pI.A00;
        if (l == null) {
            map.put("count", C1pA.A00);
        } else {
            map.put("count", new C1nI(l.longValue()));
        }
    }
}
