package X;

import com.fasterxml.jackson.databind.JsonDeserializer;
import java.lang.reflect.Method;

/* renamed from: X.1Gv, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C02671Gv extends C1Gr {
    public static final long serialVersionUID = 1;
    public final transient Method A00;
    public final C02751He _annotated;

    public Object readResolve() {
        return new C02671Gv(this, this._annotated.A00);
    }

    public C02671Gv(C02671Gv c02671Gv, String str) {
        super(c02671Gv, str);
        this._annotated = c02671Gv._annotated;
        this.A00 = c02671Gv.A00;
    }

    public C02671Gv(C0eJ c0eJ, C02751He c02751He, AbstractC02931Hx abstractC02931Hx, AbstractC02621Fy abstractC02621Fy, C1Go c1Go) {
        super(c0eJ, abstractC02931Hx, abstractC02621Fy, c1Go);
        this._annotated = c02751He;
        this.A00 = c02751He.A00;
    }

    public C02671Gv(JsonDeserializer jsonDeserializer, C02671Gv c02671Gv) {
        super(jsonDeserializer, c02671Gv);
        this._annotated = c02671Gv._annotated;
        this.A00 = c02671Gv.A00;
    }

    public C02671Gv(C02671Gv c02671Gv, Method method) {
        super(c02671Gv);
        this._annotated = c02671Gv._annotated;
        this.A00 = method;
    }
}
