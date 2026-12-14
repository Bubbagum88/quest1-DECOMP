package X;

import java.io.Serializable;
import java.lang.reflect.Member;

/* renamed from: X.1Ih, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC02981Ih extends C1If implements Serializable {
    public static final long serialVersionUID = 7364428299211355871L;
    public final transient C1IG A00;

    public final Class A0J() {
        return this instanceof C02851Hp ? ((C02851Hp) this)._owner.A0J() : this instanceof C02821Hm ? ((C02821Hm) this).A00.getDeclaringClass() : this instanceof C02751He ? ((C02751He) this).A00.getDeclaringClass() : ((C02801Hk) this)._constructor.getDeclaringClass();
    }

    public final Member A0K() {
        return this instanceof C02851Hp ? ((C02851Hp) this)._owner.A0K() : this instanceof C02821Hm ? ((C02821Hm) this).A00 : this instanceof C02751He ? ((C02751He) this).A00 : ((C02801Hk) this)._constructor;
    }

    public AbstractC02981Ih(C1IG c1ig) {
        this.A00 = c1ig;
    }
}
