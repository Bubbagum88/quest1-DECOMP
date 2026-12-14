package X;

import java.util.Collections;
import java.util.HashSet;
import java.util.Iterator;
import java.util.Map;
import java.util.Set;

/* renamed from: X.1fk, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1fk {
    public Integer A00;
    public final C04111hP A01;
    public final String A02;
    public final String A03;
    public final Set A04;
    public final Set A05;
    public final Map A06 = Collections.emptyMap();

    public C1fk(C04111hP c04111hP, String str, String str2, Set set) {
        this.A04 = Collections.unmodifiableSet(set);
        this.A02 = str;
        this.A03 = str2;
        this.A01 = c04111hP;
        HashSet hashSet = new HashSet(this.A04);
        Iterator A0v = C02000zV.A0v(this.A06);
        if (A0v.hasNext()) {
            A0v.next();
            throw AnonymousClass001.A0l("zaa");
        }
        this.A05 = Collections.unmodifiableSet(hashSet);
    }
}
